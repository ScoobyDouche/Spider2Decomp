#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 496/496 seeds, cover 0.90 */
/* ghidra */
struct code__001CCA68 {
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
extern "C" float D_00631AC8__001CCA68 __asm__("D_00631AC8");
extern "C" u32 D_00631ACC__001CCA68 __asm__("D_00631ACC");
extern "C" u32 D_00631AD0__001CCA68 __asm__("D_00631AD0");
extern "C" s32 func_002F9E1C__001CCA68(s32) __asm__("func_002F9E1C");
extern "C" s32 func_00302E54__001CCA68(void *) __asm__("func_00302E54");

extern "C" void func_001CCA68(int param_1) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  u32 *puVar5;
  s32 lVar6;
  s32 uVar7;
  float fVar8;
  
  iVar1 = (**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  if ((*(u32 *)(iVar1 + 0x1c) & 0x10) != 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = (**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    iVar1 = *(int *)(param_1 + 0x10);
    if ((*(u32 *)(iVar2 + 0x18) & 0x200) == 0) {
      piVar3 = (int *)(**(code__001CCA68 **)(iVar1 + 100))(param_1 + *(short *)(iVar1 + 0x60));
      lVar6 = (**(code__001CCA68 **)(*piVar3 + 0x28c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x288));
      iVar1 = *(int *)(param_1 + 0x10);
      if (lVar6 != 0) {
        piVar3 = (int *)(**(code__001CCA68 **)(iVar1 + 0x6c))(param_1 + *(short *)(iVar1 + 0x68));
        lVar6 = (**(code__001CCA68 **)(*piVar3 + 0x21c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x218));
        iVar1 = *(int *)(param_1 + 0x10);
        if (lVar6 != 0) {
          piVar3 = (int *)(**(code__001CCA68 **)(iVar1 + 0x6c))(param_1 + *(short *)(iVar1 + 0x68));
          uVar7 = (**(code__001CCA68 **)(*piVar3 + 0x224))((int)piVar3 + (int)*(short *)(*piVar3 + 0x220));
          iVar2 = func_002F9E1C__001CCA68(uVar7);
          piVar3 = (int *)(**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
          iVar4 = (**(code__001CCA68 **)(*piVar3 + 0x28c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x288));
          iVar1 = *(int *)(param_1 + 0x10);
          if (iVar2 == *(int *)(iVar4 + 4)) goto LAB_001ccbdc;
        }
      }
      iVar1 = (**(code__001CCA68 **)(iVar1 + 100))(param_1 + *(short *)(iVar1 + 0x60));
      fVar8 = 0.0f;
      if ((*(u32 *)(iVar1 + 0x18) & 0x8000000) != 0) {
        iVar1 = (**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                          (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
        fVar8 = 0.0f;
        if ((*(u32 *)(iVar1 + 0x1c) & 0x1000) != 0) {
          iVar1 = *(int *)(param_1 + 0x10);
          goto LAB_001ccbdc;
        }
      }
    }
    else {
LAB_001ccbdc:
      iVar1 = (**(code__001CCA68 **)(iVar1 + 100))(param_1 + *(short *)(iVar1 + 0x60));
      fVar8 = 0.0f;
      if ((*(u32 *)(iVar1 + 0x18) & 0x800) != 0) {
        piVar3 = (int *)(**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                                  (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
        iVar1 = (**(code__001CCA68 **)(*piVar3 + 0x3a4))((int)piVar3 + (int)*(short *)(*piVar3 + 0x3a0));
        fVar8 = 0.0f;
        if (*(char *)(*(int *)(iVar1 + 0x44) + param_1 + 0x68) != '\0') {
          if (*(char *)(param_1 + 0x67) != '\0') {
            piVar3 = (int *)(**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
            lVar6 = (**(code__001CCA68 **)(*piVar3 + 0x28c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x288));
            if (lVar6 == 0) {
              piVar3 = (int *)(**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 0x6c))
                                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
              lVar6 = (**(code__001CCA68 **)(*piVar3 + 0x22c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x228))
              ;
              if (lVar6 != 0) {
                piVar3 = (int *)(**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 0x6c))
                                          (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
                uVar7 = (**(code__001CCA68 **)(*piVar3 + 0x234))
                                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x230));
                lVar6 = func_00302E54__001CCA68(uVar7);
                if (lVar6 == 0) {
                  fVar8 = 0.0f;
                  goto LAB_001cccec;
                }
              }
            }
          }
          goto LAB_001cccdc;
        }
      }
    }
  }
  else {
LAB_001cccdc:
    fVar8 = D_00631AC8__001CCA68;
  }
LAB_001cccec:
  *(float *)(param_1 + 0x4c) = fVar8;
  if (0.0f < fVar8) {
    piVar3 = (int *)(**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    lVar6 = (**(code__001CCA68 **)(*piVar3 + 0x28c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x288));
    if (lVar6 != 0) {
      puVar5 = &D_00631ACC__001CCA68;
      goto LAB_001ccdc8;
    }
  }
  if (*(float *)(param_1 + 0x4c) <= 0.0f) {
    return;
  }
  iVar1 = (**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  if (*(int *)(iVar1 + 0x4c) == 0) {
    return;
  }
  iVar1 = (**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x14) != 0x27) {
    return;
  }
  iVar1 = (**(code__001CCA68 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  if ((*(u32 *)(iVar1 + 0x1c) & 0x40000) != 0) {
    return;
  }
  puVar5 = &D_00631AD0__001CCA68;
LAB_001ccdc8:
  *(u32 *)(param_1 + 0x4c) = *puVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CCA68", func_001CCA68);
#endif
