#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E504);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E590);

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036EAD0__ext(void *) __asm__("func_0036EAD0");
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036E610(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036EAD0__ext(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E668);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E7FC);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E8AC);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E9F8);

extern "C" void **func_0040FCB8__0036EA34(void *) __asm__("func_0040FCB8");

extern "C" void func_0036EA34(void *arg0, s32 arg1) {
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s8 *, 0x30) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            temp_2 = func_0040FCB8__0036EA34(arg0 + 0x20);
            if (temp_2 != NULL) {
                temp_3 = *temp_2;
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
                    temp_3_2 = *temp_2;
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x224)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x220)), s32 *, 0x180) - arg1);
                }
            }
        }
    }
}

/* m2c --context */
extern "C" void func_0036EAD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036EAEC);
