#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00380EBC);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_0038105C);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003810F8);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381138);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_0038142C);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381914);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003819A8);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381AF0);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381BA0);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381C50);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381C98);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381CE0);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381D60);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381EB0);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381F50);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00382084);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003827D0);

extern "C" void func_00382CDC(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x104) = 0.75f;
}

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00382CF0);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00382DF4);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00382FD8);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00383154);

extern "C" M2C_UNK D_00656C20__003832C8 __asm__("D_00656C20");

extern "C" void *func_003832C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00656C20__003832C8;
    M2C_FIELD(arg0, s32 *, 0x20) = 4;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00383304);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00383480);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003835C4);

extern "C" M2C_UNK func_003E95E8(s32, M2C_UNK);
extern "C" s32 D_00608314;

extern "C" void func_00383704(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    func_003E95E8(D_00608314, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_0038372C);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_0038381C);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00383930);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384014);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384154);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384410);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384678);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003846E8);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003847B8);

extern "C" s32 func_00384AA0(s32 arg0) {
    return arg0 != 0xA;
}

extern "C" void func_00384AAC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x3C) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384AC4);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384B68);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384BD4);

extern "C" f32 func_00384C74(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_3 == 4) {
        goto block_3;
    }
    if (temp_3 != 6) {
        goto block_4;
    }
    return 0.8f;
block_3:
    return 1.2f;
block_4:
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384CB8);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384DB0);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384EA4);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_0038500C);

INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00385058);
