/* VU0/VU1 in micro mode: an interpreter for the microprograms the game uploads
 * (VU1: VIF1 MPG, started by MSCAL/MSCNT; VU0: written by the EE, started by VCALLMS).
 *
 * Semantics kept from the hardware where microcode can see them:
 * - upper and lower run in parallel: the lower reads registers before the
 *   upper writes, and the upper wins when both write one register;
 * - MAC/status/clip flags become readable 4 cycles after the instruction that
 *   set them, and VF reads stall until a result is ready (so the cycle count,
 *   and with it what FMAND/FCAND see, follows the hardware closely);
 * - Q lands 7 (DIV, SQRT) or 13 (RSQRT) cycles after issue, P after the EFU
 *   latency; reading them earlier gives the old value;
 * - floats: no inf/NaN (clamped to +-max), denormals are zero, rounding
 *   toward zero.
 * Not modelled: integer-register branch hazards, M/D/T bits. */
#include <fenv.h>
#include <math.h>
#include <string.h>
#include "vu.h"
#include "gpu.h"

static _Alignas(16) u8 vu0_mem[0x1000], vu0_micro[0x1000], vu1_mem[0x4000], vu1_micro[0x4000];
VU vu0 = { .mem = vu0_mem, .micro = vu0_micro, .qmask = 0xFF, .imask = 0x1FF, .id = 0 };
VU vu1 = { .mem = vu1_mem, .micro = vu1_micro, .qmask = 0x3FF, .imask = 0x7FF, .id = 1 };

static VU *v;                           /* the unit running */
#define vf_ready (v->vf_ready)
#define acc_ready (v->acc_ready)
#define mac_l (v->mac_l)
#define stat_l (v->stat_l)
#define clip_l (v->clip_l)

static inline u32 FB(float f) { u32 u; memcpy(&u, &f, 4); return u; }
static inline float BF(u32 u) { float f; memcpy(&f, &u, 4); return f; }

/* A register value as the VU reads it. */
static inline float F(u32 u) {
    u32 e = u & 0x7F800000;
    if (!e) u &= 0x80000000;
    else if (e == 0x7F800000) u = (u & 0x80000000) | 0x7F7FFFFF;
    return BF(u);
}

/* A result for field C (0 = x), with its MAC bits. */
static inline u32 OUT(float f, int c, u32 *mac) {
    u32 u = FB(f), e = u & 0x7F800000, s = u & 0x80000000, b = 3 - c;
    if (e == 0x7F800000) { u = s | 0x7F7FFFFF; *mac |= 0x1000u << b; }
    else if (!e) { if (u & 0x7FFFFF) *mac |= 0x100u << b; u = s; }
    if (!(u & 0x7FFFFFFF)) *mac |= 1u << b;
    if (s) *mac |= 0x10u << b;
    return u;
}

static inline u32 clampu(u32 u) {     /* clamp without flags */
    u32 e = u & 0x7F800000;
    if (e == 0x7F800000) return (u & 0x80000000) | 0x7F7FFFFF;
    if (!e) return u & 0x80000000;
    return u;
}

/* -- flag pipeline ---------------------------------------------------------- */


static void flags_push(void) {
    if (v->nfl == 8) {                  /* never more than 4 in flight, but be safe */
        v->mac = v->fl[0].mac; v->status = v->fl[0].status; v->clip = v->fl[0].clip;
        memmove(v->fl, v->fl + 1, 7 * sizeof v->fl[0]);
        v->nfl--;
    }
    v->fl[v->nfl].at = v->cycle + 4;
    v->fl[v->nfl].mac = mac_l;
    v->fl[v->nfl].status = stat_l;
    v->fl[v->nfl].clip = clip_l;
    v->nfl++;
}

static void flags_land(void) {
    int k = 0;
    while (k < v->nfl && v->fl[k].at <= v->cycle) {
        v->mac = v->fl[k].mac;
        v->status = (v->status & 0x30) | (v->fl[k].status & ~0x30u);
        v->clip = v->fl[k].clip;
        k++;
    }
    if (k) { memmove(v->fl, v->fl + k, (v->nfl - k) * sizeof v->fl[0]); v->nfl -= k; }
}

