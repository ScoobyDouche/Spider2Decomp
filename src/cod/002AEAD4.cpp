#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AEAD4);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF2B0);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF514);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF7B4);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AFA2C);

struct Unk002AFA64_0;
struct Unk002AFA64_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" void func_002AFA64(Unk002AFA64_0* a4, int a5) {
    a4->f2C = a5;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AEAD4", D_006442C0);
