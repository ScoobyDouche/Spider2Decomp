#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F2C8);

INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F494);

/* m2c --context */
extern "C" void func_0034BF08__0036F57C(void *, s32, s32, f32, f32) __asm__("func_0034BF08");
extern "C" void func_0036F57C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0) = 0;
    }
    if (arg1 != 0) {
        func_0034BF08__0036F57C(M2C_FIELD(arg0, void **, 0x34), 0, 0, 0.0f, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BF08__0036F5D0(void *, s32, s32, f32, f32) __asm__("func_0034BF08");
extern "C" void func_0036F5D0(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_2_2 = temp_2 + 1;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_2_2;
    func_0034BF08__0036F5D0(M2C_FIELD(arg0, void **, 0x34), 0, 0, (f32) temp_2 * 0.33333334f, (f32) temp_2_2 * 0.33333334f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F5D0);
#endif

extern "C" M2C_UNK D_00656F28;

extern "C" void *func_0036F628(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656F28;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return arg0;
}
