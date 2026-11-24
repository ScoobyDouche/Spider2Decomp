#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00173F70", func_00173F70);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C09C8__00174088(void *) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0062D658__00174088 __asm__("D_0062D658");
extern "C" M2C_UNK D_006817C8__00174088 __asm__("D_006817C8");

extern "C" void *func_00174088(void *arg0) {
    void *temp_3;
    void *temp_8;

    func_001C09C8__00174088(arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D658__00174088;
    temp_3 = arg0 + 0x2C;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    temp_8 = arg0 + 0x84;
    M2C_FIELD(arg0, s8 *, 0x68) = 0;
    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    M2C_FIELD(arg0, s8 *, 0x6A) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(temp_3, s32 *, 0x38) = 3;
    M2C_FIELD(temp_3, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    M2C_FIELD(arg0, s8 *, 0x92) = 0;
    M2C_FIELD(arg0, s8 *, 0x6A) = 1;
    M2C_FIELD(arg0, s8 *, 0x68) = 1;
    M2C_FIELD(arg0, s8 *, 0x69) = 1;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&D_006817C8__00174088, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00174088, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00174088, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    M2C_FIELD(arg0, s8 *, 0x92) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00173F70", func_00174088);
#endif
