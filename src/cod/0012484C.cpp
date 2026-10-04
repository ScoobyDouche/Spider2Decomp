#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0012484C", func_0012484C);

extern "C" M2C_UNK func_003C7EF0__001249B8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006279A0__001249B8 __asm__("D_006279A0");

extern "C" void func_001249B8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_006279A0__001249B8;
    if (temp_5 != 0) {
        func_003C7EF0__001249B8(arg0, temp_5);
    }
}
