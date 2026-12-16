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

void (*ee_syscall_hook)(u32 addr);
int (*ee_hw_hook)(u32 addr, u64 *val, int size, int write);
volatile int ee_irq_pending;
u8 *ee_lut[256];
void (*ee_irq_hook)(void);

void ee_irq_poll(void) {
    ee_irq_pending = 0;
    if (ee_irq_hook) ee_irq_hook();
}

void ee_syscall(u32 addr) {
    if (ee_syscall_hook) ee_syscall_hook(addr);
}

void ee_break(u32 addr, u32 word) {
    fprintf(stderr, "BREAK %08X at %08X\n", word, addr);
    abort();
}

/* COP0: Status is user mode with interrupts enabled; di/ei clear and set
 * its EIE bit (libkernel's DI() spins until it reads clear, and checks IE
 * before starting threads). Count runs at the EE's 294.912 MHz. */
#include <time.h>
u32 ee_cop0_status = 0x70030C13;

u32 ee_mfc0(int reg) {
    if (reg == 12) return ee_cop0_status;
    if (reg == 9) {
        struct timespec t;
        clock_gettime(CLOCK_MONOTONIC, &t);
        return (u32)((u64)t.tv_sec * 294912000ull + (u64)t.tv_nsec * 294912 / 1000000);
    }
    return 0;
}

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

/* The EE flushes denormals: an exponent field of 0 is a (signed) zero. */
static int fzero(f32 x) { u32 b; memcpy(&b, &x, 4); return !(b & 0x7F800000); }

/* Zero divisor: +-max, signed by sign(a) ^ sign(b) read from the bits
 * (-0.0f >= 0 is true in C), as the FPU and VU FDIV unit do. */
f32 ee_divs(f32 a, f32 b) {
    if (!fzero(b)) return a / b;
    return signbit(a) != signbit(b) ? -FMAX : FMAX;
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
    if (ft) memcpy(ee.vf[ft], HOST(a), 16);
}

