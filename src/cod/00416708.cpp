#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00416670__00416708(void *, void *, void *, void *, void *, void *) __asm__("func_00416670");
extern "C" s32 func_00416708(s32 arg0, void *arg1, void *arg2, void *arg3, f32 fparg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 var_f2;
    f32 var_f3;
    f32 var_f5;

    temp_f3 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    temp_f1 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    temp_f4 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    sp40 = fparg0;
    sp4 = temp_f3;
    sp8 = temp_f1;
    temp_f2 = (temp_f4 * temp_f4) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    sp0 = temp_f4;
    if (!(temp_f2 > 9.9999994e-11f)) {
        goto block_2;
    }
    temp_f0 = 1.0f / sqrtf(temp_f2);
    sp8 = temp_f1 * temp_f0;
    sp0 = temp_f4 * temp_f0;
    sp4 = temp_f3 * temp_f0;
block_2:
    if (func_00416670__00416708(arg1, sp, (void *) arg0, &sp40, &sp44, &sp48) == 0) {
        goto block_6;
    }
    if (!(sp44 > 0.0f)) {
        goto block_5;
    }
    temp_f0_2 = sp44 * sp0;
    temp_f1_2 = sp44 * sp4;
    temp_f4_2 = sp44 * sp8;
    var_f3 = M2C_FIELD(arg1, f32 *, 4) + temp_f1_2;
    var_f2 = M2C_FIELD(arg1, f32 *, 0) + temp_f0_2;
    var_f5 = M2C_FIELD(arg1, f32 *, 8) + temp_f4_2;
    sp20 = temp_f0_2;
    sp24 = temp_f1_2;
    sp28 = temp_f4_2;
    goto block_8;
block_5:
    if (sp48 > 0.0f) {
        goto block_7;
    }
block_6:
    return 0;
block_7:
    temp_f0_3 = sp48 * sp0;
    temp_f1_3 = sp48 * sp4;
    temp_f4_3 = sp48 * sp8;
    var_f3 = M2C_FIELD(arg1, f32 *, 4) + temp_f1_3;
    var_f2 = M2C_FIELD(arg1, f32 *, 0) + temp_f0_3;
    var_f5 = M2C_FIELD(arg1, f32 *, 8) + temp_f4_3;
    sp30 = temp_f0_3;
    sp34 = temp_f1_3;
    sp38 = temp_f4_3;
block_8:
    M2C_FIELD(arg3, f32 *, 0) = var_f2;
    M2C_FIELD(arg3, f32 *, 4) = var_f3;
    M2C_FIELD(arg3, f32 *, 8) = var_f5;
    sp10 = var_f2;
    sp14 = var_f3;
    sp18 = var_f5;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00416708);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0030AD58__004168A4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__004168A4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__004168A4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__004168A4(void *) __asm__("func_0030B3C0");
