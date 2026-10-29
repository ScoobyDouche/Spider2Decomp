#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF204);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF3FC);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF5F4);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF700);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF93C);

extern "C" void *func_004D34D4__004DFAD0(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_006783A8__004DFAD0 __asm__("D_006783A8");

extern "C" void *func_004DFAD0(s32 arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__004DFAD0(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_FIELD(temp_2, void **, 4) = temp_16;
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_006783A8__004DFAD0;
    temp_2_2 = M2C_FIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_4, s32 *, 4) = (s32) M2C_FIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_FIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFB38);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFC44);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFE80);
