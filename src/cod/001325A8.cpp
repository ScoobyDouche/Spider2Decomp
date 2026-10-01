#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_001325A8);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132818);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_001328C0);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132978);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132A18);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132A4C);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132A84);

struct Unk00132BCC_0;
struct Unk00132BCC_1;
struct Unk00132BCC_0 {
    char pad0[0x4];
    int f4;
};
struct Unk00132BCC_1 {
    char pad0[0xC];
    Unk00132BCC_0* fC;
};

extern "C" int func_00132BCC(Unk00132BCC_1* a4) {
    return a4->fC->f4;
}
