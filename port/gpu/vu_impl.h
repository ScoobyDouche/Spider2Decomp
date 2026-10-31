/* The VU micro-mode instruction semantics, shared by the interpreter (vu.c)
 * and the microprograms translated to C (tools/vurc.py): every helper takes
 * the unit and is always inlined, so a call with a constant instruction word
 * folds down to that instruction's code. See vu.c for what is modelled.
 *
 * A translation unit may define VU_MAC_LIVE / VU_CLIP_LIVE as 0 when its
 * program never reads the MAC/status or clip flags. */
#ifndef VU_IMPL_H
#define VU_IMPL_H
#include <math.h>
#include <string.h>
#include "vu.h"
#include "gpu.h"

/* VU_STATIC: the translator (tools/vurc.py) worked the timing out ahead of time: stalls,
 * when Q, P and flags land (it emits that code itself), and the cycle count. The helpers
 * then only compute; flags_push leaves its snapshot in mac_l/stat_l/clip_l for it. */
#ifndef VU_STATIC
#define VU_STATIC 0
#endif
#ifndef VU_MAC_LIVE
#define VU_MAC_LIVE 1
#endif
#ifndef VU_CLIP_LIVE
#define VU_CLIP_LIVE 1
#endif
#define VU_INLINE inline __attribute__((always_inline))

#define vf_ready (v->vf_ready)
#define mac_l (v->mac_l)
#define stat_l (v->stat_l)
#define clip_l (v->clip_l)

extern int vu_nokick;                   /* XGKICK does nothing (vurc check runs) */

static VU_INLINE u32 FB(float f) { u32 u; memcpy(&u, &f, 4); return u; }
static VU_INLINE float BF(u32 u) { float f; memcpy(&f, &u, 4); return f; }

/* A register value as the VU reads it. */
static VU_INLINE float F(u32 u) {
    u32 e = u & 0x7F800000;
    if (!e) u &= 0x80000000;
    else if (e == 0x7F800000) u = (u & 0x80000000) | 0x7F7FFFFF;
    return BF(u);
}

/* A result for field C (0 = x), with its MAC bits. */
static VU_INLINE u32 OUT(float f, int c, u32 *mac) {
    u32 u = FB(f), e = u & 0x7F800000, s = u & 0x80000000, b = 3 - c;
    if (e == 0x7F800000) { u = s | 0x7F7FFFFF; *mac |= 0x1000u << b; }
    else if (!e) { if (u & 0x7FFFFF) *mac |= 0x100u << b; u = s; }
    if (!(u & 0x7FFFFFFF)) *mac |= 1u << b;
    if (s) *mac |= 0x10u << b;
    return u;
}

static VU_INLINE u32 clampu(u32 u) {     /* clamp without flags */
    u32 e = u & 0x7F800000;
    if (e == 0x7F800000) return (u & 0x80000000) | 0x7F7FFFFF;
    if (!e) return u & 0x80000000;
    return u;
}

/* -- flag pipeline ---------------------------------------------------------- */


/* AT has come (it is at most a few dozen cycles from NOW either way). */
static VU_INLINE int vu_due(u32 at, u32 now) { return (s32)(now - at) >= 0; }

static VU_INLINE void flags_push(VU *v) {
    if (VU_STATIC) return;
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
    v->pend |= 1;
}

static VU_INLINE void flags_land(VU *v) {
    int k = 0;
    while (k < v->nfl && vu_due(v->fl[k].at, v->cycle)) {
        v->mac = v->fl[k].mac;
        v->status = (v->status & 0x30) | (v->fl[k].status & ~0x30u);
        v->clip = v->fl[k].clip;
        k++;
    }
    if (k) { memmove(v->fl, v->fl + k, (v->nfl - k) * sizeof v->fl[0]); v->nfl -= k; }
    if (!v->nfl) v->pend &= ~1;
}

static VU_INLINE void set_mac(VU *v, u32 mac) {
    if (!VU_MAC_LIVE) return;
    u32 st = (mac & 0x000F ? 1 : 0) | (mac & 0x00F0 ? 2 : 0) | (mac & 0x0F00 ? 4 : 0) | (mac & 0xF000 ? 8 : 0);
    mac_l = mac;
    stat_l = (stat_l & ~0xFu) | st | (st << 6);
    flags_push(v);
}

static VU_INLINE void pipes_land(VU *v) {
    if (VU_STATIC || !v->pend) return;
    if (v->pend & 1) flags_land(v);
    if ((v->pend & 2) && vu_due(v->q_at, v->cycle)) { v->q = v->q_next; v->pend &= ~2; }
    if ((v->pend & 4) && vu_due(v->p_at, v->cycle)) { v->p = v->p_next; v->pend &= ~4; }
}

/* Operand stall: the fields read (FLD: x = 8 .. w = 1) are checked one by one, so reading
 * vf.y right after a write of vf.w goes on at once. ACC never stalls (MADD chains). */
static VU_INLINE void need_vf(VU *v, int r, u32 fld) {
    if (VU_STATIC || !r || v->vf_last[r] - v->cycle - 1u >= 64u) return;   /* nothing of it in flight */
    for (int c = 0; c < 4; c++) {
        u32 d = vf_ready[r][c] - v->cycle;
        if ((fld & (8 >> c)) && d - 1u < 64u) v->cycle += d;
    }
}

