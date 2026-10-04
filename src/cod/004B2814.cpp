#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B2814", func_004B2814);

INCLUDE_ASM("asm/nonmatchings/cod/004B2814", func_004B28F8);

extern "C" void func_004B29DC(void) {
}

extern "C" void func_004B29E4(void) {
}

extern "C" void func_004B29EC(void) {
}

extern "C" M2C_UNK func_003C7EF0__004B29F4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B29F4 __asm__("D_006744A0");

extern "C" void func_004B29F4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B29F4;
    if (temp_5 != 0) {
        func_003C7EF0__004B29F4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B2A24(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B2A24 __asm__("D_006744C8");

extern "C" void func_004B2A24(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B2A24;
    if (temp_5 != 0) {
        func_003C7EF0__004B2A24(arg0, temp_5);
    }
}
