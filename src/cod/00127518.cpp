#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127518);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127630);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127778);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001277F4);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001281B4);

extern "C" s32 func_00128470(s32 arg0, s32 arg1) {
    s32 r;
    switch (arg1) {
    case 0x10000: r = 0; break;
    case 0x20000: r = 1; break;
    case 0x40000: r = 2; break;
    case 0x80000: r = 3; break;
    case 0x100000: r = 4; break;
    case 0x200000: r = 5; break;
    case 0x400000: r = 6; break;
    case 0x800000: r = 7; break;
    case 0x1000000: r = 8; break;
    case 0x2000000: r = 9; break;
    case 0x4000000: r = 10; break;
    case 0x8000000: r = 11; break;
    case 0x10000000: r = 12; break;
    case 0x20000000: r = 13; break;
    case 0x40000000: r = 14; break;
    case (s32)0x80000000: r = 15; break;
    default: r = -1; break;
    }
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00128610);

extern "C" M2C_UNK func_0012879C(void *);
extern "C" M2C_UNK func_003B239C();

extern "C" void *func_001286F4(void *arg0, s32 arg1) {
    func_003B239C();
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    func_0012879C(arg0);
    return arg0;
}

extern "C" M2C_UNK func_0012887C();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00128758(s32 arg0, s32 arg1) {
    func_0012887C();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
