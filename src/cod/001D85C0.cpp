#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00159C28__001D85C0(void *) __asm__("func_00159C28");
extern "C" s32 func_00159C7C__001D85C0(void *) __asm__("func_00159C7C");
extern "C" s32 func_00159CD4__001D85C0(void *) __asm__("func_00159CD4");
extern "C" s32 func_0058E6C8__001D85C0() __asm__("func_0058E6C8");

extern "C" void func_001D85C0(void *arg0) {
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f5;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    void *temp_2;

    temp_16 = func_00159C28__001D85C0(arg0);
    temp_f0 = (f32) func_0058E6C8__001D85C0() * 4.656613e-10f;
    temp_f2 = temp_f0 * M2C_FIELD(temp_16, f32 *, 8);
    sp28 = temp_f2;
    sp20 = temp_f0 * M2C_FIELD(temp_16, f32 *, 0);
    sp24 = temp_f0 * M2C_FIELD(temp_16, f32 *, 4);
    temp_16_2 = func_00159C7C__001D85C0(arg0);
    temp_f0_2 = ((f32) func_0058E6C8__001D85C0() * 4.656613e-10f) + 0.25f;
    temp_f1 = temp_f0_2 * M2C_FIELD(temp_16_2, f32 *, 8);
    temp_f3 = temp_f0_2 * M2C_FIELD(temp_16_2, f32 *, 0);
    temp_f0_3 = temp_f0_2 * M2C_FIELD(temp_16_2, f32 *, 4);
    sp38 = temp_f1;
    sp30 = temp_f3;
    sp34 = temp_f0_3;
    sp18 = temp_f2 + temp_f1;
    sp10 = sp20 + temp_f3;
    sp14 = sp24 + temp_f0_3;
    temp_16_3 = func_00159CD4__001D85C0(arg0);
    temp_2 = arg0 + 0xD4;
    temp_f0_4 = (f32) func_0058E6C8__001D85C0() * 4.656613e-10f;
    temp_f2_2 = temp_f0_4 * M2C_FIELD(temp_16_3, f32 *, 8);
    temp_f3_2 = temp_f0_4 * M2C_FIELD(temp_16_3, f32 *, 0);
    temp_f0_5 = temp_f0_4 * M2C_FIELD(temp_16_3, f32 *, 4);
    sp48 = temp_f2_2;
    sp8 = sp18 + temp_f2_2;
    sp44 = temp_f0_5;
    sp40 = temp_f3_2;
    temp_f5 = sp14 + temp_f0_5;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (sp10 + temp_f3_2);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f5;
    M2C_FIELD(temp_2, f32 *, 8) = sp8;
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0xD4);
    temp_f0_6 = (temp_f1_2 * temp_f1_2) + (temp_f5 * temp_f5) + (sp8 * sp8);
    if (temp_f0_6 > 9.9999994e-11f) {
        temp_f2_3 = 1.0f / sqrtf(temp_f0_6);
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (temp_f1_2 * temp_f2_3);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2_3);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2_3);
    }
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) ((((f32) func_0058E6C8__001D85C0() * 9.313226e-10f) - 1.0f) * 18.849556f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D85C0", func_001D85C0);
#endif
