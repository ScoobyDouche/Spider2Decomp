#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_003527FC);

extern "C" M2C_UNK func_003529E0(void *, s32);

extern "C" void func_00352978(void *arg0) {
    s32 var_16;

    if (M2C_FIELD(arg0, s8 *, 0x32) == 0) {
        var_16 = 0;
        do {
            if (var_16 != 5) {
                func_003529E0(arg0, var_16);
            }
            var_16 += 1;
        } while (var_16 < 6);
        M2C_FIELD(arg0, s8 *, 0x32) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_003529E0);

extern "C" void func_00352C10__00352BB4(s32, s32) __asm__("func_00352C10");
extern "C" void func_00352BB4(s32 arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (i != 5) {
            func_00352C10__00352BB4(arg0, i);
        }
    }
}

extern "C" M2C_UNK func_005104DC__00352C10(s32, s32) __asm__("func_005104DC");

extern "C" void func_00352C10(s32 arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;

    temp_5 = arg1 * 4;
    temp_4 = *(s32 *)(arg0 + temp_5);
    if (temp_4 != 0) {
        func_005104DC__00352C10(temp_4, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352C40);

extern "C" s32 func_00355ED8(s32);
extern "C" M2C_UNK func_003B2AD8(s32);
extern "C" M2C_UNK func_003B2C6C();
extern "C" s32 func_003B2D8C(M2C_UNK);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00352CA8(void *arg0) {
    func_003B2AD8(func_003B2D8C(3));
    M2C_FIELD(arg0, s32 *, 0x20) = func_00355ED8(func_003C7EA0(0x78));
    func_003B2C6C();
}

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352CF0);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352D44);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352D88);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352E54);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352E78);

extern "C" M2C_UNK func_00356AD8(s32, M2C_UNK);
extern "C" s32 D_005E20C8;

extern "C" void func_00352EE0(void) {
    if (D_005E20C8 != 0) {
        func_00356AD8(D_005E20C8, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352F0C);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00353724);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00353860);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_003538E4);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652200);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652210);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652220);
