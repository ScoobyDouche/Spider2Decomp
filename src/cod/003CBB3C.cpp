#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBB3C);

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBB54);

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBC3C);

struct Unk003CBC64_0;
struct Unk003CBC64_0 {
    char pad0[0xD0];
    float fD0;
};

extern "C" float func_003CBC64(Unk003CBC64_0* a4) {
    return a4->fD0;
}

extern "C" int func_003CBC6C(void) {
    return 45;
}

extern "C" s32 func_003CBC74(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xA) == 0;
}

extern "C" s32 func_003CBC80(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xA) != 0;
}

extern "C" s32 func_003CBC8C(void *arg0) {
    s32 var_4;
    s8 temp_3;

    temp_3 = M2C_FIELD(arg0, s8 *, 0xA);
    var_4 = 0;
    if ((temp_3 == 1) || (temp_3 == -1)) {
        var_4 = 1;
    }
    return var_4;
}

extern "C" s32 func_003CBCB4(void *arg0) {
    s32 var_4;
    s8 temp_3;

    temp_3 = M2C_FIELD(arg0, s8 *, 0xA);
    var_4 = 0;
    if ((temp_3 == 2) || (temp_3 == -2)) {
        var_4 = 1;
    }
    return var_4;
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBCDC);

extern "C" s32 func_003CBD00(void *arg0) {
    return (u32) ((M2C_FIELD(arg0, u8 *, 0xA) + 2) & 0xFF) < 2U;
}

struct Unk003CBD14_0;
struct Unk003CBD14_0 {
    char pad0[0x8];
    unsigned short f8;
};

extern "C" int func_003CBD14(Unk003CBD14_0* a4) {
    return a4->f8;
}

struct Unk003CBD1C_0;
struct Unk003CBD1C_0 {
    char pad0[0x8];
    short f8;
};

extern "C" void func_003CBD1C(Unk003CBD1C_0* a4, int a5) {
    a4->f8 = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBD24);

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBD54);

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBD74);

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBD94);

INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBDC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CBB3C", D_00660C10);
