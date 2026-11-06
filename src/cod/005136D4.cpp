#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_005136D4);

struct Unk00513754_0;
struct Unk00513754_0 {
    char pad0[0x60];
    int f60;
};

extern "C" void func_00513754(Unk00513754_0* a4, int a5) {
    a4->f60 = a5;
}

struct Unk0051375C_0;
struct Unk0051375C_0 {
    char pad0[0x54];
    int f54;
};

extern "C" void func_0051375C(Unk0051375C_0* a4, int a5) {
    a4->f54 = a5;
}

struct Unk00513764_0;
struct Unk00513764_0 {
    char pad0[0x58];
    int f58;
    int f5C;
};

extern "C" void func_00513764(Unk00513764_0* a4, int a5, int a6) {
    a4->f58 = a5;
    a4->f5C = a6;
}

extern "C" void func_00513770(f32 *m, f32 a, f32 b, f32 c, f32 d) {
    m[2] = a;
    m[3] = b;
    m[7] = c;
    m[13] = d;
    m[8] = b;
    m[17] = c;
    m[18] = d;
    m[12] = a;
}

struct Unk00513794_0;
struct Unk00513794_0 {
    char pad0[0x10];
    int f10;
    char pad14[0x10];
    int f24;
    char pad28[0x10];
    int f38;
    char pad3C[0x10];
    int f4C;
};

extern "C" void func_00513794(Unk00513794_0* a4, int a5) {
    a4->f10 = a5;
    a4->f24 = a5;
    a4->f38 = a5;
    a4->f4C = a5;
}

/* m2c --context */
extern "C" void func_005137FC__005137A8(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" void func_005137A8(void *arg0, f32 fparg0, f32 fparg1) {
    f32 var_f0;
    f32 var_f1;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_3 != NULL) {
        var_f1 = (f32) M2C_FIELD(temp_3, u16 *, 0x5E);
        var_f0 = (f32) M2C_FIELD(temp_3, u16 *, 0x60);
    } else {
        var_f0 = 50.0f;
        var_f1 = 50.0f;
    }
    func_005137FC__005137A8(arg0, fparg0, fparg1, fparg0 + var_f1, fparg1 + var_f0);
}

extern "C" void func_005137FC(f32 *m, f32 a, f32 b, f32 c, f32 d) {
    m[0] = a;
    m[1] = b;
    m[5] = c;
    m[11] = d;
    m[6] = b;
    m[15] = c;
    m[16] = d;
    m[10] = a;
}

struct Unk00513820_0;
struct Unk00513820_0 {
    char pad0[0x50];
    float f50;
};

extern "C" void func_00513820(Unk00513820_0* a4, float f12) {
    a4->f50 = f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513828);

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513844);

extern "C" void func_00513860(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(({ s32 sm2_m = arg1 * 0x14; arg0 + sm2_m; }), s32 *, 0x10) = arg2;
}

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513874);

extern "C" void func_00513944(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 temp_3;
    void *var_4;

    var_4 = arg0;
    temp_3 = var_4 + 0x50;
    do {
        M2C_FIELD(var_4, f32 *, 0) = (f32) (((M2C_FIELD(var_4, f32 *, 0) - fparg0) * fparg2) + fparg0);
        M2C_FIELD(var_4, f32 *, 4) = (f32) (((M2C_FIELD(var_4, f32 *, 4) - fparg1) * fparg3) + fparg1);
        var_4 += 0x14;
    } while ((s32) var_4 < temp_3);
}

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513988);

extern "C" void func_00513AA8(s32 arg0, s32 arg1) {
    M2C_UFIELD(arg1, 0) = M2C_UFIELD(arg0, 0x6C);
}

extern "C" M2C_UNK func_00513988(M2C_UNK, M2C_UNK);

extern "C" void func_00513AC0(void) {
    func_00513988(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513AE0);

extern "C" M2C_UNK func_00513AE0(M2C_UNK, M2C_UNK);

extern "C" void func_00513C00(void) {
    func_00513AE0(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513C20);

extern "C" s32 D_00611D70__00513CDC __asm__("D_00611D70");
extern "C" void func_00513CDC(s32 arg0)
{
  D_00611D70__00513CDC = arg0;
}

struct Unk00513CE8_0;
struct Unk00513CE8_0 {
    int f0;
};
extern "C" Unk00513CE8_0 D_00611D70;

extern "C" int func_00513CE8(void) {
    return (&D_00611D70)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513CF4);

INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513D80);

INCLUDE_RODATA("asm/nonmatchings/cod/005136D4", D_0067A390);

INCLUDE_RODATA("asm/nonmatchings/cod/005136D4", D_0067A3B0);

INCLUDE_RODATA("asm/nonmatchings/cod/005136D4", D_0067A3C4);

INCLUDE_RODATA("asm/nonmatchings/cod/005136D4", D_0067A3D8);
