#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_00352E78__0036CF5C(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__0036CF5C __asm__("D_00652A30");

extern "C" void func_0036CF5C(void *arg0) {
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_3, s8 *, 0x276) != 0) {
        M2C_FIELD(temp_3, s8 *, 0x275) = 1;
        return;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__0036CF5C((s32) &D_00652A30__0036CF5C, 1.0f);
    }
}

extern "C" M2C_UNK func_0034BE34(s32, M2C_UNK, M2C_UNK, void *);
extern "C" void *D_005E20C4;

extern "C" void func_0036CFD4(void *arg0) {
    void *temp_7;

    M2C_FIELD(arg0, s8 *, 0x71) = 1;
    temp_7 = M2C_FIELD(M2C_FIELD(D_005E20C4, void **, 0xC), void **, 0x30);
    func_0034BE34(M2C_FIELD(temp_7, s32 *, 0x9C), 1, 0, temp_7);
}

extern "C" M2C_UNK func_0036C5B8(void *);

extern "C" void func_0036D010(void *arg0, s32, s32 arg2) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_4, s8 *, 0x276) != 0) {
        if (((u32) (arg2 - 2) >= 2U) && (arg2 != 6)) {
            func_0036C5B8(temp_4);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036CF5C", func_0036D054);

INCLUDE_ASM("asm/nonmatchings/cod/0036CF5C", func_0036D0B8);

INCLUDE_ASM("asm/nonmatchings/cod/0036CF5C", func_0036D0F0);

INCLUDE_ASM("asm/nonmatchings/cod/0036CF5C", func_0036D204);

INCLUDE_ASM("asm/nonmatchings/cod/0036CF5C", func_0036D254);
