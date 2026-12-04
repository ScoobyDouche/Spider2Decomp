#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036A9CC);

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AB28);

/* m2c --context */
struct func_0036AC6C_V1B { char pad[60]; };
struct func_0036AC6C_V1 : func_0036AC6C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0036AC6C(void *arg0) {
    void *temp_2;
    void *temp_6;

    if (M2C_FIELD(arg0, s8 *, 0x254) != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        ((func_0036AC6C_V1 *)temp_6)->f(3);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
struct code__0036ACA4 {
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
extern "C" int D_00608314__0036ACA4 __asm__("D_00608314");
extern "C" u32 D_005E20C8__0036ACA4 __asm__("D_005E20C8");
extern "C" void func_00356808__0036ACA4(void *) __asm__("func_00356808");
extern "C" s32 func_0035686C__0036ACA4(s32, s32) __asm__("func_0035686C");
extern "C" s32 func_0038D450__0036ACA4(void *, s32) __asm__("func_0038D450");
extern "C" void func_003EBDAC__0036ACA4(void *, s32) __asm__("func_003EBDAC");

extern "C" void func_0036ACA4(int param_1,s32 param_2) {
  int iVar1;
  s32 uVar2;
  
  if (param_2 == 4) {
    *(u8 *)(*(int *)(D_00608314__0036ACA4 + 0x138) + 0x814) = 1;
    uVar2 = func_0038D450__0036ACA4(*(u32 *)(D_00608314__0036ACA4 + 0x100),0x1e);
    func_003EBDAC__0036ACA4(*(u32 *)(D_00608314__0036ACA4 + 0x138),uVar2);
    func_0035686C__0036ACA4(*(u32 *)(param_1 + 0x10),0xffffffffffffffff);
  }
  else if (param_2 < 5) {
    if (param_2 == 3) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x3c);
      (**(code__0036ACA4 **)(iVar1 + 0x24))(*(int *)(param_1 + 0x10) + (int)*(short *)(iVar1 + 0x20),1);
    }
  }
  else if (param_2 == 6) {
    func_00356808__0036ACA4(D_005E20C8__0036ACA4);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036ACA4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AD7C);

#ifdef NON_MATCHING
/* equivalent: eq 106/106 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036AE30(void *arg0, s32 arg1) {
    void *temp_2;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C) == 0x27) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_2, void (**)(void *, s32), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0), arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AE30);
#endif

extern "C" M2C_UNK func_00351680();

extern "C" void func_0036AE70(void *arg0) {
    func_00351680();
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AE98);
