#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__003439C4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__003439C4 __asm__("D_006516F8");

extern "C" void func_003439C4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__003439C4;
    if (temp_5 != 0) {
        func_003C7EF0__003439C4(arg0, temp_5);
    }
}

extern "C" void func_003439F4(void) {
}

extern "C" void func_003439FC(void) {
}