static VU_INLINE void vf_written(VU *v, int r, u32 dest) {
    if (VU_STATIC) return;
    for (int c = 0; c < 4; c++) if (dest & (8 >> c)) vf_ready[r][c] = v->cycle + 4;
    v->vf_last[r] = v->cycle + 4;
}

/* -- upper ------------------------------------------------------------------ */

/* NF: nothing can ever read this instruction's MAC/status flags (tools/vurc.py works that out),
 * so they are not computed. */
typedef struct { int reg; u32 dest; Vec v; int acc; int has; int nf; } UpOut;

enum { K_ADD, K_SUB, K_MUL, K_MADD, K_MSUB, K_MAX, K_MINI };

/* The FMAC works on whole vectors (GCC vector types: SSE on the PC, NEON on the Vita).
 * SSE rounds as MXCSR says (toward zero, set in vu_run); NEON always rounds to nearest
 * and flushes denormals, so the Vita can be an ulp off. */
typedef u32 v4u __attribute__((vector_size(16)));
typedef s32 v4s __attribute__((vector_size(16)));
typedef float v4f __attribute__((vector_size(16)));

static VU_INLINE v4u vsplat(u32 x) { return (v4u){ x, x, x, x }; }
#ifdef __ARM_NEON
#include <arm_neon.h>
/* GCC only puts float vector maths on NEON with -funsafe-math-optimizations */
static VU_INLINE v4f vfadd(v4f a, v4f b) { return (v4f)vaddq_f32((float32x4_t)a, (float32x4_t)b); }
static VU_INLINE v4f vfsub(v4f a, v4f b) { return (v4f)vsubq_f32((float32x4_t)a, (float32x4_t)b); }
static VU_INLINE v4f vfmul(v4f a, v4f b) { return (v4f)vmulq_f32((float32x4_t)a, (float32x4_t)b); }
#else
static VU_INLINE v4f vfadd(v4f a, v4f b) { return a + b; }
static VU_INLINE v4f vfsub(v4f a, v4f b) { return a - b; }
static VU_INLINE v4f vfmul(v4f a, v4f b) { return a * b; }
#endif

/* The VU rounds toward zero, and SM2 depends on it (textures turn to noise otherwise).
 * NEON always rounds to nearest, so there (VU_EMU_RZ) each result is corrected: the
 * rounding error is found exactly (TwoSum; Dekker's product, split by masking off 12
 * mantissa bits), and a result rounded away from zero steps back one ulp. */
#ifndef VU_EMU_RZ
#ifdef __ARM_NEON
#define VU_EMU_RZ 1
#else
#define VU_EMU_RZ 0
#endif
#endif

/* S rounded to nearest, ERR the exact remainder: S toward zero */
static VU_INLINE v4f vtozero(v4f s, v4f err) {
    v4u e = (v4u)err & vsplat(0x7FFFFFFF);
    v4u fix = (v4u)(e != vsplat(0)) & (v4u)(e < vsplat(0x7F800000))       /* nonzero, not NaN */
            & (v4u)((((v4u)s ^ (v4u)err) & vsplat(0x80000000)) != vsplat(0));  /* signs differ */
    v4u inf = (v4u)(((v4u)s & vsplat(0x7FFFFFFF)) == vsplat(0x7F800000));   /* overflow: toward zero is max */
    return (v4f)((v4u)s - ((fix | inf) & vsplat(1)));
}

static VU_INLINE v4f vzadd(v4f a, v4f b) {
    v4f s = vfadd(a, b);
    if (!VU_EMU_RZ) return s;
    v4f bb = vfsub(s, a);
    return vtozero(s, vfadd(vfsub(a, vfsub(s, bb)), vfsub(b, bb)));
}

static VU_INLINE v4f vzsub(v4f a, v4f b) {
    if (!VU_EMU_RZ) return vfsub(a, b);
    return vzadd(a, (v4f)((v4u)b ^ vsplat(0x80000000)));
}

static VU_INLINE v4f vzmul(v4f a, v4f b) {
    v4f p = vfmul(a, b);
    if (!VU_EMU_RZ) return p;
    v4f ah = (v4f)((v4u)a & vsplat(0xFFFFF000)), bh = (v4f)((v4u)b & vsplat(0xFFFFF000));
    v4f al = vfsub(a, ah), bl = vfsub(b, bh);
    v4f err = vfadd(vfadd(vfadd(vfsub(vfmul(ah, bh), p), vfmul(ah, bl)), vfmul(al, bh)), vfmul(al, bl));
    return vtozero(p, err);
}

/* int to float, toward zero */
static VU_INLINE v4f vzitof(v4s i) {
    v4f f = __builtin_convertvector(i, v4f);
    if (!VU_EMU_RZ) return f;
    v4u big = (v4u)((v4s)f >= (v4s)vsplat(0x4F000000));     /* f >= 2^31: above any int */
    v4s back = __builtin_convertvector((v4f)((v4u)f & ~big), v4s);  /* exact (f is integral) */
    v4u away = big | (v4u)((i >= (v4s)vsplat(0) & back > i) | (i < (v4s)vsplat(0) & back < i));
    return (v4f)((v4u)f - (away & vsplat(1)));
}
static VU_INLINE v4u vload(const u32 *p) { v4u r; memcpy(&r, p, 16); return r; }

