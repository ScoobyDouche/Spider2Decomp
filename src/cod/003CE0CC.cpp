#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__003CE0CC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FBA0__003CE0CC __asm__("D_0065FBA0");

extern "C" void func_003CE0CC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FBA0__003CE0CC;
    if (temp_5 != 0) {
        func_004D3514__003CE0CC(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE0FC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FBA0__003CE0FC __asm__("D_0065FBA0");

extern "C" void func_003CE0FC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FBA0__003CE0FC;
    if (temp_5 != 0) {
        func_004D3514__003CE0FC(arg0, temp_5);
    }
}
