#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_00386B6C);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003871BC);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003871FC);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003872E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00386B6C", D_00656048);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_00387420);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_00387634);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_0038767C);

/* m2c --context */
extern "C" void func_003876E4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_5;

    temp_5 = (arg1 * 0x28) + arg0 + 4;
    if (arg2 != 0) {
        M2C_FIELD(temp_5, s8 *, 0x24) = 1;
        return;
    }
    M2C_FIELD(temp_5, s8 *, 0x24) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_0038770C);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_00387738);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003877A0);

extern "C" void func_0038802C(void *arg0)
{
  *((s8 *) (0x4FFA + ((s8 *) arg0))) = 1;
  *((s8 *) (((s8 *) arg0) + 0x4FFB)) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_0038803C);

INCLUDE_ASM("asm/nonmatchings/cod/00386B6C", func_003880D8);
