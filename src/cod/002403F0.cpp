#include "common.h"

extern "C" s32 func_00410188(u32);
extern "C" s8 func_00457AB0(s32, u32 *, s16);
extern "C" s32 D_006385A0;
extern "C" u32 func_002403F0(u32 arg0, u32 arg1, s32 arg2)
{
  u32 temp_2;
  if ((0xAU > arg2) && ((temp_2 = func_00410188((arg1 + 0x1B8) + (4 * arg2)), 0 != temp_2)))
  {
    func_00457AB0(arg0, 0x10 + temp_2, -1);
  }
  else
  {
    func_00457AB0(arg0, &D_006385A0, -1);
  }
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002403F0", func_0024045C);

INCLUDE_ASM("asm/nonmatchings/cod/002403F0", func_002404F0);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063ADF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE08);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE18);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE28);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE38);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE48);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE58);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE68);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE78);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE88);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AE98);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AEA8);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AEB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AEC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002403F0", D_0063AED8);
