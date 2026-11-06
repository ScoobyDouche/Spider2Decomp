#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0010A084__00117C4C(void *, s64 *, s32, s32) __asm__("func_0010A084");
extern "C" M2C_UNK func_003B2608__00117C4C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E60__00117C4C(s32, M2C_UNK *, u32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006259C8__00117C4C __asm__("D_006259C8");
extern "C" M2C_UNK D_00626C18__00117C4C __asm__("D_00626C18");

extern "C" s32 func_00117C4C(void *arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    M2C_UNK *var_5_2;
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__00117C4C(sp, &D_00626C18__00117C4C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_10;
    }
    var_5_2 = M2C_FIELD(arg0, M2C_UNK **, 0x29C);
    if (var_5_2 == NULL) {
        goto block_8;
    }
    goto block_9;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_5_2 = &D_006259C8__00117C4C;
block_9:
    func_00457E60__00117C4C(arg2, var_5_2, var_6);
    return 1;
block_10:
    return func_0010A084__00117C4C(arg0, arg1, arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00117D1C);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00117E0C);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001186A8);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00118894);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00118AB4);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00119388);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001195E4);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001199A0);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00119BAC);

INCLUDE_RODATA("asm/nonmatchings/cod/00117C4C", D_00626C74);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A254);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A544);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A6B4);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011BEB8);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011C1C8);
