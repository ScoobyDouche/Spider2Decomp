#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039B030);

/* m2c --context */
extern "C" s32 func_0039C494(void *arg0, void *arg1) {
    s32 temp_16;
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x41C);
    temp_16 = (s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 2;
    if (arg1 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x400);
        if (temp_4 != NULL) {
            return temp_16 + func_0039C494(temp_4, arg1);
        }
    }
    return temp_16;
}

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C4EC);

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C564);

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C9A4);

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039CC9C);

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039CD68);
