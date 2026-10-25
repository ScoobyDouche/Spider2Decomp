#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" M2C_UNK func_0039734C__003973B8(s32, M2C_UNK) __asm__("func_0039734C");
extern "C" f32 D_00659EC4__003973B8 __asm__("D_00659EC4");

extern "C" void func_003973B8(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_SFIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_0039734C__003973B8(temp_4, 3);
        M2C_SFIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_4_2 = M2C_SFIELD(arg0, s32 *, 0x10);
    if (temp_4_2 != 0) {
        func_0039734C__003973B8(temp_4_2, 3);
        M2C_SFIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_SFIELD(arg0, s32 *, 8) = arg1;
    M2C_SFIELD(arg0, f32 *, 0x24) = (f32) D_00659EC4__003973B8;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    M2C_SFIELD(arg0, s32 *, 0x14) = 0;
    M2C_SFIELD(arg0, s32 *, 0x1C) = 0;
    M2C_SFIELD(arg0, s16 *, 0x28) = 0;
    M2C_SFIELD(arg0, s32 *, 0x18) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003973B8", func_00397434);

INCLUDE_ASM("asm/nonmatchings/cod/003973B8", func_003974E8);

extern "C" M2C_UNK func_0039734C(s32, M2C_UNK);
extern "C" M2C_UNK func_00397434(void *, s32);
extern "C" M2C_UNK func_003974E8(void *, s32);

extern "C" void *func_003975B0(void *arg0, void *arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_0039734C(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4_2 != 0) {
        func_0039734C(temp_4_2, 3);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, u16 *, 0x28) = (u16) M2C_FIELD(arg1, u16 *, 0x28);
    M2C_FIELD(arg0, u16 *, 0x2A) = (u16) M2C_FIELD(arg1, u16 *, 0x2A);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    temp_5 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_5 != 0) {
        func_00397434(arg0, temp_5);
    }
    temp_5_2 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_5_2 != 0) {
        func_003974E8(arg0, temp_5_2);
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003973B8", func_00397684);
