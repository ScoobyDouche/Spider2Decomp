#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003DF468);

INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003DFC78);

extern "C" void func_003E0B10(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003E0B10__003E0B18(s32) __asm__("func_003E0B10");
extern "C" M2C_UNK func_0058BBD4__003E0B18(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_00686500__003E0B18 __asm__("D_00686500");

extern "C" s32 func_003E0B18(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    s32 sp0[4];
    u64 temp_5;
    void *temp_2;
    void *temp_6;

    temp_5 = arg1 & 0xFFFF;
    sp0[0] = arg2;
    M2C_FIELD(arg0, s8 *, 0x14) = (s8) temp_5;
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) (temp_5 >> 8);
    func_0058BBD4__003E0B18(arg0 + 1, 0, 3);
    temp_2 = arg0 + 4;
    temp_6 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003E0B18, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0) = 5;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 1) = (s8) sp0[0];
    M2C_FIELD(arg0, s8 *, 2) = (*(s8 *) ((s8 *) sp0 + 0x1));
    M2C_FIELD(arg0, s8 *, 3) = (*(s8 *) ((s8 *) sp0 + 0x2));
    func_003E0B10__003E0B18((s32) arg0);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0B18);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0BF8);

INCLUDE_ASM("asm/nonmatchings/cod/003DF468", func_003E0E78);

INCLUDE_RODATA("asm/nonmatchings/cod/003DF468", D_006613FC);
