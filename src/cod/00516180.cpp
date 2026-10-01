#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00516180", func_00516180);

INCLUDE_ASM("asm/nonmatchings/cod/00516180", func_005161E8);

INCLUDE_ASM("asm/nonmatchings/cod/00516180", func_00516218);

INCLUDE_ASM("asm/nonmatchings/cod/00516180", func_00516248);

INCLUDE_ASM("asm/nonmatchings/cod/00516180", func_00516278);

extern "C" s32 func_0051629C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_005162A8(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_005162C8(void *arg0) {
    s32 *temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 **, 8);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = *temp_3;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00516180", func_005162E0);

extern "C" s32 func_00516304(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

extern "C" void func_00516310(s32 arg0) {
    void *temp_2;
    void *temp_4;

    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_4, void **, 4) = (void *) M2C_FIELD(temp_2, void **, 4);
    }
}

extern "C" s32 func_00516330(void *arg0) {
    s32 *temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 **, 8);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = *temp_3;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00516180", func_00516348);
