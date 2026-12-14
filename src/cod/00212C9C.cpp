#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00212C9C", func_00212C9C);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001C09C8__00212F88(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063E6B0__00212F88 __asm__("D_0063E6B0");

extern "C" void *func_00212F88(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_4;

    func_001C09C8__00212F88(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E6B0__00212F88;
    temp_3 = arg0 + 0x4C;
    temp_4 = arg0 + 0x60;
    M2C_FIELD(temp_3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_3, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    M2C_FIELD(temp_4, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_4, s32 *, 8) = 0;
    M2C_FIELD(temp_4, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(arg0, s8 *, 0x76) = 0;
    M2C_FIELD(arg0, s8 *, 0x77) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00212C9C", func_00212F88);
#endif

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
