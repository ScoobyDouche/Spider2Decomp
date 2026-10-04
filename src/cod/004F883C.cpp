#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__004F883C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_006794E8__004F883C __asm__("D_006794E8");

extern "C" void func_004F883C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006794E8__004F883C;
    if (temp_5 != 0) {
        func_004D3514__004F883C(arg0, temp_5);
    }
}