extern "C" void func_00411D94__004168A4(f32 *, f32 *, f32 *, f32) __asm__("func_00411D94");
extern "C" f32 func_004152D8__004168A4(f32 *, f32 *, f32 *) __asm__("func_004152D8");
extern "C" void func_004170A8__004168A4(u8 *, u8 *, u8 *, s32) __asm__("func_004170A8");
extern "C" void func_00448EA0__004168A4(f32 *, f32 *, f32 *, f32) __asm__("func_00448EA0");
extern "C" void func_0044A3F0__004168A4(f32 *, f32 *) __asm__("func_0044A3F0");
extern "C" f32 D_00666FE0__004168A4 __asm__("D_00666FE0");
extern "C" f32 D_00666FE8__004168A4 __asm__("D_00666FE8");
extern "C" f32 D_00668360__004168A4[] __asm__("D_00668360");
extern "C" f32 D_00668370__004168A4[] __asm__("D_00668370");
static inline void ready_004168A4(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__004168A4(n); }
/* from one thing to another */
static inline void between_004168A4(u8 *from, u8 *to, f32 *d) {
    f32 *p, *q;
    ready_004168A4(to);
    p = *(f32 **)(to + 0x30);
    ready_004168A4(from);
    q = *(f32 **)(from + 0x30);
    d[0] = p[12] - q[12];
    d[1] = p[13] - q[13];
    d[2] = p[14] - q[14];
}
static inline void unit_004168A4(f32 *v) {
    f32 d = (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2];
    if (D_00666FE0__004168A4 < d) {
        d = EE_RSQRT(1.0f, d);
        v[0] = v[0] * d;
        v[1] = v[1] * d;
        v[2] = v[2] * d;
    }
}
static inline f32 shrink_004168A4(f32 *v) {
    f32 d = (v[0] * v[0] + v[1] * v[1]) + D_00668360__004168A4[0] * (v[2] * v[2]);
    return d == 0.0f ? D_00668370__004168A4[0] : EE_RSQRT(1.0f, d);
}
static inline void cross_004168A4(f32 *o, f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - b[1] * a[2], y = a[2] * b[0] - b[2] * a[0], z = a[0] * b[1] - b[0] * a[1];
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = 0.0f;
}
/* square the axes up, put it at `at` and hand it to the thing */
static inline void settle_004168A4(u8 *self, f32 *m, f32 *at) {
    f32 s = shrink_004168A4(m), *to;
    s32 i;
    u8 *vt;
    for (i = 0; i < 4; i++) m[i] = m[i] * s;
    cross_004168A4(m + 8, m, m + 4);
    s = shrink_004168A4(m + 8);
    for (i = 8; i < 12; i++) m[i] = m[i] * s;
    cross_004168A4(m + 4, m + 8, m);
    for (i = 0; i < 3; i++) m[12 + i] = at[i];
    to = *(f32 **)(self + 0xC);
    for (i = 0; i < 16; i++) to[i] = m[i];
    func_0030B168__004168A4(self, 0);
    func_0030B1E4__004168A4(self);
    vt = *(u8 **)self;
    (*(void (**)(u8 *))(vt + 0x5C))(self + *(s16 *)(vt + 0x58));
}
/* turn self as the line from one bone to another has turned, no faster than `speed`; 1: it is there */
extern "C" s32 func_004168A4(u8 *self, u8 *from, u8 *to, s32 how, f32 *at, f32 dt, f32 speed) {
    struct { f32 before[4], m0[16], after[4], m[16], axis[4], q0[4], q1[4], q[4], pos[4]; } f __attribute__((aligned(16)));
    f32 *m, x, y, z, t;
    s32 i;
    between_004168A4(from, to, f.before);
    if (*(u8 *)(self + 0x5A) & 1) func_0030B3C0__004168A4(self);
    m = *(f32 **)(self + 0xC);
    for (i = 0; i < 16; i++) f.m0[i] = m[i];
    func_004170A8__004168A4(self, from, to, how);
    between_004168A4(from, to, f.after);
    if (*(u8 *)(self + 0x5A) & 1) func_0030B3C0__004168A4(self);
    m = *(f32 **)(self + 0xC);
    for (i = 0; i < 16; i++) f.m[i] = m[i];
    settle_004168A4(self, f.m, at);
    unit_004168A4(f.before);
    unit_004168A4(f.after);
    x = f.before[1] * f.after[2] - f.before[2] * f.after[1];
    y = f.before[2] * f.after[0] - f.before[0] * f.after[2];
    z = f.before[0] * f.after[1] - f.before[1] * f.after[0];
    f.axis[0] = x;
    f.axis[1] = y;
    f.axis[2] = z;
    if ((x * x + y * y) + z * z < D_00666FE8__004168A4 &&
        0.0f < (f.after[0] * f.before[0] + f.after[1] * f.before[1]) + f.after[2] * f.before[2]) return 1;
    t = EE_DIV(speed * dt, __builtin_fabsf(func_004152D8__004168A4(f.before, f.after, f.axis)));
    if (1.0f <= t) return 1;
    func_0044A3F0__004168A4(f.q0, f.m0);
    func_0044A3F0__004168A4(f.q1, f.m);
    func_00411D94__004168A4(f.q, f.q0, f.q1, t);
    for (i = 0; i < 3; i++) f.pos[i] = f.m[12 + i];
    func_00448EA0__004168A4(f.m, f.pos, f.q, 1.0f);
    settle_004168A4(self, f.m, at);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004168A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_004170A8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0030AD58__004170A8(...) __asm__("func_0030AD58");
extern "C" s32 func_00416244__004170A8(s32, s32, s32, s32) __asm__("func_00416244");
extern "C" s32 func_00416708__004170A8(s32, void *, void *, void *, f32) __asm__("func_00416708");

extern "C" bool func_004170A8(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  s32 lVar2;
  float *pfVar3;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_90 = *(float *)(_frame + 0x0);
  float &fStack_8c = *(float *)(_frame + 0x4);
  float &fStack_88 = *(float *)(_frame + 0x8);
  u32 &uStack_80 = *(u32 *)(_frame + 0x10);
  u32 &uStack_7c = *(u32 *)(_frame + 0x14);
  u32 &uStack_78 = *(u32 *)(_frame + 0x18);
  u32 &uStack_70 = *(u32 *)(_frame + 0x20);
  u32 &uStack_6c = *(u32 *)(_frame + 0x24);
  u32 &uStack_68 = *(u32 *)(_frame + 0x28);
  float &fStack_60 = *(float *)(_frame + 0x30);
  float &fStack_5c = *(float *)(_frame + 0x34);
  float &fStack_58 = *(float *)(_frame + 0x38);
  float &fStack_50 = *(float *)(_frame + 0x40);
  float &fStack_4c = *(float *)(_frame + 0x44);
  float &fStack_48 = *(float *)(_frame + 0x48);
  float &fStack_40 = *(float *)(_frame + 0x50);
  float &fStack_3c = *(float *)(_frame + 0x54);
  float &fStack_38 = *(float *)(_frame + 0x58);
  
  if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
    func_0030AD58__004170A8(param_1);
  }
  iVar1 = *(int *)((int)param_1 + 0x30);
  fStack_90 = *(float *)(iVar1 + 0x30);
  fStack_8c = *(float *)(iVar1 + 0x34);
  fStack_88 = *(float *)(iVar1 + 0x38);
  if ((*(u32 *)((int)param_2 + 8) & 0x10000000) != 0) {
    func_0030AD58__004170A8(param_2);
  }
  iVar1 = *(int *)((int)param_2 + 0x30);
  uStack_80 = *(u32 *)(iVar1 + 0x30);
  uStack_7c = *(u32 *)(iVar1 + 0x34);
  uStack_78 = *(u32 *)(iVar1 + 0x38);
  if ((*(u32 *)((int)param_3 + 8) & 0x10000000) != 0) {
    func_0030AD58__004170A8(param_3);
  }
  iVar1 = *(int *)((int)param_3 + 0x30);
  pfVar3 = (float *)param_4;
  uStack_70 = *(u32 *)(iVar1 + 0x30);
  fStack_60 = fStack_90 - *pfVar3;
  uStack_6c = *(u32 *)(iVar1 + 0x34);
  fStack_5c = fStack_8c - pfVar3[1];
  fStack_58 = fStack_88 - pfVar3[2];
  uStack_68 = *(u32 *)(iVar1 + 0x38);
  lVar2 = func_00416708__004170A8((s32)(int)&fStack_90,&uStack_80,&uStack_70,&fStack_50,
                        fStack_60 * fStack_60 + fStack_5c * fStack_5c + fStack_58 * fStack_58);
  if (lVar2 != 0) {
    fStack_40 = fStack_50 - fStack_90;
    fStack_3c = fStack_4c - fStack_8c;
    fStack_38 = fStack_48 - fStack_88;
    func_00416244__004170A8(param_1,&fStack_40,param_4,0);
  }
  return lVar2 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004170A8);
