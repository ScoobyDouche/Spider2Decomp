#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_003B2514__003BAC80(void *, s32) __asm__("func_003B2514");
extern "C" M2C_UNK D_00659BD8__003BAC80 __asm__("D_00659BD8");

extern "C" void func_003BAC80(void *arg0, s32 arg1) {
    func_003B2514__003BAC80(arg0, (s32) &D_00659BD8__003BAC80);
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
}

extern "C" M2C_UNK func_003BB34C();

extern "C" void func_003BACD4(void) {
    func_003BB34C();
}

INCLUDE_ASM("asm/nonmatchings/cod/003BAC80", func_003BACF0);

INCLUDE_ASM("asm/nonmatchings/cod/003BAC80", func_003BAD64);
