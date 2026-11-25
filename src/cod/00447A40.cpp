#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__00447A40(s32) __asm__("func_00139810");
extern "C" void func_004140CC__00447A40(s32) __asm__("func_004140CC");
extern "C" void * func_0043C1FC__00447A40(void *) __asm__("func_0043C1FC");
extern "C" void *func_003C7EA0__00447A40(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0066A9D0__00447A40 __asm__("D_0066A9D0");

extern "C" s32 *func_00447A40(void *arg0) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_3;
    s32 *var_2;
    s32 *var_2_2;
    s32 *var_4;
    s32 var_18;
    s32 var_18_2;
    s32 var_18_3;
    void *temp_16;
    void *temp_2_3;

    temp_16 = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    var_18 = 7;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0066A9D0__00447A40;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_16, s32 **, 4) = NULL;
    temp_2 = func_00139810__00447A40(0x24);
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    var_4 = arg0 + 0x54;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2;
    M2C_FIELD(temp_16, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(temp_16, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    do {
        *var_4 = 0;
        var_18 -= 1;
        var_4 -= 1;
    } while (var_18 >= 0);
    var_18_2 = 0;
    var_2 = arg0 + 0x58;
    do {
        *var_2 = 0;
        var_18_2 -= 1;
        var_2 -= 1;
    } while (var_18_2 >= 0);
    var_2_2 = arg0 + 0x5C;
    var_18_3 = 0;
    do {
        *var_2_2 = 0;
        var_18_3 -= 1;
        var_2_2 -= 1;
    } while (var_18_3 >= 0);
    func_004140CC__00447A40((s32) arg0);
    M2C_FIELD(arg0, void **, 4) = NULL;
    temp_2_3 = func_0043C1FC__00447A40(func_003C7EA0__00447A40(0x7C));
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, void **, 4) = temp_2_3;
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00447A40", func_00447A40);
#endif
