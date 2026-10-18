/* Runtime for recompiled EE code: the instructions tools/recomp.py leaves to
 * helpers. Semantics follow tools/ee.py (the reference the recompiled code
 * is tested against). */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "recomp.h"

EECtx ee;

#define FMAX 3.4028234663852886e38f

/* -- dispatch ------------------------------------------------------------- */

static int rc_cmp(const void *k, const void *e) {
    u32 a = *(const u32 *)k, b = ((const RcEntry *)e)->addr;
    return a < b ? -1 : a > b;
}

void ee_dispatch(u32 target, u32 from) {
    const RcEntry *e = bsearch(&target, rc_table, rc_table_len, sizeof(RcEntry), rc_cmp);
    if (!e) {
        fprintf(stderr, "ee_dispatch: no function at %08X (from %08X)\n", target, from);
        abort();
    }
    e->fn();
}

void ee_bad_jump(u32 target, u32 from) {
    fprintf(stderr, "jump table miss: %08X at %08X\n", target, from);
    abort();
}

void ee_unimpl(u32 addr, u32 word) {
    fprintf(stderr, "unimplemented instruction %08X at %08X\n", word, addr);
    abort();
}

void ee_unimpl_fn(const char *name, const char *why) {
    fprintf(stderr, "%s was not recompiled: %s\n", name, why);
    abort();
}

void ee_syscall(u32 addr) { (void)addr; }

void ee_break(u32 addr, u32 word) {
    fprintf(stderr, "BREAK %08X at %08X\n", word, addr);
    abort();
}

u32 ee_mfc0(int reg) { (void)reg; return 0; }

/* -- loads and stores ---------------------------------------------------- */

void ee_lq(int rt, u32 a) {
    a &= ~15u;
    if (rt) { R(rt) = MEM(u64, a); ee.rh[rt] = MEM(u64, a + 8); }
}

void ee_sq(int rt, u32 a) {
    a &= ~15u;
    MEM(u64, a) = R(rt);
    MEM(u64, a + 8) = ee.rh[rt];
}

void ee_lwl(int rt, u32 a) {
    u32 al = a & ~3u, sh = a & 3, s = 8 * (3 - sh);
    u32 mem = MEM(u32, al), reg = (u32)R(rt);
    u32 v = (s ? reg & ((1u << s) - 1) : 0) | (mem << s);
    if (rt) R(rt) = SX32(v);
}

void ee_lwr(int rt, u32 a) {
    u32 al = a & ~3u, sh = a & 3, s = 8 * sh;
    u32 mem = MEM(u32, al), reg = (u32)R(rt);
    u32 keep = s ? ~(0xFFFFFFFFu >> s) : 0;
    u32 v = (reg & keep) | (mem >> s);
    if (rt) R(rt) = sh == 0 ? SX32(v) : (R(rt) & 0xFFFFFFFF00000000ull) | v;
}

void ee_swl(int rt, u32 a) {
    u32 al = a & ~3u, sh = a & 3, s = 8 * (3 - sh);
    u32 mem = MEM(u32, al), reg = (u32)R(rt);
    MEM(u32, al) = (mem & ~(0xFFFFFFFFu >> s)) | (reg >> s);
}

void ee_swr(int rt, u32 a) {
    u32 al = a & ~3u, sh = a & 3, s = 8 * sh;
    u32 mem = MEM(u32, al), reg = (u32)R(rt);
    MEM(u32, al) = (s ? mem & ((1u << s) - 1) : 0) | (reg << s);
}

void ee_ldl(int rt, u32 a) {
    u32 al = a & ~7u, sh = a & 7, s = 8 * (7 - sh);
    u64 mem = MEM(u64, al), reg = R(rt);
    if (rt) R(rt) = (s ? reg & ((1ull << s) - 1) : 0) | (mem << s);
}

void ee_ldr(int rt, u32 a) {
    u32 al = a & ~7u, sh = a & 7, s = 8 * sh;
    u64 mem = MEM(u64, al), reg = R(rt);
    u64 keep = s ? ~(~0ull >> s) : 0;
    if (rt) R(rt) = (reg & keep) | (mem >> s);
}

void ee_sdl(int rt, u32 a) {
    u32 al = a & ~7u, sh = a & 7, s = 8 * (7 - sh);
    u64 mem = MEM(u64, al), reg = R(rt);
    MEM(u64, al) = (mem & ~(~0ull >> s)) | (reg >> s);
}

