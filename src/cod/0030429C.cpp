#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_0030429C);

extern "C" void func_0030430C(void) {
}

extern "C" void func_00304314(void *arg0, s32 *arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + (*arg1 << 6));
    M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg2, s32 *, 8) | 0x10000000);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_0030433C);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_003043BC);

extern "C" f32 func_00304470(s32, void *arg1) {
    f32 var_f0;
    void *temp_5;

    var_f0 = 1.0f;
    if (arg1 != NULL) {
        temp_5 = M2C_FIELD(arg1, void **, 0x30);
        if (temp_5 != NULL) {
            var_f0 = M2C_FIELD(temp_5, f32 *, 0x24);
        }
    }
    return var_f0;
}

extern "C" void func_00304494(void) {
}

extern "C" void func_0030449C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_003044A4);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_003044F4);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304514);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304534);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_0030464C);

extern "C" M2C_UNK func_002F20A4(s32);

extern "C" void func_0030474C(s32 arg0) {
    func_002F20A4(arg0 + 0x20);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304768);

INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304790);
