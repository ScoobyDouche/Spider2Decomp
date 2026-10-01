#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E6C38);

INCLUDE_RODATA("asm/nonmatchings/cod/002E6C38", D_00645380);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E6D88);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7488);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E74B0);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E75C8);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7660);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7808);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7890);

INCLUDE_ASM("asm/nonmatchings/cod/002E6C38", func_002E7AA8);

extern "C" M2C_UNK D_00645950;

extern "C" void *func_002E7B24(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00645950;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