void ee_sdr(int rt, u32 a) {
    u32 al = a & ~7u, sh = a & 7, s = 8 * sh;
    u64 mem = MEM(u64, al), reg = R(rt);
    MEM(u64, al) = (s ? mem & ((1ull << s) - 1) : 0) | (reg << s);
}

/* -- FPU ------------------------------------------------------------------ */

f32 ee_divs(f32 a, f32 b) {
    if (b != 0) return a / b;
    return ((a >= 0) == !signbit(b)) ? FMAX : -FMAX;
}

f32 ee_rsqrts(f32 a, f32 b) {
    f32 r = sqrtf(fabsf(b));
    return r != 0 ? a / r : FMAX;
}

s32 ee_cvtws(f32 a) {
    if (a >= 2147483647.0f) return 0x7FFFFFFF;
    if (a <= -2147483648.0f) return (s32)0x80000000;
    return (s32)a;
}

/* -- VU0 macro mode -------------------------------------------------------- */

void ee_lqc2(int ft, u32 a) {
    a &= ~15u;
    if (ft) memcpy(ee.vf[ft], (void *)(uintptr_t)a, 16);
}

void ee_sqc2(int ft, u32 a) {
    a &= ~15u;
    memcpy((void *)(uintptr_t)a, ee.vf[ft], 16);
}

void ee_qmfc2(int rt, int fs) {
    u32 b[4];
    memcpy(b, ee.vf[fs], 16);
    if (rt) { R(rt) = b[0] | ((u64)b[1] << 32); ee.rh[rt] = b[2] | ((u64)b[3] << 32); }
}

void ee_qmtc2(int rt, int fs) {
    u32 b[4] = { (u32)R(rt), (u32)(R(rt) >> 32), (u32)ee.rh[rt], (u32)(ee.rh[rt] >> 32) };
    if (fs) memcpy(ee.vf[fs], b, 16);
}

u64 ee_cfc2(int reg) {
    if (reg < 16) return ee.vi[reg];
    if (reg == 22) { u32 b; memcpy(&b, &ee.q, 4); return SX32(b); }
    return 0;
}

void ee_ctc2(int reg, u32 v) {
    if (reg > 0 && reg < 16) ee.vi[reg] = v & 0xFFFF;
}

static void vstore(int reg, const int *mask, const f32 *v) {
    if (!reg) return;
    for (int i = 0; i < 4; i++) if (mask[i]) ee.vf[reg][i] = v[i];
}

static void vacc(const int *mask, const f32 *v) {
    for (int i = 0; i < 4; i++) if (mask[i]) ee.vacc[i] = v[i];
}

