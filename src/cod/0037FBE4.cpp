#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FBE4);

extern "C" void func_0037FDEC(void *arg0)
{
  void (*temp_5)(void *);
  void *temp_2;
  void *temp_3;
  if ((*((s8 *) (((s8 *) arg0) + 0))) != 0)
  {
    if (0x1D != (*((s32 *) (((s8 *) arg0) + 0xC))))
    {
      temp_3 = *((void **) (((s8 *) arg0) + 8));
      temp_2 = *((void **) (((s8 *) temp_3) + 0x4C));
      (*((void (**)(void *)) (0x84 + ((s8 *) temp_2))))(temp_3 + (*((s16 *) (((s8 *) temp_2) + 0x80))));
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FE30);

INCLUDE_ASM("asm/nonmatchings/cod/0037FBE4", func_0037FF0C);

INCLUDE_RODATA("asm/nonmatchings/cod/0037FBE4", D_00655ACC);
