#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016AC80);

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016B748);

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016B91C);

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016D42C);

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016D558);

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016D5D0);

extern "C" void func_0016D62C(void *arg0, void *arg1, f32 fparg0, f32 fparg1)
{
  void *temp_2;
  *((f32 *) (((s8 *) arg0) + 0x148)) = fparg0;
  temp_2 = arg0 + 0x150;
  *((f32 *) (((s8 *) arg0) + 0x14C)) = fparg1;
  *((f32 *) (((s8 *) arg0) + 0x150)) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (((s8 *) temp_2) + 4)) = (f32) (*((f32 *) (((s8 *) arg1) + 4)));
  *((f32 *) (((s8 *) temp_2) + 8)) = (f32) (*((f32 *) (((s8 *) arg1) + 8)));
  *((s8 *) (((s8 *) arg0) + 0x16A)) = 0;
  *((s8 *) (0x169 + ((s8 *) arg0))) = 0;
  *((s32 *) (((s8 *) arg0) + 0x15C)) = 3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016D664);