void ee_vu0(u32 w) {
    int dest = (w >> 21) & 15;
    int mask[4] = { dest >> 3 & 1, dest >> 2 & 1, dest >> 1 & 1, dest & 1 };
    int ft = (w >> 16) & 31, fs = (w >> 11) & 31, fd = (w >> 6) & 31, fn = w & 63, bc = fn & 3;
    f32 *S = ee.vf[fs], *T = ee.vf[ft], o[4];
    int i;
    ee.vf[0][0] = ee.vf[0][1] = ee.vf[0][2] = 0; ee.vf[0][3] = 1;
    if (fn < 0x3C) {
        f32 b = T[bc];
        switch (fn >> 2) {
        case 0: for (i = 0; i < 4; i++) o[i] = S[i] + b; break;
        case 1: for (i = 0; i < 4; i++) o[i] = S[i] - b; break;
        case 2: for (i = 0; i < 4; i++) o[i] = ee.vacc[i] + S[i] * b; break;
        case 3: for (i = 0; i < 4; i++) o[i] = ee.vacc[i] - S[i] * b; break;
        case 4: for (i = 0; i < 4; i++) o[i] = S[i] > b ? S[i] : b; break;
        case 5: for (i = 0; i < 4; i++) o[i] = S[i] < b ? S[i] : b; break;
        case 6: for (i = 0; i < 4; i++) o[i] = S[i] * b; break;
        default:
            switch (fn) {
            case 0x1C: for (i = 0; i < 4; i++) o[i] = S[i] * ee.q; break;
            case 0x20: for (i = 0; i < 4; i++) o[i] = S[i] + ee.q; break;
            case 0x28: for (i = 0; i < 4; i++) o[i] = S[i] + T[i]; break;
            case 0x29: for (i = 0; i < 4; i++) o[i] = ee.vacc[i] + S[i] * T[i]; break;
            case 0x2A: for (i = 0; i < 4; i++) o[i] = S[i] * T[i]; break;
            case 0x2B: for (i = 0; i < 4; i++) o[i] = S[i] > T[i] ? S[i] : T[i]; break;
            case 0x2C: for (i = 0; i < 4; i++) o[i] = S[i] - T[i]; break;
            case 0x2D: for (i = 0; i < 4; i++) o[i] = ee.vacc[i] - S[i] * T[i]; break;
            case 0x2E:
                o[0] = ee.vacc[0] - S[1] * T[2]; o[1] = ee.vacc[1] - S[2] * T[0];
                o[2] = ee.vacc[2] - S[0] * T[1]; o[3] = 0; break;
            case 0x2F: for (i = 0; i < 4; i++) o[i] = S[i] < T[i] ? S[i] : T[i]; break;
            default: ee_unimpl(0, w); return;
            }
        }
        vstore(fd, mask, o);
        return;
    }
    {
        int op2 = (fn & 3) | (fd << 2);
        f32 b = T[bc];
        if (op2 < 0x10) {
            switch (op2 >> 2) {
            case 0: for (i = 0; i < 4; i++) o[i] = S[i] + b; break;
            case 1: for (i = 0; i < 4; i++) o[i] = S[i] - b; break;
            case 2: for (i = 0; i < 4; i++) o[i] = ee.vacc[i] + S[i] * b; break;
            default: for (i = 0; i < 4; i++) o[i] = ee.vacc[i] - S[i] * b; break;
            }
            vacc(mask, o);
            return;
        }
        if (op2 < 0x14) {                                   /* ITOF */
            static const int sh[4] = { 0, 4, 12, 15 };
            for (i = 0; i < 4; i++) { s32 x; memcpy(&x, &S[i], 4); o[i] = (f32)x / (f32)(1 << sh[op2 - 0x10]); }
            vstore(ft, mask, o);
            return;
        }
        if (op2 < 0x18) {                                   /* FTOI */
            static const int sh[4] = { 0, 4, 12, 15 };
            if (!ft) return;
            for (i = 0; i < 4; i++) if (mask[i]) {
                s32 x = ee_cvtws(S[i] * (f32)(1 << sh[op2 - 0x14]));
                memcpy(&ee.vf[ft][i], &x, 4);
            }
            return;
        }
        if (op2 < 0x1C) { for (i = 0; i < 4; i++) o[i] = S[i] * b; vacc(mask, o); return; }
        switch (op2) {
        case 0x1C: for (i = 0; i < 4; i++) o[i] = S[i] * ee.q; vacc(mask, o); return;
        case 0x1D: for (i = 0; i < 4; i++) o[i] = fabsf(S[i]); vstore(ft, mask, o); return;
        case 0x28: for (i = 0; i < 4; i++) o[i] = S[i] + T[i]; vacc(mask, o); return;
        case 0x29: for (i = 0; i < 4; i++) o[i] = ee.vacc[i] + S[i] * T[i]; vacc(mask, o); return;
        case 0x2A: for (i = 0; i < 4; i++) o[i] = S[i] * T[i]; vacc(mask, o); return;
        case 0x2C: for (i = 0; i < 4; i++) o[i] = S[i] - T[i]; vacc(mask, o); return;
        case 0x2D: for (i = 0; i < 4; i++) o[i] = ee.vacc[i] - S[i] * T[i]; vacc(mask, o); return;
        case 0x2E:
            o[0] = S[1] * T[2]; o[1] = S[2] * T[0]; o[2] = S[0] * T[1]; o[3] = 0;
            vacc(mask, o); return;
        case 0x2F: case 0x3B: return;                       /* VNOP, VWAITQ */
        case 0x30: memcpy(o, S, 16); vstore(ft, mask, o); return;
        case 0x31: o[0] = S[1]; o[1] = S[2]; o[2] = S[3]; o[3] = S[0]; vstore(ft, mask, o); return;
        case 0x38: case 0x39: case 0x3A: {
            int fsf = (w >> 21) & 3, ftf = (w >> 23) & 3;
            f32 a = S[fsf], d = T[ftf];
            if (op2 == 0x38) ee.q = d != 0 ? a / d : FMAX;
            else if (op2 == 0x39) ee.q = sqrtf(fabsf(d));
            else { f32 r = sqrtf(fabsf(d)); ee.q = r != 0 ? a / r : FMAX; }
            return;
        }
        }
    }
    ee_unimpl(0, w);
}

