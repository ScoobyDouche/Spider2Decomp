#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B6858", func_002B6858);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_00644578);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_00644580);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445AC);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445B0);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445B4);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445B8);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445BC);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445C0);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445C4);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445C8);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445CC);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445D0);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445D4);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445D8);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445DC);

INCLUDE_RODATA("asm/nonmatchings/cod/002B6858", D_006445E0);

/* ghidra */
typedef s32 code(...);

extern "C" void func_002B72F8(int param_1) {
  int *piVar1;
  s32 lVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0xf0) == '\0') {
    if (*(char *)(param_1 + 0xf1) == '\0') {
      *(u32 *)(param_1 + 0x4c) = 0;
      goto LAB_002b737c;
    }
    iVar3 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  piVar1 = (int *)(**(code **)(iVar3 + 100))(param_1 + *(short *)(iVar3 + 0x60));
  lVar2 = (**(code **)(*piVar1 + 0x28c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x288));
  if (lVar2 == 0) {
    if ((*(char *)(param_1 + 0xf0) == '\0') && (*(char *)(param_1 + 0xf1) == '\0')) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(float *)&*(u32 *)(param_1 + 0x4c) = 1001.15f;
    }
  }
  else {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
LAB_002b737c:
  *(u8 *)(param_1 + 0xf0) = 0;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/002B6858", func_002B7390);

INCLUDE_ASM("asm/nonmatchings/cod/002B6858", func_002B76F8);

extern "C" void func_002B7868(void) {
}
