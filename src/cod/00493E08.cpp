#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493E08);

INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493F0C);

INCLUDE_ASM("asm/nonmatchings/cod/00493E08", func_00493F40);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_005148CC(s32);
extern "C" M2C_UNK D_00673E60;

extern "C" void func_00493F70(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00673E60;
    if (temp_4 != 0) {
        func_005148CC(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