void ee_sqc2(int ft, u32 a) {
    a &= ~15u;
    memcpy(HOST(a), ee.vf[ft], 16);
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

void (*ee_vcallms_hook)(u32 pc);

u64 ee_cfc2(int reg) {
    if (reg < 16) return ee.vi[reg];
    if (reg == 22) { u32 b; memcpy(&b, &ee.q, 4); return SX32(b); }
    if (reg == 29) return 0;                                /* VPU-STAT: VU0 and VU1 idle */
    return SX32(ee.vc[reg & 31]);
}

/* VU0 access for decompiled C (include/m2c_macros.h, SM2_PORT): the game's
 * inline lqc2 / vcallms / cfc2 sequences, on the same VU0 state the
 * recompiled code uses. `addr` is vcallms's byte operand (0x800 = insn 0x100). */
void sm2_port_vu0_lqc2(int vf, const void *src) { if (vf) memcpy(ee.vf[vf], src, 16); }
void sm2_port_vu0_callms(u32 addr) {
    if (!ee_vcallms_hook) ee_unimpl(0, 0x4A000038u | (addr >> 3) << 6);
    ee_vcallms_hook(addr >> 3);
}
u32 sm2_port_vu0_cfc2(int reg) { return (u32)ee_cfc2(reg); }
void sm2_port_vu0_ctc2(int reg, u32 v) { ee_ctc2(reg, v); }
void sm2_port_vu0_sqc2(int vf, void *dst) { memcpy(dst, ee.vf[vf], 16); }
void sm2_port_vu0_op(u32 w) { ee_vu0(w); }               /* one macro-mode insn word (tools/vu0port.py) */

void ee_ctc2(int reg, u32 v) {
    if (reg > 0 && reg < 16) ee.vi[reg] = v & 0xFFFF;
    else if (reg == 22) memcpy(&ee.q, &v, 4);
    else if (reg >= 16) ee.vc[reg & 31] = v;
}

static void vstore(int reg, const int *mask, const f32 *v) {
    if (!reg) return;
    for (int i = 0; i < 4; i++) if (mask[i]) ee.vf[reg][i] = v[i];
}

static void vflags(const int *mask, const f32 *v);

/* The VU has no infinity or NaN: an FMAC result past the range is +-max (as tools/ee.py). */
static f32 vclamp(f32 x) {
    u32 b;
    memcpy(&b, &x, 4);
    if ((b & 0x7F800000) == 0x7F800000) { b = (b & 0x80000000) | 0x7F7FFFFF; memcpy(&x, &b, 4); }
    return x;
}

static void vacc(const int *mask, const f32 *v) {          /* (only FMAC ops write ACC: they set the flags) */
    for (int i = 0; i < 4; i++) if (mask[i]) ee.vacc[i] = vclamp(v[i]);
    vflags(mask, v);
}

/* MAC flags (zero, sign, underflow, overflow; x in the high bit of each nibble)
 * of an FMAC result, and status (current ZSUO and the sticky copies). The game
 * reads them with CFC2 $vi17, e.g. VSUB to vf0 as a compare (003DCB2C). */
static void vflags(const int *mask, const f32 *v) {
    u32 mac = 0;
    for (int i = 0; i < 4; i++) {
        if (!mask[i]) continue;
        u32 b, bit = 3 - i;
        memcpy(&b, &v[i], 4);
        if (!(b & 0x7F800000)) mac |= (b & 0x7FFFFF ? 0x101u : 1u) << bit;
        else if ((b & 0x7F800000) == 0x7F800000) mac |= 0x1000u << bit;
        if (b >> 31) mac |= 0x10u << bit;
    }
    u32 st = (mac & 0xF ? 1 : 0) | (mac & 0xF0 ? 2 : 0) | (mac & 0xF00 ? 4 : 0) | (mac & 0xF000 ? 8 : 0);
    ee.vc[17] = mac;
    ee.vc[16] = (ee.vc[16] & 0xFF0u) | st | st << 6;
}

void ee_vu0(u32 w) {
    int dest = (w >> 21) & 15;
    int mask[4] = { dest >> 3 & 1, dest >> 2 & 1, dest >> 1 & 1, dest & 1 };
    int ft = (w >> 16) & 31, fs = (w >> 11) & 31, fd = (w >> 6) & 31, fn = w & 63, bc = fn & 3;
    f32 *S = ee.vf[fs], *T = ee.vf[ft], o[4];
    int i;
    ee.vf[0][0] = ee.vf[0][1] = ee.vf[0][2] = 0; ee.vf[0][3] = 1;
    if (fn == 0x38 || fn == 0x39) {                         /* VCALLMS imm / VCALLMSR (CMSAR0) */
        u32 pc = fn == 0x38 ? (w >> 6) & 0x7FFF : ee.vc[27];
        if (!ee_vcallms_hook) ee_unimpl(0, w);
        ee_vcallms_hook(pc);
        return;
    }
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
        if (fn >> 2 != 4 && fn >> 2 != 5 && fn != 0x2B && fn != 0x2F) {                  /* not MAX, MINI */
            vflags(mask, o);
            for (i = 0; i < 4; i++) o[i] = vclamp(o[i]);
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
            if (op2 == 0x38) ee.q = ee_divs(a, d);
            else if (op2 == 0x39) ee.q = sqrtf(fabsf(d));
            else if (!fzero(d)) ee.q = a / sqrtf(fabsf(d));
            else if (fzero(a)) ee.q = signbit(a) != signbit(d) ? -0.0f : 0.0f;  /* 0/0: signed zero */
            else ee.q = signbit(a) != signbit(d) ? -FMAX : FMAX;
            return;
        }
        }
    }
    ee_unimpl(0, w);
}

