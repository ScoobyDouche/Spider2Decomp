#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235D50);

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235E80);

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235F88);

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235FC0);

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235FE8);

struct Unk00236030_0;
struct Unk00236030_0 {
    char pad0[0x30];
    float f30;
};

extern "C" void func_00236030(Unk00236030_0* a4, float f12) {
    a4->f30 = f12;
}

struct Unk00236038_0;
struct Unk00236038_0 {
    char pad0[0x30];
    float f30;
};

extern "C" float func_00236038(Unk00236038_0* a4) {
    return a4->f30;
}

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00236040);
