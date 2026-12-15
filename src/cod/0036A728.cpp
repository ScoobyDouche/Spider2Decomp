#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 321/321 seeds, cover 0.93 */
/* ghidra */
struct code_0036A728 {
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
extern "C" float D_006543D4__0036A728 __asm__("D_006543D4");
extern "C" int D_00608314__0036A728 __asm__("D_00608314");
extern "C" s32 func_00352E78__0036A728(s32, f32) __asm__("func_00352E78");
extern "C" void func_003573A8__0036A728(void *, s32, s32, s32, s32) __asm__("func_003573A8");
extern "C" void func_0036B300__0036A728(void *, s32) __asm__("func_0036B300");
extern "C" void func_0036B3BC__0036A728(void *) __asm__("func_0036B3BC");
extern "C" void func_0036B518__0036A728(int, s32) __asm__("func_0036B518");
extern "C" s32 func_0038D450__0036A728(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0036A728(s32, s32, s32) __asm__("func_00457AB0");

extern "C" u8 D_00654398__0036A728 __asm__("D_00654398");
extern "C" u8 D_006543A8__0036A728 __asm__("D_006543A8");
extern "C" u8 D_006543B8__0036A728 __asm__("D_006543B8");
extern "C" u8 D_006543C8__0036A728 __asm__("D_006543C8");
extern "C" u8 D_00652348__0036A728 __asm__("D_00652348");
extern "C" void func_0036A728(void *param_1,s32 param_2) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  s32 lVar4;
  char cVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  if (((*(char *)((int)param_1 + 0x255) != '\0') && (param_2 != 0x26)) && (param_2 != 0x27)) {
    *(u8 *)((int)param_1 + 0x244) = 0;
    *(u32 *)((int)param_1 + 0x240) = 0;
    *(u8 *)((int)param_1 + 0x255) = 0;
  }
  if (param_2 < 0x25) {
    if (*(int *)((int)param_1 + 0x240) < 10) {
      lVar3 = (s32)((int)param_1 + 0x244);
      if (param_2 < 0x1a) {
        cVar5 = (char)param_2 + 'A';
      }
      else {
        lVar3 = (s32)((int)param_1 + 0x244);
        if (param_2 < 0x23) {
          cVar5 = (char)param_2 + '\x17';
        }
        else {
          lVar3 = (s32)((int)param_1 + 0x244);
          if (param_2 == 0x23) {
            cVar5 = '0';
          }
          else {
            cVar5 = ' ';
          }
        }
      }
      *(char *)((int)lVar3 + *(int *)((int)param_1 + 0x240)) = cVar5;
      iVar2 = *(int *)((int)param_1 + 0x240) + 1;
      *(int *)((int)param_1 + 0x240) = iVar2;
      *(u8 *)((int)lVar3 + iVar2) = 0;
      if (param_2 == 0x24) {
        func_00352E78__0036A728(((s32)&D_00654398__0036A728),D_006543D4__0036A728);
        iVar2 = *(int *)((int)param_1 + 0x240);
      }
      else {
        func_00352E78__0036A728(((s32)&D_006543A8__0036A728),D_006543D4__0036A728);
        iVar2 = *(int *)((int)param_1 + 0x240);
      }
      if (iVar2 == 10) {
        (**(code_0036A728 **)(*(int *)((int)param_1 + 0x5c) + 0xf4))
                  ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x5c) + 0xf0),
                   *(u32 *)((int)param_1 + 0x104),1);
        func_0036B300__0036A728(param_1,0);
      }
    }
    else {
      lVar3 = (s32)((int)param_1 + 0x244);
      func_00352E78__0036A728(((s32)&D_006543B8__0036A728),D_006543D4__0036A728);
    }
  }
  else if (param_2 == 0x25) {
    *(u8 *)((int)param_1 + 0x244) = 0;
    *(u32 *)((int)param_1 + 0x240) = 0;
    lVar3 = (s32)((int)param_1 + 0x244);
    func_00352E78__0036A728(((s32)&D_006543C8__0036A728),D_006543D4__0036A728);
  }
  else if (param_2 == 0x26) {
    lVar3 = (s32)((int)param_1 + 0x244);
    pvVar1 = *(void **)(*(int *)(*(int *)((int)param_1 + 0x10) + 0xc) + 8);
    lVar4 = func_0038D450__0036A728(*(void **)(D_00608314__0036A728 + 0x100),0x32);
    func_003573A8__0036A728(pvVar1,lVar4,5,1,0);
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x3c);
    (**(code_0036A728 **)(iVar2 + 0x24))(*(int *)((int)param_1 + 0x10) + (int)*(short *)(iVar2 + 0x20),2);
    func_00352E78__0036A728(((s32)&D_00652348__0036A728),D_006543D4__0036A728);
  }
  else if (param_2 == 0x27) {
    lVar3 = (s32)((int)param_1 + 0x244);
    func_0036B3BC__0036A728(param_1);
  }
  else {
    lVar3 = (s32)((int)param_1 + 0x244);
    if (param_2 == 0x28) {
      iVar2 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x3c);
      (**(code_0036A728 **)(iVar2 + 0x24))(*(int *)((int)param_1 + 0x10) + (int)*(short *)(iVar2 + 0x20),3);
    }
  }
  func_00457AB0__0036A728((s32)(int)auStack_30,lVar3,-1);
  iVar2 = *(int *)(*(int *)((int)param_1 + 100) + 0x4c);
  (**(code_0036A728 **)(iVar2 + 0xf4))
            (*(int *)((int)param_1 + 100) + (int)*(short *)(iVar2 + 0xf0),(s32)(int)auStack_30);
  func_0036B518__0036A728(param_1,*(int *)((int)param_1 + 0x240) == 0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A728", func_0036A728);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0036A728", D_006543C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0036A728", D_006543D4);
