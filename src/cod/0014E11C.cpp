#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014E11C", func_0014E11C);

extern "C" void func_0014BDC0__0014E260(s32, M2C_UNK *, s32, s32) __asm__("func_0014BDC0");

extern "C" s32 func_0014E260(s32 arg0, s32 arg1, s32 arg2, M2C_UNK *arg3) {
    M2C_UNK *var_7;

    var_7 = arg3;
    if (var_7 == NULL) {
        var_7 = (void *)"walk ";
    }
    func_0014BDC0__0014E260(arg0, arg1, arg2, var_7);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0014E11C", func_0014E298);
