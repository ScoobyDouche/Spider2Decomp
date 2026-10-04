#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00227A90", func_00227A90);

INCLUDE_ASM("asm/nonmatchings/cod/00227A90", func_00227BA4);

INCLUDE_ASM("asm/nonmatchings/cod/00227A90", func_00227CAC);

extern "C" M2C_UNK func_003C7EF0__00227D44(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__00227D44 __asm__("D_0066AAE0");

extern "C" void func_00227D44(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__00227D44;
    if (temp_5 != 0) {
        func_003C7EF0__00227D44(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00227D74(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00227D90(void) {
    func_0044B090();
}

extern "C" void func_00227DAC(void *arg0, void *arg1) {
    u8 temp_3_2;
    u8 temp_3_3;
    u8 temp_3_4;
    u8 temp_5_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;

    temp_2 = arg1 + 8;
    temp_3 = arg0 + 8;
    temp_5 = arg1 + 0x14;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_4 = arg0 + 0x14;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    temp_3_2 = M2C_FIELD(arg1, u8 *, 0x28);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x28)) {
        M2C_FIELD(arg0, u8 *, 0x28) = temp_3_2;
    }
    temp_3_3 = M2C_FIELD(arg1, u8 *, 0x29);
    if (temp_3_3 != M2C_FIELD(arg0, u8 *, 0x29)) {
        M2C_FIELD(arg0, u8 *, 0x29) = temp_3_3;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    temp_3_4 = M2C_FIELD(arg1, u8 *, 0x2A);
    if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x2A)) {
        M2C_FIELD(arg0, u8 *, 0x2A) = temp_3_4;
    }
    temp_5_2 = M2C_FIELD(arg1, u8 *, 0x2B);
    if (temp_5_2 != M2C_FIELD(arg0, u8 *, 0x2B)) {
        M2C_FIELD(arg0, u8 *, 0x2B) = temp_5_2;
    }
}

extern "C" void func_00227E4C(void) {
}
