#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CAD68", func_003CAD68);

extern "C" M2C_UNK func_003B2710();

extern "C" void func_003CBAA4(void) {
    func_003B2710();
}

extern "C" M2C_UNK func_003B2710();

extern "C" void func_003CBAC0(void) {
    func_003B2710();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_003CBADC(u64 *arg0, u64 *arg1) {
    s32 var_4;
    s32 var_6;
    u64 *var_4_2;
    u64 *var_5;
    u64 temp_2;
    u64 temp_3;

    var_4_2 = arg0;
    var_5 = arg1;
    var_6 = 0;
loop_1:
    temp_2 = *var_4_2;
    temp_3 = *var_5;
    if (temp_2 != temp_3) {
        var_4 = (temp_3 >= temp_2) ? -1 : 1;
    } else {
        var_6 += 1;
        var_5 += 1;
        var_4_2 += 1;
        if (var_6 >= 4) {
            var_4 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CAD68", func_003CBADC);
#endif

extern "C" int func_003CBB24(void) {
    return 14;
}

extern "C" int func_003CBB2C(void) {
    return 272;
}

extern "C" int func_003CBB34(void) {
    return 1;
}
