#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AE784", func_002AE784);

/* m2c --context */
extern "C" void * func_001C09C8__002AEA5C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00646AC8__002AEA5C __asm__("D_00646AC8");

extern "C" s32 *func_002AEA5C(void *arg0, s32 arg1) {
    func_001C09C8__002AEA5C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646AC8__002AEA5C;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return (s32 *) arg0;
}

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
