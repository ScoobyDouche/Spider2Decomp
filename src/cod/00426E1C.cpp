#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00426E1C", func_00426E1C);

/* ghidra */
typedef void code(...);

extern "C" u32 func_00427378(int param_1,int param_2) {
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xb30)) {
    iVar1 = *(int *)(param_1 + 0xb2c);
    do {
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar1 + 0x24) == param_2) {
        return *(u32 *)(iVar1 + 0x20);
      }
      iVar1 = iVar1 + 0x2c;
    } while (iVar2 < *(int *)(param_1 + 0xb30));
  }
  return *(u32 *)(*(int *)(param_1 + 0xb2c) + 0x20);
}
