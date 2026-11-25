#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00435D10", func_00435D10);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003DCEF8__004360B4(void *, void *, void *, f32) __asm__("func_003DCEF8");
extern "C" M2C_UNK func_00435D10__004360B4(s32, void *, s32) __asm__("func_00435D10");

extern "C" void func_004360B4(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_6;
    s32 var_16;

    if (M2C_FIELD(arg2, u8 *, 0x34) != 0) {
        func_00435D10__004360B4(M2C_FIELD(arg0, s32 *, 0), arg2 + M2C_FIELD(arg2, u16 *, 0x36) + (M2C_FIELD(arg2, u8 *, 0x35) << 0x10), arg3);
    } else if (func_003DCEF8__004360B4(arg2 + 0x10, arg2, arg0 + 4, M2C_FIELD(arg0, f32 *, 0x10)) != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg2, u8 *, 0x35) != 0) {
            do {
                temp_6 = (M2C_FIELD(arg2, u16 *, 0x36) + var_16) * 0x38;
                var_16 += 1;
                func_004360B4(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x10) + (temp_6 + 0x10), arg3);
            } while (var_16 < (s32) M2C_FIELD(arg2, u8 *, 0x35));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00435D10", func_004360B4);
#endif
