#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0016E230", func_0016E230);

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code_0016EFDC {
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
extern "C" void func_002FFD00__0016EFDC(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00303644__0016EFDC(void *, s32) __asm__("func_00303644");

extern "C" u8 D_00681AF8__0016EFDC __asm__("D_00681AF8");
extern "C" void func_0016EFDC(s32 param_1) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  int iVar5;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  float &fStack_18 = *(float *)(_frame + 0x8);
  
  iVar5 = (int)param_1;
  piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                            (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
  lVar4 = (**(code_0016EFDC **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
  if (lVar4 != 0) {
    piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    iVar2 = (**(code_0016EFDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) & 0xfffffdff;
    piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    pvVar3 = (void *)(**(code_0016EFDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FFD00__0016EFDC(pvVar3,1);
    iVar2 = (**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                      (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    *(u32 *)(iVar2 + 4) = *(u32 *)(iVar2 + 4) | 0x40;
    piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    pvVar3 = (void *)(**(code_0016EFDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_00303644__0016EFDC(pvVar3,1);
    fStack_20 = *(float *)(iVar5 + 0x144);
    fStack_18 = fStack_20 * *(float *)(iVar5 + 0x158);
    fStack_1c = fStack_20 * *(float *)(iVar5 + 0x154);
    fStack_20 = fStack_20 * *(float *)(iVar5 + 0x150);
    piVar1 = (int *)(**(code_0016EFDC **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    piVar1 = (int *)(**(code_0016EFDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    (**(code_0016EFDC **)(*piVar1 + 100))
              ((int)piVar1 + (int)*(short *)(*piVar1 + 0x60),&fStack_20,1,((s32)&D_00681AF8__0016EFDC),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016E230", func_0016EFDC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0016E230", D_0062AA30);

INCLUDE_RODATA("asm/nonmatchings/cod/0016E230", jtbl_0062AA40);
