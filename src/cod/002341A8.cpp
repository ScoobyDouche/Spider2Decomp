#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_002341A8);

extern "C" void func_002345E0(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_00234618);

INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_002347D0);

INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_00234A24);

INCLUDE_ASM("asm/nonmatchings/cod/002341A8", func_00234A98);

struct Unk00234B04_0;
struct Unk00234B04_0 {
    char pad0[0x24];
    float f24;
    float f28;
    float f2C;
    float f30;
    float f34;
    float f38;
    int f3C;
    int f40;
};

extern "C" void func_00234B04(Unk00234B04_0* a4, int a5, int a6, float f12, float f13, float f14, float f15, float f16, float f17) {
    a4->f24 = f12;
    a4->f28 = f13;
    a4->f2C = f14;
    a4->f30 = f15;
    a4->f34 = f16;
    a4->f38 = f17;
    a4->f3C = a5;
    a4->f40 = a6;
}
