#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_004D34D4__00520DE4(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_0067AC70__00520DE4 __asm__("D_0067AC70");

extern "C" void *func_00520DE4(s32 arg0) {
    void *temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__00520DE4(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_SFIELD(temp_2, void **, 4) = temp_16;
    M2C_SFIELD(temp_2, M2C_UNK **, 0) = &D_0067AC70__00520DE4;
    temp_2_2 = M2C_SFIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_SFIELD(temp_4, s32 *, 4) = (s32) M2C_SFIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_SFIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00520DE4", func_00520E4C);

INCLUDE_ASM("asm/nonmatchings/cod/00520DE4", func_00520F50);

INCLUDE_ASM("asm/nonmatchings/cod/00520DE4", func_00521180);
