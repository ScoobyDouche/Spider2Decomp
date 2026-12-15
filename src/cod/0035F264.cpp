#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* ghidra */
struct code_0035F264 {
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
extern "C" u32 D_006539B0__0035F264 __asm__("D_006539B0");
extern "C" u32 D_006539B4__0035F264 __asm__("D_006539B4");
extern "C" u32 D_006539B8__0035F264 __asm__("D_006539B8");
extern "C" int D_005E20C4__0035F264 __asm__("D_005E20C4");
extern "C" void func_00351594__0035F264(void *) __asm__("func_00351594");
extern "C" void func_0035450C__0035F264(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__0035F264(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_0035FAEC__0035F264(void *) __asm__("func_0035FAEC");
extern "C" void func_0036065C__0035F264(void *, s32) __asm__("func_0036065C");
extern "C" void * func_00457CF8__0035F264(void *, void *) __asm__("func_00457CF8");

extern "C" void func_0035F264(void *param_1) {
  int iVar1;
  u32 uVar2;
  void *pvVar3;
  int *piVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  uVar2 = D_006539B0__0035F264;
  func_00351594__0035F264(param_1);
  func_0036065C__0035F264(param_1,1);
  uStack_40 = uVar2;
  uStack_3c = D_006539B4__0035F264;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x395c) + 0x4c);
  (**(code_0035F264 **)(iVar1 + 0x134))
            (*(int *)((int)param_1 + 0x395c) + (int)*(short *)(iVar1 + 0x130),&uStack_40);
  uStack_40 = uVar2;
  uStack_3c = D_006539B8__0035F264;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x3960) + 0x4c);
  (**(code_0035F264 **)(iVar1 + 0x134))
            (*(int *)((int)param_1 + 0x3960) + (int)*(short *)(iVar1 + 0x130),&uStack_40);
  func_0035FAEC__0035F264(param_1);
  pvVar3 = (void *)(**(code_0035F264 **)(*(int *)(D_005E20C4__0035F264 + 0x3c) + 0xb4))
                             (D_005E20C4__0035F264 + *(short *)(*(int *)(D_005E20C4__0035F264 + 0x3c) + 0xb0));
  func_0035450C__0035F264(pvVar3,0,1,0);
  pvVar3 = (void *)(**(code_0035F264 **)(*(int *)(D_005E20C4__0035F264 + 0x3c) + 0xb4))
                             (D_005E20C4__0035F264 + *(short *)(*(int *)(D_005E20C4__0035F264 + 0x3c) + 0xb0));
  func_003545FC__0035F264(pvVar3,0xf,0x11,3);
  pvVar3 = (void *)(**(code_0035F264 **)(*(int *)(D_005E20C4__0035F264 + 0x3c) + 0xb4))
                             (D_005E20C4__0035F264 + *(short *)(*(int *)(D_005E20C4__0035F264 + 0x3c) + 0xb0));
  func_003545FC__0035F264(pvVar3,2,0x11,8);
  piVar4 = (int *)(**(code_0035F264 **)(*(int *)(D_005E20C4__0035F264 + 0x3c) + 0xb4))
                            (D_005E20C4__0035F264 + *(short *)(*(int *)(D_005E20C4__0035F264 + 0x3c) + 0xb0));
  func_00457CF8__0035F264(auStack_30,piVar4 + 1);
  iVar1 = *(int *)(*piVar4 + 0x4c);
  (**(code_0035F264 **)(iVar1 + 0xf4))(*piVar4 + (int)*(short *)(iVar1 + 0xf0),auStack_30);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F264", func_0035F264);
#endif
