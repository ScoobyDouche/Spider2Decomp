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

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001528D0);

extern "C" M2C_UNK func_001523A8();

extern "C" void func_00152A64(void) {
    func_001523A8();
}

extern "C" M2C_UNK func_001523F8__00152A80(void *) __asm__("func_001523F8");
extern "C" M2C_UNK D_0062ECC8__00152A80 __asm__("D_0062ECC8");

extern "C" void *func_00152A80(void *arg0) {
    func_001523F8__00152A80(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062ECC8__00152A80;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_00152AB4);
