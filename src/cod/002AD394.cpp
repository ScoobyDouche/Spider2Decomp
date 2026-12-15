#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AD394);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AD8D8);

#ifdef NON_MATCHING
/* equivalent: eq 56/56 seeds, cover 0.91 */
/* ghidra */
struct code_002ADE08 {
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
extern "C" float D_0064415C__002ADE08 __asm__("D_0064415C");
extern "C" float D_00644160__002ADE08 __asm__("D_00644160");
extern "C" void func_0010B8AC__002ADE08(void *, s32, s32) __asm__("func_0010B8AC");
extern "C" void * func_00126698__002ADE08(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__002ADE08(void *, s32) __asm__("func_0012676C");
extern "C" void func_003B239C__002ADE08(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002ADE08(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__002ADE08(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00457AB0__002ADE08(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002ADE08(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00643D20__002ADE08 __asm__("D_00643D20");
extern "C" void func_002ADE08(void *param_1,void *param_2) {
  void *pvVar1;
  s32 lVar2;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[12] = *(u8 (*)[12])(_frame + 0x0);
  void* &pvStack_84 = *(void* *)(_frame + 0xC);
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x50);
  
  if ((param_2 != (void *)0x0) &&
     (lVar2 = (**(code_002ADE08 **)(*(int *)param_2 + 0x20c))
                        ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x208)), lVar2 != 0)) {
    pvVar1 = (void *)(**(code_002ADE08 **)(*(int *)((int)param_1 + 0x10) + 100))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60)
                               );
    func_00126698__002ADE08(auStack_90,pvVar1,9,D_0064415C__002ADE08,D_00644160__002ADE08);
    func_00457AB0__002ADE08((s32)(int)aiStack_40,((s32)&D_00643D20__002ADE08),-1);
    if (pvStack_84 == (void *)0x0) {
      pvVar1 = (void *)func_003C7EA0__002ADE08(0x20);
      func_003B239C__002ADE08(pvVar1);
      pvStack_84 = pvVar1;
    }
    else {
    }
    func_003B2608__002ADE08(pvStack_84,(s32)aiStack_40[0],0x30);
    func_00457DD0__002ADE08((s32)(int)aiStack_40,2);
    pvVar1 = (void *)(**(code_002ADE08 **)(*(int *)((int)param_1 + 0x10) + 100))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60)
                               );
    lVar2 = (**(code_002ADE08 **)(*(int *)param_2 + 0x214))
                      ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
    func_0010B8AC__002ADE08(pvVar1,lVar2,(s32)(int)auStack_90);
    func_0012676C__002ADE08(auStack_90,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002ADE08);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_00644168);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002ADF40);

/* ghidra */
typedef void code(...);
extern "C" u8 D_00646B90;
extern "C" s32 * func_00202480__002AE510(s32, s32) __asm__("func_00202480");

extern "C" s32 func_002AE510(s32 param_1, s32 arg1) {
  int iVar1;
  
  func_00202480__002AE510(param_1, arg1);
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x6d) = 0;
  *(u32 *)(iVar1 + 0x68) = 0;
  *(u8 *)(iVar1 + 0x6c) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_00646B90;
  return param_1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* ghidra */
