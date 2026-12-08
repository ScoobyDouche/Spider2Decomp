#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00225D54", func_00225D54);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00226024 {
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
extern "C" s32 * func_00174088__00226024(void *, s32) __asm__("func_00174088");
extern "C" void func_00174150__00226024(void *, s32, void *, void *, s32, s32, s32, s32, f32, f32) __asm__("func_00174150");
extern "C" s32 func_003C7EA0__00226024(s32) __asm__("func_003C7EA0");

extern "C" void func_00226024(void *param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  u32 uVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 &uStack_50 = *(u32 *)(_frame + 0x10);
  u32 &uStack_4c = *(u32 *)(_frame + 0x14);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  u32 &uStack_40 = *(u32 *)(_frame + 0x20);
  u32 &uStack_3c = *(u32 *)(_frame + 0x24);
  u32 &uStack_38 = *(u32 *)(_frame + 0x28);
  
  iVar1 = *(int *)((int)param_2 + 0x14);
  pvVar2 = (void *)func_003C7EA0__00226024(0x94);
  pvVar2 = func_00174088__00226024(pvVar2,(s32)(int)param_1);
  (**(code_00226024 **)(*(int *)((int)pvVar2 + 0x10) + 0x94))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x90),(s32)(int)param_1);
  (**(code_00226024 **)(*(int *)((int)pvVar2 + 0x10) + 0xb4))
            ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0xb0));
  uStack_58 = *(u32 *)((int)param_2 + 8);
  uStack_60 = *(u32 *)param_2;
  uStack_5c = *(u32 *)((int)param_2 + 4);
  uStack_50 = *(u32 *)(iVar1 + 8);
  uStack_4c = *(u32 *)(iVar1 + 0xc);
  uStack_48 = *(u32 *)(iVar1 + 0x10);
  uStack_40 = *(u32 *)(iVar1 + 0x14);
  uStack_3c = *(u32 *)(iVar1 + 0x18);
  uStack_38 = *(u32 *)(iVar1 + 0x1c);
  func_00174150__00226024(pvVar2,(s32)(int)&uStack_60,&uStack_50,&uStack_40,
                (u32)(*(char *)(iVar1 + 0x28) != '\0'),(u32)(*(char *)(iVar1 + 0x29) != '\0'),
                (u32)(*(char *)(iVar1 + 0x2a) != '\0'),(u32)(*(char *)(iVar1 + 0x2b) != '\0'),
                *(float *)(iVar1 + 0x20),*(float *)(iVar1 + 0x24));
  uVar3 = (**(code_00226024 **)(*(int *)((int)param_1 + 0x10) + 0x3c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x38),pvVar2);
  *(u32 *)((int)param_1 + 0xd0) = uVar3;
  *(u32 *)((int)param_1 + 0xc0) = 8;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00225D54", func_00226024);
#endif