#endif

extern "C" void func_00417238(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, f32 fparg0) {
    void *temp_2;
    void *temp_3;

    M2C_UCOPY(arg0, 0, arg1, 0, 16);
    M2C_UCOPY(arg0, 0x10, arg2, 0, 16);
    temp_2 = arg0 + 0x20;
    temp_3 = arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
}

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_004172B8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_00411D94__004172B8(s32, s32, s32, f32) __asm__("func_00411D94");
extern "C" s32 * func_00448E34__004172B8(void *, void *, s32, f32) __asm__("func_00448E34");

extern "C" s64 func_004172B8(float param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 *puVar2;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_90 = *(u32 *)(_frame + 0x10);
  u32 &uStack_8c = *(u32 *)(_frame + 0x14);
  u32 &uStack_88 = *(u32 *)(_frame + 0x18);
  u32 &uStack_84 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x20);
  u32 &uStack_7c = *(u32 *)(_frame + 0x24);
  u32 &uStack_78 = *(u32 *)(_frame + 0x28);
  u32 &uStack_74 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x30);
  u32 &uStack_6c = *(u32 *)(_frame + 0x34);
  u32 &uStack_68 = *(u32 *)(_frame + 0x38);
  u32 &uStack_64 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_60 = *(u32 *)(_frame + 0x40);
  u32 &uStack_5c = *(u32 *)(_frame + 0x44);
  u32 &uStack_58 = *(u32 *)(_frame + 0x48);
  u32 &uStack_54 = *(u32 *)(_frame + 0x4C);
  float &fStack_50 = *(float *)(_frame + 0x50);
  float &fStack_4c = *(float *)(_frame + 0x54);
  float &fStack_48 = *(float *)(_frame + 0x58);
  float &fStack_40 = *(float *)(_frame + 0x60);
  float &fStack_3c = *(float *)(_frame + 0x64);
  float &fStack_38 = *(float *)(_frame + 0x68);
  float &fStack_30 = *(float *)(_frame + 0x70);
  float &fStack_2c = *(float *)(_frame + 0x74);
  float &fStack_28 = *(float *)(_frame + 0x78);
  
  iVar1 = (int)param_3;
  func_00411D94__004172B8((s64)(int)auStack_a0,param_3,iVar1 + 0x10, (f32)param_1);
  fStack_28 = *(float *)(iVar1 + 0x34) - *(float *)(iVar1 + 0x28);
  fStack_2c = *(float *)(iVar1 + 0x30) - *(float *)(iVar1 + 0x24);
  fStack_38 = param_1 * fStack_28;
  fStack_3c = param_1 * fStack_2c;
  fStack_30 = *(float *)(iVar1 + 0x2c) - *(float *)(iVar1 + 0x20);
  fStack_40 = param_1 * fStack_30;
  fStack_50 = *(float *)(iVar1 + 0x20) + fStack_40;
  fStack_48 = *(float *)(iVar1 + 0x28) + fStack_38;
  fStack_4c = *(float *)(iVar1 + 0x24) + fStack_3c;
  func_00448E34__004172B8(&uStack_90,&fStack_50,(s64)(int)auStack_a0,*(float *)(iVar1 + 0x38));
  puVar2 = (u32 *)param_2;
  *puVar2 = uStack_90;
  puVar2[1] = uStack_8c;
  puVar2[2] = uStack_88;
  puVar2[3] = uStack_84;
  puVar2[4] = uStack_80;
  puVar2[5] = uStack_7c;
  puVar2[6] = uStack_78;
  puVar2[7] = uStack_74;
  puVar2[8] = uStack_70;
  puVar2[9] = uStack_6c;
  puVar2[10] = uStack_68;
  puVar2[0xb] = uStack_64;
  puVar2[0xc] = uStack_60;
  puVar2[0xd] = uStack_5c;
  puVar2[0xe] = uStack_58;
  puVar2[0xf] = uStack_54;
  return param_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004172B8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00666FE8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00417410(...);
extern "C" u32 D_00666FFC__00417410 __asm__("D_00666FFC");
extern "C" u32 D_00667000__00417410 __asm__("D_00667000");
extern "C" u32 D_00667004__00417410 __asm__("D_00667004");
extern "C" u32 D_00667008__00417410 __asm__("D_00667008");

extern "C" s32 func_00417410__def(s32 param_1) __asm__("func_00417410");
extern "C" s32 func_00417410__def(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  
  uVar2 = D_00667000__00417410;
  uVar1 = D_00666FFC__00417410;
  puVar4 = (u32 *)param_1;
  puVar4[1] = D_00666FFC__00417410;
  puVar4[2] = uVar2;
  *puVar4 = uVar2;
  uVar3 = D_00667004__00417410;
  puVar4[3] = uVar1;
  puVar4[4] = uVar2;
  uVar2 = D_00667008__00417410;
  puVar4[5] = uVar1;
  puVar4[2] = 0;
  *puVar4 = uVar3;
  puVar4[1] = uVar2;
  puVar4[3] = uVar1;
  puVar4[4] = puVar4[2];
  puVar4[5] = uVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00417410);
#endif

extern "C" M2C_UNK func_00417410();

extern "C" void *func_00417484(void *arg0) {
    f32 temp_f1;
    void *temp_3;

    func_00417410();
    temp_3 = arg0 + 0x10;
    temp_f1 = -M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) -M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004174C8(...);
