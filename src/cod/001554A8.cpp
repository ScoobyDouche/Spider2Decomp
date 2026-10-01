#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/001554A8", func_001554A8);

INCLUDE_ASM("asm/nonmatchings/cod/001554A8", func_0015556C);

struct Unk001555CC_0;
struct Unk001555CC_1;
struct Unk001555CC_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk001555CC_1 {
    float f0;
    float f4;
    float f8;
};

extern "C" Unk001555CC_1* func_001555CC(Unk001555CC_1* a4, int, Unk001555CC_0* a6) {
    a4->f0 = a6->f0;
    a4->f4 = a6->f4;
    a4->f8 = a6->f8;
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/001554A8", func_001555EC);

INCLUDE_ASM("asm/nonmatchings/cod/001554A8", func_00155610);

INCLUDE_ASM("asm/nonmatchings/cod/001554A8", func_00155634);
