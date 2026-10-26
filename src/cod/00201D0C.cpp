#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201D0C);

/* m2c --context */
extern "C" void * func_001C09C8__00201E28(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__00201E28(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__00201E28(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201E28 __asm__("D_006385A0");
extern "C" M2C_UNK D_0063EEE0__00201E28 __asm__("D_0063EEE0");

extern "C" s32 *func_00201E28(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x40;
    func_001C09C8__00201E28(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EEE0__00201E28;
    func_00457A7C__00201E28((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00457E60__00201E28((s32) temp_17, (s32) &D_006385A0__00201E28);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" s32 func_00457E60__00201E90(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201E90 __asm__("D_006385A0");

extern "C" void func_00201E90(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_6;

    temp_3 = arg1 + 0x378;
    M2C_FIELD(arg0, void **, 0x2C) = arg1;
    temp_6 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x378);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    func_00457E60__00201E90((s32) (arg0 + 0x40), (s32) &D_006385A0__00201E90);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201EF8);

INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201FD0);

extern "C" M2C_UNK func_001C0A84__0020230C(void *) __asm__("func_001C0A84");

extern "C" void func_0020230C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__0020230C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00202360);
