#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030DBB0", func_0030DBB0);

INCLUDE_ASM("asm/nonmatchings/cod/0030DBB0", func_0030DC58);

INCLUDE_ASM("asm/nonmatchings/cod/0030DBB0", func_0030DD3C);

struct Unk0030DDA8_0;
struct Unk0030DDA8_1;
struct Unk0030DDA8_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0030DDA8_1 {
    char pad0[0x14];
    Unk0030DDA8_0* f14;
};

extern "C" int func_0030DDA8(Unk0030DDA8_1* a4) {
    return a4->f14->f4;
}
