#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E3E5C);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5200);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E52C8);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5440);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E558C);

extern "C" void func_004E5758(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E57A0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E57E8(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_4;
    s32 temp_5;
    s32 var_8;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) <= 0) {
        goto block_2;
    }
loop_1:
    temp_5 = *arg3;
    var_8 += 1;
    temp_4 = *arg2;
    M2C_FIELD(temp_4, s128 *, 0) = (s128) M2C_FIELD(temp_5, s128 *, 0);
    M2C_FIELD(temp_4, s128 *, 0x10) = (s128) M2C_FIELD(temp_5, s128 *, 0x10);
    *arg2 += 0x20;
    *arg3 += 0x20;
    if (var_8 < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto loop_1;
    }
block_2:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5868);

extern "C" void func_004E5904(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E594C);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5A3C);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5B54);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5C14);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5D48);

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E5E5C);

extern "C" void func_004E5FF4(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E603C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E6084(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_4;
    s32 temp_5;
    s32 var_8;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) <= 0) {
        goto block_2;
    }
loop_1:
    temp_5 = *arg3;
    var_8 += 1;
    temp_4 = *arg2;
    M2C_FIELD(temp_4, s128 *, 0) = (s128) M2C_FIELD(temp_5, s128 *, 0);
    M2C_FIELD(temp_4, s128 *, 0x10) = (s128) M2C_FIELD(temp_5, s128 *, 0x10);
    *arg2 += 0x20;
    *arg3 += 0x20;
    if (var_8 < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto loop_1;
    }
block_2:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/004E3E5C", func_004E6104);

extern "C" void func_004E61A0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}
