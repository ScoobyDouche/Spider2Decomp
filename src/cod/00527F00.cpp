#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__00527F00(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527F00 __asm__("D_0067B520");

extern "C" void func_00527F00(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527F00;
    if (temp_5 != 0) {
        func_003C7EF0__00527F00(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00527F00", func_00527F30);

INCLUDE_ASM("asm/nonmatchings/cod/00527F00", func_00527F84);

extern "C" int func_0052804C(void) {
    return 1381254736;
}

INCLUDE_ASM("asm/nonmatchings/cod/00527F00", func_00528058);

/* m2c --context */
extern "C" s32 func_005280F4(s32 arg0) {
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_3_5;

    var_3 = 0xF;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    var_3_2 = 0xF;
    do {
        var_3_2 -= 1;
    } while (var_3_2 != -1);
    var_3_3 = 1;
    do {
        var_3_3 -= 1;
    } while (var_3_3 != -1);
    var_3_4 = 1;
    do {
        var_3_4 -= 1;
    } while (var_3_4 != -1);
    var_3_5 = 1;
    do {
        var_3_5 -= 1;
    } while (var_3_5 != -1);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00527F00", func_005281C8);
