#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 0.98 */
extern "C" M2C_UNK func_0014BDC0__00151FCC(void *, void *, s32, M2C_UNK) __asm__("func_0014BDC0");
extern "C" void *func_0021B030__00151FCC(s32) __asm__("func_0021B030");
extern "C" M2C_UNK func_0021B0A0__00151FCC(s32) __asm__("func_0021B0A0");
extern "C" M2C_UNK func_003F4990__00151FCC(s32, s32, M2C_UNK *, M2C_UNK *, void *, s32, s32, s32) __asm__("func_003F4990");
extern "C" s32 func_0059FDF0__00151FCC(s8 *) __asm__("func_0059FDF0");
extern "C" M2C_UNK D_00628E68__00151FCC __asm__("D_00628E68");
extern "C" M2C_UNK D_00629AC8__00151FCC __asm__("D_00629AC8");

extern "C" void *func_00151FCC(void *arg0, void *arg1, s32 arg2, M2C_UNK *arg3) {
    f32 sp0;
    s8 *sp4;
    s8 *sp8;
    s8 sp10[16];
    M2C_UNK *var_19;
    s32 temp_16;
    s32 temp_17;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x14);
    if (M2C_FIELD(temp_3, s8 *, 0x144) != 0) {
        var_19 = arg3;
        temp_2 = func_0021B030__00151FCC(M2C_FIELD(temp_3, s32 *, 0x24));
        sp0 = M2C_FIELD(temp_2, f32 *, 0);
        sp4 = M2C_FIELD(temp_2, s8 **, 4);
        sp8 = M2C_FIELD(temp_2, s8 **, 8);
        func_0021B0A0__00151FCC(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x24));
        sp10[0] = 0xFF;
        M2C_FIELD(sp10, s8 *, 3) = 0xFF;
        M2C_FIELD(sp10, s8 *, 1) = 0xFF;
        M2C_FIELD(sp10, s8 *, 2) = 0xFF;
        if (var_19 == NULL) {
            var_19 = &D_00628E68__00151FCC;
        }
        temp_17 = func_0059FDF0__00151FCC(sp10);
        temp_16 = func_0059FDF0__00151FCC(sp4);
        func_003F4990__00151FCC(arg2, (s32) sp10[0], &D_00629AC8__00151FCC, var_19, arg1 + 0x18, temp_17, temp_16, func_0059FDF0__00151FCC(sp8));
        M2C_FIELD(arg0, f32 *, 0) = sp0;
        M2C_FIELD(arg0, s8 **, 4) = sp4;
        M2C_FIELD(arg0, s8 **, 8) = sp8;
    } else {
        func_0014BDC0__00151FCC(arg0, arg1, arg2, 0);
    }
    return (void *)arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00151FCC", func_00151FCC);
#endif
