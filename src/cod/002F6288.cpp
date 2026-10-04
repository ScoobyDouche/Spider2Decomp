#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6288);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F63A4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F65B8);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F67B8);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6A78);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6D38);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6DF4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6FB4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7184);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7358);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7414);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7784);

INCLUDE_RODATA("asm/nonmatchings/cod/002F6288", D_00647B2C);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F77B4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F799C);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7F04);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F81A0);

extern "C" s32 D_005E1100__002F8260 __asm__("D_005E1100");
extern "C" s32 D_005E1104__002F8260 __asm__("D_005E1104");
extern "C" s32 D_005E1108__002F8260 __asm__("D_005E1108");
extern "C" void func_002F8260(s32 arg0)
{
  D_005E1100__002F8260 = 0;
  D_005E1104__002F8260 = 0;
  D_005E1108__002F8260 = 0;
  if (arg0 == 1)
  {
    D_005E1100__002F8260 = 1;
    return;
  }
  if (2 == arg0)
  {
    D_005E1100__002F8260 = 1;
    D_005E1104__002F8260 = 1;
    return;
  }
  if (3 == arg0)
  {
    D_005E1100__002F8260 = 1;
    D_005E1108__002F8260 = 1;
    return;
  }
  if (arg0 == 4)
  {
    D_005E1104__002F8260 = 1;
    return;
  }
  if (5 == arg0)
  {
    D_005E1108__002F8260 = 1;
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F82D4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F8380);
