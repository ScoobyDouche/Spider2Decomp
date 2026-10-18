#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_00345854);

extern "C" M2C_UNK func_003C7EF0__00345C74(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651C90__00345C74 __asm__("D_00651C90");

extern "C" void func_00345C74(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00651C90__00345C74;
    if (temp_5 != 0) {
        func_003C7EF0__00345C74(arg0, temp_5);
    }
}

extern "C" s32 func_00345CA4(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0xC), s32 *, 0x34) & 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651BC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651C90);

INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_00345CB8);

/* m2c --context */
extern "C" void func_003B2608__00345D18(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00345D18(s32 arg0, void *arg1) {
    func_003B2608__00345D18((void *) arg0, M2C_FIELD(M2C_FIELD(arg1, void **, 0x7C), s32 *, 0xC) + 0xC, 1);
    return arg0;
}

extern "C" void func_00345D50(void *arg0, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.001f) {
        var_f12 = 0.001f;
    }
    M2C_FIELD(arg0, f32 *, 0x94) = var_f12;
}

extern "C" f32 func_00345D74(void *arg0) {
    return *M2C_FIELD(arg0, f32 **, 0x7C);
}

INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_00345D80);

struct Unk00345E08_0;
struct Unk00345E08_0 {
    char pad0[0x78];
    int f78;
};

extern "C" int func_00345E08(Unk00345E08_0* a4) {
    return a4->f78;
}

struct Unk00345E10_0;
struct Unk00345E10_0 {
    char pad0[0xA8];
    int fA8;
};

extern "C" int func_00345E10(Unk00345E10_0* a4) {
    return a4->fA8;
}

INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_00345E18);

extern "C" void func_00345E4C(void *arg0, f32 fparg0)
{
  f32 temp_f12;
  temp_f12 = fparg0 * (*((f32 *) (4 + ((s8 *) (*((void **) (0x7C + ((s8 *) arg0))))))));
  *((f32 *) (((u8 *) arg0) + 0x84)) = temp_f12;
  *((f32 *) (((s8 *) arg0) + 0x88)) = temp_f12;
}

/* m2c --context */
extern "C" f32 func_00345E64(void *arg0) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x84);
    return temp_f0 - (f32) (s32) temp_f0;
}

struct Unk00345E80_0;
struct Unk00345E80_0 {
    char pad0[0x84];
    float f84;
    float f88;
};

extern "C" void func_00345E80(Unk00345E80_0* a4, float f12) {
    a4->f84 = f12;
    a4->f88 = f12;
}

struct Unk00345E8C_0;
struct Unk00345E8C_0 {
    char pad0[0x8C];
    float f8C;
};

extern "C" float func_00345E8C(Unk00345E8C_0* a4) {
    return a4->f8C;
}

struct Unk00345E94_0;
struct Unk00345E94_0 {
    char pad0[0x8C];
    float f8C;
};

extern "C" void func_00345E94(Unk00345E94_0* a4, float f12) {
    a4->f8C = f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_00345E9C);

/* m2c --context */
extern "C" void func_003B2608__00345F84(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00345F84(s32 arg0, void *arg1) {
    func_003B2608__00345F84((void *) arg0, M2C_FIELD(M2C_FIELD(arg1, void **, 0x80), s32 *, 0xC) + 0xC, 1);
    return arg0;
}

extern "C" void func_00345FBC(void) {
}

struct Unk00345FC4_0;
struct Unk00345FC4_0 {
    char pad0[0xA4];
    float fA4;
};

extern "C" void func_00345FC4(Unk00345FC4_0* a4, float f12) {
    a4->fA4 = f12;
}

struct Unk00345FCC_0;
struct Unk00345FCC_0 {
    char pad0[0xA4];
    float fA4;
};

extern "C" float func_00345FCC(Unk00345FCC_0* a4) {
    return a4->fA4;
}

struct Unk00345FD4_0;
struct Unk00345FD4_0 {
    char pad0[0x98];
    int f98;
};

extern "C" void func_00345FD4(Unk00345FD4_0* a4, int a5) {
    a4->f98 = a5;
}

extern "C" M2C_UNK func_00342DF0(M2C_UNK, M2C_UNK);

extern "C" void func_00345FDC(void) {
    func_00342DF0(1, 0xFFFF);
}

extern "C" M2C_UNK func_00342DF0(M2C_UNK, M2C_UNK);

extern "C" void func_00345FFC(void) {
    func_00342DF0(0, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651CE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651D20);

INCLUDE_RODATA("asm/nonmatchings/cod/00345854", D_00651D58);

INCLUDE_ASM("asm/nonmatchings/cod/00345854", func_0034601C);

extern "C" M2C_UNK func_003C7EF0__003460A8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00659908__003460A8 __asm__("D_00659908");

extern "C" void func_003460A8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_00659908__003460A8;
    if (temp_5 != 0) {
        func_003C7EF0__003460A8(arg0, temp_5);
    }
}
