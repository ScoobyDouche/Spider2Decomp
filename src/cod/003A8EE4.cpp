#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003A8EE4", func_003A8EE4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
struct code__003A91BC {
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
extern "C" void func_001395AC__003A91BC(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__003A91BC(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003A91BC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003A91BC(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__003A91BC(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" int func_003A91BC(int param_1,u32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 *puVar7;
  u32 uVar8;
  int *piVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar9 = (int *)(param_1 + 500);
  puVar7 = *(u32 **)(param_1 + 0x1f8);
  if (puVar7 == *(u32 **)(param_1 + 0x200)) {
    aiStack_48[0] = 1;
    iStack_4c = (int)puVar7 - *(int *)(param_1 + 500) >> 2;
    piVar3 = aiStack_48;
    if (iStack_4c != 0) {
      piVar3 = &iStack_4c;
    }
    uVar4 = (iStack_4c + *piVar3) * 4;
    if (iStack_4c + *piVar3 == 0) {
      puVar5 = (u32 *)0x0;
      uVar4 = 0;
    }
    else if (uVar4 < 0x81) {
      puVar5 = (u32 *)func_00139810__003A91BC(uVar4);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__003A91BC(uVar4);
    }
    puVar1 = (u32 *)*piVar9;
    if (puVar7 == puVar1) {
      puVar7 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__003A91BC(puVar5,puVar1,(int)puVar7 - (int)puVar1);
      puVar7 = (u32 *)(iVar6 + ((int)puVar7 - (int)puVar1));
    }
    for (iVar6 = aiStack_48[0]; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = param_2;
      puVar7 = puVar7 + 1;
    }
    pvVar2 = (void *)*piVar9;
    if ((s32)(int)pvVar2 != 0) {
      uVar8 = (u32)((*(int *)(param_1 + 0x200) - (int)pvVar2 >> 2) << 2);
      if (uVar8 < 0x81) {
        func_001395AC__003A91BC(pvVar2,uVar8);
      }
      else {
        func_003C7EF0__003A91BC((s32)(int)pvVar2);
      }
    }
    *piVar9 = (int)puVar5;
    *(u32 *)(param_1 + 0x200) = uVar4 + (int)puVar5;
    *(u32 **)(param_1 + 0x1f8) = puVar7;
  }
  else {
    if (puVar7 != (u32 *)0x0) {
      *puVar7 = param_2;
    }
    *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + 4;
  }
  return *(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500) >> 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A8EE4", func_003A91BC);
#endif
