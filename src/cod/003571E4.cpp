#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00352E78__003571E4(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" M2C_UNK func_0035686C__003571E4(s32, M2C_UNK) __asm__("func_0035686C");
extern "C" M2C_UNK func_0036ACA4__003571E4(s32, s32) __asm__("func_0036ACA4");
extern "C" M2C_UNK func_0036B8B0__003571E4(s32, s32) __asm__("func_0036B8B0");
extern "C" s32 D_005E20C8__003571E4 __asm__("D_005E20C8");
extern "C" M2C_UNK D_00652348__003571E4 __asm__("D_00652348");

extern "C" void func_003571E4(void *arg0, s32 arg1) {
    s32 temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 9) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x98);
        switch (temp_3) {
        case 0:
            func_0036B8B0__003571E4(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 0xC), arg1);
            break;
        case 1:
            func_0036ACA4__003571E4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 0xC), s32 *, 4), arg1);
            break;
        case 4:
            func_0035686C__003571E4(D_005E20C8__003571E4, 5);
            break;
        }
        if (arg1 == 0) {
            func_00352E78__003571E4((void *)"FX_SFXBeep", 1.0f);
            return;
        }
        func_00352E78__003571E4(&D_00652348__003571E4, 1.0f);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003571E4", D_006526D0);

INCLUDE_ASM("asm/nonmatchings/cod/003571E4", func_003572C0);

INCLUDE_ASM("asm/nonmatchings/cod/003571E4", func_00357330);

extern "C" void func_003573A0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003571E4", func_003573A8);