static void set_mac(u32 mac) {
    u32 st = (mac & 0x000F ? 1 : 0) | (mac & 0x00F0 ? 2 : 0) | (mac & 0x0F00 ? 4 : 0) | (mac & 0xF000 ? 8 : 0);
    mac_l = mac;
    stat_l = (stat_l & ~0xFu) | st | (st << 6);
    flags_push();
}

static void pipes_land(void) {
    if (v->nfl) flags_land();
    if (v->q_at && v->cycle >= v->q_at) { v->q = v->q_next; v->q_at = 0; }
    if (v->p_at && v->cycle >= v->p_at) { v->p = v->p_next; v->p_at = 0; }
}

static inline void need_vf(int r) {
    if (r && vf_ready[r] > v->cycle) v->cycle = vf_ready[r];
}

/* -- upper ------------------------------------------------------------------ */

typedef struct { int reg; u32 dest; Vec v; int acc; int has; } UpOut;

enum { K_ADD, K_SUB, K_MUL, K_MADD, K_MSUB, K_MAX, K_MINI };

static void arith(UpOut *o, int kind, int fs, int ft, int bc, int src, u32 dest, int to_acc, int fd) {
    u32 mac = 0;
    float other = 0;
    if (src == 1) other = F(v->i);
    else if (src == 2) other = F(v->q);
    if (kind >= K_MAX) {                 /* sign-magnitude compares of the raw bits (no flush, no flags) */
        u32 ob = src == 1 ? v->i : v->q;
        for (int c = 0; c < 4; c++) {
            u32 a = v->vf[fs].u[c], b = src ? ob : v->vf[ft].u[bc >= 0 ? bc : c];
            s32 ka = (a & 0x80000000) ? -(s32)(a & 0x7FFFFFFF) : (s32)a;
            s32 kb = (b & 0x80000000) ? -(s32)(b & 0x7FFFFFFF) : (s32)b;
            o->v.u[c] = (kind == K_MAX ? ka >= kb : ka <= kb) ? a : b;
        }
        o->reg = fd; o->acc = 0; o->dest = dest; o->has = 1;
        return;
    }
    for (int c = 0; c < 4; c++) {
        if (!(dest & (8 >> c))) continue;
        float a = F(v->vf[fs].u[c]);
        float b = src ? other : F(v->vf[ft].u[bc >= 0 ? bc : c]);
        float r;
        u32 dummy = 0;
        switch (kind) {
        case K_ADD: r = a + b; break;
        case K_SUB: r = a - b; break;
        case K_MUL: r = a * b; break;
        case K_MADD: r = F(v->acc.u[c]) + BF(OUT(a * b, c, &dummy)); break;
        case K_MSUB: r = F(v->acc.u[c]) - BF(OUT(a * b, c, &dummy)); break;
        default: r = 0; break;
        }
        o->v.u[c] = OUT(r, c, &mac);
    }
    o->reg = to_acc ? 0 : fd;
    o->acc = to_acc;
    o->dest = dest;
    o->has = 1;
    set_mac(mac);
}

