#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_00370268);

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003703B8);

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_0037053C);

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_0037066C);

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003707A8);

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003708F8);

extern "C" M2C_UNK D_00656DE0__003709FC __asm__("D_00656DE0");

extern "C" void *func_003709FC(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656DE0__003709FC;
    M2C_FIELD(arg0, s32 *, 0x34) = 8;
    return arg0;
}
