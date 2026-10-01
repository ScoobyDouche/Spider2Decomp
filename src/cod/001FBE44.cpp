#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FBE44);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FBE90);

extern "C" int func_001FBEE0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FBEE8);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC06C);

extern "C" int func_001FC0BC(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC0C4);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC114);

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_001FC164(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC180);

extern "C" int func_001FC230(void) {
    return 1;
}

extern "C" M2C_UNK func_001FAD78(M2C_UNK, M2C_UNK);

extern "C" void func_001FC238(void) {
    func_001FAD78(1, 0xFFFF);
}

extern "C" M2C_UNK func_001FAD78(M2C_UNK, M2C_UNK);

extern "C" void func_001FC258(void) {
    func_001FAD78(0, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC278);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC51C);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC638);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC78C);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC8EC);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A40);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A50);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A60);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FCDD0);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FD8BC);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FD9C4);

extern "C" M2C_UNK func_0013A6CC(s32);

extern "C" void func_001FD9F8(s32 arg0) {
    func_0013A6CC(arg0 + 0xB0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FDA14);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FDA88);

struct Unk001FDACC_0;
struct Unk001FDACC_0 {
    char pad0[0xC4];
    int fC4;
};

extern "C" void func_001FDACC(Unk001FDACC_0* a4, int a5) {
    a4->fC4 = a5;
}
