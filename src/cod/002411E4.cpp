#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002411E4);

/* m2c --context */
extern "C" s32 * func_001C8C2C__00241558(void *, s32, s32) __asm__("func_001C8C2C");
extern "C" s32 D_005E1CB8__00241558 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B7E8__00241558 __asm__("D_0063B7E8");

extern "C" s32 *func_00241558(void *arg0, s32 arg1, s32 arg2) {
    func_001C8C2C__00241558(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B7E8__00241558;
    if (D_005E1CB8__00241558 == 0) {
        M2C_SFIELD(arg0, s32 *, 0x90) = 0;
        M2C_SFIELD(arg0, s32 *, 0x94) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8CAC__002415A0(void *) __asm__("func_001C8CAC");
extern "C" M2C_UNK D_0063B7E8__002415A0 __asm__("D_0063B7E8");

extern "C" void func_002415A0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B7E8__002415A0;
    func_001C8CAC__002415A0(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
struct code__002415C8 {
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

extern "C" void func_002415C8(int param_1) {
  int *piVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0x94) != 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  piVar1 = (int *)(**(code__002415C8 **)(iVar4 + 100))(param_1 + *(short *)(iVar4 + 0x60));
  lVar3 = (**(code__002415C8 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__002415C8 **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    piVar1 = (int *)(**(code__002415C8 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
    lVar3 = (**(code__002415C8 **)(*piVar1 + 0x7c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x78),2);
    *(int *)(param_1 + 0x94) = (int)lVar3;
    if (lVar3 != 0) {
      piVar1 = (int *)(**(code__002415C8 **)(*(int *)(param_1 + 0x10) + 100))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      uVar2 = (**(code__002415C8 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
      *(u32 *)(param_1 + 0x90) = uVar2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002415C8);
#endif

/* m2c --context */
extern "C" void func_001C9BBC__002416A4(void *, f32) __asm__("func_001C9BBC");
extern "C" void func_002415C8__002416A4(void *) __asm__("func_002415C8");
extern "C" void func_002416A4(s32 arg0, f32 fparg0) {
    func_002415C8__002416A4((void *) arg0);
    func_001C9BBC__002416A4((void *) arg0, fparg0);
}

extern "C" M2C_UNK func_001C9C50();
extern "C" M2C_UNK func_0023850C(s32);

extern "C" void func_002416E0(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    func_001C9C50();
    temp_4 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_4 != 0) {
        func_0023850C(temp_4);
    }
}
