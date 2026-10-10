#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00360434", func_00360434);

INCLUDE_ASM("asm/nonmatchings/cod/00360434", func_0036065C);

struct Unk0036072C_0;
struct Unk0036072C_0 {
    int f0;
    int f4;
    char pad8[0x4];
    int fC;
    char pad10[0x8];
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
};

extern "C" Unk0036072C_0* func_0036072C(Unk0036072C_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->fC = 0;
    a4->f18 = 0;
    a4->f1C = 0;
    a4->f20 = 0;
    a4->f24 = 0;
    a4->f28 = 0;
    return a4;
}

extern "C" s32 func_00360754(void *arg0) {
    return (s32) *M2C_FIELD(arg0, f32 **, 0x24) == 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00360434", func_00360770);

INCLUDE_ASM("asm/nonmatchings/cod/00360434", func_003607A8);

INCLUDE_ASM("asm/nonmatchings/cod/00360434", func_003607F8);

extern "C" M2C_UNK func_00350B24__003609F0(void *) __asm__("func_00350B24");
extern "C" M2C_UNK D_00658300__003609F0 __asm__("D_00658300");

extern "C" void func_003609F0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00658300__003609F0;
    func_00350B24__003609F0(arg0);
}
