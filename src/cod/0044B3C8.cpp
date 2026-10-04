#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0044B3C8", func_0044B3C8);

extern "C" void func_0044B3F4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x12) = 1;
}

extern "C" s32 func_0044B400(s32 *arg0, s32 arg1) {
    return (*arg0 & (0x100 << arg1)) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B3C8", func_0044B418);

INCLUDE_ASM("asm/nonmatchings/cod/0044B3C8", func_0044B474);

extern "C" void func_0044B4FC(void *arg0)
{
  *((s32 *) (0x38 + ((s8 *) arg0))) = 0;
  *((u32 *) (((u8 *) arg0) + 0x3C)) = 0;
  *((s32 *) (((u8 *) arg0) + 0x2C)) = (u32) (*((u32 *) (0x28 + ((u8 *) arg0))));
}

extern "C" void func_0044B510(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0044B3C8", func_0044B520);
