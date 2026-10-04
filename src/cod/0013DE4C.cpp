#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013DE4C);

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013DEBC);

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013DFC8);

extern "C" M2C_UNK func_0013DEBC__0013E08C(void *) __asm__("func_0013DEBC");
extern "C" M2C_UNK func_0013EDDC__0013E08C(void *, M2C_UNK) __asm__("func_0013EDDC");
extern "C" M2C_UNK func_0021A054__0013E08C(s32, M2C_UNK) __asm__("func_0021A054");

extern "C" void func_0013E08C(void *arg0) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x12C) != 0) {
        func_0013EDDC__0013E08C(arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_4 != 0) {
        func_0021A054__0013E08C(temp_4, 3);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0013DEBC__0013E08C(arg0);
}

struct Unk0013E0E4_0;
struct Unk0013E0E4_1;
struct Unk0013E0E4_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0013E0E4_1 {
    char pad0[0x20];
    Unk0013E0E4_0* f20;
};

extern "C" int func_0013E0E4(Unk0013E0E4_1* a4) {
    return a4->f20->f4;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E0F0(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30);
}

extern "C" M2C_UNK func_0030B3C0(void *);

extern "C" s32 func_0013E134(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
        func_0030B3C0(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0xC);
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E174(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E1BC(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30);
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E200(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x10;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E248(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x20;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E290(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x20;
}

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013E2D8);

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013E3C4);

extern "C" void func_0013E44C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013E454);

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013E7C4);

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013EDDC);

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013EE44);

INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013EFC4);
