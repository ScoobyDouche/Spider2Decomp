#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211020);

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
/* ghidra */
struct code__00211530 {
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
extern "C" f32 D_00639024__00211530 __asm__("D_00639024");
extern "C" s32 func_00419D04__00211530(void *) __asm__("func_00419D04");

extern "C" u32 func_00211530(int param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  piVar1 = (int *)(**(code__00211530 **)(*(int *)(param_1 + 0x10) + 0x6c))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  lVar3 = (**(code__00211530 **)(*piVar1 + 0x46c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x468),7);
  if (lVar3 == 0) {
    piVar1 = (int *)(**(code__00211530 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    uStack_30 = (**(code__00211530 **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),7);
    iVar2 = func_00419D04__00211530(&uStack_30);
    fVar4 = (*(f32 (**)(int))(*(int *)(iVar2 + 0x70) + 0x14))
                             (iVar2 + *(short *)(*(int *)(iVar2 + 0x70) + 0x10));
    piVar1 = (int *)(**(code__00211530 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    uStack_2c = (**(code__00211530 **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),7);
    iVar2 = func_00419D04__00211530((u32)&uStack_30 | 4);
    fVar5 = (*(f32 (**)(int))(*(int *)(iVar2 + 0x70) + 0x34))
                             (iVar2 + *(short *)(*(int *)(iVar2 + 0x70) + 0x30));
    if (!(fVar5 * D_00639024__00211530 <= fVar4)) {
      return 0;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211530);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_0021165C);

/* m2c --context */
extern "C" void * func_001C09C8__00211EE8(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063E7C8__00211EE8 __asm__("D_0063E7C8");

extern "C" s32 *func_00211EE8(void *arg0, s32 arg1) {
    func_001C09C8__00211EE8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E7C8__00211EE8;
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
    M2C_FIELD(arg0, s8 *, 0x56) = 0;
    M2C_FIELD(arg0, s8 *, 0x57) = 0;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef s32 code__00211F34(...);
extern "C" int D_005E20C0__00211F34 __asm__("D_005E20C0");
extern "C" void func_001C0A84__00211F34(void *) __asm__("func_001C0A84");
extern "C" void func_0037F7AC__00211F34(void *, void *) __asm__("func_0037F7AC");

extern "C" void func_00211F34(s32 param_1) {
  int iVar1;
  int *piVar2;
  s32 uVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  piVar2 = (int *)(**(code__00211F34 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                            (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
  (**(code__00211F34 **)(*piVar2 + 0x474))((int)piVar2 + (int)*(short *)(*piVar2 + 0x470),7);
  iVar1 = D_005E20C0__00211F34;
  uVar3 = (**(code__00211F34 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
  func_0037F7AC__00211F34(*(u32 *)(iVar1 + 0x14),uVar3);
  func_001C0A84__00211F34(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211F34);
#endif
