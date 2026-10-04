#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__003CE24C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065F8E0__003CE24C __asm__("D_0065F8E0");

extern "C" void func_003CE24C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065F8E0__003CE24C;
    if (temp_5 != 0) {
        func_004D3514__003CE24C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE27C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065F8E0__003CE27C __asm__("D_0065F8E0");

extern "C" void func_003CE27C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065F8E0__003CE27C;
    if (temp_5 != 0) {
        func_004D3514__003CE27C(arg0, temp_5);
    }
}