/* -- MMI ------------------------------------------------------------------ */
/* The R5900's 128-bit integer ops: rs, rt, rd are full 128-bit registers
 * (R(r) low half, ee.rh[r] high half); HI/LO are 128-bit too (hi/lo, hi1/lo1). */

typedef union { u64 d[2]; u32 w[4]; u16 h[8]; u8 b[16]; s32 sw[4]; s16 sh[8]; s8 sb[16]; } V128;

static V128 vget(int r) { V128 v; v.d[0] = R(r); v.d[1] = ee.rh[r]; return v; }
static void vset(int r, V128 v) { if (r) { R(r) = v.d[0]; ee.rh[r] = v.d[1]; } }
static s32 sat32(s64 x) { return x > 0x7FFFFFFF ? 0x7FFFFFFF : x < -0x80000000LL ? (s32)0x80000000 : (s32)x; }
static s16 sat16(s32 x) { return x > 32767 ? 32767 : x < -32768 ? -32768 : (s16)x; }
static s8 sat8(s32 x) { return x > 127 ? 127 : x < -128 ? -128 : (s8)x; }
static u32 usat32(s64 x) { return x > 0xFFFFFFFFLL ? 0xFFFFFFFFu : x < 0 ? 0 : (u32)x; }
static u16 usat16(s32 x) { return x > 0xFFFF ? 0xFFFF : x < 0 ? 0 : (u16)x; }
static u8 usat8(s32 x) { return x > 0xFF ? 0xFF : x < 0 ? 0 : (u8)x; }

static void mmi0(int sa, V128 a, V128 b, V128 *o) {
    int i;
    switch (sa) {
    case 0x00: for (i = 0; i < 4; i++) o->w[i] = a.w[i] + b.w[i]; return;              /* PADDW */
    case 0x01: for (i = 0; i < 4; i++) o->w[i] = a.w[i] - b.w[i]; return;              /* PSUBW */
    case 0x02: for (i = 0; i < 4; i++) o->w[i] = a.sw[i] > b.sw[i] ? ~0u : 0; return;   /* PCGTW */
    case 0x03: for (i = 0; i < 4; i++) o->sw[i] = a.sw[i] > b.sw[i] ? a.sw[i] : b.sw[i]; return; /* PMAXW */
    case 0x04: for (i = 0; i < 8; i++) o->h[i] = a.h[i] + b.h[i]; return;              /* PADDH */
    case 0x05: for (i = 0; i < 8; i++) o->h[i] = a.h[i] - b.h[i]; return;              /* PSUBH */
    case 0x06: for (i = 0; i < 8; i++) o->h[i] = a.sh[i] > b.sh[i] ? 0xFFFF : 0; return; /* PCGTH */
    case 0x07: for (i = 0; i < 8; i++) o->sh[i] = a.sh[i] > b.sh[i] ? a.sh[i] : b.sh[i]; return; /* PMAXH */
    case 0x08: for (i = 0; i < 16; i++) o->b[i] = a.b[i] + b.b[i]; return;             /* PADDB */
    case 0x09: for (i = 0; i < 16; i++) o->b[i] = a.b[i] - b.b[i]; return;             /* PSUBB */
    case 0x0A: for (i = 0; i < 16; i++) o->b[i] = a.sb[i] > b.sb[i] ? 0xFF : 0; return; /* PCGTB */
    case 0x10: for (i = 0; i < 4; i++) o->sw[i] = sat32((s64)a.sw[i] + b.sw[i]); return; /* PADDSW */
    case 0x11: for (i = 0; i < 4; i++) o->sw[i] = sat32((s64)a.sw[i] - b.sw[i]); return; /* PSUBSW */
    case 0x12: o->w[0] = b.w[0]; o->w[1] = a.w[0]; o->w[2] = b.w[1]; o->w[3] = a.w[1]; return; /* PEXTLW */
    case 0x13: o->w[0] = b.w[0]; o->w[1] = b.w[2]; o->w[2] = a.w[0]; o->w[3] = a.w[2]; return; /* PPACW */
    case 0x14: for (i = 0; i < 8; i++) o->sh[i] = sat16(a.sh[i] + b.sh[i]); return;     /* PADDSH */
    case 0x15: for (i = 0; i < 8; i++) o->sh[i] = sat16(a.sh[i] - b.sh[i]); return;     /* PSUBSH */
    case 0x16: for (i = 0; i < 4; i++) { o->h[2 * i] = b.h[i]; o->h[2 * i + 1] = a.h[i]; } return; /* PEXTLH */
    case 0x17: for (i = 0; i < 4; i++) { o->h[i] = b.h[2 * i]; o->h[4 + i] = a.h[2 * i]; } return; /* PPACH */
    case 0x18: for (i = 0; i < 16; i++) o->sb[i] = sat8(a.sb[i] + b.sb[i]); return;     /* PADDSB */
    case 0x19: for (i = 0; i < 16; i++) o->sb[i] = sat8(a.sb[i] - b.sb[i]); return;     /* PSUBSB */
    case 0x1A: for (i = 0; i < 8; i++) { o->b[2 * i] = b.b[i]; o->b[2 * i + 1] = a.b[i]; } return; /* PEXTLB */
    case 0x1B: for (i = 0; i < 8; i++) { o->b[i] = b.b[2 * i]; o->b[8 + i] = a.b[2 * i]; } return; /* PPACB */
    case 0x1E:                                                                             /* PEXT5 */
        for (i = 0; i < 4; i++) {
            u32 x = b.w[i];
            o->w[i] = ((x & 0x1F) << 3) | (((x >> 5) & 0x1F) << 11) | (((x >> 10) & 0x1F) << 19) | (((x >> 15) & 1) << 31);
        }
        return;
    case 0x1F:                                                                             /* PPAC5 */
        for (i = 0; i < 4; i++) {
            u32 x = b.w[i];
            o->w[i] = ((x >> 3) & 0x1F) | (((x >> 11) & 0x1F) << 5) | (((x >> 19) & 0x1F) << 10) | ((x >> 31) << 15);
        }
        return;
    }
    ee_unimpl(0, 0x70000008 | sa << 6);
}

