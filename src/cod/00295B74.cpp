#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_00295B74);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_00299EFC);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A158);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A470);

/* m2c --context */
extern "C" void func_0029A4C4(void *arg0) {
    if (!(M2C_FIELD(arg0, f32 *, 0x69C) > 0.0f)) {
        M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
        M2C_FIELD(arg0, s32 *, 0x6A4) = 0;
        M2C_FIELD(arg0, s8 *, 0x6CC) = 0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00295B74", D_00642C14);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A4EC);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A814);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A888);
