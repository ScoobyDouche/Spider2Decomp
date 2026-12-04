#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EBDB4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
struct code_001EC210 {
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
extern "C" s32 func_0040FD50__001EC210(void *) __asm__("func_0040FD50");
extern "C" s32 func_0040FD8C__001EC210(void *) __asm__("func_0040FD8C");

extern "C" void func_001EC210(int param_1) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  s32 lVar4;
  s32 lVar5;
  
  iVar2 = (**(code_001EC210 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  bVar1 = false;
  if ((*(u32 *)(iVar2 + 0x18) & 0x800) != 0) {
    piVar3 = (int *)(**(code_001EC210 **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    iVar2 = (**(code_001EC210 **)(*piVar3 + 0x3a4))((int)piVar3 + (int)*(short *)(*piVar3 + 0x3a0));
    if (*(int *)(iVar2 + 0x54) == 0) {
      piVar3 = (int *)(**(code_001EC210 **)(*(int *)(param_1 + 0x10) + 100))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      iVar2 = (**(code_001EC210 **)(*piVar3 + 0x3a4))((int)piVar3 + (int)*(short *)(*piVar3 + 0x3a0));
      lVar4 = func_0040FD8C__001EC210(*(int *)(param_1 + 0x100) + 0x5c);
      lVar5 = func_0040FD50__001EC210(iVar2 + 0x50);
      if (lVar5 == lVar4) {
        lVar4 = (**(code_001EC210 **)(*(int *)(param_1 + 0x10) + 0x28c))
                          (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x288),7);
        bVar1 = lVar4 != 0;
      }
    }
    if (bVar1) {
      *(u32 *)(*(int *)(param_1 + 0x100) + 0x2c) = 7;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EC210);
#endif

/* m2c --context */
extern "C" void func_001E89D8__001EC314(void *, f32) __asm__("func_001E89D8");
extern "C" void func_001EC314(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    func_001E89D8__001EC314(arg0, fparg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x110) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x110) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x110) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x114) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x114) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x114) = 0.0f;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x118) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x118) = temp_f0_3;
    if (temp_f0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x118) = 0.0f;
    }
    var_3 = 0;
    if (((M2C_FIELD(arg0, s32 *, 0xC8) ^ 7) == 0) || ((M2C_FIELD(arg0, s32 *, 0xC0) ^ 7) == 0)) {
        var_3 = 1;
    }
    if ((var_3 != 0) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38) == 7)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void *(**)(...), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) | 0x10);
        temp_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_5, void * (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_5, s16 *, 0x60));
        M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) | 0x10000000);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EC420);
