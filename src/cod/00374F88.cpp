#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00374F88);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_003755C4);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_003756D4);

extern "C" void func_00375714(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA1) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 5) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00375730);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037589C);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037591C);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_0037599C);

INCLUDE_ASM("asm/nonmatchings/cod/00374F88", func_00375A48);

extern "C" void func_00375A84(void *arg0, s32 arg1)
{
  *((s32 *) (((u8 *) arg0) + 0x7C)) = 0;
  *((u32 *) (0x74 + ((u8 *) arg0))) = arg1;
  *((u8 *) (((s8 *) arg0) + 0xA0)) = 1;
  *((u32 *) (((s8 *) arg0) + 0x78)) = 0;
}
