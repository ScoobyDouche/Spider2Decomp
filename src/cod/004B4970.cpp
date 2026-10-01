#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B4970", func_004B4970);

INCLUDE_ASM("asm/nonmatchings/cod/004B4970", func_004B4A54);

extern "C" void func_004B4B38(s32, void *arg1, s32 arg2) {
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

INCLUDE_ASM("asm/nonmatchings/cod/004B4970", func_004B4B60);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B4BE4(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x30));
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
}