static void mmi1(int sa, V128 a, V128 b, V128 *o) {
    int i;
    switch (sa) {
    case 0x01: for (i = 0; i < 4; i++) o->sw[i] = b.sw[i] == (s32)0x80000000 ? 0x7FFFFFFF : b.sw[i] < 0 ? -b.sw[i] : b.sw[i]; return; /* PABSW */
    case 0x02: for (i = 0; i < 4; i++) o->w[i] = a.w[i] == b.w[i] ? ~0u : 0; return;   /* PCEQW */
    case 0x03: for (i = 0; i < 4; i++) o->sw[i] = a.sw[i] < b.sw[i] ? a.sw[i] : b.sw[i]; return; /* PMINW */
    case 0x04: for (i = 0; i < 8; i++) o->h[i] = i & 1 ? a.h[i] + b.h[i] : a.h[i] - b.h[i]; return; /* PADSBH */
    case 0x05: for (i = 0; i < 8; i++) o->sh[i] = b.sh[i] == -32768 ? 32767 : b.sh[i] < 0 ? -b.sh[i] : b.sh[i]; return; /* PABSH */
    case 0x06: for (i = 0; i < 8; i++) o->h[i] = a.h[i] == b.h[i] ? 0xFFFF : 0; return; /* PCEQH */
    case 0x07: for (i = 0; i < 8; i++) o->sh[i] = a.sh[i] < b.sh[i] ? a.sh[i] : b.sh[i]; return; /* PMINH */
    case 0x0A: for (i = 0; i < 16; i++) o->b[i] = a.b[i] == b.b[i] ? 0xFF : 0; return;  /* PCEQB */
    case 0x10: for (i = 0; i < 4; i++) o->w[i] = usat32((s64)a.w[i] + b.w[i]); return;  /* PADDUW */
    case 0x11: for (i = 0; i < 4; i++) o->w[i] = usat32((s64)a.w[i] - b.w[i]); return;  /* PSUBUW */
    case 0x12: o->w[0] = b.w[2]; o->w[1] = a.w[2]; o->w[2] = b.w[3]; o->w[3] = a.w[3]; return; /* PEXTUW */
    case 0x14: for (i = 0; i < 8; i++) o->h[i] = usat16(a.h[i] + b.h[i]); return;       /* PADDUH */
    case 0x15: for (i = 0; i < 8; i++) o->h[i] = usat16(a.h[i] - b.h[i]); return;       /* PSUBUH */
    case 0x16: for (i = 0; i < 4; i++) { o->h[2 * i] = b.h[4 + i]; o->h[2 * i + 1] = a.h[4 + i]; } return; /* PEXTUH */
    case 0x18: for (i = 0; i < 16; i++) o->b[i] = usat8(a.b[i] + b.b[i]); return;      /* PADDUB */
    case 0x19: for (i = 0; i < 16; i++) o->b[i] = usat8(a.b[i] - b.b[i]); return;      /* PSUBUB */
    case 0x1A: for (i = 0; i < 8; i++) { o->b[2 * i] = b.b[8 + i]; o->b[2 * i + 1] = a.b[8 + i]; } return; /* PEXTUB */
    case 0x1B: {                                                                           /* QFSRV */
        u8 cat[32];
        memcpy(cat, b.b, 16);
        memcpy(cat + 16, a.b, 16);
        memcpy(o->b, cat + (ee.sa & 15), 16);
        return;
    }
    }
    ee_unimpl(0, 0x70000028 | sa << 6);
}

