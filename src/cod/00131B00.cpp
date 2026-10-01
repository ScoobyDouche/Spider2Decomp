#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00131B00", func_00131B00);

INCLUDE_ASM("asm/nonmatchings/cod/00131B00", func_00131D84);

struct Unk00131E54_0;
struct Unk00131E54_1;
struct Unk00131E54_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk00131E54_1 {
    char pad0[0x8];
    float f8;
    char padC[0x10];
    float f1C;
    char pad20[0x10];
    float f30;
};

extern "C" void func_00131E54(Unk00131E54_1* a4, Unk00131E54_0* a5) {
    a4->f8 = a5->f0;
    a4->f1C = a5->f4;
    a4->f30 = a5->f8;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00131B00", D_006273DC);