extern "C" u32 D_0066700C__004174C8 __asm__("D_0066700C");
extern "C" u32 D_00667010__004174C8 __asm__("D_00667010");
extern "C" u32 D_00667014__004174C8 __asm__("D_00667014");
extern "C" u32 D_00667018__004174C8 __asm__("D_00667018");
extern "C" u32 D_0066701C__004174C8 __asm__("D_0066701C");
extern "C" u32 D_00667020__004174C8 __asm__("D_00667020");
extern "C" u32 D_00667024__004174C8 __asm__("D_00667024");

extern "C" s32 func_004174C8__def(s32 param_1) __asm__("func_004174C8");
extern "C" s32 func_004174C8__def(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  
  uVar2 = D_00667010__004174C8;
  uVar1 = D_0066700C__004174C8;
  puVar4 = (u32 *)param_1;
  puVar4[1] = D_0066700C__004174C8;
  *puVar4 = uVar2;
  puVar4[2] = uVar2;
  uVar3 = D_00667014__004174C8;
  puVar4[3] = uVar1;
  puVar4[4] = uVar2;
  uVar2 = D_00667018__004174C8;
  puVar4[5] = uVar1;
  *puVar4 = uVar3;
  uVar3 = D_0066701C__004174C8;
  puVar4[1] = uVar2;
  puVar4[2] = uVar3;
  puVar4[3] = uVar1;
  puVar4[4] = D_00667020__004174C8;
  puVar4[5] = D_00667024__004174C8;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004174C8);
#endif

extern "C" M2C_UNK func_004174C8();

extern "C" void *func_0041755C(void *arg0) {
    f32 temp_f1;
    void *temp_3;

    func_004174C8();
    temp_3 = arg0 + 0x10;
    temp_f1 = -M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) -M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 4) = temp_f1;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00 */
extern "C" M2C_UNK func_004143DC__004175A0(void *, s32, s32, s32, s32) __asm__("func_004143DC");
extern "C" M2C_UNK D_00686EB0__004175A0 __asm__("D_00686EB0");

extern "C" void *func_004175A0(void *arg0) {
    void *sp0;
    void *sp4;
    void *sp8;
    void *spC;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_23;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_30;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_8;

    temp_17 = arg0 + 0xD4;
    temp_18 = arg0 + 0x130;
    temp_19 = arg0 + 0x18C;
    temp_21 = arg0 + 0x1DC;
    temp_22 = arg0 + 0x22C;
    temp_23 = arg0 + 0x27C;
    temp_30 = arg0 + 0x2CC;
    temp_20 = arg0 + 0x328;
    func_004143DC__004175A0(arg0 + 0x5C, (s32)0, (s32)0, (s32)0, (s32)0);
    func_004143DC__004175A0(arg0 + 0x98, (s32)0, (s32)0, (s32)0, (s32)0);
    func_004143DC__004175A0(temp_17, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(arg0, f32 *, 0x110) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x114) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x118) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x11C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x120) = -1.0f;
    sp0 = arg0 + 0x384;
    M2C_FIELD(arg0, f32 *, 0x124) = 1.0f;
    temp_8 = arg0 + 0x498;
    sp8 = arg0 + 0x43C;
    spC = temp_8;
    sp4 = arg0 + 0x3E0;
    M2C_FIELD(temp_17, s32 *, 0x54) = 0;
    M2C_FIELD(temp_17, s32 *, 0x58) = 0;
    func_004143DC__004175A0(temp_18, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(arg0, f32 *, 0x16C) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x170) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x174) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x178) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x17C) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x180) = 1.0f;
    M2C_FIELD(temp_18, s32 *, 0x54) = 0;
    M2C_FIELD(temp_18, s32 *, 0x58) = 0;
    func_004143DC__004175A0(temp_19, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(temp_19, s32 *, 0x48) = 0;
    M2C_FIELD(temp_19, s32 *, 0x4C) = 0;
    temp_2 = arg0 + 0x1C8;
    M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 8);
    func_004143DC__004175A0(temp_21, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(temp_21, s32 *, 0x48) = 0;
    M2C_FIELD(temp_21, s32 *, 0x4C) = 0;
    temp_2_2 = arg0 + 0x218;
    M2C_FIELD(arg0, f32 *, 0x218) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 0);
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 8);
    func_004143DC__004175A0(temp_22, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(temp_22, s32 *, 0x48) = 0;
    M2C_FIELD(temp_22, s32 *, 0x4C) = 0;
    temp_2_3 = arg0 + 0x268;
    M2C_FIELD(arg0, f32 *, 0x268) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 8);
    func_004143DC__004175A0(temp_23, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(temp_23, s32 *, 0x48) = 0;
    M2C_FIELD(temp_23, s32 *, 0x4C) = 0;
    temp_2_4 = arg0 + 0x2B8;
    M2C_FIELD(arg0, f32 *, 0x2B8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 0);
    M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 4);
    M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 8);
    func_004143DC__004175A0(temp_30, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(arg0, f32 *, 0x308) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x30C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x310) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x314) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x318) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x31C) = 1.0f;
    M2C_FIELD(temp_30, s32 *, 0x54) = 0;
    M2C_FIELD(temp_30, s32 *, 0x58) = 0;
    func_004143DC__004175A0(temp_20, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(arg0, f32 *, 0x364) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x368) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x36C) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x370) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x374) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x378) = 1.0f;
    M2C_FIELD(temp_20, s32 *, 0x54) = 0;
    M2C_FIELD(temp_20, s32 *, 0x58) = 0;
    func_004143DC__004175A0(sp0, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(arg0, f32 *, 0x3C0) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C8) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x3CC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3D0) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x3D4) = 1.0f;
    M2C_FIELD(sp0, s32 *, 0x54) = 0;
    M2C_FIELD(sp0, s32 *, 0x58) = 0;
    func_004143DC__004175A0(sp4, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(arg0, f32 *, 0x41C) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x420) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x424) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x428) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x42C) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x430) = 1.0f;
    M2C_FIELD(sp4, s32 *, 0x54) = 0;
    M2C_FIELD(sp4, s32 *, 0x58) = 0;
    func_004143DC__004175A0(sp8, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(arg0, f32 *, 0x478) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x47C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x480) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x484) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x488) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x48C) = 1.0f;
    M2C_FIELD(sp8, s32 *, 0x54) = 0;
    M2C_FIELD(sp8, s32 *, 0x58) = 0;
    func_004143DC__004175A0(spC, (s32)0, (s32)0, (s32)0, (s32)0);
    M2C_FIELD(arg0, f32 *, 0x4E4) = -1.0f;
    temp_3 = arg0 + 0x4F8;
    M2C_FIELD(arg0, f32 *, 0x4E8) = 1.0f;
    temp_5 = arg0 + 0x504;
    M2C_FIELD(arg0, f32 *, 0x4D4) = -1.0f;
    temp_4 = arg0 + 0x510;
    M2C_FIELD(arg0, f32 *, 0x4D8) = 1.0f;
    temp_6 = arg0 + 0x51C;
    M2C_FIELD(arg0, f32 *, 0x4DC) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x4E0) = 1.0f;
    M2C_FIELD(temp_8, s32 *, 0x54) = 0;
    M2C_FIELD(temp_8, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x4F4) = 0;
    M2C_FIELD(arg0, s8 *, 0x528) = 0;
    M2C_FIELD(arg0, s8 *, 0x529) = 0;
    M2C_FIELD(arg0, s8 *, 0x52A) = 0;
    M2C_FIELD(arg0, s8 *, 0x52B) = 0;
    M2C_FIELD(arg0, s8 *, 0x4F5) = 0;
    M2C_FIELD(arg0, s8 *, 0x4F6) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x4F8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x504) = (f32) M2C_FIELD(arg0, f32 *, 0x4F8);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x510) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_00686EB0__004175A0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x51C) = (f32) M2C_FIELD(arg0, f32 *, 0x510);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x4F4) = 1;
    M2C_FIELD(arg0, s32 *, 0x52C) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004175A0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667030);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667040);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667050);

INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004179AC);

extern "C" s32 func_00414804(s32);
extern "C" M2C_UNK func_00414F88(void *);

extern "C" void func_004191D8(void *arg0) {
    void *temp_2;
    void *temp_3;

    if (func_00414804(arg0 + 0xD4) != 0) {
        M2C_FIELD(arg0, s8 *, 0x528) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x528) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x504;
        temp_3 = arg0 + 0x1C8;
        M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) M2C_FIELD(arg0, f32 *, 0x504);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x18C);
    }
}

extern "C" void func_00419248(void *arg0) {
    void *temp_2;
    void *temp_3;

    if (func_00414804(arg0 + 0x130) != 0) {
        M2C_FIELD(arg0, s8 *, 0x529) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x529) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x4F8;
        temp_3 = arg0 + 0x218;
        M2C_FIELD(arg0, f32 *, 0x218) = (f32) M2C_FIELD(arg0, f32 *, 0x4F8);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x1DC);
    }
}

extern "C" void func_004192B8(void *arg0) {
    void *temp_2;
    void *temp_3;

    func_00414804(arg0 + 0x2CC);
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x51C;
        temp_3 = arg0 + 0x268;
        M2C_FIELD(arg0, f32 *, 0x268) = (f32) M2C_FIELD(arg0, f32 *, 0x51C);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x22C);
    }
}

extern "C" void func_00419314(void *arg0) {
    void *temp_2;
    void *temp_3;

    func_00414804(arg0 + 0x328);
    if (M2C_FIELD(arg0, s8 *, 0x4F4) == 0) {
        temp_2 = arg0 + 0x510;
        temp_3 = arg0 + 0x2B8;
        M2C_FIELD(arg0, f32 *, 0x2B8) = (f32) M2C_FIELD(arg0, f32 *, 0x510);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_00414F88(arg0 + 0x27C);
    }
}

extern "C" s32 func_004168A4__00419370(s32, s32, s32, s32, void *, f32, f32) __asm__("func_004168A4");
extern "C" M2C_UNK func_00419248__00419370(void *) __asm__("func_00419248");
extern "C" f32 D_00605D18__00419370 __asm__("D_00605D18");

extern "C" void func_00419370(void *arg0, s32 arg1, f32 fparg0) {
    if (func_004168A4__00419370(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), arg1, arg0 + 0x53C, fparg0, D_00605D18__00419370) != 0) {
        M2C_FIELD(arg0, s8 *, 0x52B) = 1;
    }
    func_00419248__00419370(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 0.97 */
/* ghidra */
struct code_004193C4 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00605D18__004193C4 __asm__("D_00605D18");
extern "C" void func_0030AD58__004193C4(void *) __asm__("func_0030AD58");
extern "C" s32 func_00414804__004193C4(void *) __asm__("func_00414804");
extern "C" s32 func_00415B64__004193C4(s32, s32, s32, s32, f32, f32) __asm__("func_00415B64");

extern "C" void func_004193C4(void *param_1,s32 param_2,s32 param_3,s32 param_4,float param_5) {
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  
  pvVar1 = *(void **)((int)param_1 + 0x4c);
  if (pvVar1 != (void *)0x0) {
    if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
      pvVar4 = *(void **)((int)param_1 + 0x48);
    }
    else {
      func_0030AD58__004193C4(pvVar1);
      pvVar4 = *(void **)((int)param_1 + 0x48);
    }
    iVar2 = *(int *)((int)pvVar1 + 0x30);
    if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) != 0) {
      func_0030AD58__004193C4(pvVar4);
    }
    iVar3 = *(int *)((int)pvVar4 + 0x30);
    fStack_50 = *(float *)(iVar2 + 0x30) - *(float *)(iVar3 + 0x30);
    fStack_48 = *(float *)(iVar2 + 0x38) - *(float *)(iVar3 + 0x38);
    fStack_4c = *(float *)(iVar2 + 0x34) - *(float *)(iVar3 + 0x34);
    func_00415B64__004193C4((s32)*(int *)((int)param_1 + 0x48),(s32)(int)&fStack_50,param_2,
                  (s32)((int)param_1 + 0x560),param_5,D_00605D18__004193C4);
    func_00414804__004193C4((void *)((int)param_1 + 0x498));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004193C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 0.91 */
