#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00209420", func_00209420);

struct Unk00209798_0;
struct Unk00209798_0 {
    char pad0[0x16C];
    int f16C;
};

extern "C" void func_00209798(Unk00209798_0* a4, int a5) {
    a4->f16C = a5;
}
