#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_0012879C);

extern "C" M2C_UNK func_0012B67C(s32, M2C_UNK);
extern "C" M2C_UNK func_0012B7D8(s32);

extern "C" void func_0012887C(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_4 != 0) {
        func_0012B7D8(temp_4);
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x74);
        if (temp_4_2 != 0) {
            func_0012B67C(temp_4_2, 3);
        }
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
}

extern "C" M2C_UNK func_0012879C();

extern "C" void func_001288C8(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg2;
    func_0012879C();
}

struct Unk001288E4_0;
struct Unk001288E4_0 {
    char pad0[0x3F];
    char f3F;
};

extern "C" void func_001288E4(Unk001288E4_0* a4) {
    a4->f3F = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_001288EC);

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_00129DD0);

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_00129E34);

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_00129EB8);

/* m2c --context */
extern "C" s32 func_0012A4A8(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 1:
    case 2:
    case 3:
        return 0x1A;
    case 4:
        return 0x1B;
    case 5:
        return 0x1C;
    case 6:
        return 0x1D;
    case 7:
        return 0x1E;
    case 8:
        return 0x1F;
    case 9:
        return 0x20;
    case 10:
        return 0x21;
    case 13:
        return 0x23;
    case 14:
        return 0x22;
    default:
        return 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_0012A528);

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_0012A5DC);

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_0012A650);

INCLUDE_RODATA("asm/nonmatchings/cod/0012879C", D_00626FC0);
