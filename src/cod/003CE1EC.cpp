#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__003CE1EC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065F990__003CE1EC __asm__("D_0065F990");

extern "C" void func_003CE1EC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065F990__003CE1EC;
    if (temp_5 != 0) {
        func_004D3514__003CE1EC(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE21C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065F990__003CE21C __asm__("D_0065F990");

extern "C" void func_003CE21C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065F990__003CE21C;
    if (temp_5 != 0) {
        func_004D3514__003CE21C(arg0, temp_5);
    }
}
