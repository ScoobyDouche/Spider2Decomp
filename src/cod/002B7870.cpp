#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B7870", func_002B7870);

struct Unk002B801C_0;
struct Unk002B801C_0 {
    char pad0[0xCC];
    int fCC;
    char padD0[0x20];
    char fF0;
    char fF1;
};

extern "C" void func_002B801C(Unk002B801C_0* a4) {
    a4->fCC = 0;
    a4->fF1 = 0;
    a4->fF0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002B7870", func_002B802C);

INCLUDE_ASM("asm/nonmatchings/cod/002B7870", func_002B8090);
