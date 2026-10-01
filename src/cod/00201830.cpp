#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00201830", func_00201830);

extern "C" void func_00201890(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    if ((arg1 == 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00201830", func_002018B4);

INCLUDE_ASM("asm/nonmatchings/cod/00201830", func_002019BC);
