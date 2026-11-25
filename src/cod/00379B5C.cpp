#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__00379B5C(s32, M2C_UNK *) __asm__("func_0034A930");

extern "C" void func_00379B5C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00379B5C(arg1, ((void *)"map_icon_spidey"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00379B5C(arg1, ((void *)"map_icon_others"));
}

extern "C" M2C_UNK func_0037A2E8();
extern "C" M2C_UNK func_0037A408(s32);

extern "C" void func_00379BB0(s32 arg0) {
    func_0037A2E8();
    func_0037A408(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379BDC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00379EF8__00379E1C(void *) __asm__("func_00379EF8");
extern "C" void func_00379E1C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f4;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        func_00379EF8__00379E1C(arg0);
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xC4);
        if (temp_f0 > 0.0f) {
            temp_f0_2 = temp_f0 - fparg0;
            M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0_2;
            if (temp_f0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
            }
            temp_f4 = M2C_FIELD(arg0, f32 *, 0xC4);
            temp_f0_3 = 1.0f - temp_f4;
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xC8)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xCC)));
            M2C_FIELD(arg0, f32 *, 0xE8) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xD8)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xE0)));
            M2C_FIELD(arg0, f32 *, 0xE4) = (f32) ((temp_f4 * M2C_FIELD(arg0, f32 *, 0xD4)) + (temp_f0_3 * M2C_FIELD(arg0, f32 *, 0xDC)));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379E1C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379EF8);

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A2E8);

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A408);
