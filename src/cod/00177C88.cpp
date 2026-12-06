#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
/* ghidra */
typedef s32 code_00177C88(...);
extern "C" s32 func_0017884C__00177C88(void *, s32) __asm__("func_0017884C");
extern "C" s32 func_003244C0__00177C88(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__00177C88(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00177C88(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FE40__00177C88(void *) __asm__("func_0040FE40");

extern "C" u8 D_0062ACD8__00177C88 __asm__("D_0062ACD8");
extern "C" u8 D_0062ACC0__00177C88 __asm__("D_0062ACC0");
extern "C" u8 D_0062ACC8__00177C88 __asm__("D_0062ACC8");
extern "C" u8 D_0062ACD0__00177C88 __asm__("D_0062ACD0");
extern "C" u8 D_0062AC80__00177C88 __asm__("D_0062AC80");
extern "C" u8 D_0062AC88__00177C88 __asm__("D_0062AC88");
extern "C" void func_00177C88(void *param_1) {
  bool bVar1;
  u8 uVar2;
  int *piVar3;
  int iVar4;
  s32 lVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x20);
  
  bVar1 = false;
  piVar3 = (int *)(**(code_00177C88 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar5 = (**(code_00177C88 **)(*piVar3 + 0xbc))((int)piVar3 + (int)*(short *)(*piVar3 + 0xb8));
  iVar4 = *(int *)((int)param_1 + 0x10);
  if (lVar5 == 0) {
    iVar4 = (**(code_00177C88 **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    if ((*(u32 *)(iVar4 + 4) & 4) != 0) {
      lVar5 = (**(code_00177C88 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      goto LAB_00177d4c;
    }
  }
  else {
    iVar4 = (**(code_00177C88 **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    auStack_30[0] = *(u32 *)(*(int *)(iVar4 + 0xd0) + 0x24);
    lVar5 = func_0040FE40__00177C88(auStack_30);
    if (lVar5 != 0) {
LAB_00177d4c:
      func_003B239C__00177C88(auStack_50);
      func_003B2608__00177C88(auStack_50,((s32)&D_0062ACD8__00177C88),0x2c);
      lVar5 = func_003244C0__00177C88((void *)lVar5,(s32)(int)auStack_50,1);
      bVar1 = lVar5 != 0;
    }
  }
  if (bVar1) {
    *(u8 *)((int)param_1 + 0xac) = 1;
  }
  else {
    *(u8 *)((int)param_1 + 0xac) = 0;
  }
  *(u8 *)((int)param_1 + 0xad) = 0;
  if (bVar1) {
    lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062ACC0__00177C88));
    if (lVar5 == 0) {
      lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062ACC8__00177C88));
      uVar2 = 1;
      if (lVar5 == 0) {
        lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062ACD0__00177C88));
        uVar2 = 2;
        if (lVar5 == 0) {
          lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062ACD8__00177C88));
          uVar2 = 3;
          if (lVar5 == 0) goto LAB_00177e6c;
        }
      }
      *(u8 *)((int)param_1 + 0xaf) = uVar2;
    }
    else {
      *(u8 *)((int)param_1 + 0xaf) = 0;
    }
LAB_00177e6c:
    lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062AC80__00177C88));
    if (lVar5 != 0) {
      *(u8 *)((int)param_1 + 0xae) = 0;
      return;
    }
    goto LAB_00177e8c;
  }
  lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062ACC0__00177C88));
  if (lVar5 == 0) {
    lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062ACC8__00177C88));
    uVar2 = 1;
    if (lVar5 == 0) {
      lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062ACD0__00177C88));
      uVar2 = 2;
      if (lVar5 == 0) goto LAB_00177de4;
    }
    *(u8 *)((int)param_1 + 0xaf) = uVar2;
  }
  else {
    *(u8 *)((int)param_1 + 0xaf) = 0;
  }
LAB_00177de4:
  lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062AC80__00177C88));
  if (lVar5 != 0) {
    *(u8 *)((int)param_1 + 0xae) = 0;
    return;
  }
LAB_00177e8c:
  lVar5 = func_0017884C__00177C88(param_1,((s32)&D_0062AC88__00177C88));
  if (lVar5 != 0) {
    *(u8 *)((int)param_1 + 0xae) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00177C88", func_00177C88);
#endif