static void hilo_set(V128 hi, V128 lo) { ee.hi = hi.d[0]; ee.hi1 = hi.d[1]; ee.lo = lo.d[0]; ee.lo1 = lo.d[1]; }
static V128 hi128(void) { V128 v; v.d[0] = ee.hi; v.d[1] = ee.hi1; return v; }
static V128 lo128(void) { V128 v; v.d[0] = ee.lo; v.d[1] = ee.lo1; return v; }

static void mmi2(int sa, int rd, V128 a, V128 b, V128 *o) {
    int i;
    V128 hi = hi128(), lo = lo128();
    switch (sa) {
    case 0x00: case 0x04: case 0x0C:                         /* PMADDW, PMSUBW, PMULTW */
        for (i = 0; i < 2; i++) {
            s64 acc = sa == 0x0C ? 0 : (s64)(((u64)hi.w[2 * i] << 32) | lo.w[2 * i]);
            s64 p = (s64)a.sw[2 * i] * b.sw[2 * i];
            acc = sa == 0x04 ? acc - p : acc + p;
            lo.d[i] = (u64)(s64)(s32)acc; hi.d[i] = (u64)(s64)(s32)(acc >> 32);
            o->d[i] = (u64)acc;
        }
        hilo_set(hi, lo);
        return;
    case 0x02: for (i = 0; i < 2; i++) o->d[i] = (u64)(s64)(s32)(a.w[2 * i] << (b.w[2 * i] & 31)); return; /* PSLLVW */
    case 0x03: for (i = 0; i < 2; i++) o->d[i] = (u64)(s64)(s32)(a.w[2 * i] >> (b.w[2 * i] & 31)); return; /* PSRLVW */
    case 0x08: *o = hi; return;                                                          /* PMFHI */
    case 0x09: *o = lo; return;                                                          /* PMFLO */
    case 0x0A: for (i = 0; i < 4; i++) { o->h[2 * i] = b.h[i]; o->h[2 * i + 1] = a.h[4 + i]; } return; /* PINTH */
    case 0x0D:                                                                           /* PDIVW */
        for (i = 0; i < 2; i++) if (b.sw[2 * i]) {
            lo.d[i] = (u64)(s64)(a.sw[2 * i] / b.sw[2 * i]); hi.d[i] = (u64)(s64)(a.sw[2 * i] % b.sw[2 * i]);
        }
        hilo_set(hi, lo);
        return;
    case 0x0E: o->d[0] = b.d[0]; o->d[1] = a.d[0]; return;                              /* PCPYLD */
    case 0x10: case 0x14: case 0x1C:                         /* PMADDH, PMSUBH, PMULTH */
        for (i = 0; i < 8; i++) {
            s32 p = (s32)a.sh[i] * b.sh[i];
            int hl = (i >> 1) & 1, k = (i & 1) | ((i >> 2) << 1);    /* lanes 0,1,4,5 -> LO; 2,3,6,7 -> HI */
            u32 *dst = hl ? &hi.w[k] : &lo.w[k];
            s32 acc = sa == 0x1C ? 0 : (s32)*dst;
            *dst = (u32)(sa == 0x14 ? acc - p : acc + p);
        }
        o->w[0] = lo.w[0]; o->w[1] = hi.w[0]; o->w[2] = lo.w[2]; o->w[3] = hi.w[2];
        hilo_set(hi, lo);
        return;
    case 0x11: case 0x15:                                    /* PHMADH, PHMSBH */
        for (i = 0; i < 4; i++) {
            s32 x = (s32)a.sh[2 * i + 1] * b.sh[2 * i + 1], y = (s32)a.sh[2 * i] * b.sh[2 * i];
            s32 r = sa == 0x11 ? x + y : x - y;
            if (i & 1) hi.w[(i >> 1) * 2] = (u32)r; else lo.w[(i >> 1) * 2] = (u32)r;
            o->w[i] = (u32)r;
        }
        hilo_set(hi, lo);
        return;
    case 0x12: o->d[0] = a.d[0] & b.d[0]; o->d[1] = a.d[1] & b.d[1]; return;             /* PAND */
    case 0x13: o->d[0] = a.d[0] ^ b.d[0]; o->d[1] = a.d[1] ^ b.d[1]; return;             /* PXOR */
    case 0x1A: *o = b; o->h[0] = b.h[2]; o->h[2] = b.h[0]; o->h[4] = b.h[6]; o->h[6] = b.h[4]; return; /* PEXEH */
    case 0x1B: for (i = 0; i < 4; i++) { o->h[i] = b.h[3 - i]; o->h[4 + i] = b.h[7 - i]; } return; /* PREVH */
    case 0x1E: *o = b; o->w[0] = b.w[2]; o->w[2] = b.w[0]; return;                      /* PEXEW */
    case 0x1F: o->w[0] = b.w[1]; o->w[1] = b.w[2]; o->w[2] = b.w[0]; o->w[3] = b.w[3]; return; /* PROT3W */
    }
    (void)rd;
    ee_unimpl(0, 0x70000009 | sa << 6);
}

