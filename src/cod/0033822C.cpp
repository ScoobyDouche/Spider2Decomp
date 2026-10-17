#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033822C", func_0033822C);

INCLUDE_ASM("asm/nonmatchings/cod/0033822C", func_00338AB4);

extern "C" void **func_0040FD8C__00338B3C(s32) __asm__("func_0040FD8C");
extern "C" void func_00338B3C(s32 arg0, s32 arg1)
{
  M2C_UNK (*temp_5)(void *);
  M2C_UNK (*temp_6)(void *, s32);
  s32 temp_16;
  void **temp_2;
  void **temp_2_2;
  void *temp_3;
  void *temp_3_2;
  temp_16 = arg0 + 0x54;
  if ((func_0040FD8C__00338B3C(temp_16) != NULL) && (arg1 != 0))
  {
    temp_2 = func_0040FD8C__00338B3C(temp_16);
    temp_3 = *temp_2;
    (*((M2C_UNK (**)(void *)) (0x2F4 + ((s8 *) temp_3))))(((void *) temp_2) + (*((s16 *) (((s8 *) temp_3) + 0x2F0))));
    temp_2_2 = func_0040FD8C__00338B3C(temp_16);
    temp_3_2 = *temp_2_2;
    temp_6 = *((M2C_UNK (**)(void *, s32)) (((s8 *) temp_3_2) + 0x2FC));
    temp_6(((void *) temp_2_2) + (*((s16 *) (((s8 *) temp_3_2) + 0x2F8))), arg1);
  }
}
