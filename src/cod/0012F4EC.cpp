#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F4EC);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F5C8);

struct Unk0012F614_0;
struct Unk0012F614_0 {
    char pad0[0xC];
    int fC;
};

extern "C" int func_0012F614(Unk0012F614_0* a4) {
    return a4->fC;
}

struct Unk0012F61C_0;
struct Unk0012F61C_1;
struct Unk0012F61C_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0012F61C_1 {
    char pad0[0xC];
    Unk0012F61C_0* fC;
};

extern "C" int func_0012F61C(Unk0012F61C_1* a4) {
    return a4->fC->f4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F628);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012FCF0);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130390);

struct Unk001303FC_0;
struct Unk001303FC_0 {
    char pad0[0x38];
    float f38;
};

extern "C" float func_001303FC(Unk001303FC_0* a4) {
    return a4->f38;
}

struct Unk00130404_0;
struct Unk00130404_0 {
    char pad0[0x50];
    float f50;
};

extern "C" float func_00130404(Unk00130404_0* a4) {
    return a4->f50;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013040C);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013091C);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_001309F8);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130C44);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130E88);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130F90);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013102C);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_001310A4);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00131210);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013144C);

struct Unk00131524_0;
struct Unk00131524_1;
struct Unk00131524_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk00131524_1 {
    char pad0[0x8];
    float f8;
    char padC[0x10];
    float f1C;
    char pad20[0x10];
    float f30;
};

extern "C" void func_00131524(Unk00131524_1* a4, Unk00131524_0* a5) {
    a4->f8 = a5->f0;
    a4->f1C = a5->f4;
    a4->f30 = a5->f8;
}
