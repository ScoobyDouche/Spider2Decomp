#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B3E04", func_004B3E04);

INCLUDE_ASM("asm/nonmatchings/cod/004B3E04", func_004B3EE8);

extern "C" void func_004B3FCC(void) {
}

extern "C" void func_004B3FD4(void) {
}

extern "C" void func_004B3FDC(void) {
}

extern "C" M2C_UNK func_003C7EF0__004B3FE4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B3FE4 __asm__("D_006744A0");

extern "C" void func_004B3FE4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B3FE4;
    if (temp_5 != 0) {
        func_003C7EF0__004B3FE4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B4014(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B4014 __asm__("D_006744C8");

extern "C" void func_004B4014(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B4014;
    if (temp_5 != 0) {
        func_003C7EF0__004B4014(arg0, temp_5);
    }
}
