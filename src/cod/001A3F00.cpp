#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A3F00", func_001A3F00);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_002B0E08 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_002B0E08__001A4BC8(void *, s32, s32) __asm__("func_002B0E08");
extern "C" M2C_UNK D_0062C4A8__001A4BC8 __asm__("D_0062C4A8");

extern "C" void *func_001A4BC8(void *arg0, s32 arg1, s32 arg2) {
    func_002B0E08__001A4BC8(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, f32 *, 0x114) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x110) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x10C) = 3.1415927f;
    M2C_FIELD(arg0, s32 *, 0x11C) = 5;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C4A8__001A4BC8;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A3F00", func_001A4BC8);
#endif

extern "C" M2C_UNK func_002B0F64__001A4C40(void *, s32) __asm__("func_002B0F64");
extern "C" M2C_UNK D_0062C4A8__001A4C40 __asm__("D_0062C4A8");

extern "C" void func_001A4C40(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C4A8__001A4C40;
    func_002B0F64__001A4C40(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A3F00", D_0062C458);
