#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 67/67 seeds, cover 0.99 */
struct v3_0015820C { f32 x, y, z; };
union c4_0015820C { u8 b[4]; s32 w; };
extern "C" void func_003FC1B4__0015820C(void *) __asm__("func_003FC1B4");
extern "C" void func_003FC198__0015820C(void *) __asm__("func_003FC198");
extern "C" void func_003F4698__0015820C(s32, v3_0015820C *, s32, s32, f32) __asm__("func_003F4698");
extern "C" void func_003F4990__0015820C(s32, s32, void *, void *, void *, s64, s64, s64) __asm__("func_003F4990");
extern "C" s64 func_0059FDF0__0015820C(f32) __asm__("func_0059FDF0");
extern "C" u8 D_00628E68__0015820C[] __asm__("D_00628E68");
extern "C" u8 D_00629AC8__0015820C[] __asm__("D_00629AC8");
extern "C" f32 D_00629E88__0015820C __asm__("D_00629E88");

extern "C" v3_0015820C *func_0015820C(v3_0015820C *ret, u8 *a, s32 arg2, void *arg3) {
    u8 f[0x90] __attribute__((aligned(16)));
    u8 *o = f;
    v3_0015820C &pos = *(v3_0015820C *)(f + 0x70);
    c4_0015820C &c = *(c4_0015820C *)(f + 0x80);
    c4_0015820C &c3 = *(c4_0015820C *)(f + 0x84);
    s32 i;
    s64 x, y, z;
    *(s32 *)(o + 0x4C) = 0;
    o[0x60] = 0; o[0x61] = 0; o[0x62] = 0; o[0x63] = 0;
    for (i = 0; i < 6; i++) ((v3_0015820C *)o)[i] = ((v3_0015820C *)(a + 0x4C))[i];
    *(s32 *)(o + 0x48) = *(s32 *)(a + 0x94);
    *(s32 *)(o + 0x50) = *(s32 *)(a + 0x9C);
    *(s32 *)(o + 0x4C) = *(s32 *)(a + 0x98);
    if (a[0xAC] != o[0x60]) o[0x60] = a[0xAC];
    *(s32 *)(o + 0x58) = *(s32 *)(a + 0xA4);
    if (a[0xAD] != o[0x61]) o[0x61] = a[0xAD];
    func_003FC1B4__0015820C(o);
    pos = ((v3_0015820C *)o)[2];
    if (*(s8 *)(a + 0xC4) != 0) pos = ((v3_0015820C *)o)[1];
    c.b[0] = 0; c.b[3] = 0xC4; c.b[1] = 0xC4; c.b[2] = 0xC4;
    func_003F4698__0015820C(arg2, &pos, c.w, 0, D_00629E88__0015820C);
    c3.b[0] = 0xFF; c3.b[3] = 0xFF; c3.b[1] = 0xFF; c3.b[2] = 0xFF;
    if (arg3 == 0) arg3 = D_00628E68__0015820C;
    x = func_0059FDF0__0015820C(pos.x);
    y = func_0059FDF0__0015820C(pos.y);
    z = func_0059FDF0__0015820C(pos.z);
    func_003F4990__0015820C(arg2, c3.w, D_00629AC8__0015820C, arg3, a + 0x18, x, y, z);
    *ret = pos;
    func_003FC198__0015820C(o);
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015820C", func_0015820C);
#endif

/* m2c --context */
extern "C" void func_0014BA70__00158498(void *) __asm__("func_0014BA70");
struct func_00158498_V1B { char pad[16]; };
struct func_00158498_V1 : func_00158498_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
struct func_00158498_V2B { char pad[16]; };
struct func_00158498_V2 : func_00158498_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_00158498(void *arg0) {
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_5 != NULL) {
        if (M2C_FIELD(temp_5, s32 *, 0x28) & 1) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x10);
            ((func_00158498_V1 *)temp_5)->f();
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x48);
        temp_2_2 = M2C_FIELD(temp_3, void **, 0x10);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x8C);
        ((func_00158498_V2 *)temp_3)->f();
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    func_0014BA70__00158498(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0015850C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001596C4__0015850C(void *, f32) __asm__("func_001596C4");

extern "C" s32 func_0015850C(void *param_1,float param_2) {
  int iVar1;
  s32 lVar2;
  
  func_001596C4__0015850C(param_1,param_2);
  iVar1 = *(int *)((int)param_1 + 0x48);
  if ((iVar1 == 0) ||
     (lVar2 = (**(code_0015850C **)(*(int *)(iVar1 + 0x10) + 0x9c))
                        (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x98)), lVar2 != 0)) {
    return 1;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015820C", func_0015850C);
#endif
