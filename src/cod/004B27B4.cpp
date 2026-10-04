#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__004B27B4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B27B4 __asm__("D_006744A0");

extern "C" void func_004B27B4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B27B4;
    if (temp_5 != 0) {
        func_003C7EF0__004B27B4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B27E4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B27E4 __asm__("D_006744C8");

extern "C" void func_004B27E4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B27E4;
    if (temp_5 != 0) {
        func_003C7EF0__004B27E4(arg0, temp_5);
    }
}
