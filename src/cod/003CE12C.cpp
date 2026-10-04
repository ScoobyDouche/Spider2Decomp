#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__003CE12C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FAF0__003CE12C __asm__("D_0065FAF0");

extern "C" void func_003CE12C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FAF0__003CE12C;
    if (temp_5 != 0) {
        func_004D3514__003CE12C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE15C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FAF0__003CE15C __asm__("D_0065FAF0");

extern "C" void func_003CE15C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FAF0__003CE15C;
    if (temp_5 != 0) {
        func_004D3514__003CE15C(arg0, temp_5);
    }
}
