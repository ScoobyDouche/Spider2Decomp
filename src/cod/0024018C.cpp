#include "common.h"
#include "m2c_macros.h"

extern "C" u32 func_0040FCB8(s32);
extern "C" u16 func_00457AB0(s32, M2C_UNK *, s8);
extern "C" u32 D_006385A0;
extern "C" s32 func_0024018C(s32 arg0, u32 arg1, s32 arg2)
{
  s32 temp_2;
  if ((arg2 < 5U) && ((temp_2 = func_0040FCB8((arg1 + 0x19C) + (4 * arg2)), temp_2 != 0)))
  {
    func_00457AB0(arg0, temp_2 + 0x10, -1);
  }
  else
  {
    func_00457AB0(arg0, &D_006385A0, -1);
  }
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0024018C", func_002401F8);
