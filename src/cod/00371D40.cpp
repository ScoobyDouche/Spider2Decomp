#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00371D40);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003722C0);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00372A38);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00372AE8);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00372B38);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00373504);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00373538);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003735B8);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003737D8);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003738F4);

extern "C" M2C_UNK func_0034BE34(s32, M2C_UNK, M2C_UNK);

extern "C" void func_003739A4(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x177) != 0) {
        M2C_FIELD(arg0, s8 *, 0x177) = 0;
        func_0034BE34(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003739D8);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00373A54);
