#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.90; ARM 24/24 states, cover 0.45 */
/* ghidra */
struct code_00236250 {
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
extern "C" float D_0063A8A0__00236250 __asm__("D_0063A8A0");
extern "C" u32 D_006829A0__00236250 __asm__("D_006829A0");
extern "C" u32 D_006829A4__00236250 __asm__("D_006829A4");
extern "C" u32 D_006829A8__00236250 __asm__("D_006829A8");
extern "C" u32 D_00682990__00236250 __asm__("D_00682990");
extern "C" u32 D_00682994__00236250 __asm__("D_00682994");
extern "C" u32 D_00682998__00236250 __asm__("D_00682998");
extern "C" void func_001395AC__00236250(void *, s32) __asm__("func_001395AC");
extern "C" void * func_00139810__00236250(s32) __asm__("func_00139810");
extern "C" void func_00139E28__00236250(s32, s32) __asm__("func_00139E28");
extern "C" s32 func_00231520__00236250(void *) __asm__("func_00231520");
extern "C" void func_00235900__00236250(void *, s32, s32, s32, f32) __asm__("func_00235900");
extern "C" void *func_003C7EA0__00236250(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00236250(s32) __asm__("func_003C7EF0");

extern "C" void func_00236250(void *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  u32 uVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 *puVar7;
  void *pvVar8;
  s32 lVar9;
  int *piVar10;
  u32 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_70 = *(int *)(_frame + 0x0);
  int &iStack_6c = *(int *)(_frame + 0x4);
  int &iStack_68 = *(int *)(_frame + 0x8);
  int* &piStack_64 = *(int* *)(_frame + 0xC);
  int* &piStack_60 = *(int* *)(_frame + 0x10);
  
  iVar14 = 0;
  piVar12 = (int *)((int)param_1 + 0x30);
  func_00235900__00236250(param_1,((s32)&D_006829A0__00236250),1,0,D_0063A8A0__00236250);
  *(int *)((int)param_1 + 0x28) = (int)param_2;
  *(int *)((int)param_1 + 0x2c) = (int)param_3;
  lVar3 = func_00231520__00236250(*(void **)((int)param_1 + 0x10));
  iStack_68 = (int)lVar3 + 1;
  func_00139E28__00236250((s32)(int)piVar12,(s32)iStack_68);
  piStack_60 = &iStack_6c;
  if (0 < iStack_68) {
    puVar6 = *(u32 **)((int)param_1 + 0x34);
    piStack_64 = &iStack_70;
    while( true ) {
      if (puVar6 == *(u32 **)((int)param_1 + 0x3c)) {
        iStack_6c = 1;
        iStack_70 = ((int)puVar6 - *(int *)((int)param_1 + 0x30)) * -0x55555555 >> 2;
        piVar10 = piStack_60;
        if (iStack_70 != 0) {
          piVar10 = piStack_64;
        }
        iVar13 = iStack_70 + *piVar10;
        uVar4 = 0;
        if (iVar13 == 0) {
          puVar7 = (u32 *)*piVar12;
          uVar5 = uVar4;
        }
        else {
          uVar5 = (u32)(iVar13 * 0xc);
          uVar4 = (u32)(uVar5 < 0x81);
          if (uVar4 == 0) {
            uVar4 = (u32)(int)func_003C7EA0__00236250(uVar5);   /* operator new: the buffer */
            puVar7 = (u32 *)*piVar12;
            uVar5 = uVar4;
          }
          else {
            pvVar2 = func_00139810__00236250(uVar5);
            uVar4 = (u32)(int)pvVar2;
            puVar7 = (u32 *)*piVar12;
            uVar5 = uVar4;
          }
        }
        for (; puVar11 = (u32 *)uVar4, puVar7 != puVar6; puVar7 = puVar7 + 3) {
          if (uVar4 != 0) {
            *puVar11 = *puVar7;
            puVar11[1] = puVar7[1];
            puVar11[2] = puVar7[2];
          }
          uVar4 = (u32)(int)(puVar11 + 3);
        }
        iVar1 = iStack_6c;
        if (iStack_6c == 1) {
          if (uVar4 == 0) {
            puVar11 = (u32 *)0xc;
          }
          else {
            *puVar11 = D_006829A0__00236250;
            puVar11[1] = D_006829A4__00236250;
            puVar11[2] = D_006829A8__00236250;
            puVar11 = puVar11 + 3;
          }
        }
        else {
          for (; puVar11 = (u32 *)uVar4, iVar1 != 0; iVar1 = iVar1 + -1) {
            if (uVar4 != 0) {
              *puVar11 = D_006829A0__00236250;
              puVar11[1] = D_006829A4__00236250;
              puVar11[2] = D_006829A8__00236250;
            }
            uVar4 = (u32)(int)(puVar11 + 3);
          }
        }
        pvVar2 = (void *)*piVar12;
        lVar9 = (s32)(int)pvVar2;
        pvVar8 = pvVar2;
        lVar3 = lVar9;
        while (lVar3 != *(int *)((int)param_1 + 0x34)) {
          pvVar8 = (void *)((int)pvVar8 + 0xc);
          lVar3 = (s32)(int)pvVar8;
        }
        if (lVar9 != 0) {
          uVar4 = (u32)(((*(int *)((int)param_1 + 0x3c) - (int)pvVar2) * -0x55555555 >> 2) * 0xc);
          if (uVar4 < 0x81) {
            func_001395AC__00236250(pvVar2,uVar4);
          }
          else {
            func_003C7EF0__00236250(lVar9);
          }
        }
        *piVar12 = (int)uVar5;
        *(u32 **)((int)param_1 + 0x34) = puVar11;
        *(int *)((int)param_1 + 0x3c) = iVar13 * 0xc + (int)uVar5;
      }
      else {
        if (puVar6 != (u32 *)0x0) {
          *puVar6 = D_006829A0__00236250;
          puVar6[1] = D_006829A4__00236250;
          puVar6[2] = D_006829A8__00236250;
        }
        *(int *)((int)param_1 + 0x34) = *(int *)((int)param_1 + 0x34) + 0xc;
      }
      iVar14 = iVar14 + 1;
      if (iStack_68 <= iVar14) break;
      puVar6 = *(u32 **)((int)param_1 + 0x34);
    }
  }
  *(u32 *)((int)param_1 + 0x24) = 0;
  *(u32 *)((int)param_1 + 0x4c) = 0;
  *(u32 *)((int)param_1 + 0x40) = D_00682990__00236250;
  *(u32 *)((int)param_1 + 0x44) = D_00682994__00236250;
  *(u32 *)((int)param_1 + 0x48) = D_00682998__00236250;
  *(u32 *)((int)param_1 + 0x54) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236250", func_00236250);
#endif
