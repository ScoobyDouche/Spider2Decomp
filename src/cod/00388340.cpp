#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388340);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_003883A8);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388410);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388500);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388560);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388830);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038893C);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038899C);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388A1C);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388E34);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00388E88);

extern "C" M2C_UNK func_0038D450(s32, M2C_UNK);
extern "C" void *D_00608314;

extern "C" void func_00389100(s32, s32 arg1) {
    M2C_UNK var_4;

    var_4 = 0;
    switch (arg1) {
    case 0:
        var_4 = 0x6C;
        break;
    case 1:
        var_4 = 0x6E;
        break;
    case 2:
        var_4 = 0x6F;
        break;
    case 3:
        var_4 = 0x6D;
        break;
    }
    func_0038D450(M2C_FIELD(D_00608314, s32 *, 0x100), var_4);
}

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00389184);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_003894EC);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038966C);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_003897A4);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_003897D4);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00389E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_00389FC0);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A0E0);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A15C);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A164);

struct Unk0038A2B0_A { int x; };
struct Unk0038A2B0_B { char pad[0x38]; int y; };
extern "C" void func_0038A15C(Unk0038A2B0_A*, Unk0038A2B0_B*);

extern "C" void func_0038A2B0(Unk0038A2B0_A* a, Unk0038A2B0_B* b) {
    func_0038A15C(a, b);
    a->x = b->y;
}

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A2E8);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A314);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A35C);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A3A8);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A3FC);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A534);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A578);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A5A4);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A5E8);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A624);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A688);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A720);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A7A4);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A83C);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038A938);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038AA34);

INCLUDE_ASM("asm/nonmatchings/cod/00388340", func_0038AB08);
