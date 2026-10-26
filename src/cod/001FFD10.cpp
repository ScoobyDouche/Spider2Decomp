#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void * func_001C09C8__001FFD10(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__001FFD10(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__001FFD10(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__001FFD10 __asm__("D_006385A0");
extern "C" M2C_UNK D_0063F520__001FFD10 __asm__("D_0063F520");

extern "C" s32 *func_001FFD10(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x2C;
    func_001C09C8__001FFD10(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F520__001FFD10;
    func_00457A7C__001FFD10((s32) temp_17);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_00457E60__001FFD10((s32) temp_17, (s32) &D_006385A0__001FFD10);
    return (s32 *) arg0;
}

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
