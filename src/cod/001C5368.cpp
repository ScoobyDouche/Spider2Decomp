#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C5368", func_001C5368);

/* m2c --context */
extern "C" void * func_001C09C8__001C5D48(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_006341A8__001C5D48 __asm__("D_006341A8");

extern "C" s32 *func_001C5D48(void *arg0, s32 arg1) {
    func_001C09C8__001C5D48(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 4;
    M2C_FIELD(arg0, s32 *, 0x70) = 0x10;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006341A8__001C5D48;
    return (s32 *) arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C5368", D_00631708);

INCLUDE_RODATA("asm/nonmatchings/cod/001C5368", D_00631718);

INCLUDE_RODATA("asm/nonmatchings/cod/001C5368", D_00631728);

INCLUDE_RODATA("asm/nonmatchings/cod/001C5368", D_00631738);
