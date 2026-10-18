#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B5128);

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B51BC);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B52C0(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B52F0);

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B53B4);

extern "C" s32 func_004B5444(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x24) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B5470);

extern "C" void func_004B558C(void) {
}

extern "C" void func_004B5594(void) {
}

extern "C" void func_004B559C(void) {
}

extern "C" void func_004B55A4(void) {
}

extern "C" void func_004B55AC(void) {
}

extern "C" void func_004B55B4(void) {
}

/* m2c --context */
extern "C" void func_004B55BC(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_7;
    u32 var_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;

    var_8 = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + arg1);
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        var_7 = 0;
        do {
            temp_3 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) + arg1);
            temp_4 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) + arg1);
            temp_3_2 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            temp_2 = M2C_FIELD(temp_3_2, s32 *, 0xC);
            if (temp_2 != 0) {
                M2C_FIELD(temp_3_2, s32 *, 0xC) = (s32) (temp_2 + arg1);
            }
            var_8 += 1;
            temp_3_3 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_3_3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x10) + arg1);
            temp_4_2 = var_7 + M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(temp_4_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x14) + arg1);
            var_7 += 0x18;
        } while (var_8 < (u32) M2C_FIELD(arg0, u32 *, 8));
    }
}
