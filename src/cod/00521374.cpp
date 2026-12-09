#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__00521374(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__00521374 __asm__("D_006744C8");

extern "C" void func_00521374(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__00521374;
    if (temp_5 != 0) {
        func_003C7EF0__00521374(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98 */
extern "C" M2C_UNK func_0058C688__005213A4(void *, s8 *, M2C_UNK, u8, s8 *, M2C_UNK *) __asm__("func_0058C688");
extern "C" M2C_UNK func_0058F980__005213A4(void *) __asm__("func_0058F980");
extern "C" s8 D_0067AAD8__005213A4 __asm__("D_0067AAD8");
extern "C" M2C_UNK D_0067F1D9__005213A4 __asm__("D_0067F1D9");

extern "C" u32 *func_005213A4(u32 *arg0, s32, s32, u8 arg3, s32, M2C_UNK *arg5) {
    M2C_UNK *var_9;
    s32 temp_4_2;
    s32 var_3;
    s64 *var_2;
    s8 *var_8;
    s8 temp_6;
    u32 temp_4;
    u32 var_2_2;
    u8 var_7;
    void *temp_17;

    var_7 = arg3;
    var_9 = arg5;
    var_3 = 3;
    var_2 = (s64 *) (arg0 + 6);
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    *arg0 = 0;
    var_8 = &D_0067AAD8__005213A4;
    temp_17 = arg0 + 1;
    if (D_0067AAD8__005213A4 != 0) {
        var_9 = &D_0067F1D9__005213A4;
        do {
            temp_6 = *var_8;
            temp_4 = *arg0;
            var_7 = *(temp_6 + (u8 *)&D_0067F1D9__005213A4);
            temp_4_2 = (temp_4 >> 0x1B) | (temp_4 << 5);
            if (var_7 & 3) {
                var_2_2 = temp_4_2 ^ (!(var_7 & 1) ? temp_6 : (temp_6 + 0x20));
            } else {
                var_2_2 = temp_4_2 ^ temp_6;
            }
            *arg0 = var_2_2;
            var_8 += 1;
        } while (*var_8 != 0);
    }
    func_0058C688__005213A4(temp_17, &D_0067AAD8__005213A4, 0x1B, var_7, var_8, var_9);
    func_0058F980__005213A4(temp_17);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00521374", func_005213A4);
#endif

extern "C" void func_0052147C(void) {
}

extern "C" void func_00521484(void) {
}

extern "C" void func_0052148C(void) {
}

extern "C" void func_00521494(void) {
}

extern "C" void func_0052149C(void) {
}
