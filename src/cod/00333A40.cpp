#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333A40);

INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333B58);

INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333C54);

INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_00333F50);

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 1.00 */
/* ghidra */
struct code_0033472C {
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
extern "C" void * func_00139810__0033472C(s32) __asm__("func_00139810");

extern "C" void func_0033472C(void *param_1,s32 param_2,void *param_3,void *param_4) {
  int iVar1;
  int iVar2;
  u32 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_80 = *(int* *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x44);
  
  bVar4 = false;
  piStack_80 = (int *)**(int **)(*(int *)((int)param_1 + 0x128) + 4);
  if (piStack_80 != *(int **)(*(int *)((int)param_1 + 0x128) + 4)) {
    do {
      if (piStack_80[2] == param_2) {
        bVar4 = true;
        piStack_80[10] = piStack_80[10] + 1;
        piStack_80[3] = piStack_80[3] + *(int *)((int)param_1 + 300);
        piStack_80[4] = *(int *)param_3;
        piStack_80[5] = *(int *)((int)param_3 + 4);
        piStack_80[6] = *(int *)((int)param_3 + 8);
        piStack_80[7] = *(int *)param_4;
        piStack_80[8] = *(int *)((int)param_4 + 4);
        piStack_80[9] = *(int *)((int)param_4 + 8);
      }
      piStack_80 = (int *)*piStack_80;
      if (bVar4) {
        return;
      }
    } while (piStack_80 != (int *)*(int *)(*(int *)((int)param_1 + 0x128) + 4));
  }
  iVar11 = *(int *)((int)param_3 + 8);
  iVar10 = *(int *)((int)param_4 + 8);
  iVar1 = *(int *)((int)param_1 + 300);
  iVar7 = *(int *)param_3;
  iVar6 = *(int *)((int)param_3 + 4);
  iVar9 = *(int *)param_4;
  iVar8 = *(int *)((int)param_4 + 4);
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x128) + 4);
  piVar5 = func_00139810__0033472C(0x30);
  if (piVar5 != (int *)0xfffffff8) {
    piVar5[2] = (int)param_2;
    piVar5[3] = iVar1;
    piVar5[4] = iVar7;
    piVar5[5] = iVar6;
    piVar5[6] = iVar11;
    piVar5[7] = iVar9;
    piVar5[8] = iVar8;
    piVar5[9] = iVar10;
    piVar5[10] = 1;
    piVar5[0xb] = iStack_3c;
  }
  puVar3 = *(u32 **)(iVar2 + 4);
  *piVar5 = iVar2;
  piVar5[1] = (int)puVar3;
  *puVar3 = piVar5;
  *(int **)(iVar2 + 4) = piVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333A40", func_0033472C);
#endif
