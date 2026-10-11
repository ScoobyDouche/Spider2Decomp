#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AE784", func_002AE784);

INCLUDE_ASM("asm/nonmatchings/cod/002AE784", func_002AEA5C);

/* m2c --context */
extern "C" void func_002AEAA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x3C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
