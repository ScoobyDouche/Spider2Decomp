#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_00200040);

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_002001C8);

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_00200250);

struct Unk00200350_0;
struct Unk00200350_0 {
    char pad0[0x3C];
    int f3C;
    char pad40[0x8];
    int f48;
};

extern "C" void func_00200350(Unk00200350_0* a4) {
    a4->f3C = 0;
    a4->f48 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_0020035C);

extern "C" M2C_UNK func_002001C8();

extern "C" void func_00200398(void) {
    func_002001C8();
}

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_002003B4);
