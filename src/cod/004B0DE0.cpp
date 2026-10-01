#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B0DE0", func_004B0DE0);

INCLUDE_ASM("asm/nonmatchings/cod/004B0DE0", func_004B0EC4);

extern "C" void func_004B0FA8(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_2_2 + arg2);
    }
    temp_2_3 = M2C_FIELD(arg1, s32 *, 0x28);
    if (temp_2_3 != 0) {
        M2C_FIELD(arg1, s32 *, 0x28) = (s32) (temp_2_3 + arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004B0DE0", func_004B0FE0);

INCLUDE_ASM("asm/nonmatchings/cod/004B0DE0", func_004B1034);

INCLUDE_ASM("asm/nonmatchings/cod/004B0DE0", func_004B1084);

INCLUDE_ASM("asm/nonmatchings/cod/004B0DE0", func_004B10B4);
