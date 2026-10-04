#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__003CE06C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FC50__003CE06C __asm__("D_0065FC50");

extern "C" void func_003CE06C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FC50__003CE06C;
    if (temp_5 != 0) {
        func_004D3514__003CE06C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE09C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FC50__003CE09C __asm__("D_0065FC50");

extern "C" void func_003CE09C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FC50__003CE09C;
    if (temp_5 != 0) {
        func_004D3514__003CE09C(arg0, temp_5);
    }
}
