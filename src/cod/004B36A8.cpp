#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B36A8", func_004B36A8);

INCLUDE_ASM("asm/nonmatchings/cod/004B36A8", func_004B378C);

extern "C" void func_004B3870(void) {
}

extern "C" void func_004B3878(void) {
}

extern "C" void func_004B3880(void) {
}

extern "C" M2C_UNK func_003C7EF0__004B3888(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B3888 __asm__("D_006744A0");

extern "C" void func_004B3888(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B3888;
    if (temp_5 != 0) {
        func_003C7EF0__004B3888(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B38B8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B38B8 __asm__("D_006744C8");

extern "C" void func_004B38B8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B38B8;
    if (temp_5 != 0) {
        func_003C7EF0__004B38B8(arg0, temp_5);
    }
}
