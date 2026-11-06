#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CC42C", func_003CC42C);

INCLUDE_ASM("asm/nonmatchings/cod/003CC42C", func_003CC4DC);

INCLUDE_ASM("asm/nonmatchings/cod/003CC42C", func_003CC58C);

extern "C" void func_003CC648(char *arg0) {
    f32 *f = (f32 *)(arg0 + 0xC); u8 *p = (u8 *)(arg0 + 7); s32 i;
    for (i = 0; i < 3; i++) { u8 t = p[-3]; p[-3] = p[0]; p[0] = t; p++; *f = -*f; f++; }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003CC42C", D_00660C2C);
