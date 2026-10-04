#include "common.h"
#include "m2c_macros.h"

extern "C" char D_00672968;

extern "C" void* func_004B2FD0(void) {
    return &D_00672968;
}

extern "C" M2C_UNK func_003C7EF0__004B2FDC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B2FDC __asm__("D_006744C8");

extern "C" void func_004B2FDC(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B2FDC;
    if (temp_5 != 0) {
        func_003C7EF0__004B2FDC(arg0, temp_5);
    }
}
