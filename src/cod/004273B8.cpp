#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_004273B8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_004279C4(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, void *arg_sp0, void *arg_sp8, void *arg_sp10, void *arg_sp18) {
    void *temp_12;
    void *temp_13;
    void *temp_14;
    void *temp_15;
    void *temp_16;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_12 = arg0 + 0xC;
    temp_13 = arg0 + 0xC0;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    temp_14 = arg0 + 0xCC;
    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
    temp_15 = arg0 + 0xD8;
    M2C_FIELD(arg0, f32 *, 0x1C) = fparg1;
    temp_16 = arg0 + 0xE4;
    M2C_FIELD(arg0, f32 *, 8) = fparg2;
    temp_2 = arg_sp0;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
    M2C_FIELD(arg0, f32 *, 0x70) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x80) = fparg4;
    M2C_FIELD(arg0, f32 *, 0x84) = fparg5;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg5;
    M2C_FIELD(arg0, s32 *, 0x90) = arg6;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg7;
    M2C_FIELD(arg0, f32 *, 0xA0) = fparg6;
    M2C_FIELD(arg0, f32 *, 0xA4) = fparg7;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_13, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_13, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) M2C_FIELD(arg_sp8, f32 *, 0);
    M2C_FIELD(temp_14, f32 *, 4) = (f32) M2C_FIELD(arg_sp8, f32 *, 4);
    M2C_FIELD(temp_14, f32 *, 8) = (f32) M2C_FIELD(arg_sp8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(arg_sp10, f32 *, 0);
    M2C_FIELD(temp_15, f32 *, 4) = (f32) M2C_FIELD(arg_sp10, f32 *, 4);
    M2C_FIELD(temp_15, f32 *, 8) = (f32) M2C_FIELD(arg_sp10, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(arg_sp18, f32 *, 0);
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(arg_sp18, f32 *, 4);
    M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(arg_sp18, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_004279C4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_00427AB0);

extern "C" M2C_UNK func_0042BCCC();

extern "C" void func_00428888(void) {
    func_0042BCCC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004288A4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0xA;
    M2C_FIELD(arg0, s32 *, 8) = 0x2F;
    M2C_FIELD(arg0, s32 *, 0x20) = 9;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0) = 0xA;
    M2C_FIELD(arg0, s32 *, 4) = 0x2F;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xA;
    M2C_FIELD(arg0, s32 *, 0xC) = 0xA;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_004288A4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004273B8", func_004288D8);
