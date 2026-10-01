#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA2D4);

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA7D8);

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA844);

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA86C);

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AB0CC);

struct Unk004AB138_0;
struct Unk004AB138_0 {
    int f0;
    int f4;
};

extern "C" int func_004AB138(int, Unk004AB138_0* a5) {
    a5->f4 = 0;
    a5->f0 = 1;
    return 1;
}
