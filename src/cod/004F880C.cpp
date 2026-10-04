#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__004F880C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_00679520__004F880C __asm__("D_00679520");

extern "C" void func_004F880C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00679520__004F880C;
    if (temp_5 != 0) {
        func_004D3514__004F880C(arg0, temp_5);
    }
}
