#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EA150);

extern "C" void func_001EA8B8(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xFC) = 3.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EA8CC);

INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EAB30);

INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EAB38);

extern "C" int func_001EAC0C(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EAC14);

INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EAC38);

INCLUDE_ASM("asm/nonmatchings/cod/001EA150", func_001EAC5C);

extern "C" s32 func_001EAC80(void *arg0) {
    s32 temp_3_2;
    s32 var_4;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x4C);
    var_4 = 0;
    if ((temp_2 != NULL) && (temp_2 != arg0)) {
        temp_3_2 = M2C_FIELD(temp_2, s32 *, 0x14);
        if ((temp_3_2 != 0x30) && (temp_3_2 != 0x2B)) {
            if (temp_3_2 != 0x36) {
                goto block_5;
            }
        }
    } else {
block_5:
        var_4 = 1;
    }
    return var_4;
}
