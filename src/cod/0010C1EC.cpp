#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0010C1EC", func_0010C1EC);

INCLUDE_ASM("asm/nonmatchings/cod/0010C1EC", func_0010D8AC);

INCLUDE_ASM("asm/nonmatchings/cod/0010C1EC", func_0010DAA0);

/* ghidra */
typedef void code_0010DC28(...);
extern "C" u32 D_006B1ED8;
extern "C" u32 D_006B1EDC;
extern "C" u32 D_006B1EE0;
extern "C" u32 D_006B1EE4;
extern "C" u32 D_006B1EE8;
extern "C" u32 D_006B1EEC;
extern "C" u32 D_006B1EF0;
extern "C" u32 D_006B1EF4;
extern "C" s32 func_0012F214__0010DC28(void *, void *) __asm__("func_0012F214");
extern "C" void * func_00132818__0010DC28(void *, void *) __asm__("func_00132818");
extern "C" void * func_0013650C__0010DC28(void *, void *) __asm__("func_0013650C");
extern "C" s32 func_0015D494__0010DC28(s32, s32) __asm__("func_0015D494");
extern "C" s32 func_0015ECAC__0010DC28(s32, s32) __asm__("func_0015ECAC");
extern "C" s32 func_001E4DB4__0010DC28(void *, void *) __asm__("func_001E4DB4");
extern "C" s32 * func_002373E4__0010DC28(void *, void *) __asm__("func_002373E4");
extern "C" s32 func_002B5FA0__0010DC28(void *, void *) __asm__("func_002B5FA0");
extern "C" s32 func_003C7EA0__0010DC28(s32) __asm__("func_003C7EA0");

extern "C" void func_0010DC28(s32 param_1) {
  void *pvVar1;
  s32 lVar2;
  s32 uVar3;
  void *pvVar4;
  int iVar5;
  
  pvVar1 = (void *)func_003C7EA0__0010DC28(0xc);
  pvVar1 = func_0013650C__0010DC28(pvVar1,(void*)param_1);
  D_006B1ED8 = *(u32 *)((int)pvVar1 + 8);
  if (pvVar1 != (void *)0x0) {
    (**(code_0010DC28 **)(*(int *)((int)pvVar1 + 8) + 0x14))
              ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 8) + 0x10),3);
  }
  pvVar1 = (void *)func_003C7EA0__0010DC28(0x3b4);
  pvVar4 = (void *)param_1;
  lVar2 = func_001E4DB4__0010DC28(pvVar1,pvVar4);
  iVar5 = (int)lVar2;
  D_006B1EDC = *(u32 *)(iVar5 + 8);
  if (lVar2 != 0) {
    (**(code_0010DC28 **)(*(int *)(iVar5 + 8) + 0x14))(iVar5 + *(short *)(*(int *)(iVar5 + 8) + 0x10),3);
  }
  pvVar1 = (void *)func_003C7EA0__0010DC28(0x368);
  pvVar1 = func_002373E4__0010DC28(pvVar1,pvVar4);
  D_006B1EE0 = *(u32 *)((int)pvVar1 + 8);
  if (pvVar1 != (void *)0x0) {
    (**(code_0010DC28 **)(*(int *)((int)pvVar1 + 8) + 0x14))
              ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 8) + 0x10),3);
  }
  uVar3 = func_003C7EA0__0010DC28(0xbc);
  lVar2 = func_0015D494__0010DC28(uVar3,param_1);
  iVar5 = (int)lVar2;
  D_006B1EE4 = *(u32 *)(iVar5 + 8);
  if (lVar2 != 0) {
    (**(code_0010DC28 **)(*(int *)(iVar5 + 8) + 0x14))(iVar5 + *(short *)(*(int *)(iVar5 + 8) + 0x10),3);
  }
  uVar3 = func_003C7EA0__0010DC28(0xe4);
  lVar2 = func_0015ECAC__0010DC28(uVar3,param_1);
  iVar5 = (int)lVar2;
  D_006B1EE8 = *(u32 *)(iVar5 + 8);
  if (lVar2 != 0) {
    (**(code_0010DC28 **)(*(int *)(iVar5 + 8) + 0x14))(iVar5 + *(short *)(*(int *)(iVar5 + 8) + 0x10),3);
  }
  pvVar1 = (void *)func_003C7EA0__0010DC28(0x80);
  lVar2 = func_0012F214__0010DC28(pvVar1,pvVar4);
  iVar5 = (int)lVar2;
  D_006B1EEC = *(u32 *)(iVar5 + 8);
  if (lVar2 != 0) {
    (**(code_0010DC28 **)(*(int *)(iVar5 + 8) + 0x14))(iVar5 + *(short *)(*(int *)(iVar5 + 8) + 0x10),3);
  }
  pvVar1 = (void *)func_003C7EA0__0010DC28(0x48);
  pvVar1 = func_00132818__0010DC28(pvVar1,pvVar4);
  D_006B1EF0 = *(u32 *)((int)pvVar1 + 8);
  if (pvVar1 != (void *)0x0) {
    (**(code_0010DC28 **)(*(int *)((int)pvVar1 + 8) + 0x14))
              ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 8) + 0x10),3);
  }
  pvVar1 = (void *)func_003C7EA0__0010DC28(0x1c);
  lVar2 = func_002B5FA0__0010DC28(pvVar1,pvVar4);
  iVar5 = (int)lVar2;
  D_006B1EF4 = *(u32 *)(iVar5 + 8);
  if (lVar2 != 0) {
    (**(code_0010DC28 **)(*(int *)(iVar5 + 8) + 0x14))(iVar5 + *(short *)(*(int *)(iVar5 + 8) + 0x10),3);
  }
  return;
}

extern "C" int func_0010DE48(void) {
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0010C1EC", D_00626860);

INCLUDE_RODATA("asm/nonmatchings/cod/0010C1EC", D_00626868);

INCLUDE_ASM("asm/nonmatchings/cod/0010C1EC", func_0010DE50);

INCLUDE_RODATA("asm/nonmatchings/cod/0010C1EC", D_006269B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010C1EC", D_006269C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010C1EC", D_006269C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010C1EC", D_006269D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010C1EC", D_006269D8);
