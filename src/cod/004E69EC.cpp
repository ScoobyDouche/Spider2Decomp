#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E69EC);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E7D64);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E7E20);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E7F70);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E7FE0);

extern "C" void func_004E8050(s32, void *arg1, s32 *arg2) {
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

extern "C" void func_004E8098(s32, void *arg1, s32 *arg2) {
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

extern "C" void func_004E80E0(s32, void *arg1, s32 *arg2, s32 *arg3) {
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

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8160);

extern "C" void func_004E81FC(s32, void *arg1, s32 *arg2) {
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

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8244);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8318);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8414);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E84C4);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E85D8);

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8618);

extern "C" void func_004E8658(s32, void *arg1, s32 *arg2) {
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

extern "C" void func_004E86A0(s32, void *arg1, s32 *arg2) {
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

extern "C" void func_004E86E8(s32, void *arg1, s32 *arg2, s32 *arg3) {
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

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8768);

extern "C" void func_004E8804(s32, void *arg1, s32 *arg2) {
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
