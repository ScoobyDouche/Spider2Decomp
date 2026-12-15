#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00352E78__0036B300(f32, s32) __asm__("func_00352E78");
extern "C" M2C_UNK D_006526D0__0036B300 __asm__("D_006526D0");

extern "C" void func_0036B300(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, s32, void *);
    s32 *var_17;
    s32 temp_4;
    s32 var_19;
    void **var_16;
    void *temp_5;
    void *temp_7;

    if (arg1 != 0) {
        func_00352E78__0036B300(0.4f, (s32) &D_006526D0__0036B300);
    }
    var_17 = arg0 + 0x68;
    var_16 = arg0 + 0x1A4;
    var_19 = 0x25;
    do {
        temp_7 = *var_16;
        temp_4 = *var_17;
        var_19 -= 1;
        temp_5 = M2C_FIELD(temp_7, void **, 0x4C);
        var_16 += 1;
        var_17 += 1;
        temp_6 = M2C_FIELD(temp_5, M2C_UNK (**)(void *, s32, void *), 0xF4);
        temp_6((void *)temp_7 + M2C_FIELD(temp_5, s16 *, 0xF0), *(s32 *)(((M2C_FIELD(arg0, s32 *, 0xC) ^ temp_4) != 0) ? (arg0 + 0x14) : (arg0 + 0x18)), temp_7);
    } while (var_19 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B300", func_0036B300);
#endif
