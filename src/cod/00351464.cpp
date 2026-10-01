#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351464);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351528);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351594);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_0035161C);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351680);

extern "C" void func_003516B4(void *arg0, s32, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x48) & 0x100) && ((u32) (arg2 - 2) < 4U) && (arg2 == M2C_FIELD(arg0, s8 *, 0x58))) {
        M2C_FIELD(arg0, s8 *, 0x58) = -1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_003516E8);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351754);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_0035180C);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_003518A0);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351934);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_003519C8);

INCLUDE_ASM("asm/nonmatchings/cod/00351464", func_00351A5C);