/* clampu() on every field */
static VU_INLINE v4u vclamp(v4u u) {
    v4u s = u & vsplat(0x80000000), e = u & vsplat(0x7F800000);
    v4u z = (v4u)(e == vsplat(0)), x = (v4u)(e == vsplat(0x7F800000));
    u = (u & ~z) | (s & z);
    return (u & ~x) | ((s | vsplat(0x7F7FFFFF)) & x);
}

/* OUT()'s MAC bits for the fields in DEST: R the raw results, OUT them clamped. */
static VU_INLINE u32 vmac(v4u r, v4u out, u32 dest) {
    const v4u lane = { 8, 4, 2, 1 };
    v4u e = r & vsplat(0x7F800000);
    v4u in = (v4u)((vsplat(dest) & lane) != vsplat(0));
    v4u zr = (v4u)((out & vsplat(0x7FFFFFFF)) == vsplat(0));
    v4u sg = (v4u)((r & vsplat(0x80000000)) != vsplat(0));
    v4u un = (v4u)(e == vsplat(0)) & (v4u)((r & vsplat(0x7FFFFF)) != vsplat(0));
    v4u ov = (v4u)(e == vsplat(0x7F800000));
    v4u m = ((zr & lane) | ((sg & lane) << 4) | ((un & lane) << 8) | ((ov & lane) << 12)) & in;
    return m[0] | m[1] | m[2] | m[3];
}

/* MAX/MINI: sign-magnitude compare of the raw bits as a signed integer */
static VU_INLINE v4s vkey(v4u a) {
    v4s neg = (v4s)a >> 31;
    return ((v4s)(a & vsplat(0x7FFFFFFF)) ^ neg) - neg;
}

static VU_INLINE void arith(VU *v, UpOut *o, int kind, int fs, int ft, int bc, int src, u32 dest, int to_acc, int fd) {
    v4u ra = vload(v->vf[fs].u);
    v4u rb = src == 1 ? vsplat(v->i) : src == 2 ? vsplat(v->q)
           : bc >= 0 ? vsplat(v->vf[ft].u[bc]) : vload(v->vf[ft].u);
    v4u out;
    if (kind >= K_MAX) {                 /* no flush, no flags */
        v4u ge = (v4u)(kind == K_MAX ? vkey(ra) >= vkey(rb) : vkey(ra) <= vkey(rb));
        out = (ra & ge) | (rb & ~ge);
        to_acc = 0;
    } else {
        v4f a = (v4f)vclamp(ra), b = (v4f)vclamp(rb);
        v4f r;
        switch (kind) {
        case K_ADD: r = vzadd(a, b); break;
        case K_SUB: r = vzsub(a, b); break;
        case K_MUL: r = vzmul(a, b); break;
        case K_MADD: r = vzadd((v4f)vclamp(vload(v->acc.u)), (v4f)vclamp((v4u)vzmul(a, b))); break;
        default: r = vzsub((v4f)vclamp(vload(v->acc.u)), (v4f)vclamp((v4u)vzmul(a, b))); break;
        }
        out = vclamp((v4u)r);
        if (!o->nf) set_mac(v, vmac((v4u)r, out, dest));
    }
    memcpy(o->v.u, &out, 16);
    o->reg = to_acc ? 0 : fd;
    o->acc = to_acc;
    o->dest = dest;
    o->has = 1;
}

/* The upper instructions, by group; each takes the whole word (constant in
 * translated code, so its fields fold). upper() picks the group. */
#define UF u32 op = u & 0x3F, fd = (u >> 6) & 31, fs = (u >> 11) & 31, ft = (u >> 16) & 31, dest = (u >> 21) & 15; \
           (void)op; (void)fd; (void)fs; (void)ft; (void)dest
#define SPF u32 sp = (fd << 2) | (op & 3); (void)sp

static VU_INLINE void up_stall(VU *v, u32 u) {        /* operand stalls, op < 0x3C */
    UF;
    need_vf(v, fs, dest);
    if (op < 0x1C) need_vf(v, ft, 8 >> (op & 3));     /* broadcast field */
    else if (op >= 0x28) need_vf(v, ft, dest);
}

static VU_INLINE void up_stall_sp(VU *v, u32 u) {     /* operand stalls, op >= 0x3C */
    UF; SPF;
    need_vf(v, fs, sp == 0x1F ? 0xE : dest);
    if (sp < 0x10 || (sp >= 0x18 && sp < 0x1C)) need_vf(v, ft, 8 >> (sp & 3));
    else if (sp == 0x1F) need_vf(v, ft, 1);             /* CLIP: w */
    else if (sp >= 0x28) need_vf(v, ft, dest);
}

static VU_INLINE void up_bc(VU *v, u32 u, UpOut *o) { /* op < 0x1C: xxxbc */
    UF;
    static const int kinds[7] = { K_ADD, K_SUB, K_MADD, K_MSUB, K_MAX, K_MINI, K_MUL };
    up_stall(v, u);
    arith(v, o, kinds[op >> 2], fs, ft, op & 3, 0, dest, 0, fd);
}