/* -- MMI -------------------------------------------------------------------- */

typedef struct { u64 lo, hi; } Q;
static Q getq(int r) { Q q = { R(r), ee.rh[r] }; return q; }
static void setq(int r, Q q) { if (r) { R(r) = q.lo; ee.rh[r] = q.hi; } }
static u32 qw(Q q, int i) { return (u32)((i < 2 ? q.lo : q.hi) >> (32 * (i & 1))); }
static Q q4(u32 a, u32 b, u32 c, u32 d) { Q q = { a | (u64)b << 32, c | (u64)d << 32 }; return q; }

void ee_mmi(u32 w) {
    int rs = (w >> 21) & 31, rt = (w >> 16) & 31, rd = (w >> 11) & 31, sa = (w >> 6) & 31, fn = w & 63;
    Q a = getq(rs), b = getq(rt), o;
    int i;
    switch (fn) {
    case 0x10: if (rd) R(rd) = ee.hi1; return;
    case 0x12: if (rd) R(rd) = ee.lo1; return;
    case 0x18: case 0x19: {
        s64 p = fn == 0x18 ? (s64)(s32)R(rs) * (s32)R(rt) : (s64)((u64)(u32)R(rs) * (u32)R(rt));
        ee.lo1 = SX32(p); ee.hi1 = SX32((u64)p >> 32);
        if (rd) R(rd) = ee.lo1;
        return;
    }
    case 0x1A: case 0x1B:
        if ((u32)R(rt) == 0) return;
        if (fn == 0x1A) { ee.lo1 = SX32((s32)R(rs) / (s32)R(rt)); ee.hi1 = SX32((s32)R(rs) % (s32)R(rt)); }
        else { ee.lo1 = SX32((u32)R(rs) / (u32)R(rt)); ee.hi1 = SX32((u32)R(rs) % (u32)R(rt)); }
        return;
    case 0x00: {                                            /* MADD */
        s64 acc = (s64)(((u64)(u32)ee.hi << 32) | (u32)ee.lo);
        acc += (s64)(s32)R(rs) * (s32)R(rt);
        ee.lo = SX32(acc); ee.hi = SX32((u64)acc >> 32);
        if (rd) R(rd) = ee.lo;
        return;
    }
    case 0x29:                                              /* MMI3 */
        if (sa == 0x12) { o.lo = a.lo | b.lo; o.hi = a.hi | b.hi; setq(rd, o); return; }
        if (sa == 0x13) { o.lo = ~(a.lo | b.lo); o.hi = ~(a.hi | b.hi); setq(rd, o); return; }
        if (sa == 0x0E) { o.lo = a.hi; o.hi = b.hi; setq(rd, o); return; }
        if (sa == 0x1B) {
            o.lo = (b.lo & 0xFFFF) * 0x0001000100010001ull; o.hi = (b.hi & 0xFFFF) * 0x0001000100010001ull;
            setq(rd, o); return;
        }
        break;
    case 0x09:                                              /* MMI2 */
        if (sa == 0x0E) { o.lo = b.lo; o.hi = a.lo; setq(rd, o); return; }
        if (sa == 0x12) { o.lo = a.lo & b.lo; o.hi = a.hi & b.hi; setq(rd, o); return; }
        if (sa == 0x13) { o.lo = a.lo ^ b.lo; o.hi = a.hi ^ b.hi; setq(rd, o); return; }
        break;
    case 0x08:                                              /* MMI0 */
        if (sa == 0x12) { setq(rd, q4(qw(b, 0), qw(a, 0), qw(b, 1), qw(a, 1))); return; }
        if (sa == 0x13) { setq(rd, q4(qw(b, 0), qw(b, 2), qw(a, 0), qw(a, 2))); return; }
        if (sa == 0x00 || sa == 0x01) {
            u32 r4[4];
            for (i = 0; i < 4; i++) r4[i] = sa == 0 ? qw(a, i) + qw(b, i) : qw(a, i) - qw(b, i);
            setq(rd, q4(r4[0], r4[1], r4[2], r4[3]));
            return;
        }
        break;
    case 0x28:                                              /* MMI1 */
        if (sa == 0x12) { setq(rd, q4(qw(b, 2), qw(a, 2), qw(b, 3), qw(a, 3))); return; }
        break;
    }
    ee_unimpl(0, w);
}
