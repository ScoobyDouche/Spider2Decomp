#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329594);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_003299A0);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329A74);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329AF8);

INCLUDE_RODATA("asm/nonmatchings/cod/00329594", D_00649BE8);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329B5C);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329EA8);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329F24);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032A1FC);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032A930);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032A9BC(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AA0C);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032AA90(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AAE0);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032AB64(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032ABB4);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AC6C);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032ACFC);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AD44);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AEC8);

extern "C" void func_0032B068(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x25) != 0) {
        M2C_FIELD(arg0, s8 *, 0x24) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032B080);

INCLUDE_RODATA("asm/nonmatchings/cod/00329594", D_00649BFC);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032B0C8);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032C380);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032DB88);
