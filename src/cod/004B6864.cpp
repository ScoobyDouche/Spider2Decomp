#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004B6864(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B6864 __asm__("D_006744A0");

extern "C" void func_004B6864(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B6864;
    if (temp_5 != 0) {
        func_003C7EF0__004B6864(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004B6864", func_004B6894);

extern "C" M2C_UNK func_003C7EF0__004B6958(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B6958 __asm__("D_006744C8");

extern "C" void func_004B6958(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B6958;
    if (temp_5 != 0) {
        func_003C7EF0__004B6958(arg0, temp_5);
    }
}
