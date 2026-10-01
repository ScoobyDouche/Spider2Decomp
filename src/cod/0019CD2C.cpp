#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019CD2C);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DDEC);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DE40);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DED0);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A08B0);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0910);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0A18);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0E30);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A1798);

extern "C" s32 func_001A2C20();

extern "C" s32 func_001A17FC(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_3 = func_001A2C20() == 0;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A182C);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A2010);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A202C);
