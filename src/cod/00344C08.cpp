#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00344C08", func_00344C08);

INCLUDE_ASM("asm/nonmatchings/cod/00344C08", func_00344C38);

INCLUDE_ASM("asm/nonmatchings/cod/00344C08", func_00344C64);

INCLUDE_ASM("asm/nonmatchings/cod/00344C08", func_00344C84);

INCLUDE_ASM("asm/nonmatchings/cod/00344C08", func_00344CA0);

INCLUDE_ASM("asm/nonmatchings/cod/00344C08", func_00344CB8);

INCLUDE_ASM("asm/nonmatchings/cod/00344C08", func_00344CDC);

extern "C" s8 func_00344CF8(void *arg0, void *arg1)
{
  f32 temp_f1;
  u16 var_2;
  temp_f1 = (*((f32 *) (((u8 *) arg0) + 0x24))) - (*((f32 *) (0x24 + ((u8 *) arg1))));
  var_2 = 1;
  if (!(temp_f1 > 0.0f))
  {
    var_2 = -1;
    if (!(0.0f > temp_f1))
    {
      return 0;
    }
    return var_2;
  }
  return var_2;
}

extern "C" int func_00344D38(void) {
    return 1;
}

extern "C" int func_00344D40(void) {
    return 1;
}

extern "C" int func_00344D48(void) {
    return 28;
}

extern "C" int func_00344D50(void) {
    return 240;
}

extern "C" int func_00344D58(void) {
    return 29;
}

extern "C" int func_00344D60(void) {
    return 1;
}

extern "C" int func_00344D68(void) {
    return 208;
}

INCLUDE_ASM("asm/nonmatchings/cod/00344C08", func_00344D70);
