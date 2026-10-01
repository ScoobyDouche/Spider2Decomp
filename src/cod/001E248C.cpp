#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E248C);

INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E2A90);

extern "C" s32 func_001D78F0(void *, u32);
extern "C" void func_001E2E84(void *arg0, s32 arg1)
{
  void *temp_3;
  void *temp_4;
  temp_3 = *((void **) (0x10 + ((s8 *) arg0)));
  temp_4 = *((void **) (((u8 *) (*((void *(**)(void *)) (((s8 *) temp_3) + 0x64)))((*((s16 *) (((u8 *) temp_3) + 0x60))) + arg0)) + 0x34));
  if (!(NULL == temp_4))
  {
    if (2 & (*((u32 *) (((s8 *) temp_4) + 0x2BC))))
    {
      *((u8 *) (((u8 *) arg0) + 0xF0)) = 1;
    }
    else
    {
      *((u8 *) (0xF0 + ((s8 *) arg0))) = 0;
    }
    *((u32 *) (((u8 *) temp_4) + 0x2BC)) = (s32) ((*((s32 *) (((s8 *) temp_4) + 0x2BC))) & (~2));
  }
  else
  {
    *((s8 *) (0xF0 + ((u8 *) arg0))) = 0;
  }
  func_001D78F0(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E2F08);

extern "C" void func_001E2F80(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E2F88);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632408);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632420);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632438);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632450);

INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E3198);

INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E3380);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632468);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632480);
