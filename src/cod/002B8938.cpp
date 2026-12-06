#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B8938", func_002B8938);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__002B8F1C {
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
extern "C" void func_003B239C__002B8F1C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002B8F1C(void *, void *) __asm__("func_003B23C4");

extern "C" void func_002B8F1C(int *param_1) {
  int iVar1;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  u32 &uStack_5c = *(u32 *)(_frame + 0x24);
  u32 &uStack_58 = *(u32 *)(_frame + 0x28);
  u32 &uStack_54 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x30);
  u32 &uStack_4c = *(u32 *)(_frame + 0x34);
  u32 &uStack_48 = *(u32 *)(_frame + 0x38);
  u32 &uStack_44 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x40);
  u32 &uStack_3c = *(u32 *)(_frame + 0x44);
  u32 &uStack_38 = *(u32 *)(_frame + 0x48);
  u32 &uStack_34 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_30 = *(u32 *)(_frame + 0x50);
  u32 &uStack_2c = *(u32 *)(_frame + 0x54);
  char &cStack_28 = *(char *)(_frame + 0x58);
  char &cStack_27 = *(char *)(_frame + 0x59);
  char &cStack_26 = *(char *)(_frame + 0x5A);
  char &cStack_25 = *(char *)(_frame + 0x5B);
  
  iVar1 = (**(code__002B8F1C **)(*param_1 + 0x224))((int)param_1 + (int)*(short *)(*param_1 + 0x220));
  func_003B239C__002B8F1C(auStack_80);
  cStack_28 = '\0';
  cStack_27 = '\0';
  cStack_26 = '\0';
  cStack_25 = '\0';
  uStack_34 = *(u32 *)(iVar1 + 0x9c);
  uStack_60 = *(u32 *)(iVar1 + 0x70);
  uStack_5c = *(u32 *)(iVar1 + 0x74);
  uStack_58 = *(u32 *)(iVar1 + 0x78);
  uStack_54 = *(u32 *)(iVar1 + 0x7c);
  uStack_50 = *(u32 *)(iVar1 + 0x80);
  uStack_4c = *(u32 *)(iVar1 + 0x84);
  uStack_48 = *(u32 *)(iVar1 + 0x88);
  uStack_44 = *(u32 *)(iVar1 + 0x8c);
  uStack_40 = *(u32 *)(iVar1 + 0x90);
  uStack_3c = *(u32 *)(iVar1 + 0x94);
  uStack_38 = *(u32 *)(iVar1 + 0x98);
  uStack_30 = *(u32 *)(iVar1 + 0xa0);
  uStack_2c = *(u32 *)(iVar1 + 0xa4);
  if (*(char *)(iVar1 + 0xa8) != '\0') {
    cStack_28 = *(char *)(iVar1 + 0xa8);
  }
  if (*(char *)(iVar1 + 0xa9) != '\0') {
    cStack_27 = *(char *)(iVar1 + 0xa9);
  }
  if (*(char *)(iVar1 + 0xaa) != '\0') {
    cStack_26 = *(char *)(iVar1 + 0xaa);
  }
  if (*(char *)(iVar1 + 0xab) != '\0') {
    cStack_25 = *(char *)(iVar1 + 0xab);
  }
  if ((u8 *)(iVar1 + 0x50) != auStack_80) {
    func_003B23C4__002B8F1C(auStack_80,(u8 *)(iVar1 + 0x50));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8938", func_002B8F1C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002B8938", func_002B9044);