static void upper(u32 u, UpOut *o) {
    u32 op = u & 0x3F, fd = (u >> 6) & 31, fs = (u >> 11) & 31, ft = (u >> 16) & 31, dest = (u >> 21) & 15;
    o->has = 0;
    if (op < 0x3C) {
        need_vf(fs);
        if (op < 0x1C || op >= 0x28) need_vf(ft);
    }
    if (op < 0x1C) {                                     /* xxxbc */
        static const int kinds[7] = { K_ADD, K_SUB, K_MADD, K_MSUB, K_MAX, K_MINI, K_MUL };
        if (op >= 0x08 && op < 0x10) { if (acc_ready > v->cycle) v->cycle = acc_ready; }
        arith(o, kinds[op >> 2], fs, ft, op & 3, 0, dest, 0, fd);
        return;
    }
    switch (op) {
    case 0x1C: arith(o, K_MUL, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x1D: arith(o, K_MAX, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x1E: arith(o, K_MUL, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x1F: arith(o, K_MINI, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x20: arith(o, K_ADD, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x21: arith(o, K_MADD, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x22: arith(o, K_ADD, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x23: arith(o, K_MADD, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x24: arith(o, K_SUB, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x25: arith(o, K_MSUB, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x26: arith(o, K_SUB, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x27: arith(o, K_MSUB, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x28: arith(o, K_ADD, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x29: arith(o, K_MADD, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2A: arith(o, K_MUL, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2B: arith(o, K_MAX, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2C: arith(o, K_SUB, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2D: arith(o, K_MSUB, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2E: {                                         /* OPMSUB */
        u32 mac = 0, d = 0;
        static const int a1[3] = { 1, 2, 0 }, a2[3] = { 2, 0, 1 };
        for (int c = 0; c < 3; c++) {
            float r = F(v->acc.u[c]) - BF(OUT(F(v->vf[fs].u[a1[c]]) * F(v->vf[ft].u[a2[c]]), c, &d));
            o->v.u[c] = OUT(r, c, &mac);
        }
        o->reg = fd; o->acc = 0; o->dest = 0xE; o->has = 1;
        set_mac(mac);
        return;
    }
    case 0x2F: arith(o, K_MINI, fs, ft, -1, 0, dest, 0, fd); return;
    }
    if (op < 0x3C) return;                               /* undefined */
    u32 sp = (fd << 2) | (op & 3);
    need_vf(fs);
    if (sp < 0x10 || (sp >= 0x18 && sp < 0x1C) || sp >= 0x28) need_vf(ft);
    if (sp < 0x10 || (sp >= 0x18 && sp < 0x1C)) {        /* xxxAbc */
        static const int kinds[7] = { K_ADD, K_SUB, K_MADD, K_MSUB, 0, 0, K_MUL };
        arith(o, kinds[sp >> 2], fs, ft, sp & 3, 0, dest, 1, 0);
        return;
    }
    switch (sp) {
    case 0x10: case 0x11: case 0x12: case 0x13: {       /* ITOF0/4/12/15 */
        static const float sc[4] = { 1.0f, 1.0f / 16, 1.0f / 4096, 1.0f / 32768 };
        for (int c = 0; c < 4; c++) o->v.u[c] = FB((float)v->vf[fs].s[c] * sc[sp & 3]);
        o->reg = ft; o->acc = 0; o->dest = dest; o->has = 1;
        return;
    }
    case 0x14: case 0x15: case 0x16: case 0x17: {       /* FTOI0/4/12/15 */
        static const float sc[4] = { 1.0f, 16.0f, 4096.0f, 32768.0f };
        for (int c = 0; c < 4; c++) {
            float x = F(v->vf[fs].u[c]) * sc[sp & 3];
            s32 r = x >= 2147483520.0f ? 0x7FFFFFFF : x <= -2147483648.0f ? (s32)0x80000000 : (s32)x;
            o->v.s[c] = r;
        }
        o->reg = ft; o->acc = 0; o->dest = dest; o->has = 1;
        return;
    }
    case 0x1C: arith(o, K_MUL, fs, ft, -1, 2, dest, 1, 0); return;   /* MULAq */
    case 0x1D:                                                       /* ABS */
        for (int c = 0; c < 4; c++) o->v.u[c] = clampu(v->vf[fs].u[c]) & 0x7FFFFFFF;
        o->reg = ft; o->acc = 0; o->dest = dest; o->has = 1;
        return;
    case 0x1E: arith(o, K_MUL, fs, ft, -1, 1, dest, 1, 0); return;   /* MULAi */
    case 0x1F: {                                                     /* CLIP */
        float w = fabsf(F(v->vf[ft].u[3]));
        u32 b = 0;
        float x = F(v->vf[fs].u[0]), y = F(v->vf[fs].u[1]), z = F(v->vf[fs].u[2]);
        if (x > w) b |= 1;
        if (x < -w) b |= 2;
        if (y > w) b |= 4;
        if (y < -w) b |= 8;
        if (z > w) b |= 16;
        if (z < -w) b |= 32;
        clip_l = ((clip_l << 6) | b) & 0xFFFFFF;
        flags_push();
        return;
    }
    case 0x20: arith(o, K_ADD, fs, ft, -1, 2, dest, 1, 0); return;
    case 0x21: arith(o, K_MADD, fs, ft, -1, 2, dest, 1, 0); return;
    case 0x22: arith(o, K_ADD, fs, ft, -1, 1, dest, 1, 0); return;
    case 0x23: arith(o, K_MADD, fs, ft, -1, 1, dest, 1, 0); return;
    case 0x24: arith(o, K_SUB, fs, ft, -1, 2, dest, 1, 0); return;
    case 0x25: arith(o, K_MSUB, fs, ft, -1, 2, dest, 1, 0); return;
    case 0x26: arith(o, K_SUB, fs, ft, -1, 1, dest, 1, 0); return;
    case 0x27: arith(o, K_MSUB, fs, ft, -1, 1, dest, 1, 0); return;
    case 0x28: arith(o, K_ADD, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x29: arith(o, K_MADD, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x2A: arith(o, K_MUL, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x2C: arith(o, K_SUB, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x2D: arith(o, K_MSUB, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x2E: {                                                     /* OPMULA */
        u32 mac = 0;
        static const int a1[3] = { 1, 2, 0 }, a2[3] = { 2, 0, 1 };
        for (int c = 0; c < 3; c++)
            o->v.u[c] = OUT(F(v->vf[fs].u[a1[c]]) * F(v->vf[ft].u[a2[c]]), c, &mac);
        o->reg = 0; o->acc = 1; o->dest = 0xE; o->has = 1;
        set_mac(mac);
        return;
    }
    default: return;                                                 /* NOP */
    }
}

static void up_commit(const UpOut *o, u32 inst) {
    if (!o->has) return;
    Vec *d = o->acc ? &v->acc : &v->vf[o->reg];
    if (!o->acc && !o->reg) return;
    for (int c = 0; c < 4; c++) if (o->dest & (8 >> c)) d->u[c] = o->v.u[c];
    (void)inst;
    if (o->acc) acc_ready = v->cycle + 4;
    else vf_ready[o->reg] = v->cycle + 4;
}

/* -- lower ------------------------------------------------------------------ */

static inline Vec *qw(u32 a) { return (Vec *)(v->mem + ((a & v->qmask) << 4)); }
static inline s32 s11(u32 l) { return (s32)(l << 21) >> 21; }

static void wvi(int r, u32 val) { if (r) v->vi[r] = (u16)val; }

static void wvf(int r, u32 dest, const Vec *src) {
    if (!r) return;
    for (int c = 0; c < 4; c++) if (dest & (8 >> c)) v->vf[r].u[c] = src->u[c];
    vf_ready[r] = v->cycle + 4;
}

static void q_issue(u32 val, int lat) {
    if (v->q_at) { if (v->cycle < v->q_at) v->cycle = v->q_at; v->q = v->q_next; }
    v->q_next = val;
    v->q_at = v->cycle + lat;
}

static void p_issue(float val, int lat) {
    if (v->p_at) { if (v->cycle < v->p_at) v->cycle = v->p_at; v->p = v->p_next; }
    v->p_next = clampu(FB(val));
    v->p_at = v->cycle + lat;
}

/* Returns the branch target (instruction index) or -1. */
static int lower(u32 l, u32 pc) {
    u32 op = l >> 25, ft = (l >> 16) & 31, fs = (l >> 11) & 31, fd = (l >> 6) & 31;
    u32 it = ft & 15, is = fs & 15, id = fd & 15, dest = (l >> 21) & 15;
    u32 fsf = (l >> 21) & 3, ftf = (l >> 23) & 3;
    u16 *vi = v->vi;
    switch (op) {
    case 0x00: { Vec t = *qw(vi[is] + s11(l)); wvf(ft, dest, &t); } return -1;   /* LQ */
    case 0x01: {                                                                         /* SQ */
        need_vf(fs);
        Vec *m = qw(vi[it] + s11(l));
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = v->vf[fs].u[c];
        return -1;
    }
    case 0x04: {                                                                         /* ILW */
        Vec *m = qw(vi[is] + s11(l));
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) { wvi(it, m->u[c]); break; }
        return -1;
    }
    case 0x05: {                                                                         /* ISW */
        Vec *m = qw(vi[is] + s11(l));
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = vi[it];
        return -1;
    }
    case 0x08: wvi(it, vi[is] + (((l >> 10) & 0x7800) | (l & 0x7FF))); return -1;     /* IADDIU */
    case 0x09: wvi(it, vi[is] - (((l >> 10) & 0x7800) | (l & 0x7FF))); return -1;     /* ISUBIU */
    case 0x10: wvi(1, (v->clip & 0xFFFFFF) == (l & 0xFFFFFF)); return -1;             /* FCEQ */
    case 0x11: clip_l = v->clip = l & 0xFFFFFF; return -1;                              /* FCSET */
    case 0x12: wvi(1, (v->clip & l & 0xFFFFFF) != 0); return -1;                        /* FCAND */
    case 0x13: wvi(1, ((v->clip | l) & 0xFFFFFF) == 0xFFFFFF); return -1;               /* FCOR */
    case 0x14: wvi(it, (v->status & 0xFFF) == (((l >> 10) & 0x800) | (l & 0x7FF))); return -1;   /* FSEQ */
    case 0x15: {                                                                         /* FSSET */
        u32 s = (((l >> 10) & 0x800) | (l & 0x7FF)) & 0xFC0;
        v->status = (v->status & 0x3F) | s;
        stat_l = (stat_l & 0x3F) | s;
        return -1;
    }
    case 0x16: wvi(it, v->status & (((l >> 10) & 0x800) | (l & 0x7FF))); return -1;   /* FSAND */
    case 0x17: wvi(it, ((v->status | (((l >> 10) & 0x800) | (l & 0x7FF))) & 0xFFF) == 0xFFF); return -1;   /* FSOR */
    case 0x18: wvi(it, (vi[is] & 0xFFFF) == (v->mac & 0xFFFF)); return -1;              /* FMEQ */
    case 0x1A: wvi(it, vi[is] & v->mac); return -1;                                     /* FMAND */
    case 0x1B: wvi(it, ((vi[is] | v->mac) & 0xFFFF) == 0xFFFF); return -1;             /* FMOR */
    case 0x1C: wvi(it, v->clip & 0xFFF); return -1;                                     /* FCGET */
    case 0x20: return (int)((pc + 1 + s11(l)) & v->imask);                                 /* B */
    case 0x21: wvi(it, pc + 2); return (int)((pc + 1 + s11(l)) & v->imask);               /* BAL */
    case 0x24: return vi[is] & v->imask;                                                   /* JR */
    case 0x25: { int t = vi[is] & v->imask; wvi(it, pc + 2); return t; }                  /* JALR */
    case 0x28: return vi[it] == vi[is] ? (int)((pc + 1 + s11(l)) & v->imask) : -1;        /* IBEQ */
    case 0x29: return vi[it] != vi[is] ? (int)((pc + 1 + s11(l)) & v->imask) : -1;        /* IBNE */
    case 0x2C: return (int16_t)vi[is] < 0 ? (int)((pc + 1 + s11(l)) & v->imask) : -1;     /* IBLTZ */
    case 0x2D: return (int16_t)vi[is] > 0 ? (int)((pc + 1 + s11(l)) & v->imask) : -1;     /* IBGTZ */
    case 0x2E: return (int16_t)vi[is] <= 0 ? (int)((pc + 1 + s11(l)) & v->imask) : -1;    /* IBLEZ */
    case 0x2F: return (int16_t)vi[is] >= 0 ? (int)((pc + 1 + s11(l)) & v->imask) : -1;    /* IBGEZ */
    case 0x40: break;
    default: return -1;
    }
    u32 f = l & 0x3F;
    switch (f) {
    case 0x30: wvi(id, vi[is] + vi[it]); return -1;                                     /* IADD */
    case 0x31: wvi(id, vi[is] - vi[it]); return -1;                                     /* ISUB */
    case 0x32: wvi(it, vi[is] + ((s32)(fd << 27) >> 27)); return -1;                    /* IADDI */
    case 0x34: wvi(id, vi[is] & vi[it]); return -1;                                     /* IAND */
    case 0x35: wvi(id, vi[is] | vi[it]); return -1;                                     /* IOR */
    }
    if (f < 0x3C) return -1;
    u32 sp = (fd << 2) | (f & 3);
    switch (sp) {
    case 0x30: need_vf(fs); wvf(ft, dest, &v->vf[fs]); return -1;                       /* MOVE */
    case 0x31: {                                                                         /* MR32 */
        need_vf(fs);
        Vec t = { .u = { v->vf[fs].u[1], v->vf[fs].u[2], v->vf[fs].u[3], v->vf[fs].u[0] } };
        wvf(ft, dest, &t);
        return -1;
    }
    case 0x34: { Vec t = *qw(vi[is]); wvf(ft, dest, &t); wvi(is, vi[is] + 1); return -1; }   /* LQI */
    case 0x35: {                                                                         /* SQI */
        need_vf(fs);
        Vec *m = qw(vi[it]);
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = v->vf[fs].u[c];
        wvi(it, vi[it] + 1);
        return -1;
    }
    case 0x36: { wvi(is, vi[is] - 1); Vec t = *qw(vi[is]); wvf(ft, dest, &t); return -1; }   /* LQD */
    case 0x37: {                                                                         /* SQD */
        need_vf(fs);
        wvi(it, vi[it] - 1);
        Vec *m = qw(vi[it]);
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = v->vf[fs].u[c];
        return -1;
    }
    case 0x38: case 0x39: case 0x3A: {                                                  /* DIV SQRT RSQRT */
        need_vf(fs); need_vf(ft);
        float a = F(v->vf[fs].u[fsf]), b = F(v->vf[ft].u[ftf]), r;
        v->status &= ~0x30u; stat_l &= ~0x30u;
        if (sp == 0x39) {
            if (b < 0) { v->status |= 0x410; stat_l |= 0x410; }
            r = sqrtf(fabsf(b));
            q_issue(clampu(FB(r)), 7);
            return -1;
        }
        if (sp == 0x3A) {
            if (b < 0) { v->status |= 0x410; stat_l |= 0x410; }
            b = sqrtf(fabsf(b));
        }
        if (b == 0) {
            u32 bits = a == 0 ? 0x410 : 0x820;
            v->status |= bits; stat_l |= bits;
            q_issue(((FB(a) ^ FB(F(v->vf[ft].u[ftf]))) & 0x80000000) | 0x7F7FFFFF, sp == 0x3A ? 13 : 7);
            return -1;
        }
        r = a / b;
        q_issue(clampu(FB(r)), sp == 0x3A ? 13 : 7);
        return -1;
    }
    case 0x3B: if (v->q_at) { if (v->cycle < v->q_at) v->cycle = v->q_at; v->q = v->q_next; v->q_at = 0; } return -1;   /* WAITQ */
    case 0x3C: need_vf(fs); wvi(it, v->vf[fs].u[fsf]); return -1;                       /* MTIR */
    case 0x3D: {                                                                         /* MFIR */
        Vec t;
        s32 x = (int16_t)vi[is];
        for (int c = 0; c < 4; c++) t.s[c] = x;
        wvf(ft, dest, &t);
        return -1;
    }
    case 0x3E: {                                                                         /* ILWR */
        Vec *m = qw(vi[is]);
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) { wvi(it, m->u[c]); break; }
        return -1;
    }
    case 0x3F: {                                                                         /* ISWR */
        Vec *m = qw(vi[is]);
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = vi[it];
        return -1;
    }
    case 0x40: case 0x41: {                                                             /* RNEXT RGET */
        if (sp == 0x40) {
            u32 x = (v->r >> 4) & 1, y = (v->r >> 22) & 1;
            v->r = ((v->r << 1) ^ x ^ y) & 0x7FFFFF;
            v->r |= 0x3F800000;
        }
        Vec t = { .u = { v->r, v->r, v->r, v->r } };
        wvf(ft, dest, &t);
        return -1;
    }
    case 0x42: v->r = 0x3F800000 | (v->vf[fs].u[fsf] & 0x7FFFFF); return -1;          /* RINIT */
    case 0x43: v->r = 0x3F800000 | ((v->r ^ v->vf[fs].u[fsf]) & 0x7FFFFF); return -1; /* RXOR */
    case 0x64: { Vec t = { .u = { v->p, v->p, v->p, v->p } }; wvf(ft, dest, &t); return -1; }   /* MFP */
    case 0x68: wvi(it, v->top & 0x3FF); return -1;                                      /* XTOP */
    case 0x69: wvi(it, v->itop & 0x3FF); return -1;                                     /* XITOP */
    case 0x6C: if (v->id) gif_path1(v->mem, (vi[is] & 0x3FF) << 4); return -1;          /* XGKICK */
    case 0x7B: if (v->p_at) { if (v->cycle < v->p_at) v->cycle = v->p_at; v->p = v->p_next; v->p_at = 0; } return -1;   /* WAITP */
    }
    /* EFU */
    need_vf(fs);
    const Vec *s = &v->vf[fs];
    float x = F(s->u[0]), y = F(s->u[1]), z = F(s->u[2]), w = F(s->u[3]), a = F(s->u[fsf]);
    switch (sp) {
    case 0x70: p_issue(x * x + y * y + z * z, 11); break;                               /* ESADD */
    case 0x71: p_issue(1.0f / (x * x + y * y + z * z), 18); break;                      /* ERSADD */
    case 0x72: p_issue(sqrtf(x * x + y * y + z * z), 18); break;                        /* ELENG */
    case 0x73: p_issue(1.0f / sqrtf(x * x + y * y + z * z), 24); break;                 /* ERLENG */
    case 0x74: p_issue(atanf(y / x), 54); break;                                         /* EATANxy */
    case 0x75: p_issue(atanf(z / x), 54); break;                                         /* EATANxz */
    case 0x76: p_issue(x + y + z + w, 12); break;                                       /* ESUM */
    case 0x78: p_issue(sqrtf(fabsf(a)), 12); break;                                     /* ESQRT */
    case 0x79: p_issue(1.0f / sqrtf(fabsf(a)), 18); break;                              /* ERSQRT */
    case 0x7A: p_issue(1.0f / a, 12); break;                                            /* ERCPR */
    case 0x7C: p_issue(sinf(a), 29); break;                                             /* ESIN */
    case 0x7D: p_issue(atanf(a), 54); break;                                            /* EATAN */
    case 0x7E: p_issue(expf(-a), 44); break;                                            /* EEXP */
    }
    return -1;
}

void vu_run(VU *u, u32 pc) {
    v = u;
    int old = fegetround();
    fesetround(FE_TOWARDZERO);
    int branch = -1, ending = 0;
    for (long n = 0; n < 4000000; n++) {
        pc &= v->imask;
        u32 lo = ((u32 *)v->micro)[pc * 2], up = ((u32 *)v->micro)[pc * 2 + 1];
        v->cycle++;
        pipes_land();
        UpOut o;
        upper(up, &o);
        int jump = -1;
        if (up >> 31) {                                  /* I bit: lower is LOI */
            up_commit(&o, up);
            v->i = lo;
        } else {
            jump = lower(lo, pc);
            up_commit(&o, up);
        }
        v->vf[0].u[0] = 0; v->vf[0].u[1] = 0; v->vf[0].u[2] = 0; v->vf[0].u[3] = 0x3F800000;
        if (ending) { v->pc = (pc + 1) & v->imask; break; }
        if (up & 0x40000000) ending = 1;                 /* E bit: one more (delay slot) */
        u32 next = pc + 1;
        if (branch >= 0) { next = (u32)branch; branch = -1; }
        if (jump >= 0) branch = jump;
        pc = next;
    }
    /* Pending results land before the next program (VIF waits for VU1 idle). */
    v->cycle += 64;
    pipes_land();
    fesetround(old);
}