static VU_INLINE void up_fmt(VU *v, u32 u, UpOut *o) { /* 0x1C <= op < 0x3C */
    UF;
    up_stall(v, u);
    switch (op) {
    case 0x1C: arith(v, o, K_MUL, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x1D: arith(v, o, K_MAX, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x1E: arith(v, o, K_MUL, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x1F: arith(v, o, K_MINI, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x20: arith(v, o, K_ADD, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x21: arith(v, o, K_MADD, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x22: arith(v, o, K_ADD, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x23: arith(v, o, K_MADD, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x24: arith(v, o, K_SUB, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x25: arith(v, o, K_MSUB, fs, ft, -1, 2, dest, 0, fd); return;
    case 0x26: arith(v, o, K_SUB, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x27: arith(v, o, K_MSUB, fs, ft, -1, 1, dest, 0, fd); return;
    case 0x28: arith(v, o, K_ADD, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x29: arith(v, o, K_MADD, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2A: arith(v, o, K_MUL, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2B: arith(v, o, K_MAX, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2C: arith(v, o, K_SUB, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2D: arith(v, o, K_MSUB, fs, ft, -1, 0, dest, 0, fd); return;
    case 0x2E: {                                         /* OPMSUB */
        u32 mac = 0, d = 0;
        static const int a1[3] = { 1, 2, 0 }, a2[3] = { 2, 0, 1 };
        for (int c = 0; c < 3; c++) {
            float r = F(v->acc.u[c]) - BF(OUT(F(v->vf[fs].u[a1[c]]) * F(v->vf[ft].u[a2[c]]), c, &d));
            o->v.u[c] = OUT(r, c, &mac);
        }
        o->reg = fd; o->acc = 0; o->dest = 0xE; o->has = 1;
        if (!o->nf) set_mac(v, mac);
        return;
    }
    case 0x2F: arith(v, o, K_MINI, fs, ft, -1, 0, dest, 0, fd); return;
    }
}

static VU_INLINE void up_abc(VU *v, u32 u, UpOut *o) { /* xxxAbc */
    UF; SPF;
    static const int kinds[7] = { K_ADD, K_SUB, K_MADD, K_MSUB, 0, 0, K_MUL };
    up_stall_sp(v, u);
    arith(v, o, kinds[sp >> 2], fs, ft, sp & 3, 0, dest, 1, 0);
}

static VU_INLINE void up_cvt(VU *v, u32 u, UpOut *o) { /* ITOF0/4/12/15, FTOI0/4/12/15 */
    UF; SPF;
    up_stall_sp(v, u);
    v4u out;
    if (sp < 0x14) {
        static const float sc[4] = { 1.0f, 1.0f / 16, 1.0f / 4096, 1.0f / 32768 };
        out = (v4u)vfmul(vzitof((v4s)vload(v->vf[fs].u)), (v4f)vsplat(FB(sc[sp & 3])));   /* exact scale */
    } else {
        static const float sc[4] = { 1.0f, 16.0f, 4096.0f, 32768.0f };
        v4f x = vfmul((v4f)vclamp(vload(v->vf[fs].u)), (v4f)vsplat(FB(sc[sp & 3])));
        v4u big = (v4u)(x >= 2147483520.0f), small = (v4u)(x <= -2147483648.0f);
        v4f xs = (v4f)((v4u)x & ~(big | small));          /* in range for the conversion */
        out = ((v4u)__builtin_convertvector(xs, v4s) & ~(big | small))
            | (big & vsplat(0x7FFFFFFF)) | (small & vsplat(0x80000000));
    }
    memcpy(o->v.u, &out, 16);
    o->reg = ft; o->acc = 0; o->dest = dest; o->has = 1;
}

static VU_INLINE void up_acc(VU *v, u32 u, UpOut *o) { /* the other xxxA forms, ABS, CLIP, OPMULA, NOP */
    UF; SPF;
    up_stall_sp(v, u);
    switch (sp) {
    case 0x1C: arith(v, o, K_MUL, fs, ft, -1, 2, dest, 1, 0); return;   /* MULAq */
    case 0x1D:                                                       /* ABS */
        for (int c = 0; c < 4; c++) o->v.u[c] = clampu(v->vf[fs].u[c]) & 0x7FFFFFFF;
        o->reg = ft; o->acc = 0; o->dest = dest; o->has = 1;
        return;
    case 0x1E: arith(v, o, K_MUL, fs, ft, -1, 1, dest, 1, 0); return;   /* MULAi */
    case 0x1F: {                                                     /* CLIP */
        if (!VU_CLIP_LIVE) return;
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
        flags_push(v);
        return;
    }
    case 0x20: arith(v, o, K_ADD, fs, ft, -1, 2, dest, 1, 0); return;
    case 0x21: arith(v, o, K_MADD, fs, ft, -1, 2, dest, 1, 0); return;
    case 0x22: arith(v, o, K_ADD, fs, ft, -1, 1, dest, 1, 0); return;
    case 0x23: arith(v, o, K_MADD, fs, ft, -1, 1, dest, 1, 0); return;
    case 0x24: arith(v, o, K_SUB, fs, ft, -1, 2, dest, 1, 0); return;
    case 0x25: arith(v, o, K_MSUB, fs, ft, -1, 2, dest, 1, 0); return;
    case 0x26: arith(v, o, K_SUB, fs, ft, -1, 1, dest, 1, 0); return;
    case 0x27: arith(v, o, K_MSUB, fs, ft, -1, 1, dest, 1, 0); return;
    case 0x28: arith(v, o, K_ADD, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x29: arith(v, o, K_MADD, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x2A: arith(v, o, K_MUL, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x2C: arith(v, o, K_SUB, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x2D: arith(v, o, K_MSUB, fs, ft, -1, 0, dest, 1, 0); return;
    case 0x2E: {                                                     /* OPMULA */
        u32 mac = 0;
        static const int a1[3] = { 1, 2, 0 }, a2[3] = { 2, 0, 1 };
        for (int c = 0; c < 3; c++)
            o->v.u[c] = OUT(F(v->vf[fs].u[a1[c]]) * F(v->vf[ft].u[a2[c]]), c, &mac);
        o->reg = 0; o->acc = 1; o->dest = 0xE; o->has = 1;
        if (!o->nf) set_mac(v, mac);
        return;
    }
    }
}

/* Which group: 0 bc, 1 fmt, 2 abc, 3 cvt, 4 acc. */
static inline int up_group(u32 u) {
    u32 op = u & 0x3F;
    if (op < 0x1C) return 0;
    if (op < 0x3C) return 1;
    u32 sp = (((u >> 6) & 31) << 2) | (op & 3);
    if (sp < 0x10 || (sp >= 0x18 && sp < 0x1C)) return 2;
    if (sp < 0x18) return 3;
    return 4;
}

static VU_INLINE void upper(VU *v, u32 u, UpOut *o) {
    o->has = 0;
    o->reg = 0;
    switch (up_group(u)) {
    case 0: up_bc(v, u, o); return;
    case 1: up_fmt(v, u, o); return;
    case 2: up_abc(v, u, o); return;
    case 3: up_cvt(v, u, o); return;
    default: up_acc(v, u, o); return;
    }
}

static VU_INLINE void up_commit(VU *v, const UpOut *o, u32 inst) {
    if (!o->has) return;
    Vec *d = o->acc ? &v->acc : &v->vf[o->reg];
    if (!o->acc && !o->reg) return;
    for (int c = 0; c < 4; c++) if (o->dest & (8 >> c)) d->u[c] = o->v.u[c];
    (void)inst;
    if (!o->acc) vf_written(v, o->reg, o->dest);
}

/* -- lower ------------------------------------------------------------------ */

static VU_INLINE Vec *qw(VU *v, u32 a) { return (Vec *)(v->mem + ((a & v->qmask) << 4)); }
static VU_INLINE s32 s11(u32 l) { return (s32)(l << 21) >> 21; }

static VU_INLINE void wvi(VU *v, int r, u32 val) { if (r) v->vi[r] = (u16)val; }

static VU_INLINE void wvf(VU *v, int r, u32 dest, const Vec *src) {
    if (!r) return;
    for (int c = 0; c < 4; c++) if (dest & (8 >> c)) v->vf[r].u[c] = src->u[c];
    vf_written(v, r, dest);
}

static VU_INLINE void q_wait(VU *v) {
    if (VU_STATIC || !(v->pend & 2)) return;
    if (!vu_due(v->q_at, v->cycle)) v->cycle = v->q_at;
    v->q = v->q_next;
    v->pend &= ~2;
}

static VU_INLINE void p_wait(VU *v) {
    if (VU_STATIC || !(v->pend & 4)) return;
    if (!vu_due(v->p_at, v->cycle)) v->cycle = v->p_at;
    v->p = v->p_next;
    v->pend &= ~4;
}

static VU_INLINE void q_issue(VU *v, u32 val, int lat) {
    if (VU_STATIC) { v->q_next = val; return; }
    q_wait(v);
    v->q_next = val;
    v->q_at = v->cycle + lat;
    v->pend |= 2;
}

static VU_INLINE void p_issue(VU *v, float val, int lat) {
    if (VU_STATIC) { v->p_next = clampu(FB(val)); return; }
    p_wait(v);
    v->p_next = clampu(FB(val));
    v->p_at = v->cycle + lat;
    v->pend |= 4;
}

/* Returns the branch target (instruction index) or -1. */
/* The lower instructions, by group (as the upper ones); those that branch
 * return the target instruction index, all others -1. */
#define LF u32 op = l >> 25, ft = (l >> 16) & 31, fs = (l >> 11) & 31, fd = (l >> 6) & 31; \
           u32 it = ft & 15, is = fs & 15, id = fd & 15, dest = (l >> 21) & 15; \
           u32 fsf = (l >> 21) & 3, ftf = (l >> 23) & 3; \
           u16 *vi = v->vi; \
           (void)op; (void)ft; (void)fs; (void)fd; (void)it; (void)is; (void)id; (void)dest; (void)fsf; (void)ftf; (void)vi
#define LSP u32 f = l & 0x3F, sp = (fd << 2) | (f & 3); (void)f; (void)sp

static VU_INLINE int lo_mem(VU *v, u32 l, u32 pc) {
    LF;
    (void)pc;
    switch (op) {
    case 0x00: { Vec t = *qw(v, vi[is] + s11(l)); wvf(v, ft, dest, &t); } return -1;   /* LQ */
    case 0x01: {                                                                         /* SQ */
        need_vf(v, fs, dest);
        Vec *m = qw(v, vi[it] + s11(l));
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = v->vf[fs].u[c];
        return -1;
    }
    case 0x04: {                                                                         /* ILW */
        Vec *m = qw(v, vi[is] + s11(l));
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) { wvi(v, it, m->u[c]); break; }
        return -1;
    }
    case 0x05: {                                                                         /* ISW */
        Vec *m = qw(v, vi[is] + s11(l));
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = vi[it];
        return -1;
    }
    case 0x08: wvi(v, it, vi[is] + (((l >> 10) & 0x7800) | (l & 0x7FF))); return -1;     /* IADDIU */
    case 0x09: wvi(v, it, vi[is] - (((l >> 10) & 0x7800) | (l & 0x7FF))); return -1;     /* ISUBIU */
    }
    return -1;
}

static VU_INLINE int lo_flags(VU *v, u32 l, u32 pc) {
    LF;
    (void)pc;
    switch (op) {
    case 0x10: wvi(v, 1, (v->clip & 0xFFFFFF) == (l & 0xFFFFFF)); return -1;             /* FCEQ */
    case 0x11: clip_l = v->clip = l & 0xFFFFFF; return -1;                              /* FCSET */
    case 0x12: wvi(v, 1, (v->clip & l & 0xFFFFFF) != 0); return -1;                        /* FCAND */
    case 0x13: wvi(v, 1, ((v->clip | l) & 0xFFFFFF) == 0xFFFFFF); return -1;               /* FCOR */
    case 0x14: wvi(v, it, (v->status & 0xFFF) == (((l >> 10) & 0x800) | (l & 0x7FF))); return -1;   /* FSEQ */
    case 0x15: {                                                                         /* FSSET */
        u32 s = (((l >> 10) & 0x800) | (l & 0x7FF)) & 0xFC0;
        v->status = (v->status & 0x3F) | s;
        stat_l = (stat_l & 0x3F) | s;
        return -1;
    }
    case 0x16: wvi(v, it, v->status & (((l >> 10) & 0x800) | (l & 0x7FF))); return -1;   /* FSAND */
    case 0x17: wvi(v, it, ((v->status | (((l >> 10) & 0x800) | (l & 0x7FF))) & 0xFFF) == 0xFFF); return -1;   /* FSOR */
    case 0x18: wvi(v, it, (vi[is] & 0xFFFF) == (v->mac & 0xFFFF)); return -1;              /* FMEQ */
    case 0x1A: wvi(v, it, vi[is] & v->mac); return -1;                                     /* FMAND */
    case 0x1B: wvi(v, it, ((vi[is] | v->mac) & 0xFFFF) == 0xFFFF); return -1;             /* FMOR */
    case 0x1C: wvi(v, it, v->clip & 0xFFF); return -1;                                     /* FCGET */
    }
    return -1;
}

static VU_INLINE int lo_branch(VU *v, u32 l, u32 pc) {
    LF;
    (void)pc;
    switch (op) {
    case 0x20: return (int)((pc + 1 + s11(l)) & v->imask);                                 /* B */
    case 0x21: wvi(v, it, pc + 2); return (int)((pc + 1 + s11(l)) & v->imask);               /* BAL */
    case 0x24: return vi[is] & v->imask;                                                   /* JR */
    case 0x25: { int t = vi[is] & v->imask; wvi(v, it, pc + 2); return t; }                  /* JALR */
    case 0x28: return vi[it] == vi[is] ? (int)((pc + 1 + s11(l)) & v->imask) : -1;        /* IBEQ */
    case 0x29: return vi[it] != vi[is] ? (int)((pc + 1 + s11(l)) & v->imask) : -1;        /* IBNE */
    case 0x2C: return (int16_t)vi[is] < 0 ? (int)((pc + 1 + s11(l)) & v->imask) : -1;     /* IBLTZ */
    case 0x2D: return (int16_t)vi[is] > 0 ? (int)((pc + 1 + s11(l)) & v->imask) : -1;     /* IBGTZ */
    case 0x2E: return (int16_t)vi[is] <= 0 ? (int)((pc + 1 + s11(l)) & v->imask) : -1;    /* IBLEZ */
    case 0x2F: return (int16_t)vi[is] >= 0 ? (int)((pc + 1 + s11(l)) & v->imask) : -1;    /* IBGEZ */
    }
    return -1;
}

static VU_INLINE int lo_iarith(VU *v, u32 l, u32 pc) {
    LF; u32 f = l & 0x3F;
    (void)pc;
    switch (f) {
    case 0x30: wvi(v, id, vi[is] + vi[it]); return -1;                                     /* IADD */
    case 0x31: wvi(v, id, vi[is] - vi[it]); return -1;                                     /* ISUB */
    case 0x32: wvi(v, it, vi[is] + ((s32)(fd << 27) >> 27)); return -1;                    /* IADDI */
    case 0x34: wvi(v, id, vi[is] & vi[it]); return -1;                                     /* IAND */
    case 0x35: wvi(v, id, vi[is] | vi[it]); return -1;                                     /* IOR */
    }
    return -1;
}

static VU_INLINE int lo_sp(VU *v, u32 l, u32 pc) {
    LF; LSP;
    (void)pc;
    switch (sp) {
    case 0x30: need_vf(v, fs, dest); wvf(v, ft, dest, &v->vf[fs]); return -1;                       /* MOVE */
    case 0x31: {                                                                         /* MR32 */
        need_vf(v, fs, 0xF);
        Vec t = { .u = { v->vf[fs].u[1], v->vf[fs].u[2], v->vf[fs].u[3], v->vf[fs].u[0] } };
        wvf(v, ft, dest, &t);
        return -1;
    }
    case 0x34: { Vec t = *qw(v, vi[is]); wvf(v, ft, dest, &t); wvi(v, is, vi[is] + 1); return -1; }   /* LQI */
    case 0x35: {                                                                         /* SQI */
        need_vf(v, fs, dest);
        Vec *m = qw(v, vi[it]);
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = v->vf[fs].u[c];
        wvi(v, it, vi[it] + 1);
        return -1;
    }
    case 0x36: { wvi(v, is, vi[is] - 1); Vec t = *qw(v, vi[is]); wvf(v, ft, dest, &t); return -1; }   /* LQD */
    case 0x37: {                                                                         /* SQD */
        need_vf(v, fs, dest);
        wvi(v, it, vi[it] - 1);
        Vec *m = qw(v, vi[it]);
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) m->u[c] = v->vf[fs].u[c];
        return -1;
    }
    case 0x38: case 0x39: case 0x3A: {                                                  /* DIV SQRT RSQRT */
        need_vf(v, fs, 8 >> fsf); need_vf(v, ft, 8 >> ftf);
        float a = F(v->vf[fs].u[fsf]), b = F(v->vf[ft].u[ftf]), r;
        v->status &= ~0x30u; stat_l &= ~0x30u;
        if (sp == 0x39) {
            if (b < 0) { v->status |= 0x410; stat_l |= 0x410; }
            r = sqrtf(fabsf(b));
            q_issue(v, clampu(FB(r)), 7);
            return -1;
        }
        if (sp == 0x3A) {
            if (b < 0) { v->status |= 0x410; stat_l |= 0x410; }
            b = sqrtf(fabsf(b));
        }
        if (b == 0) {
            u32 bits = a == 0 ? 0x410 : 0x820, sign = (FB(a) ^ FB(F(v->vf[ft].u[ftf]))) & 0x80000000;
            v->status |= bits; stat_l |= bits;
            /* RSQRT 0/0 is a signed zero, every other zero divisor +-max (PCSX2 _vuRSQRT) */
            q_issue(v, sp == 0x3A && a == 0 ? sign : sign | 0x7F7FFFFF, sp == 0x3A ? 13 : 7);
            return -1;
        }
        r = a / b;
        q_issue(v, clampu(FB(r)), sp == 0x3A ? 13 : 7);
        return -1;
    }
    case 0x3B: q_wait(v); return -1;                                                     /* WAITQ */
    case 0x3C: need_vf(v, fs, 8 >> fsf); wvi(v, it, v->vf[fs].u[fsf]); return -1;                       /* MTIR */
    case 0x3D: {                                                                         /* MFIR */
        Vec t;
        s32 x = (int16_t)vi[is];
        for (int c = 0; c < 4; c++) t.s[c] = x;
        wvf(v, ft, dest, &t);
        return -1;
    }
    case 0x3E: {                                                                         /* ILWR */
        Vec *m = qw(v, vi[is]);
        for (int c = 0; c < 4; c++) if (dest & (8 >> c)) { wvi(v, it, m->u[c]); break; }
        return -1;
    }
    case 0x3F: {                                                                         /* ISWR */
        Vec *m = qw(v, vi[is]);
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
        wvf(v, ft, dest, &t);
        return -1;
    }
    case 0x42: v->r = 0x3F800000 | (v->vf[fs].u[fsf] & 0x7FFFFF); return -1;          /* RINIT */
    case 0x43: v->r = 0x3F800000 | ((v->r ^ v->vf[fs].u[fsf]) & 0x7FFFFF); return -1; /* RXOR */
    case 0x64: { Vec t = { .u = { v->p, v->p, v->p, v->p } }; wvf(v, ft, dest, &t); return -1; }   /* MFP */
    case 0x68: wvi(v, it, v->top & 0x3FF); return -1;                                      /* XTOP */
    case 0x69: wvi(v, it, v->itop & 0x3FF); return -1;                                     /* XITOP */
    case 0x6C: if (v->id && !vu_nokick) gif_path1(v->mem, (vi[is] & 0x3FF) << 4); return -1;          /* XGKICK */
    case 0x7B: p_wait(v); return -1;                                                     /* WAITP */
    }
    return -1;
}

static VU_INLINE int lo_efu(VU *v, u32 l, u32 pc) {
    LF; LSP;
    (void)pc;
    /* EFU */
    need_vf(v, fs, 0xF);
    const Vec *s = &v->vf[fs];
    float x = F(s->u[0]), y = F(s->u[1]), z = F(s->u[2]), w = F(s->u[3]), a = F(s->u[fsf]);
    switch (sp) {
    case 0x70: p_issue(v, x * x + y * y + z * z, 11); break;                               /* ESADD */
    case 0x71: p_issue(v, 1.0f / (x * x + y * y + z * z), 18); break;                      /* ERSADD */
    case 0x72: p_issue(v, sqrtf(x * x + y * y + z * z), 18); break;                        /* ELENG */
    case 0x73: p_issue(v, 1.0f / sqrtf(x * x + y * y + z * z), 24); break;                 /* ERLENG */
    case 0x74: p_issue(v, atanf(y / x), 54); break;                                         /* EATANxy */
    case 0x75: p_issue(v, atanf(z / x), 54); break;                                         /* EATANxz */
    case 0x76: p_issue(v, x + y + z + w, 12); break;                                       /* ESUM */
    case 0x78: p_issue(v, sqrtf(fabsf(a)), 12); break;                                     /* ESQRT */
    case 0x79: p_issue(v, 1.0f / sqrtf(fabsf(a)), 18); break;                              /* ERSQRT */
    case 0x7A: p_issue(v, 1.0f / a, 12); break;                                            /* ERCPR */
    case 0x7C: p_issue(v, sinf(a), 29); break;                                             /* ESIN */
    case 0x7D: p_issue(v, atanf(a), 54); break;                                            /* EATAN */
    case 0x7E: p_issue(v, expf(-a), 44); break;                                            /* EEXP */
    }
    return -1;
}

/* Which group: 0 none, 1 mem, 2 flags, 3 branch, 4 iarith, 5 sp, 6 efu. */
static inline int lo_group(u32 l) {
    u32 op = l >> 25;
    if (op <= 0x09) return op == 0x00 || op == 0x01 || op == 0x04 || op == 0x05 || op == 0x08 || op == 0x09 ? 1 : 0;
    if (op >= 0x10 && op <= 0x1C) return op == 0x19 ? 0 : 2;
    if (op >= 0x20 && op <= 0x2F) return 3;
    if (op != 0x40) return 0;
    u32 f = l & 0x3F;
    if (f < 0x3C) return f == 0x30 || f == 0x31 || f == 0x32 || f == 0x34 || f == 0x35 ? 4 : 0;
    u32 sp = (((l >> 6) & 31) << 2) | (f & 3);
    if ((sp >= 0x30 && sp <= 0x43 && sp != 0x32 && sp != 0x33) || sp == 0x64 || sp == 0x68 || sp == 0x69 ||
        sp == 0x6C || sp == 0x7B) return 5;
    return 6;
}

static VU_INLINE int lower(VU *v, u32 l, u32 pc) {
    switch (lo_group(l)) {
    case 1: return lo_mem(v, l, pc);
    case 2: return lo_flags(v, l, pc);
    case 3: return lo_branch(v, l, pc);
    case 4: return lo_iarith(v, l, pc);
    case 5: return lo_sp(v, l, pc);
    case 6: return lo_efu(v, l, pc);
    }
    return -1;
}

/* The lower's stalls: operands, and waits for Q/P (WAITQ, WAITP, a DIV or EFU op
 * behind the last one). The pair stalls as one, so these come before the upper runs:
 * `MADDq ... | WAITQ` uses the new Q. */
static VU_INLINE void lo_prestall(VU *v, u32 l) {
    LF; LSP;
    switch (lo_group(l)) {
    case 1: if (op == 0x01) need_vf(v, fs, dest); break;                                 /* SQ */
    case 5:
        switch (sp) {
        case 0x30: case 0x35: case 0x37: need_vf(v, fs, dest); break;
        case 0x31: need_vf(v, fs, 0xF); break;
        case 0x38: case 0x39: case 0x3A: need_vf(v, fs, 8 >> fsf); need_vf(v, ft, 8 >> ftf); q_wait(v); break;
        case 0x3B: q_wait(v); break;
        case 0x3C: need_vf(v, fs, 8 >> fsf); break;
        case 0x7B: p_wait(v); break;
        }
        break;
    case 6: need_vf(v, fs, 0xF); p_wait(v); break;
    }
}

/* One instruction pair: returns the lower's branch target, or -1. */
static VU_INLINE int vu_step(VU *v, u32 lo, u32 up, u32 pc) {
    v->cycle++;
    if (!VU_STATIC) {                                    /* stall, then land what is due by then */
        if ((up & 0x3F) < 0x3C) up_stall(v, up); else up_stall_sp(v, up);
        if (!(up >> 31)) lo_prestall(v, lo);
    }
    pipes_land(v);
    UpOut o;
    o.nf = 0;
    upper(v, up, &o);
    int jump = -1;
    if (up >> 31) {                                      /* I bit: lower is LOI */
        up_commit(v, &o, up);
        v->i = lo;
    } else {
        jump = lower(v, lo, pc);
        up_commit(v, &o, up);
    }
    return jump;
}

/* Lower opcodes that branch. */
static inline int vu_is_branch(u32 lo, u32 up) {
    u32 op = lo >> 25;
    return !(up >> 31) && (op == 0x20 || op == 0x21 || op == 0x24 || op == 0x25 || (op >= 0x28 && op <= 0x2F && op != 0x2A && op != 0x2B));
}

#endif
