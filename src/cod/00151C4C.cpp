#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151C4C);

INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151D90);

extern "C" M2C_UNK func_001503B0__00151EF8(void *) __asm__("func_001503B0");

extern "C" void func_00151EF8(void *arg0, void *arg1) {
    void *temp_2;

    func_001503B0__00151EF8(arg0);
    temp_2 = arg0 + 0xA0;
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0014BAA0__00151F44(void *) __asm__("func_0014BAA0");
extern "C" void func_001503FC__00151F44(void *, s32, s32) __asm__("func_001503FC");
extern "C" void func_00151F44(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_8;

    temp_2 = func_0014BAA0__00151F44(arg0);
    temp_3 = M2C_FIELD(temp_2, void **, 0x14);
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0xE4);
    temp_6(sp, temp_2 + M2C_FIELD(temp_3, s16 *, 0xE0));
    temp_8 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_2 = M2C_FIELD(temp_8, void **, 0x150);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *, void *, void *), 0x1DC)(temp_8 + M2C_FIELD(temp_2_2, s16 *, 0x1D8), 0, arg0 + 0xA0, sp, temp_8);
    func_001503FC__00151F44(arg0, arg1, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151F44);
#endif
