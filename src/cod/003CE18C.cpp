#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__003CE18C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FA40__003CE18C __asm__("D_0065FA40");

extern "C" void func_003CE18C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FA40__003CE18C;
    if (temp_5 != 0) {
        func_004D3514__003CE18C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE1BC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FA40__003CE1BC __asm__("D_0065FA40");

extern "C" void func_003CE1BC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FA40__003CE1BC;
    if (temp_5 != 0) {
        func_004D3514__003CE1BC(arg0, temp_5);
    }
}
