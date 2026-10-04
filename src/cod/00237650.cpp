#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00237650);

extern "C" void func_002380AC(void) {
}

extern "C" s32 func_002380B4(s32 arg0, s32 arg1) {
    s32 *var_4;
    s32 var_3;

    var_4 = arg0 + 0x18;
    var_3 = 0;
loop_1:
    if (*var_4 == arg1) {
        goto block_3;
    }
    var_3 += 1;
    goto block_5;
block_3:
    return var_3;
block_5:
    var_4 += 1;
    if (var_3 < 4) {
        goto loop_1;
    }
    return 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_002380E4);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_0023812C);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238174);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_002381BC);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238230);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_0023828C);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238434);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_002384AC);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_0023850C);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_0023856C);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238610);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238870);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_002388E8);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238978);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00238A78);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_002390D0);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00239200);

INCLUDE_ASM("asm/nonmatchings/cod/00237650", func_00239298);

extern "C" M2C_UNK func_002F1F24(s32);

extern "C" void func_00239330(s32 arg0) {
    func_002F1F24(arg0 + 0xC);
}
