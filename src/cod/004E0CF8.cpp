#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0CF8);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0EE8);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E0FC4);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E11FC);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E1278);

/* m2c --context */
extern "C" void func_004E12F8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *(s32 *)*arg2 = 0;
            *arg2 += 4;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E1348(s32, void *arg1, s32 *arg2) {
    s32 temp_2;
    s32 var_17;
    void *temp_2_2;
    void *temp_6;

    *arg2 = (*arg2 + 3) & ~3;
    var_17 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) <= 0) {
        goto block_5;
    }
loop_1:
    temp_6 = *(s32 *)*arg2;
    if (temp_6 == NULL) {
        goto block_4;
    }
    temp_2 = M2C_FIELD(temp_6, s32 *, 0) - 1;
    M2C_FIELD(temp_6, s32 *, 0) = temp_2;
    if (temp_2 != 0) {
        goto block_4;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 4);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0xC)((char *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 8), 3);
block_4:
    var_17 += 1;
    *arg2 += 4;
    if (var_17 < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto loop_1;
    }
block_5:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E13F4);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E14F0);

extern "C" void func_004E15F8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x50;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E1640);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E2B28);

INCLUDE_ASM("asm/nonmatchings/cod/004E0CF8", func_004E2CD0);
