#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044AB7C);

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044AC00);

extern "C" void func_0044AD7C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044AD84);

extern "C" M2C_UNK D_0066AAE0;

extern "C" void *func_0044B078(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0;
    return arg0;
}

extern "C" void func_0044B090(s8 *arg0) {
    *arg0 = 1;
}

extern "C" void func_0044B09C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B0A4);

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B118);

struct Unk0044B1C0_0;
struct Unk0044B1C0_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_0044B1C0(Unk0044B1C0_0* a4, int a5) {
    a4->f14 = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B1C8);

/* m2c --context */
extern "C" s32 * func_003E6000__0044B318(void *, void *, void *) __asm__("func_003E6000");
extern "C" void *D_005E2710__0044B318 __asm__("D_005E2710");

extern "C" s32 func_0044B318(void *arg0) {
    s32 ***temp_16;
    s32 *temp_2;

    if (M2C_FIELD(arg0, s32 **, 0xC) == NULL) {
        temp_16 = M2C_FIELD(D_005E2710__0044B318, s32 ****, 0x1C4);
        if (temp_16 != NULL) {
            temp_2 = func_003E6000__0044B318(temp_16, arg0, NULL);
            M2C_FIELD(arg0, s32 **, 0xC) = temp_2;
            if (temp_2 == NULL) {
                M2C_FIELD(arg0, s32 **, 0xC) = (s32 *) **temp_16;
            }
        }
    }
    return (s32) M2C_FIELD(arg0, s32 **, 0xC);
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044B3C8();

extern "C" void func_0044B384(s32 arg0, s32 arg1) {
    func_0044B3C8();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A390);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A398);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A400);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A408);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A410);
