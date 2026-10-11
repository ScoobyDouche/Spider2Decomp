#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001FFD10", func_001FFD10);

extern "C" void func_001FFD80(void *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x38) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
}

/* m2c --context */
extern "C" void func_001FFDA0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001FFD10", func_001FFDBC);
