#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EAADC);

INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EACD0);

INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EAD40);

extern "C" void func_004EADB0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004EADF8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EAE40);

INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EAEB4);

extern "C" void func_004EAF3C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}
