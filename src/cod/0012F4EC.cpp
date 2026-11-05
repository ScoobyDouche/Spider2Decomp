#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F4EC);

/* m2c --context */
extern "C" s32 func_00410110__0012F5C8(void *) __asm__("func_00410110");
extern "C" void func_00430ACC__0012F5C8(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0012F5C8 __asm__("D_005E2710");

extern "C" void func_0012F5C8(void *arg0) {
    s32 temp_2;

    temp_2 = func_00410110__0012F5C8(arg0 + 0x74);
    if (temp_2 != 0) {
        func_00430ACC__0012F5C8(D_005E2710__0012F5C8 + 0xA8, (void *) temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

struct Unk0012F614_0;
struct Unk0012F614_0 {
    char pad0[0xC];
    int fC;
};

extern "C" int func_0012F614(Unk0012F614_0* a4) {
    return a4->fC;
}

struct Unk0012F61C_0;
struct Unk0012F61C_1;
struct Unk0012F61C_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0012F61C_1 {
    char pad0[0xC];
    Unk0012F61C_0* fC;
};

extern "C" int func_0012F61C(Unk0012F61C_1* a4) {
    return a4->fC->f4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012F628);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0012FCF0);

/* m2c --context */
extern "C" f32 func_001303FC__00130390(void *) __asm__("func_001303FC");
extern "C" void func_00130390(void *arg0, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x50) = fparg0;
    if (fparg1 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) ((M2C_FIELD(arg0, f32 *, 0x50) - func_001303FC__00130390(arg0)) / fparg1);
}

struct Unk001303FC_0;
struct Unk001303FC_0 {
    char pad0[0x38];
    float f38;
};

extern "C" float func_001303FC(Unk001303FC_0* a4) {
    return a4->f38;
}

struct Unk00130404_0;
struct Unk00130404_0 {
    char pad0[0x50];
    float f50;
};

extern "C" float func_00130404(Unk00130404_0* a4) {
    return a4->f50;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013040C);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013091C);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_001309F8);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130C44);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00130E88);

extern "C" void *func_0012F61C__00130F90(void *) __asm__("func_0012F61C");
extern "C" void *func_003244C0__00130F90(void *, void *, M2C_UNK) __asm__("func_003244C0");
extern "C" M2C_UNK func_003B239C__00130F90(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00130F90(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" void func_00130F90(void *arg0, s32 *arg1) {
    s64 sp[4];
    void *temp_16;

    M2C_FIELD(arg0, void **, 0x64) = NULL;
    if (M2C_FIELD(func_0012F61C__00130F90(arg0), s32 *, 4) & 4) {
        temp_16 = func_0012F61C__00130F90(arg0);
        func_003B239C__00130F90(sp);
        func_003B2608__00130F90(sp, *arg1, 0x2C);
        M2C_FIELD(arg0, void **, 0x64) = func_003244C0__00130F90(temp_16, sp, 1);
    }
    if (M2C_FIELD(arg0, void **, 0x64) == NULL) {
        M2C_FIELD(arg0, void **, 0x64) = func_0012F61C__00130F90(arg0);
    }
}

extern "C" void *func_0012F61C__0013102C(void *) __asm__("func_0012F61C");
extern "C" s32 func_003245F0__0013102C(void *, void *, M2C_UNK) __asm__("func_003245F0");

extern "C" void func_0013102C(void *arg0, void *arg1) {
    if ((M2C_FIELD(func_0012F61C__0013102C(arg0), s32 *, 4) & 4) && (func_003245F0__0013102C(func_0012F61C__0013102C(arg0), arg1, 1) != 0)) {
        M2C_FIELD(arg0, void **, 0x64) = arg1;
    }
    if (M2C_FIELD(arg0, void **, 0x64) == NULL) {
        M2C_FIELD(arg0, void **, 0x64) = func_0012F61C__0013102C(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_001310A4);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_00131210);

INCLUDE_ASM("asm/nonmatchings/cod/0012F4EC", func_0013144C);

struct Unk00131524_0;
struct Unk00131524_1;
struct Unk00131524_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk00131524_1 {
    char pad0[0x8];
    float f8;
    char padC[0x10];
    float f1C;
    char pad20[0x10];
    float f30;
};

extern "C" void func_00131524(Unk00131524_1* a4, Unk00131524_0* a5) {
    a4->f8 = a5->f0;
    a4->f1C = a5->f4;
    a4->f30 = a5->f8;
}
