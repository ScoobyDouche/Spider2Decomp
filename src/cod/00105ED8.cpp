#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00105ED8);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00105F6C);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00105FFC);

extern "C" M2C_UNK func_001309F8__00106098(void *) __asm__("func_001309F8");

extern "C" void func_00106098(void **arg0) {
    s32 var_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg0;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_3 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_3 = 1;
        }
        if (var_3 != 0) {
            func_001309F8__00106098(temp_2);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106118);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_0010615C);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_001061A0);

extern "C" s32 func_001061F8(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x78) != 0;
}

extern "C" s32 func_00106254(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7A) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_001062B0);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106324);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_0010645C);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106528);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_001065DC);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_0010669C);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106738);

extern "C" s32 func_001067D4(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7B) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106830);

extern "C" s32 func_00106884(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7C) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_001068E0);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106934);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106990);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106CC4);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106DC0);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106F20);

extern "C" s32 func_00314514(s32, s32);

extern "C" s32 func_00106FC0(void *arg0, s32, s32 arg2) {
    if (arg2 == 0) {
        return 0;
    }
    return func_00314514(M2C_FIELD(arg0, s32 *, 4), arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106FEC);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00107078);