/* ghidra */
struct code_004194C0 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0030AD58__004194C0(void *) __asm__("func_0030AD58");
extern "C" s32 func_00414804__004194C0(void *) __asm__("func_00414804");
extern "C" s32 func_00416244__004194C0(s32, s32, s32, s32) __asm__("func_00416244");

extern "C" void func_004194C0(void *param_1,s32 param_2,float param_3) {
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  
  if (*(int *)((int)param_1 + 0x44) != 0) {
    pvVar1 = *(void **)((int)param_1 + 0x38);
    if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
      pvVar4 = *(void **)((int)param_1 + 0x40);
    }
    else {
      func_0030AD58__004194C0(pvVar1);
      pvVar4 = *(void **)((int)param_1 + 0x40);
    }
    iVar2 = *(int *)((int)pvVar1 + 0x30);
    if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) != 0) {
      func_0030AD58__004194C0(pvVar4);
    }
    iVar3 = *(int *)((int)pvVar4 + 0x30);
    fStack_50 = *(float *)(iVar2 + 0x30) - *(float *)(iVar3 + 0x30);
    fStack_48 = *(float *)(iVar2 + 0x38) - *(float *)(iVar3 + 0x38);
    fStack_4c = *(float *)(iVar2 + 0x34) - *(float *)(iVar3 + 0x34);
    func_00416244__004194C0(*(u32 *)((int)param_1 + 0x40),&fStack_50,param_2,0);
    func_00414804__004194C0((void *)((int)param_1 + 900));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004194C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 0.97 */
/* ghidra */
struct code_004195A8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0030AD58__004195A8(void *) __asm__("func_0030AD58");
extern "C" s32 func_00414804__004195A8(void *) __asm__("func_00414804");
extern "C" s32 func_00416244__004195A8(s32, s32, s32, s32) __asm__("func_00416244");

extern "C" void func_004195A8(void *param_1,s32 param_2,float param_3) {
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    pvVar1 = *(void **)((int)param_1 + 0x30);
    if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
      pvVar4 = *(void **)((int)param_1 + 0x38);
    }
    else {
      func_0030AD58__004195A8(pvVar1);
      pvVar4 = *(void **)((int)param_1 + 0x38);
    }
    iVar2 = *(int *)((int)pvVar1 + 0x30);
    if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) != 0) {
      func_0030AD58__004195A8(pvVar4);
    }
    iVar3 = *(int *)((int)pvVar4 + 0x30);
    fStack_50 = *(float *)(iVar2 + 0x30) - *(float *)(iVar3 + 0x30);
    fStack_48 = *(float *)(iVar2 + 0x38) - *(float *)(iVar3 + 0x38);
    fStack_4c = *(float *)(iVar2 + 0x34) - *(float *)(iVar3 + 0x34);
    func_00416244__004195A8(*(u32 *)((int)param_1 + 0x38),&fStack_50,param_2,0);
    func_00414804__004195A8((void *)((int)param_1 + 0x3e0));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004195A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 60/60 seeds, cover 1.00 */
/* ghidra */
struct code_00419690 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_0030AD58__00419690(void *) __asm__("func_0030AD58");
extern "C" s32 func_00414804__00419690(void *) __asm__("func_00414804");
extern "C" s32 func_00416244__00419690(s32, s32, s32, s32) __asm__("func_00416244");

extern "C" void func_00419690(void *param_1,s32 param_2,float param_3) {
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  
  if (*(int *)((int)param_1 + 0x34) != 0) {
    pvVar1 = *(void **)((int)param_1 + 0x54);
    if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
      pvVar4 = *(void **)((int)param_1 + 0x30);
    }
    else {
      func_0030AD58__00419690(pvVar1);
      pvVar4 = *(void **)((int)param_1 + 0x30);
    }
    iVar2 = *(int *)((int)pvVar1 + 0x30);
    if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) != 0) {
      func_0030AD58__00419690(pvVar4);
    }
    iVar3 = *(int *)((int)pvVar4 + 0x30);
    fStack_50 = *(float *)(iVar2 + 0x30) - *(float *)(iVar3 + 0x30);
    fStack_48 = *(float *)(iVar2 + 0x38) - *(float *)(iVar3 + 0x38);
    fStack_4c = *(float *)(iVar2 + 0x34) - *(float *)(iVar3 + 0x34);
    func_00416244__00419690(*(u32 *)((int)param_1 + 0x30),&fStack_50,param_2,0);
    func_00414804__00419690((void *)((int)param_1 + 0x43c));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419690);
#endif

/* m2c --context */
extern "C" void func_004191D8__00419778(void *) __asm__("func_004191D8");
extern "C" s32 func_004168A4__00419778(s32, s32, s32, s32, void *, f32, f32) __asm__("func_004168A4");
extern "C" f32 D_00605D18__00419778 __asm__("D_00605D18");

