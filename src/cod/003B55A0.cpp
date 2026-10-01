#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003B55A0", func_003B55A0);

struct Unk003B55E4_0;
struct Unk003B55E4_0 {
    char pad0[0x24];
    int f24;
    char pad28[0x4];
    int f2C;
};

extern "C" void func_003B55E4(Unk003B55E4_0* a4, int a5, int a6) {
    a4->f2C = a5;
    a4->f24 = a6;
}

extern "C" int func_003B55F0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003B55A0", func_003B55F8);

INCLUDE_ASM("asm/nonmatchings/cod/003B55A0", func_003B565C);
