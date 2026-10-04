#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AC140);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AC590);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AC628);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ACA94);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ACEB4);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ACEEC);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD030);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD06C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD120);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD47C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD524);

extern "C" void func_001AD554(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    void *temp_2;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x1C4);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1C0);
    temp_2 = arg0 + 0x1A4;
    if (temp_f2 < temp_f0) {
        temp_f2_2 = temp_f2 / temp_f0;
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A4) * temp_f2_2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2_2);
        M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) M2C_FIELD(arg0, f32 *, 0x1C0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AC140", D_00630B1C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD5AC);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ADC44);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ADF54);

extern "C" M2C_UNK func_00145A54(s32);
extern "C" M2C_UNK func_001A9A04();

extern "C" void func_001AE0C4(s32 arg0) {
    func_001A9A04();
    func_00145A54(arg0);
}

extern "C" M2C_UNK func_00145A88();
extern "C" M2C_UNK func_001A99B8(s32);

extern "C" void func_001AE0F0(s32 arg0) {
    func_00145A88();
    func_001A99B8(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AC140", D_00630B4C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AE11C);

INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AE28C);
