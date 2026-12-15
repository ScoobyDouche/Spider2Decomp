#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 213/213 seeds, cover 0.96 */
extern "C" s32 func_001C8A4C__004C2F80(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__004C2F80(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00676208__004C2F80 __asm__("D_00676208");
extern "C" M2C_UNK D_00676218__004C2F80 __asm__("D_00676218");
extern "C" M2C_UNK D_00676220__004C2F80 __asm__("D_00676220");
extern "C" f32 D_00676230__004C2F80 __asm__("D_00676230");

extern "C" s32 func_004C2F80(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__004C2F80(sp, &D_00676208__004C2F80, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_12;
block_6:
    temp_2 = M2C_FIELD(arg0, s8 *, 0x11A) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_9;
    }
    var_f1 += 4294967296.0f;
block_9:
    *arg2 = var_f1;
    return 1;
block_10:
    var_2 = 0;
    goto block_4;
block_11:
    var_2_2 = 0;
    goto block_16;
block_12:
    func_003B2608__004C2F80(sp, &D_00676218__004C2F80, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_2 = 1;
block_16:
    if (var_2_2 == 0) {
        goto block_19;
    }
    *arg2 = M2C_FIELD(arg0, f32 *, 0xF8);
    return 1;
block_18:
    var_2_3 = 0;
    goto block_23;
block_19:
    func_003B2608__004C2F80(sp, &D_00676220__004C2F80, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_20:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_18;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_20;
    }
    var_2_3 = 1;
block_23:
    if (var_2_3 != 0) {
        goto block_25;
    }
    goto block_30;
block_25:
    var_f0 = 0.0f;
    if (M2C_FIELD(arg0, s8 *, 0x118) == 0) {
        goto block_29;
    }
    if (!(((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1)) {
        goto block_29;
    }
    var_f0 = D_00676230__004C2F80;
block_29:
    *arg2 = var_f0;
    return 1;
block_30:
    return func_001C8A4C__004C2F80(arg0, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004C2F80", func_004C2F80);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676230);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676250);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676268);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676278);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676288);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006762A0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006762B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006762C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006762D8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006762F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676308);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676318);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676330);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676350);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676368);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676380);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676398);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006763A8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006763C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006763E0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_006763F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676408);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676420);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676438);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676448);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676460);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2F80", D_00676478);
