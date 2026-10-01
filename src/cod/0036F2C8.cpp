#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F2C8);

INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F494);

INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F57C);

INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F5D0);

extern "C" M2C_UNK D_00656F28;

extern "C" void *func_0036F628(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656F28;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return arg0;
}
