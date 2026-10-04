#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351B14);

extern "C" void func_00351C38(void *arg0, s32 arg1) {
    *(s32 *)((M2C_FIELD(arg0, s32 *, 0x1C) * 4) + M2C_FIELD(arg0, s32 *, 0xC)) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351C5C);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351CE0);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351D9C);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351E04);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351EF4);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351F50);

INCLUDE_ASM("asm/nonmatchings/cod/00351B14", func_00351F90);
