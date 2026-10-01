#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003E9EB0);

INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA0F0);

INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA1D8);

INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA30C);

extern "C" s32 func_003EA478(u16 arg0)
{
  u32 temp_4;
  temp_4 = arg0 & 0xFF;
  return (((temp_4 >> 4) * 0xA) + (temp_4 & 0xF)) & 0xFF;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA498);

INCLUDE_RODATA("asm/nonmatchings/cod/003E9EB0", D_00661928);
