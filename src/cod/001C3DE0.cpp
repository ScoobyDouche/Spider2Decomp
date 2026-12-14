#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C3DE0", func_001C3DE0);

INCLUDE_ASM("asm/nonmatchings/cod/001C3DE0", func_001C42C0);

INCLUDE_ASM("asm/nonmatchings/cod/001C3DE0", func_001C4A28);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C09C8__001C4E80(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00634270__001C4E80 __asm__("D_00634270");
extern "C" M2C_UNK D_00681F50__001C4E80 __asm__("D_00681F50");

extern "C" void *func_001C4E80(void *arg0, s32 arg1) {
    void *temp_5;

    func_001C09C8__001C4E80(arg0, arg1);
    M2C_SFIELD(arg0, s8 *, 0x40) = 0;
    M2C_SFIELD(arg0, s32 *, 0x48) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_00634270__001C4E80;
    temp_5 = arg0 + 0x2C;
    M2C_SFIELD(arg0, f32 *, 0x2C) = (f32) M2C_SFIELD(&D_00681F50__001C4E80, f32 *, 0);
    M2C_SFIELD(temp_5, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F50__001C4E80, f32 *, 4);
    M2C_SFIELD(temp_5, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F50__001C4E80, f32 *, 8);
    M2C_SFIELD(arg0, f32 *, 0x44) = 1.0f;
    M2C_SFIELD(arg0, f32 *, 0x38) = 1.0f;
    M2C_SFIELD(arg0, s32 *, 0x3C) = 0;
    M2C_SFIELD(arg0, s8 *, 0x40) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C3DE0", func_001C4E80);
#endif
