#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00370A1C", func_00370A1C);

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code__00370B8C {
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

extern "C" void func_00370B8C(char *param_1) {
  int iVar1;
  
  if ((*param_1 != '\0') && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)) {
    (**(code__00370B8C **)(*(int *)(iVar1 + 0x4c) + 0x94))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x90));
    iVar1 = *(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x34) * 4 + 0xc) + 0x4c);
    (**(code__00370B8C **)(iVar1 + 0x94))
              (*(int *)(param_1 + *(int *)(param_1 + 0x34) * 4 + 0xc) +
               (int)*(short *)(iVar1 + 0x90));
    iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x4c);
    (**(code__00370B8C **)(iVar1 + 0x84))(*(int *)(param_1 + 0x30) + (int)*(short *)(iVar1 + 0x80));
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x4c);
    (**(code__00370B8C **)(iVar1 + 0x84))(*(int *)(param_1 + 0x2c) + (int)*(short *)(iVar1 + 0x80));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00370A1C", func_00370B8C);
#endif
