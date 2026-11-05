#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B56E8);

struct Unk003B576C_0;
struct Unk003B576C_0 {
    int f0;
    char pad4[0x4];
    int f8;
    char padC[0x4];
    int f10;
    char pad14[0x4];
    int f18;
    char pad1C[0x4];
    int f20;
    char pad24[0x4];
    int f28;
    char pad2C[0x4];
    int f30;
    char pad34[0x4];
    int f38;
    char pad3C[0x4];
    int f40;
};

extern "C" void func_003B576C(Unk003B576C_0* a4) {
    a4->f0 = 0;
    a4->f8 = 0;
    a4->f10 = 0;
    a4->f18 = 0;
    a4->f20 = 0;
    a4->f28 = 0;
    a4->f30 = 0;
    a4->f38 = 0;
    a4->f40 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B5794);

INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B57E4);

INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B5A68);

INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B5AB4);

INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B5B00);

extern "C" s32 func_003B5B7C(u8 *arg0, u8 *arg1, s32 *arg2) {
    s32 r = *(s32 *)(arg0 + 0x54) + *(s32 *)(arg1 + 0x20);
    if (arg2 != NULL) *arg2 = *(s32 *)(arg0 + 0x50);
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/003B56E8", func_003B5B9C);