extern "C" void func_00419778(void *arg0, s32 arg1, f32 fparg0) {
    if (func_004168A4__00419778(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg0 + 0x530, fparg0, D_00605D18__00419778) != 0) {
        M2C_FIELD(arg0, s8 *, 0x52A) = 1;
    }
    func_004191D8__00419778(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_004197CC {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00605D18__004197CC __asm__("D_00605D18");
extern "C" void func_0030AD58__004197CC(void *) __asm__("func_0030AD58");
extern "C" s32 func_00415B64__004197CC(s32, s32, s32, s32, f32, f32) __asm__("func_00415B64");
extern "C" void func_004192B8__004197CC(void *) __asm__("func_004192B8");

extern "C" void func_004197CC(void *param_1,s32 param_2,float param_3) {
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  
  pvVar1 = *(void **)((int)param_1 + 0x18);
  if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) != 0) {
    func_0030AD58__004197CC(pvVar1);
  }
  pvVar2 = *(void **)((int)param_1 + 0x24);
  iVar3 = *(int *)((int)pvVar1 + 0x30);
  if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) != 0) {
    func_0030AD58__004197CC(pvVar2);
  }
  iVar4 = *(int *)((int)pvVar2 + 0x30);
  fStack_50 = *(float *)(iVar3 + 0x30) - *(float *)(iVar4 + 0x30);
  fStack_48 = *(float *)(iVar3 + 0x38) - *(float *)(iVar4 + 0x38);
  fStack_4c = *(float *)(iVar3 + 0x34) - *(float *)(iVar4 + 0x34);
  func_00415B64__004197CC((s32)*(int *)((int)param_1 + 0x24),(s32)(int)&fStack_50,param_2,
                (s32)((int)param_1 + 0x548),param_3,D_00605D18__004197CC);
  func_004192B8__004197CC(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004197CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_004198C0 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00605D18__004198C0 __asm__("D_00605D18");
extern "C" void func_0030AD58__004198C0(void *) __asm__("func_0030AD58");
extern "C" s32 func_00415B64__004198C0(s32, s32, s32, s32, f32, f32) __asm__("func_00415B64");
extern "C" void func_00419314__004198C0(void *) __asm__("func_00419314");

extern "C" void func_004198C0(void *param_1,s32 param_2,float param_3) {
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  
  pvVar1 = *(void **)param_1;
  if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) != 0) {
    func_0030AD58__004198C0(pvVar1);
  }
  pvVar2 = *(void **)((int)param_1 + 0xc);
  iVar3 = *(int *)((int)pvVar1 + 0x30);
  if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) != 0) {
    func_0030AD58__004198C0(pvVar2);
  }
  iVar4 = *(int *)((int)pvVar2 + 0x30);
  fStack_50 = *(float *)(iVar3 + 0x30) - *(float *)(iVar4 + 0x30);
  fStack_48 = *(float *)(iVar3 + 0x38) - *(float *)(iVar4 + 0x38);
  fStack_4c = *(float *)(iVar3 + 0x34) - *(float *)(iVar4 + 0x34);
  func_00415B64__004198C0((s32)*(int *)((int)param_1 + 0xc),(s32)(int)&fStack_50,param_2,
                (s32)((int)param_1 + 0x554),param_3,D_00605D18__004198C0);
  func_00419314__004198C0(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_004198C0);
#endif

extern "C" s32 func_00324558__004199B4(s32, void *, M2C_UNK) __asm__("func_00324558");
extern "C" M2C_UNK func_003B239C__004199B4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__004199B4(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" void func_004199B4(void *arg0, s32 *arg1) {
    s64 sp[4];
    s32 temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x52C);
    func_003B239C__004199B4(sp);
    func_003B2608__004199B4(sp, *arg1, 0x2C);
    if (func_00324558__004199B4(temp_17, sp, 1) == 0) {
        M2C_FIELD(arg0, s8 *, 0x4F5) = 0;
    }
}

extern "C" M2C_UNK func_0030B3C0(void *, M2C_UNK);

