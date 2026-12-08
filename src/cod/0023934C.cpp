#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0023934C", func_0023934C);

extern "C" f32 func_00239728(void) {
    return 15.0f;
}

extern "C" int func_00239738(void) {
    return 0;
}

extern "C" int func_00239740(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_001E8720__00239748(void *, s32, s32, s32) __asm__("func_001E8720");
extern "C" s32 D_005E1CB8__00239748 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063C620__00239748 __asm__("D_0063C620");

extern "C" void *func_00239748(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    void **temp_6;
    void **temp_6_2;
    void *temp_3;
    void *temp_3_2;

    func_001E8720__00239748(arg0, arg1, arg2, 0);
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    M2C_FIELD(arg0, s8 *, 0x121) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C620__00239748;
    if (D_005E1CB8__00239748 == 0) {
        temp_6 = M2C_FIELD(arg0, void ***, 0);
        temp_3 = *temp_6;
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, void **), 0x7C)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x78), 2, temp_6);
        M2C_FIELD(arg0, s32 *, 0x11C) = temp_2;
        if (temp_2 == 0) {
            temp_6_2 = M2C_FIELD(arg0, void ***, 0);
            temp_3_2 = *temp_6_2;
            M2C_FIELD(arg0, s32 *, 0x11C) = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK, void **), 0x74)((void *)temp_6_2 + M2C_FIELD(temp_3_2, s16 *, 0x70), 2, temp_6_2);
        }
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023934C", func_00239748);
#endif
