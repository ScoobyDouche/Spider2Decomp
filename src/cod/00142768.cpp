#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00142768", func_00142768);

INCLUDE_ASM("asm/nonmatchings/cod/00142768", func_00143904);

/* m2c --context */
extern "C" void func_00143A18(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x149) = 1;
    M2C_FIELD(arg0, s8 *, 0x147) = 0;
    M2C_FIELD(arg0, s8 *, 0x13A) = 0;
    M2C_FIELD(arg0, s8 *, 0x139) = 0;
}

struct Unk00143A30_0;
struct Unk00143A30_0 {
    char pad0[0x6C];
    int f6C;
    char pad70[0xD0];
    char f140;
    char pad141[0x8];
    char f149;
    char pad14A[0x3];
    char f14D;
};

extern "C" void func_00143A30(Unk00143A30_0* a4) {
    a4->f6C = 0;
    a4->f140 = 0;
    a4->f14D = 0;
    a4->f149 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629318);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629328);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629338);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629348);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629360);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629378);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629388);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629398);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_006293A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_006293B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_006293C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_006293D8);

INCLUDE_ASM("asm/nonmatchings/cod/00142768", func_00143A44);
