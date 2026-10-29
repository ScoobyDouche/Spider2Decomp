#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_005201CC);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_005203C4);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_005204D0);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_0052070C);

extern "C" void *func_004D34D4__005208A0(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_0067ACA8__005208A0 __asm__("D_0067ACA8");

extern "C" void *func_005208A0(s32 arg0) {
    void *temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__005208A0(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_SFIELD(temp_2, void **, 4) = temp_16;
    M2C_SFIELD(temp_2, M2C_UNK **, 0) = &D_0067ACA8__005208A0;
    temp_2_2 = M2C_SFIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_SFIELD(temp_4, s32 *, 4) = (s32) M2C_SFIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_SFIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520908);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520A14);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520C50);
