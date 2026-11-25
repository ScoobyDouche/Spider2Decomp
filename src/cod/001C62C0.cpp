#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C62C0", func_001C62C0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code__001C7054(...);

extern "C" void func_001C7054(int param_1,u32 param_2,u32 *param_3,u32 *param_4,
                  u32 *param_5,u32 *param_6,u32 param_7,char *param_8,
                  char *param_9,char *param_10) {
  u32 uVar1;
  
  *(u32 *)(param_1 + 0x2c) = param_2;
  *(u32 *)(param_1 + 0x40) = *param_3;
  *(u32 *)(param_1 + 0x44) = param_3[1];
  *(u32 *)(param_1 + 0x48) = param_3[2];
  *(u32 *)(param_1 + 0x4c) = *param_4;
  *(u32 *)(param_1 + 0x50) = param_4[1];
  *(u32 *)(param_1 + 0x54) = param_4[2];
  *(u32 *)(param_1 + 0x58) = *param_5;
  *(u32 *)(param_1 + 0x5c) = param_5[1];
  *(u32 *)(param_1 + 0x60) = param_5[2];
  *(u32 *)(param_1 + 100) = *param_6;
  *(u32 *)(param_1 + 0x68) = param_6[1];
  *(u32 *)(param_1 + 0x6c) = param_6[2];
  *(u32 *)(param_1 + 0x30) = param_7;
  if (*param_8 == '\0') {
    uVar1 = *(u32 *)(param_1 + 0x70) & 0xfffffffd;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0x70) | 2;
  }
  *(u32 *)(param_1 + 0x70) = uVar1;
  if (*param_9 == '\0') {
    uVar1 = *(u32 *)(param_1 + 0x70) & 0xffffffef;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0x70) | 0x10;
  }
  *(u32 *)(param_1 + 0x70) = uVar1;
  if (*param_10 == '\0') {
    *(u32 *)(param_1 + 0x70) = *(u32 *)(param_1 + 0x70) & 0xffffffbf;
    return;
  }
  *(u32 *)(param_1 + 0x70) = *(u32 *)(param_1 + 0x70) | 0x40;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C62C0", func_001C7054);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001C62C0", func_001C7144);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631878);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631884);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631888);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_0063188C);
