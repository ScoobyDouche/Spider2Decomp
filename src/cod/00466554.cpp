#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466554);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004666B8);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466770);

extern "C" void func_0046681C(void) {
}

extern "C" void func_00466824(void) {
}

extern "C" void func_0046682C(void) {
}

extern "C" void func_00466834(void) {
}

extern "C" void func_0046683C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466844);

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090CC;
extern "C" M2C_UNK func_00466844;

extern "C" void func_004668A4(void) {
    D_006090CC = func_0042047C(&func_00466844);
}

extern "C" void func_004668CC(void) {
}

extern "C" void func_004668D4(void) {
}

extern "C" void func_004668DC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004668E4);

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090D0;
extern "C" M2C_UNK func_004668E4;

extern "C" void func_0046692C(void) {
    D_006090D0 = func_0042047C(&func_004668E4);
}

extern "C" void func_00466954(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_0046695C);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004669D0);

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090D4;
extern "C" s32 D_006090D8;
extern "C" M2C_UNK func_0046695C;
extern "C" M2C_UNK func_004669D0;

extern "C" void func_00466A50(void) {
    D_006090D4 = func_0042047C(&func_0046695C);
    D_006090D8 = func_0042047C(&func_004669D0);
}

extern "C" void func_00466A8C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466A94);

extern "C" void func_00466C48(void) {
}

extern "C" void func_00466C50(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466C58);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466C90);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466D4C);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466DBC);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466E78);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466ED0);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466F38);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466FA0);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467018);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467090);

extern "C" M2C_UNK func_0041D344(s32, s32, M2C_UNK);
extern "C" s32 func_0041DD88(s32, void *, s32);

extern "C" s32 func_00467128(void *arg0, s32 arg1, s32 arg2) {
    s32 var_2;

    var_2 = 0;
    if (arg2 == 0) {
        goto block_3;
    }
    if (arg0 == NULL) {
        goto block_3;
    }
    var_2 = func_0041DD88(arg2, arg0, arg1) != 0;
block_3:
    if (var_2 == 0) {
        goto block_5;
    }
    goto block_7;
block_5:
    return 0;
block_7:
    func_0041D344(arg2, M2C_FIELD(arg0, s32 *, 4), 0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467194);

extern "C" s32 func_0041E824(s32, s32, M2C_UNK, s32 *);
extern "C" s32 D_006090E4;

extern "C" s32 func_00467240(s32 arg0, s32 arg1) {
    s32 var_2;

    D_006090E4 = 0;
    var_2 = 0;
    if (arg1 != 0) {
        var_2 = func_0041E824(arg1, arg0, 0, &D_006090E4);
    }
    return var_2;
}

extern "C" void func_0046727C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467284);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004672BC);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004672F4);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467348);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467384);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004673C0);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004674B8);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467560);