static void mmi3(int sa, V128 a, V128 b, V128 *o) {
    int i;
    switch (sa) {
    case 0x03: for (i = 0; i < 2; i++) o->d[i] = (u64)(s64)(a.sw[2 * i] >> (b.w[2 * i] & 31)); return; /* PSRAVW */
    case 0x08: ee.hi = a.d[0]; ee.hi1 = a.d[1]; *o = vget(0); return;                     /* PMTHI */
    case 0x09: ee.lo = a.d[0]; ee.lo1 = a.d[1]; *o = vget(0); return;                     /* PMTLO */
    case 0x0A: for (i = 0; i < 4; i++) { o->h[2 * i] = b.h[2 * i]; o->h[2 * i + 1] = a.h[2 * i]; } return; /* PINTEH */
    case 0x0C: case 0x00: {                                  /* PMULTUW, PMADDUW */
        V128 hi = hi128(), lo = lo128();
        for (i = 0; i < 2; i++) {
            u64 acc = sa == 0x0C ? 0 : ((u64)hi.w[2 * i] << 32) | lo.w[2 * i];
            acc += (u64)a.w[2 * i] * b.w[2 * i];
            lo.d[i] = (u64)(s64)(s32)(u32)acc; hi.d[i] = (u64)(s64)(s32)(u32)(acc >> 32);
            o->d[i] = acc;
        }
        hilo_set(hi, lo);
        return;
    }
    case 0x0D: {                                                                           /* PDIVUW */
        V128 hi = hi128(), lo = lo128();
        for (i = 0; i < 2; i++) if (b.w[2 * i]) {
            lo.d[i] = (u64)(s64)(s32)(a.w[2 * i] / b.w[2 * i]); hi.d[i] = (u64)(s64)(s32)(a.w[2 * i] % b.w[2 * i]);
        }
        hilo_set(hi, lo);
        return;
    }
    case 0x0E: o->d[0] = a.d[1]; o->d[1] = b.d[1]; return;                              /* PCPYUD */
    case 0x12: o->d[0] = a.d[0] | b.d[0]; o->d[1] = a.d[1] | b.d[1]; return;             /* POR */
    case 0x13: o->d[0] = ~(a.d[0] | b.d[0]); o->d[1] = ~(a.d[1] | b.d[1]); return;       /* PNOR */
    case 0x1A: *o = b; o->h[1] = b.h[2]; o->h[2] = b.h[1]; o->h[5] = b.h[6]; o->h[6] = b.h[5]; return; /* PEXCH */
    case 0x1B: for (i = 0; i < 4; i++) { o->h[i] = b.h[0]; o->h[4 + i] = b.h[4]; } return; /* PCPYH */
    case 0x1E: *o = b; o->w[1] = b.w[2]; o->w[2] = b.w[1]; return;                      /* PEXCW */
    }
    ee_unimpl(0, 0x70000029 | sa << 6);
}

