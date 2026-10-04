#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__005214A4(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067AEF0__005214A4 __asm__("D_0067AEF0");

extern "C" void func_005214A4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067AEF0__005214A4;
    if (temp_5 != 0) {
        func_004D3514__005214A4(arg0, temp_5);
    }
}
