#include "common.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001EAC80 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__001EBC6C {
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
extern "C" float D_00632718__001EBC6C __asm__("D_00632718");
extern "C" s32 func_001EAC80__001EBC6C(int) __asm__("func_001EAC80");
extern "C" s32 func_00302E54__001EBC6C(void *) __asm__("func_00302E54");
extern "C" s32 func_0030AD58__001EBC6C(s32) __asm__("func_0030AD58");

extern "C" u32 func_001EBC6C(int param_1) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  u32 uVar4;
  s32 lVar5;
  s32 uVar6;
  
  lVar5 = func_001EAC80__001EBC6C(param_1);
  uVar4 = 0;
  if (lVar5 != 0) {
    iVar2 = (**(code__001EBC6C **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    bVar1 = false;
    if (((*(u32 *)(iVar2 + 0x18) & 0x8000) != 0) || ((*(u32 *)(iVar2 + 0x18) & 0x4000) != 0)) {
      bVar1 = true;
    }
    uVar4 = 0;
    if (!bVar1) {
      piVar3 = (int *)(**(code__001EBC6C **)(*(int *)(param_1 + 0x10) + 0x6c))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
      lVar5 = (**(code__001EBC6C **)(*piVar3 + 0x22c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x228));
      if (lVar5 != 0) {
        piVar3 = (int *)(**(code__001EBC6C **)(*(int *)(param_1 + 0x10) + 0x6c))
                                  (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
        uVar6 = (**(code__001EBC6C **)(*piVar3 + 0x234))((int)piVar3 + (int)*(short *)(*piVar3 + 0x230));
        lVar5 = func_00302E54__001EBC6C(uVar6);
        if (lVar5 == 0) {
          return 0;
        }
        uVar6 = (**(code__001EBC6C **)(*(int *)(param_1 + 0x10) + 0x6c))
                          (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
        iVar2 = (int)uVar6;
        if ((*(u32 *)(iVar2 + 8) & 0x10000000) == 0) {
          iVar2 = *(int *)(iVar2 + 0x30);
        }
        else {
          func_0030AD58__001EBC6C(uVar6);
          iVar2 = *(int *)(iVar2 + 0x30);
        }
        if (*(float *)(iVar2 + 0x14) <= D_00632718__001EBC6C) {
          return 0;
        }
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EBC6C", func_001EBC6C);
#endif
