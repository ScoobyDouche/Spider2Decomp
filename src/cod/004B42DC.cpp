#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B42DC);

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B43C0);

extern "C" void func_004B44A4(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x2C);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (temp_2_2 + arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B44CC);

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B4598);

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B45D0);

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B4600);
