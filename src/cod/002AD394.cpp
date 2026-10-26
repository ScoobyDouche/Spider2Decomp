#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AD394);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AD8D8);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002ADE08);

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_00644168);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002ADF40);

/* ghidra */
typedef void code(...);
extern "C" u8 D_00646B90;
extern "C" s32 * func_00202480__002AE510() __asm__("func_00202480");

extern "C" s32 func_002AE510(s32 param_1) {
  int iVar1;
  
  func_00202480__002AE510();
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x6d) = 0;
  *(u32 *)(iVar1 + 0x68) = 0;
  *(u8 *)(iVar1 + 0x6c) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_00646B90;
  return param_1;
}

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AE550);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AE704);

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_006441F0);

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_006441F8);
