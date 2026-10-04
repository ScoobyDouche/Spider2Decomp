#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103698);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_0010370C);

struct Unk001037A8_0;
struct Unk001037A8_1;
struct Unk001037A8_0 {
    char pad0[0xC];
    int fC;
};
struct Unk001037A8_1 {
    char pad0[0x44];
    Unk001037A8_0* f44;
};

extern "C" int func_001037A8(Unk001037A8_1* a4) {
    return a4->f44->fC;
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001037B4);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001039A8);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103B30);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103CBC);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103F30);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103FB8);

extern "C" M2C_UNK func_00103CBC(f32);

extern "C" void func_00104180(void *arg0) {
    f32 temp_f12;

    temp_f12 = M2C_FIELD(arg0, f32 *, 0x60);
    if (temp_f12 >= 0.0f) {
        func_00103CBC(temp_f12);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001041B4);

struct Unk0010423C_0;
struct Unk0010423C_0 {
    char pad0[0x6C];
    int f6C;
};

extern "C" void func_0010423C(Unk0010423C_0* a4, int a5) {
    a4->f6C = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104244);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_0010463C);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104724);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104808);

extern "C" s32 func_0044C378(s32);

extern "C" s32 func_00104C9C(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C378(temp_4);
    }
    return var_2;
}

extern "C" s32 func_0044C534(s32);

extern "C" s32 func_00104CC4(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C534(temp_4);
    }
    return var_2;
}

extern "C" s32 func_0044C4F0(s32);

extern "C" s32 func_00104CEC(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C4F0(temp_4);
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104D14);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104D80);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104E0C);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104F00);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104F7C);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104FFC);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001050B4);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105170);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_0010522C);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105260);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_0010534C);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001053E4);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001054A8);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105560);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001055EC);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001056B4);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105790);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105830);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001058DC);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105964);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001059FC);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105A94);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105B1C);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105BA8);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105CA8);

extern "C" void func_00105CD8(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x7C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x78), 5) == 0) {
        temp_3_2 = *arg0;
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x74)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x70), 5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105D30);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105D9C);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105E00);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105E60);

INCLUDE_RODATA("asm/nonmatchings/cod/00103698", D_00626218);