void ee_mmi(u32 w) {
    int rs = (w >> 21) & 31, rt = (w >> 16) & 31, rd = (w >> 11) & 31, sa = (w >> 6) & 31, fn = w & 63;
    V128 a = vget(rs), b = vget(rt), o;
    int i;
    memset(&o, 0, sizeof o);
    switch (fn) {
    case 0x00: case 0x01: case 0x20: case 0x21: {            /* MADD(U)(1) */
        int one = fn >= 0x20, u = fn & 1;
        u64 *h = one ? &ee.hi1 : &ee.hi, *l = one ? &ee.lo1 : &ee.lo;
        s64 acc = (s64)(((u64)(u32)*h << 32) | (u32)*l);
        acc += u ? (s64)((u64)(u32)R(rs) * (u32)R(rt)) : (s64)(s32)R(rs) * (s32)R(rt);
        *l = SX32(acc); *h = SX32((u64)acc >> 32);
        if (rd) R(rd) = *l;
        return;
    }
    case 0x04:                                               /* PLZCW */
        for (i = 0; i < 2; i++) {
            u32 v = (u32)(R(rs) >> (32 * i)), sign = v >> 31, n = 0;
            for (int bit = 30; bit >= 0 && ((v >> bit) & 1) == sign; bit--) n++;
            o.w[i] = n;
        }
        if (rd) R(rd) = o.d[0];
        return;
    case 0x10: if (rd) R(rd) = ee.hi1; return;
    case 0x11: ee.hi1 = R(rs); return;
    case 0x12: if (rd) R(rd) = ee.lo1; return;
    case 0x13: ee.lo1 = R(rs); return;
    case 0x18: case 0x19: {
        s64 p = fn == 0x18 ? (s64)(s32)R(rs) * (s32)R(rt) : (s64)((u64)(u32)R(rs) * (u32)R(rt));
        ee.lo1 = SX32(p); ee.hi1 = SX32((u64)p >> 32);
        if (rd) R(rd) = ee.lo1;
        return;
    }
    case 0x1A: case 0x1B:
        if ((u32)R(rt) == 0) return;
        if (fn == 0x1A) {
            s32 x = (s32)R(rs), y = (s32)R(rt);
            if (x == (s32)0x80000000 && y == -1) { ee.lo1 = SX32(x); ee.hi1 = 0; return; }
            ee.lo1 = SX32(x / y); ee.hi1 = SX32(x % y);
        } else { ee.lo1 = SX32((u32)R(rs) / (u32)R(rt)); ee.hi1 = SX32((u32)R(rs) % (u32)R(rt)); }
        return;
    case 0x08: mmi0(sa, a, b, &o); vset(rd, o); return;
    case 0x28: mmi1(sa, a, b, &o); vset(rd, o); return;
    case 0x09: mmi2(sa, rd, a, b, &o); if (sa != 0x0D) vset(rd, o); return;
    case 0x29: mmi3(sa, a, b, &o); if (sa != 0x08 && sa != 0x09 && sa != 0x0D) vset(rd, o); return;
    case 0x30: {                                             /* PMFHL */
        V128 hi = hi128(), lo = lo128();
        switch (sa) {
        case 0: o.w[0] = lo.w[0]; o.w[1] = hi.w[0]; o.w[2] = lo.w[2]; o.w[3] = hi.w[2]; break;   /* .LW */
        case 1: o.w[0] = lo.w[1]; o.w[1] = hi.w[1]; o.w[2] = lo.w[3]; o.w[3] = hi.w[3]; break;   /* .UW */
        case 2: for (i = 0; i < 2; i++) o.d[i] = (u64)(s64)sat32((s64)(((u64)hi.w[2 * i] << 32) | lo.w[2 * i])); break; /* .SLW */
        case 3: for (i = 0; i < 2; i++) { o.h[4 * i] = lo.h[4 * i]; o.h[4 * i + 1] = lo.h[4 * i + 2];
                    o.h[4 * i + 2] = hi.h[4 * i]; o.h[4 * i + 3] = hi.h[4 * i + 2]; } break;     /* .LH */
        case 4: for (i = 0; i < 4; i++) { o.sh[2 * i] = sat16(lo.sw[i]); o.sh[2 * i + 1] = sat16(hi.sw[i]); } break; /* .SH */
        default: ee_unimpl(0, w); return;
        }
        vset(rd, o);
        return;
    }
    case 0x31: {                                             /* PMTHL.LW */
        V128 hi = hi128(), lo = lo128();
        lo.w[0] = a.w[0]; hi.w[0] = a.w[1]; lo.w[2] = a.w[2]; hi.w[2] = a.w[3];
        hilo_set(hi, lo);
        return;
    }
    case 0x34: for (i = 0; i < 8; i++) o.h[i] = b.h[i] << (sa & 15); vset(rd, o); return;    /* PSLLH */
    case 0x36: for (i = 0; i < 8; i++) o.h[i] = b.h[i] >> (sa & 15); vset(rd, o); return;    /* PSRLH */
    case 0x37: for (i = 0; i < 8; i++) o.sh[i] = b.sh[i] >> (sa & 15); vset(rd, o); return;  /* PSRAH */
    case 0x3C: for (i = 0; i < 4; i++) o.w[i] = b.w[i] << sa; vset(rd, o); return;           /* PSLLW */
    case 0x3E: for (i = 0; i < 4; i++) o.w[i] = b.w[i] >> sa; vset(rd, o); return;           /* PSRLW */
    case 0x3F: for (i = 0; i < 4; i++) o.sw[i] = b.sw[i] >> sa; vset(rd, o); return;         /* PSRAW */
    }
    ee_unimpl(0, w);
}
