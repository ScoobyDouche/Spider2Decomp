#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 117/117 seeds, cover 0.79 */
/* ghidra */
struct code__001AFC50 {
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
extern "C" s32 func_00106CC4__001AFC50(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0010BD4C__001AFC50(int *, s32, s32) __asm__("func_0010BD4C");
extern "C" s32 func_0013E0E4__001AFC50(void *) __asm__("func_0013E0E4");
extern "C" void func_00143904__001AFC50(void *, s32) __asm__("func_00143904");
extern "C" void func_00314594__001AFC50(void *, f32) __asm__("func_00314594");
extern "C" void func_003B2608__001AFC50(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00419D04__001AFC50(u32 *) __asm__("func_00419D04");
extern "C" s32 func_00457AB0__001AFC50(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001AFC50(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__001AFC50(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00458338__001AFC50(s32, void *, void *) __asm__("func_00458338");
extern "C" s32 func_004583F4__001AFC50(s32, void *, s32) __asm__("func_004583F4");

extern "C" u8 D_00630D28__001AFC50 __asm__("D_00630D28");
extern "C" u8 D_00630CD8__001AFC50 __asm__("D_00630CD8");
extern "C" void func_001AFC50(s32 param_1,s32 param_2) {
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  s32 lVar6;
  s32 uVar7;
  int *piVar8;
  u8 *puVar9;
  s32 lVar10;
  void *pvVar11;
  u32 uVar12;
  u8 _frame[0xE0] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_e0)[4] = *(u32 (*)[4])(_frame + 0x0);
  char (&acStack_d0)[32] = *(char (*)[32])(_frame + 0x10);
  u8 (&auStack_b0)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_frame + 0x40);
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x50);
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x60);
  u32 &uStack_60 = *(u32 *)(_frame + 0x80);
  u32 (&auStack_5c)[3] = *(u32 (*)[3])(_frame + 0x84);
  
  pvVar11 = (void *)param_1;
  if ((*(char *)((int)pvVar11 + 0x14a) != '\0') && (param_2 == 0)) {
    return;
  }
  func_00143904__001AFC50(param_1, (s32)param_2);
  func_00457AB0__001AFC50((s32)(int)auStack_e0,((s32)&D_00630D28__001AFC50),-1);
  uVar12 = *(u32 *)((int)pvVar11 + 0x20);
  func_003B2608__001AFC50(acStack_d0,auStack_e0[0],1);
  lVar5 = func_00106CC4__001AFC50(uVar12,acStack_d0,2,0xa05,0,0,0,0, (s32)0);
  if (lVar5 == 0) {
    piVar8 = *(int **)((int)pvVar11 + 0x20);
  }
  else {
    lVar6 = func_0013E0E4__001AFC50(pvVar11);
    func_00314594__001AFC50((void *)lVar6,0.0f);
    piVar8 = *(int **)((int)pvVar11 + 0x20);
  }
  lVar6 = (**(code__001AFC50 **)(*piVar8 + 0x2d4))((int)piVar8 + (int)*(short *)(*piVar8 + 0x2d0));
  if (lVar6 != 0) {
    iVar4 = **(int **)((int)pvVar11 + 0x20);
    (**(code__001AFC50 **)(iVar4 + 0x2e4))
              (acStack_d0,(int)*(int **)((int)pvVar11 + 0x20) + (int)*(short *)(iVar4 + 0x2e0));
    puVar9 = auStack_b0;
    if (acStack_d0[0] != '\0') {
      lVar6 = (s32)(int)auStack_a0;
      lVar10 = (s32)(int)auStack_90;
      iVar4 = **(int **)((int)pvVar11 + 0x20);
      (**(code__001AFC50 **)(iVar4 + 0x2e4))
                ((s32)(int)auStack_80,
                 (int)*(int **)((int)pvVar11 + 0x20) + (int)*(short *)(iVar4 + 0x2e0));
      func_00457AB0__001AFC50(lVar10,(s32)(int)auStack_80,-1);
      func_004583F4__001AFC50(lVar6,lVar10,((s32)&D_00630CD8__001AFC50));
      func_00458338__001AFC50((s32)(int)puVar9,lVar6,(s32)(int)auStack_e0);
      func_00457E14__001AFC50((s32)(int)auStack_e0,puVar9);
      func_00457DD0__001AFC50((s32)(int)puVar9,2);
      func_00457DD0__001AFC50(lVar6,2);
      func_00457DD0__001AFC50(lVar10,2);
    }
    iVar4 = **(int **)((int)pvVar11 + 0x20);
    uVar7 = (**(code__001AFC50 **)(iVar4 + 0x2d4))
                      ((int)*(int **)((int)pvVar11 + 0x20) + (int)*(short *)(iVar4 + 0x2d0));
    func_003B2608__001AFC50(acStack_d0,auStack_e0[0],1);
    lVar6 = func_00106CC4__001AFC50(uVar7,acStack_d0,2,0xa05,0,0,0,0, (s32)0);
    if (lVar6 == 0) {
      uVar12 = *(u32 *)((int)pvVar11 + 0x20);
      goto LAB_001aff10;
    }
    piVar8 = *(int **)((int)pvVar11 + 0x20);
    if (lVar5 != 0) {
      iVar2 = (**(code__001AFC50 **)(*piVar8 + 0x2d4))((int)piVar8 + (int)*(short *)(*piVar8 + 0x2d0));
      iVar4 = **(int **)(iVar2 + 4);
      uStack_60 = (**(code__001AFC50 **)(iVar4 + 0x48c))
                            ((int)*(int **)(iVar2 + 4) + (int)*(short *)(iVar4 + 0x488),2);
      iVar3 = func_00419D04__001AFC50(&uStack_60);
      iVar4 = *(int *)(iVar3 + 0x70);
      sVar1 = *(short *)(iVar4 + 0x18);
      lVar5 = func_0013E0E4__001AFC50(pvVar11);
      iVar2 = *(int *)lVar5;
      auStack_5c[0] =
           (**(code__001AFC50 **)(iVar2 + 0x48c))((int)(int *)lVar5 + (int)*(short *)(iVar2 + 0x488),2);
      iVar2 = func_00419D04__001AFC50(auStack_5c);
      uVar12 = (**(code__001AFC50 **)(*(int *)(iVar2 + 0x70) + 0x14))
                         (iVar2 + *(short *)(*(int *)(iVar2 + 0x70) + 0x10));
      (**(code__001AFC50 **)(iVar4 + 0x1c))(uVar12,iVar3 + sVar1);
      piVar8 = *(int **)((int)pvVar11 + 0x20);
    }
    iVar4 = (**(code__001AFC50 **)(*piVar8 + 0x2d4))((int)piVar8 + (int)*(short *)(*piVar8 + 0x2d0));
    func_00314594__001AFC50(*(void **)(iVar4 + 4),0.0f);
  }
  uVar12 = *(u32 *)((int)pvVar11 + 0x20);
LAB_001aff10:
  func_0010BD4C__001AFC50(uVar12,2,2);
  func_00457DD0__001AFC50((s32)(int)auStack_e0,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AFC50", func_001AFC50);
#endif
