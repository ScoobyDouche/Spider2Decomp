#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_003C7EA0__003CC170(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0065F148__003CC170 __asm__("D_0065F148");

extern "C" s32 *func_003CC170(void *arg0) {
    s32 *temp_2;
    u8 temp_2_2;
    u8 temp_4;

    temp_2 = func_003C7EA0__003CC170(0x14);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) &D_0065F148__003CC170;
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(temp_2, u8 *, 0x10) = 0U;
    M2C_FIELD(temp_2, u8 *, 0x11) = 0U;
    temp_2_2 = M2C_FIELD(arg0, u8 *, 0x10);
    if (temp_2_2 != 0) {
        M2C_FIELD(temp_2, u8 *, 0x10) = temp_2_2;
    }
    temp_4 = M2C_FIELD(arg0, u8 *, 0x11);
    if (temp_4 != M2C_FIELD(temp_2, u8 *, 0x11)) {
        M2C_FIELD(temp_2, u8 *, 0x11) = temp_4;
    }
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC170", func_003CC170);
#endif

extern "C" M2C_UNK func_003C7EF0__003CC1E8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CC1E8 __asm__("D_00660DD8");

extern "C" void func_003CC1E8(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CC1E8;
    if (temp_5 != 0) {
        func_003C7EF0__003CC1E8(arg0, temp_5);
    }
}
