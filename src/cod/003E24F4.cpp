#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00663020__003E24F4 __asm__("D_00663020");

extern "C" s32 *func_003E24F4(void *arg0, void *arg1, s32 arg2) {
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00663020__003E24F4;
    temp_3 = arg0 + 0x5C;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E24F4", func_003E24F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
extern "C" s32 func_003FA4F4__003E2530(void *, void *) __asm__("func_003FA4F4");

extern "C" s32 func_003E2530(void *arg0, void *arg1) {
    s32 *var_3;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_4;

    temp_2 = M2C_FIELD(arg0, s32 *, 8);
    var_4 = 0;
    if (temp_2 > 0) {
        var_3 = arg0 + 0xC;
loop_2:
        var_4 += 1;
        if ((s32) (*var_3) != (s32) (arg1)) {
            var_3 += 1;
            if (var_4 >= temp_2) {
                goto block_5;
            }
            goto loop_2;
        }
        goto block_11;
    }
block_5:
    if (M2C_FIELD(arg0, s32 *, 8) < 0x14) {
        temp_2_2 = M2C_FIELD(arg0, s32 *, 0x68);
        var_2 = temp_2_2 & 4;
        if (temp_2_2 & 1) {
            var_2 = temp_2_2 & 4;
            if (((u16) M2C_FIELD(arg1, u16 *, 0x60) >> 3) & 1) {
                goto block_8;
            }
            goto block_11;
        }
block_8:
        if (var_2 == 0) {
            if (func_003FA4F4__003E2530(arg1, arg0 + 0x5C) != 0) {
                goto block_10;
            }
block_11:
            
            return 0;
        }
block_10:
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 8) * 4)), void **, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        return (M2C_FIELD(arg0, s32 *, 0x68) & 2) ? 0 : 3;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E24F4", func_003E2530);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003E24F4", func_003E2610);

INCLUDE_ASM("asm/nonmatchings/cod/003E24F4", func_003E26E4);
