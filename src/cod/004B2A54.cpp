#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2A54);

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2B38);

extern "C" void func_004B2C24(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x28);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x28) = (s32) (temp_2_2 + arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2C4C);

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2CD0);

extern "C" int func_004B2D08(int a4) {
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2D10);

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2D40);
