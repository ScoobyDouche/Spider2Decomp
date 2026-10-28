#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00211FB8", func_00211FB8);

/* m2c --context */
extern "C" void func_0021206C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x55) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x55) = 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x56) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x56) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = fparg4;
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg4;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg3;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x57) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x57) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = fparg5;
    if (fparg5 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x30) = fparg1;
    if (fparg1 < 0.1f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.1f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x30) > 5.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 5.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x38) = fparg2;
}
