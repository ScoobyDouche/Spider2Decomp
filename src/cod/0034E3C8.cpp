#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E3C8);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E468);

extern "C" void func_0034E51C(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((arg1 * 0x24) + M2C_FIELD(arg0, s32 *, 0xD0)) = arg2;
}

extern "C" void func_0034E534(void *arg0, s32 arg1) {
    s32 var_5;
    s32 var_6;

    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC8) > 0) {
        var_5 = 0;
        do {
            var_6 += 1;
            *(s32 *)(var_5 + M2C_FIELD(arg0, s32 *, 0xD0)) = M2C_FIELD(arg0, s32 *, 0x54);
            var_5 += 0x24;
        } while (var_6 < M2C_FIELD(arg0, s32 *, 0xC8));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E574);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E5A0);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E600);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E760);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E818);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E8B4);

INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E988);
