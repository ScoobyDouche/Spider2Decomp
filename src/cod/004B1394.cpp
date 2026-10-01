#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B1394", func_004B1394);

INCLUDE_ASM("asm/nonmatchings/cod/004B1394", func_004B1478);

extern "C" void func_004B155C(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004B1394", func_004B1574);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B160C(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B1394", func_004B1638);

INCLUDE_ASM("asm/nonmatchings/cod/004B1394", func_004B1668);
