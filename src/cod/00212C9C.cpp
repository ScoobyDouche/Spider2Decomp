#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00212C9C", func_00212C9C);

INCLUDE_ASM("asm/nonmatchings/cod/00212C9C", func_00212F88);

extern "C" void func_0021301C(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x77) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x77) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = fparg1;
}
