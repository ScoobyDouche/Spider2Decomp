#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001524A0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001527FC(void *arg0, void *arg1) {
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0x54) = -1.0f;
    temp_2 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001527FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0015282C(void *arg0, void *arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 0x54) = fparg0;
    temp_2 = arg0 + 0x74;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x74);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_0015282C);
#endif

extern "C" M2C_UNK func_001522AC();

extern "C" void func_001528B4(void) {
    func_001522AC();
}

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
extern "C" void *func_0014BB68__001528D0(void *) __asm__("func_0014BB68");
extern "C" M2C_UNK func_00152378__001528D0(void *) __asm__("func_00152378");

extern "C" void func_001528D0(void *arg0) {
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *var_17;

    func_00152378__001528D0(arg0);
    if (M2C_FIELD(arg0, f32 *, 0x54) < 0.0f) {
        temp_2 = func_0014BB68__001528D0(arg0);
        temp_3 = arg0 + 0x68;
        temp_4 = arg0 + 0x74;
        temp_f0 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
        sp8 = temp_f0;
        temp_f1 = M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(temp_2, f32 *, 0));
        M2C_FIELD(temp_4, f32 *, 4) = temp_f1;
        M2C_FIELD(temp_4, f32 *, 8) = temp_f0;
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x74);
        temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
        var_17 = temp_4;
        if (temp_f0_2 > 9.9999994e-11f) {
            temp_f2 = 1.0f / sqrtf(temp_f0_2);
            M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f3 * temp_f2);
            M2C_FIELD(var_17, f32 *, 4) = (f32) (M2C_FIELD(var_17, f32 *, 4) * temp_f2);
            M2C_FIELD(var_17, f32 *, 8) = (f32) (M2C_FIELD(var_17, f32 *, 8) * temp_f2);
        }
    } else {
        temp_2_2 = func_0014BB68__001528D0(arg0);
        temp_3_2 = arg0 + 0x74;
        temp_4_2 = arg0 + 0x68;
        var_17 = temp_3_2;
        sp8 = M2C_FIELD(temp_2_2, f32 *, 8) + M2C_FIELD(temp_3_2, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(temp_2_2, f32 *, 0) + M2C_FIELD(arg0, f32 *, 0x74));
        M2C_FIELD(temp_4_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2_2, f32 *, 4) + M2C_FIELD(temp_3_2, f32 *, 4));
        M2C_FIELD(temp_4_2, f32 *, 8) = sp8;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_2_3 = func_0014BB68__001528D0(arg0);
    temp_3_3 = arg0 + 0x5C;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *, void *, M2C_UNK, M2C_UNK), 0xFC)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0xF8), var_17, 0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001528D0);
#endif

extern "C" M2C_UNK func_001523A8();

extern "C" void func_00152A64(void) {
    func_001523A8();
}

extern "C" M2C_UNK func_001523F8__00152A80(void *, s32) __asm__("func_001523F8");
extern "C" M2C_UNK D_0062ECC8__00152A80 __asm__("D_0062ECC8");

extern "C" void *func_00152A80(void *arg0, s32 arg1) {
    func_001523F8__00152A80(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062ECC8__00152A80;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_00152AB4);
