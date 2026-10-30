#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00110CB8);

extern "C" void func_00110CB8__00110F30(void *, M2C_UNK, s32, s32, s32) __asm__("func_00110CB8");

extern "C" s32 func_00110F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00110CB8__00110F30(arg0, arg1, arg2, 0, arg3);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00110F60);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00111054);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_0011113C);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00111248);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001112B4);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00111380);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001113F0);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001114A0);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112684);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001127B4);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112A70);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112B50);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112BB0);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112C40);

/* m2c --context */
extern "C" void func_00112CA0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_7 != NULL) {
        temp_2 = M2C_FIELD(temp_7, void **, 0x150);
        M2C_FIELD(temp_2, void (**)(void *, s32, s32), 0x2C4)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x2C0), arg1, arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112CD4);

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112D28);

/* m2c --context */
extern "C" void func_00112DA0(void *arg0, s32 arg1) {
    void **temp_6;
    void *temp_2;

    if (arg1 != 0) {
        temp_6 = M2C_FIELD(arg0, void ***, 0);
        if (temp_6 != NULL) {
            temp_2 = *temp_6;
            M2C_FIELD(temp_2, void (**)(void *, void **), 0x264)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x260), arg1);
        }
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
