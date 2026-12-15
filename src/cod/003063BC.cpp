#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 0.97 */
extern "C" M2C_UNK func_003B2608__003063BC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E14__003063BC(s32, s32, u32) __asm__("func_00457E14");
extern "C" M2C_UNK D_006482C0__003063BC __asm__("D_006482C0");
extern "C" M2C_UNK D_006482D0__003063BC __asm__("D_006482D0");
extern "C" M2C_UNK D_006482E0__003063BC __asm__("D_006482E0");
extern "C" M2C_UNK D_006482F0__003063BC __asm__("D_006482F0");

extern "C" s32 func_003063BC(s32 arg0, s64 *arg1, s32 arg2) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_4_2;
    s64 *var_4;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;

    func_003B2608__003063BC(sp, &D_006482C0__003063BC, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    var_4_2 = arg0 + 0x34;
    if (var_2 == 0) {
        goto block_8;
    }
    goto block_28;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__003063BC(sp, &D_006482D0__003063BC, 0x33);
    var_6 = 0;
    var_5_2 = arg1;
    var_4_3 = sp;
loop_9:
    var_6 += 1;
    if (*var_5_2 != *var_4_3) {
        goto block_7;
    }
    var_4_3 += 1;
    var_5_2 += 1;
    if (var_6 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    var_4_2 = arg0 + 0x40;
    if (var_2_2 == 0) {
        goto block_15;
    }
    goto block_28;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__003063BC(sp, &D_006482E0__003063BC, 0x33);
    var_6 = 0;
    var_5_3 = arg1;
    var_4_4 = sp;
loop_16:
    var_6 += 1;
    if (*var_5_3 != *var_4_4) {
        goto block_14;
    }
    var_4_4 += 1;
    var_5_3 += 1;
    if (var_6 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    var_4_2 = arg0 + 0x4C;
    if (var_2_3 == 0) {
        goto block_22;
    }
    goto block_28;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__003063BC(sp, &D_006482F0__003063BC, 0x33);
    var_5_4 = arg1;
    var_6 = 0;
    var_4_5 = sp;
loop_23:
    var_6 += 1;
    if (*var_5_4 != *var_4_5) {
        goto block_21;
    }
    var_4_5 += 1;
    var_5_4 += 1;
    if (var_6 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    var_4_2 = arg0 + 0x58;
    if (var_2_4 != 0) {
        goto block_28;
    }
    return 0;
block_28:
    func_00457E14__003063BC(var_4_2, arg2, var_6);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003063BC", func_003063BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2608__00306584(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00648300__00306584 __asm__("D_00648300");
extern "C" M2C_UNK D_00648310__00306584 __asm__("D_00648310");

extern "C" s32 func_00306584(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    f32 var_f1;
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;
    void *var_3;

    func_003B2608__00306584(sp, &D_00648300__00306584, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    var_3 = arg0 + 0x64;
    if (var_2 == 0) {
        goto block_8;
    }
    var_f1 = M2C_FIELD(arg0, f32 *, 0x64);
    goto block_17;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00306584(sp, &D_00648310__00306584, 0x33);
    var_5_2 = arg1;
    var_6_2 = 0;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    var_f1 = M2C_FIELD(arg0, f32 *, 0x70);
    goto block_16;
block_14:
    return 0;
block_16:
    var_3 = arg0 + 0x70;
block_17:
    M2C_FIELD(arg2, f32 *, 0) = var_f1;
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(var_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(var_3, f32 *, 8);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003063BC", func_00306584);
#endif
