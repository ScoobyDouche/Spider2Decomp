#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331944);

extern "C" M2C_UNK func_00331CBC();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00331A00(s32 arg0, s32 arg1) {
    func_00331CBC();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331A44);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331B60);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331C24);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331CBC);

extern "C" M2C_UNK func_00331CBC();

extern "C" void func_00331D84(void) {
    func_00331CBC();
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331DA0);

struct Unk00331ECC_0;
struct Unk00331ECC_0 {
    int f0;
    int f4;
    char f8;
};

extern "C" Unk00331ECC_0* func_00331ECC(Unk00331ECC_0* a4) {
    a4->f0 = 0;
    a4->f8 = 1;
    a4->f4 = 0;
    return a4;
}

extern "C" M2C_UNK func_00331F28();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00331EE4(s32 arg0, s32 arg1) {
    func_00331F28();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331F28);

extern "C" M2C_UNK func_00331F28();

extern "C" void func_00331F68(void) {
    func_00331F28();
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331F84);

INCLUDE_RODATA("asm/nonmatchings/cod/00331944", D_00649CB8);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_0033200C);

extern "C" s32 func_0040FE04();
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_0033256C(s32 *arg0) {
    s32 temp_2;

    temp_2 = func_0040FE04();
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
    *arg0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003325AC);

extern "C" M2C_UNK func_0033264C(s32);

extern "C" void func_00332624(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4 != 0) {
        func_0033264C(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_0033264C);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003327DC);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332958);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332B00);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332BD4);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332E7C);

extern "C" M2C_UNK func_00332BD4(s32);
extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_003331A0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_4 != 0) {
        func_005148CC(temp_4);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4_2 != 0) {
        func_00332BD4(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003331F0);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003333F0);

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_0033F764(void *);
extern "C" M2C_UNK func_0033F7CC(void *);
extern "C" M2C_UNK func_0037F7AC(s32, void *);
extern "C" void *D_005E20C0;

extern "C" void func_00333468(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    void *temp_16;
    void *temp_16_2;

    temp_16 = M2C_FIELD(arg0, void **, 0x3AC);
    if (temp_16 != NULL) {
        func_0033F764(temp_16);
        temp_4 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4 != 0) {
            func_001395AC(temp_4, 0xC);
        }
        func_003C7EF0(temp_16);
    }
    M2C_FIELD(arg0, void **, 0x3AC) = NULL;
    temp_16_2 = M2C_FIELD(arg0, void **, 0x128);
    if (temp_16_2 != NULL) {
        func_0033F7CC(temp_16_2);
        temp_4_2 = M2C_FIELD(temp_16_2, s32 *, 4);
        if (temp_4_2 != 0) {
            func_001395AC(temp_4_2, 0x30);
        }
        func_003C7EF0(temp_16_2);
    }
    M2C_FIELD(arg0, void **, 0x128) = NULL;
    if (D_005E20C0 != NULL) {
        temp_4_3 = M2C_FIELD(D_005E20C0, s32 *, 0x14);
        if (temp_4_3 != 0) {
            func_0037F7AC(temp_4_3, arg0);
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00331944", D_00649D04);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_0033351C);
