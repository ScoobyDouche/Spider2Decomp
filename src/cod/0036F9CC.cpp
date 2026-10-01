#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036F9CC", func_0036F9CC);

INCLUDE_ASM("asm/nonmatchings/cod/0036F9CC", func_0036FA54);

INCLUDE_ASM("asm/nonmatchings/cod/0036F9CC", func_0036FAD4);

struct Unk0036FB98_0;
struct Unk0036FB98_0 {
    char pad0[0x8];
    int f8;
    int fC;
    int f10;
    char pad14[0x4];
    int f18;
    int f1C;
};

extern "C" void func_0036FB98(Unk0036FB98_0* a4) {
    a4->f8 = 0;
    a4->fC = 0;
    a4->f18 = 0;
    a4->f10 = 0;
    a4->f1C = 0;
}

extern "C" M2C_UNK func_0034BE34(s32, M2C_UNK, M2C_UNK);

extern "C" void func_0036FBB0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_4;
    s32 temp_4_2;

    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x20) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0) = 0;
    }
    if (arg1 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x18);
        if ((temp_4 != 0) && (arg2 != 0)) {
            func_0034BE34(temp_4, 0, 0);
        }
        if (arg1 != 0) {
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x1C);
            if (temp_4_2 != 0) {
                if (arg2 == 0) {
                    func_0034BE34(temp_4_2, 0, 0);
                }
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036F9CC", func_0036FC5C);