extern "C" void func_00419A1C(void *arg0) {
    s32 temp_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_3 != NULL) {
        temp_4 = M2C_FIELD(temp_3, s32 *, 8);
        if (!(temp_4 & 0x20000000)) {
            M2C_FIELD(temp_3, s32 *, 8) = (s32) (temp_4 | 0x20000000);
            temp_16 = M2C_FIELD(arg0, void **, 0x48);
            if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
                func_0030B3C0(temp_16, 0x20000000);
            }
            temp_2 = M2C_FIELD(temp_16, void **, 0xC);
            temp_3_2 = arg0 + 0x560;
            M2C_FIELD(arg0, f32 *, 0x560) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
            temp_2_2 = temp_2 + 0x30;
            M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
            M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_00419AA8(int param_1) {
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && ((*(u32 *)(iVar1 + 8) & 0x20000000) != 0)) {
    *(u32 *)(iVar1 + 8) = *(u32 *)(iVar1 + 8) & 0xdfffffff;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419AA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B3C0__00419AD8(void *) __asm__("func_0030B3C0");
extern "C" void func_00419AD8(void *arg0) {
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;

    if (M2C_FIELD(arg0, s8 *, 0x4F6) == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x18);
        M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) | 0x20000000);
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) | 0x20000000);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x24);
        M2C_FIELD(temp_4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_4_2, s32 *, 8) | 0x20000000);
        temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) | 0x20000000);
        temp_17 = M2C_FIELD(arg0, void **, 0x18);
        if (M2C_FIELD(temp_17, u8 *, 0x5A) & 1) {
            func_0030B3C0__00419AD8(temp_17);
        }
        temp_2 = M2C_FIELD(temp_17, void **, 0xC);
        temp_3_3 = arg0 + 0x530;
        M2C_FIELD(arg0, f32 *, 0x530) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        temp_17_2 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_17_2, u8 *, 0x5A) & 1) {
            func_0030B3C0__00419AD8(temp_17_2);
        }
        temp_2_3 = M2C_FIELD(temp_17_2, void **, 0xC);
        temp_3_4 = arg0 + 0x53C;
        M2C_FIELD(arg0, f32 *, 0x53C) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
        temp_2_4 = temp_2_3 + 0x30;
        M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
        M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x52A) = 0;
        M2C_FIELD(arg0, s8 *, 0x52B) = 0;
        M2C_FIELD(arg0, s8 *, 0x528) = 0;
        M2C_FIELD(arg0, s8 *, 0x529) = 0;
        temp_17_3 = M2C_FIELD(arg0, void **, 0x24);
        if (M2C_FIELD(temp_17_3, u8 *, 0x5A) & 1) {
            func_0030B3C0__00419AD8(temp_17_3);
        }
        temp_2_5 = M2C_FIELD(temp_17_3, void **, 0xC);
        temp_3_5 = arg0 + 0x548;
        M2C_FIELD(arg0, f32 *, 0x548) = (f32) M2C_FIELD(temp_2_5, f32 *, 0x30);
        temp_2_6 = temp_2_5 + 0x30;
        M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
        M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
        temp_17_4 = M2C_FIELD(arg0, void **, 0xC);
        if (M2C_FIELD(temp_17_4, u8 *, 0x5A) & 1) {
            func_0030B3C0__00419AD8(temp_17_4);
        }
        temp_2_7 = M2C_FIELD(temp_17_4, void **, 0xC);
        temp_3_6 = arg0 + 0x554;
        M2C_FIELD(arg0, f32 *, 0x554) = (f32) M2C_FIELD(temp_2_7, f32 *, 0x30);
        temp_2_8 = temp_2_7 + 0x30;
        M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(temp_2_8, f32 *, 4);
        M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(temp_2_8, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x4F6) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419AD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_00419C68(int *param_1) {
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x4f6) != '\0') {
    iVar1 = param_1[6];
    if (iVar1 == 0) {
      *(u8 *)((int)param_1 + 0x4f6) = 0;
    }
    else if (*param_1 == 0) {
      *(u8 *)((int)param_1 + 0x4f6) = 0;
    }
    else if (param_1[9] == 0) {
      *(u8 *)((int)param_1 + 0x4f6) = 0;
    }
    else {
      if (param_1[3] != 0) {
        *(u32 *)(iVar1 + 8) = *(u32 *)(iVar1 + 8) & 0xdfffffff;
        *(u32 *)(*param_1 + 8) = *(u32 *)(*param_1 + 8) & 0xdfffffff;
        *(u32 *)(param_1[9] + 8) = *(u32 *)(param_1[9] + 8) & 0xdfffffff;
        *(u32 *)(param_1[3] + 8) = *(u32 *)(param_1[3] + 8) & 0xdfffffff;
        *(u32 *)(param_1[0x12] + 8) = *(u32 *)(param_1[0x12] + 8) & 0xdfffffff;
      }
      *(u8 *)((int)param_1 + 0x4f6) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419C68);
#endif

extern "C" M2C_UNK func_003A8EB4__00419D04(s32, s32) __asm__("func_003A8EB4");
extern "C" s32 D_005E2710__00419D04 __asm__("D_005E2710");

extern "C" void func_00419D04(s32 *arg0) {
    s32 v = *arg0;
    func_003A8EB4__00419D04(D_005E2710__00419D04, v);
}

extern "C" s32 func_00419D04__ext() __asm__("func_00419D04");

extern "C" s32 func_00419D04__00419D28(s32) __asm__("func_00419D04");
extern "C" s32 func_00419D28(s32 arg0) {
    return func_00419D04__00419D28(arg0) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00419D48(...);
extern "C" u32 D_006671F0;
extern "C" u32 D_005E2710;
extern "C" u8 D_00668030;
extern "C" s32 func_003A8E6C__00419D48(void *, s32) __asm__("func_003A8E6C");
extern "C" void func_003B239C__00419D48(void *) __asm__("func_003B239C");
extern "C" void func_00446848__00419D48(void *) __asm__("func_00446848");

extern "C" s32 func_00419D48(s32 param_1,u32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  
  uVar1 = D_006671F0;
  puVar2 = (u32 *)param_1;
  puVar2[3] = 0;
  puVar2[2] = uVar1;
  *puVar2 = uVar1;
  puVar2[1] = uVar1;
  puVar2[0x1c] = &D_00668030;
  puVar2[5] = 0;
  puVar2[6] = 0;
  func_00446848__00419D48(puVar2 + 8);
  func_003B239C__00419D48(puVar2 + 0x10);
  puVar2[0x18] = 0;
  uVar1 = D_005E2710;
  puVar2[0x19] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x1b] = 0;
  uVar1 = func_003A8E6C__00419D48(uVar1,param_1);
  puVar2[4] = param_2;
  puVar2[3] = uVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419D48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003A8E90__00419DE0(void *, s32) __asm__("func_003A8E90");
extern "C" void func_003C7EF0__00419DE0(s32) __asm__("func_003C7EF0");
extern "C" void *D_005E2710__00419DE0 __asm__("D_005E2710");
extern "C" M2C_UNK D_00668030__00419DE0 __asm__("D_00668030");

extern "C" void func_00419DE0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = &D_00668030__00419DE0;
    func_003A8E90__00419DE0(D_005E2710__00419DE0, M2C_FIELD(arg0, s32 *, 0xC));
    if (arg1 & 1) {
        func_003C7EF0__00419DE0((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416708", func_00419DE0);
#endif

extern "C" void func_00419E3C(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x60) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = fparg1;
    if (fparg1 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x68) = fparg2;
    if (fparg2 < 0.0f) {
        temp_2 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(temp_2, f32 (**)(void *), 0x34)(arg0 + M2C_FIELD(temp_2, s16 *, 0x30));
    }
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667070);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667080);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667090);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006670F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667110);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667128);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667138);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667148);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667160);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667178);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_00667190);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671CC);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D4);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671DC);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671E4);

INCLUDE_RODATA("asm/nonmatchings/cod/00416708", D_006671F0);