typedef s32 code_002AE550(...);
extern "C" float * D_005E0DEC__002AE550 __asm__("D_005E0DEC");
extern "C" float D_006441EC__002AE550 __asm__("D_006441EC");
extern "C" void func_001596C4__002AE550(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0020272C__002AE550(float, void *) __asm__("func_0020272C");
extern "C" s32 func_0040FD8C__002AE550(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00421BDC__002AE550(u32 *, s32, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__002AE550(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002AE550(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00643F18__002AE550 __asm__("D_00643F18");
extern "C" s32 func_002AE550(void *param_1,float param_2) {
  char cVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  s32 lVar5;
  int iVar6;
  s32 lVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  lVar7 = (s32)(int)auStack_40;
  func_001596C4__002AE550(param_1,param_2);
  lVar4 = func_0020272C__002AE550(param_2,param_1);
  if (*(char *)((int)param_1 + 0x67) != '\0') {
    if (*(char *)((int)param_1 + 0x6c) != '\0') {
      iVar3 = *(int *)((int)param_1 + 0x10);
      goto LAB_002ae664;
    }
    if (((*(u32 *)(*(int *)((int)param_1 + 0x44) + 0x11c) & 0x10000) != 0) &&
       (lVar5 = func_0040FD8C__002AE550((void *)((int)param_1 + 0x4c)), lVar5 == 0)) {
      piVar2 = *(int **)(*(int *)((int)param_1 + 0x44) + 0x394);
      iVar3 = *piVar2;
      iVar3 = (**(code_002AE550 **)(iVar3 + 0x234))((int)piVar2 + (int)*(short *)(iVar3 + 0x230));
      iVar3 = *(int *)(iVar3 + 0xd0);
      if (iVar3 != 0) {
        *(u32 *)(iVar3 + 0x14) = *(u32 *)(iVar3 + 0x14) & 0xfffffffe;
      }
    }
    *(u8 *)((int)param_1 + 0x6c) = 1;
    if (D_005E0DEC__002AE550 == (float *)0x0) {
      func_00457AB0__002AE550(lVar7,((s32)&D_00643F18__002AE550),-1);
      D_005E0DEC__002AE550 = (float *)func_00421BDC__002AE550(lVar7,0,0);
      func_00457DD0__002AE550(lVar7,2);
      if (D_005E0DEC__002AE550 == (float *)0x0) goto LAB_002ae660;
    }
    *D_005E0DEC__002AE550 = *D_005E0DEC__002AE550 + D_006441EC__002AE550;
  }
LAB_002ae660:
  iVar3 = *(int *)((int)param_1 + 0x10);
LAB_002ae664:
  iVar6 = 1;
  iVar3 = (**(code_002AE550 **)(iVar3 + 100))((int)param_1 + (int)*(short *)(iVar3 + 0x60));
  if (*(int *)(*(int *)(iVar3 + 0x44) + 0xc) == 3) {
    iVar3 = (**(code_002AE550 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    iVar6 = *(int *)(*(int *)(iVar3 + 0x44) + 0x18c4);
    cVar1 = *(char *)((int)param_1 + 0x6d);
  }
  else {
    cVar1 = *(char *)((int)param_1 + 0x6d);
  }
  if ((cVar1 == '\0') || (iVar6 - 1U < 2)) {
    if (cVar1 != '\0') {
      return lVar4;
    }
    if (iVar6 - 1U < 2) {
      lVar4 = 1;
    }
  }
  else {
    lVar4 = 1;
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AE550);
#endif

typedef void *code_002AE704(...);
typedef void code2_002AE704(void *, f32);
extern "C" void func_00202D4C__002AE704(void *) __asm__("func_00202D4C");
extern "C" char *func_00419D04__002AE704(u32 *) __asm__("func_00419D04");

extern "C" void func_002AE704(char *param_1) {
  int *piVar2;
  char *p;
  u32 auStack_20 [4];

  piVar2 = (int *)(**(code_002AE704 **)(*(int *)(param_1 + 0x10) + 0x6c))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  auStack_20[0] = (u32)(**(code_002AE704 **)(*piVar2 + 0x48c))((char *)piVar2 + *(short *)(*piVar2 + 0x488),0);
  p = func_00419D04__002AE704(auStack_20);
  if (p != 0) {
    int iVar1 = *(int *)(p + 0x70);
    (**(code2_002AE704 **)(iVar1 + 0x1c))(p + *(short *)(iVar1 + 0x18), 0.0f);
  }
  func_00202D4C__002AE704(param_1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_006441F0);

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_006441F8);
