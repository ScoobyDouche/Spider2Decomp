#include "common.h"
#include "m2c_macros.h"

extern "C" char D_00647668;

extern "C" void* func_00343EE0(void) {
    return &D_00647668;
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00343EEC);

extern "C" s32 func_00343F20(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x80) != 0;
}

struct Unk00343F2C_0;
struct Unk00343F2C_0 {
    char pad0[0x80];
    int f80;
};

extern "C" int func_00343F2C(Unk00343F2C_0* a4) {
    return a4->f80;
}

struct Unk00343F34_0;
struct Unk00343F34_0 {
    char pad0[0x70];
    int f70;
};

extern "C" void func_00343F34(Unk00343F34_0* a4, int a5) {
    a4->f70 = a5;
}

extern "C" void func_00343F3C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10000000);
}

extern "C" void func_00343F50(void) {
}

extern "C" int func_00343F58(void) {
    return 1;
}

extern "C" int func_00343F60(void) {
    return 4;
}

/* m2c --context */
extern "C" s32 func_00343F68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        return 1;
    }
    return 0;
}

extern "C" void func_00343F78(void) {
}

extern "C" int func_00343F80(void) {
    return 0;
}

extern "C" int func_00343F88(void) {
    return 0;
}

extern "C" void func_00343F90(void) {
}

extern "C" void func_00343F98(void) {
}

extern "C" void func_00343FA0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00343FA8);

extern "C" void func_00343FCC(void) {
}

extern "C" f32 func_00343FD4(void) {
    return 1.0f;
}

extern "C" void func_00343FE4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00343FEC);

extern "C" void func_0034400C(void) {
}

extern "C" f32 func_00344014(void) {
    return 1.0f;
}

extern "C" int func_00344024(void) {
    return 0;
}

extern "C" int func_0034402C(void) {
    return 0;
}

extern "C" int func_00344034(void) {
    return 0;
}

extern "C" int func_0034403C(void) {
    return 0;
}

extern "C" void func_00344044(void) {
}

extern "C" int func_0034404C(void) {
    return 0;
}

extern "C" int func_00344054(void) {
    return 0;
}

extern "C" int func_0034405C(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344064);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344088);

extern "C" void func_003440AC(void) {
}

extern "C" f32 func_003440B4(void) {
    return 0.0f;
}

extern "C" void func_003440BC(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_003440C4);

extern "C" int func_003440EC(void) {
    return 43;
}

extern "C" int func_003440F4(void) {
    return 144;
}

extern "C" s32 func_003440FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x90) != 0;
}

struct Unk00344108_0;
struct Unk00344108_0 {
    char pad0[0x90];
    int f90;
};

extern "C" int func_00344108(Unk00344108_0* a4) {
    return a4->f90;
}

extern "C" s32 func_00344110(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x94) != 0;
}

struct Unk0034411C_0;
struct Unk0034411C_0 {
    char pad0[0x94];
    int f94;
};

extern "C" int func_0034411C(Unk0034411C_0* a4) {
    return a4->f94;
}

extern "C" s32 func_00344124(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x98) != 0;
}

struct Unk00344130_0;
struct Unk00344130_0 {
    char pad0[0x98];
    int f98;
};

extern "C" int func_00344130(Unk00344130_0* a4) {
    return a4->f98;
}

extern "C" s32 func_00344138(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB4) != 0;
}

struct Unk00344144_0;
struct Unk00344144_0 {
    char pad0[0xB4];
    int fB4;
};

extern "C" int func_00344144(Unk00344144_0* a4) {
    return a4->fB4;
}

extern "C" s32 func_0034414C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB8) != 0;
}

struct Unk00344158_0;
struct Unk00344158_0 {
    char pad0[0xB8];
    int fB8;
};

extern "C" int func_00344158(Unk00344158_0* a4) {
    return a4->fB8;
}

extern "C" int func_00344160(void) {
    return 0;
}

extern "C" int func_00344168(void) {
    return 1;
}

extern "C" int func_00344170(void) {
    return 208;
}

struct Unk00344178_0;
struct Unk00344178_0 {
    char pad0[0xBC];
    int fBC;
};

extern "C" int func_00344178(Unk00344178_0* a4) {
    return a4->fBC;
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344180);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_003441A4);

extern "C" void func_003441C8(void) {
}

extern "C" f32 func_003441D0(void) {
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_003441E0);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344218);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344244);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344310);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344354);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344420);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344448);

/* m2c --context */
extern "C" void *func_0034452C(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = M2C_FIELD(arg1, void **, 0xA4);
    if (temp_2 != NULL) {
        goto block_2;
    }
    goto block_7;
block_2:
    temp_2_2 = M2C_FIELD(temp_2, void **, 8);
    if (temp_2_2 != NULL) {
        goto block_5;
    }
    goto block_7;
block_5:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    temp_2_3 = temp_2_2 + 4;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    goto block_8;
block_7:
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
block_8:
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344580);

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_0034464C);

extern "C" s32 func_00344674(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0xA4);
    var_2 = 0;
    if (temp_3 != NULL) {
        temp_3_2 = M2C_FIELD(temp_3, void **, 0xC);
        if (temp_3_2 != NULL) {
            var_2 = M2C_FIELD(temp_3_2, s8 *, 0x54) != 0;
        }
    }
    return var_2;
}

extern "C" s32 func_0034469C(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0xA4);
    var_2 = 0;
    if (temp_3 != NULL) {
        temp_3_2 = M2C_FIELD(temp_3, void **, 0xC);
        if (temp_3_2 != NULL) {
            var_2 = M2C_FIELD(temp_3_2, s8 *, 0x55) != 0;
        }
    }
    return var_2;
}

extern "C" M2C_UNK D_006853B0;

extern "C" M2C_UNK *func_003446C4(void *arg0) {
    M2C_UNK *var_2;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xA4);
    if ((temp_2 == NULL) || (var_2 = M2C_FIELD(temp_2, M2C_UNK **, 0xC), (var_2 == NULL))) {
        var_2 = &D_006853B0;
    }
    return var_2;
}

extern "C" int func_003446EC(void) {
    return 9;
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_003446F4);

extern "C" int func_00344720(void) {
    return 1;
}

struct Unk00344728_0;
struct Unk00344728_0 {
    char pad0[0xF0];
    int fF0;
};

extern "C" int func_00344728(Unk00344728_0* a4) {
    return a4->fF0;
}

extern "C" void func_00344730(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) + 1);
}

extern "C" void func_00344740(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) - 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344750);

struct Unk0034477C_0;
struct Unk0034477C_0 {
    char pad0[0xF0];
    int fF0;
};

extern "C" int func_0034477C(Unk0034477C_0* a4) {
    return a4->fF0;
}

extern "C" s32 func_00344784(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE0) == 6;
}

extern "C" s32 func_00344794(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE0) == 7;
}

extern "C" s32 func_003447A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE0) == 8;
}

extern "C" int func_003447B4(void) {
    return 0;
}

extern "C" void func_003447BC(void) {
}

extern "C" void func_003447C4(void) {
}

extern "C" void func_003447CC(void) {
}

extern "C" void func_003447D4(void) {
}

extern "C" int func_003447DC(void) {
    return 48;
}

extern "C" int func_003447E4(void) {
    return 272;
}

extern "C" int func_003447EC(void) {
    return 1;
}

extern "C" int func_003447F4(void) {
    return 216;
}

extern "C" int func_003447FC(void) {
    return 1;
}

extern "C" int func_00344804(void) {
    return 296;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00343EE0", D_00651920);
