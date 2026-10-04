#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_00179564);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017A638);

extern "C" s32 func_00176D60();
extern "C" M2C_UNK func_00176E1C(void *);
extern "C" s32 func_0018E670(void *, s32);
extern "C" void *func_0044F0CC(s32, M2C_UNK);
extern "C" s32 func_0044F0EC(s32);

extern "C" s32 func_0017A71C(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;

    if (func_00176D60() != 0) {
        goto block_5;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5C);
    var_2 = 0;
    if (temp_4 == 0) {
        goto block_3;
    }
    var_2 = func_0044F0EC(temp_4) == arg1;
block_3:
    if (var_2 == 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
block_5:
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_4_2 != 0) {
        goto block_7;
    }
    goto block_12;
block_7:
    if (M2C_FIELD(func_0044F0CC(temp_4_2, 1), s32 *, 0x4C) == arg1) {
        goto block_10;
    }
    goto block_12;
block_10:
    func_00176E1C(arg0);
    return 1;
block_12:
    if (M2C_FIELD(arg0, void **, 0xA0) == NULL) {
        goto block_15;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x4C) != arg1) {
        goto block_15;
    }
    func_00176E1C(arg0);
block_15:
    return func_0018E670(arg0, arg1) != 0;
}

extern "C" M2C_UNK func_001750D4__0017A7D4(M2C_UNK) __asm__("func_001750D4");
extern "C" s32 func_001751BC__0017A7D4(void *) __asm__("func_001751BC");
extern "C" M2C_UNK func_00176E1C__0017A7D4(void *) __asm__("func_00176E1C");
extern "C" M2C_UNK func_00176E60__0017A7D4(void *) __asm__("func_00176E60");
extern "C" M2C_UNK func_0018F794__0017A7D4(void *) __asm__("func_0018F794");

extern "C" void func_0017A7D4(void *arg0) {
    if ((s32) (arg0) == (s32) (func_001751BC__0017A7D4(arg0))) {
        func_001750D4__0017A7D4(0);
    }
    M2C_FIELD(arg0, u16 *, 0x110) = (u16) (M2C_FIELD(arg0, u16 *, 0x110) | 0x100);
    func_00176E1C__0017A7D4(arg0);
    func_00176E60__0017A7D4(arg0);
    func_0018F794__0017A7D4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017A82C);

INCLUDE_RODATA("asm/nonmatchings/cod/00179564", D_0062AEEC);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017AC48);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017B6E0);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017BA38);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017BB80);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017C1FC);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017D37C);

INCLUDE_ASM("asm/nonmatchings/cod/00179564", func_0017E334);

INCLUDE_RODATA("asm/nonmatchings/cod/00179564", D_0062AF78);
