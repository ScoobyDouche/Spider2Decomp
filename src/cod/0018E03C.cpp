#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 0.97 */
extern "C" M2C_UNK func_0018CEDC__0018E03C(s32, s64 *, u32) __asm__("func_0018CEDC");
extern "C" s32 func_00191878__0018E03C(void *, s64 *, s32, f32) __asm__("func_00191878");
extern "C" M2C_UNK func_003B2608__0018E03C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005DF9D4__0018E03C __asm__("D_005DF9D4");
extern "C" s32 D_005DF9D8__0018E03C __asm__("D_005DF9D8");
extern "C" M2C_UNK D_0062B070__0018E03C __asm__("D_0062B070");
extern "C" M2C_UNK D_0062B080__0018E03C __asm__("D_0062B080");
extern "C" M2C_UNK D_0062B768__0018E03C __asm__("D_0062B768");
extern "C" M2C_UNK D_0062B778__0018E03C __asm__("D_0062B778");
extern "C" M2C_UNK D_0062B790__0018E03C __asm__("D_0062B790");
extern "C" M2C_UNK D_0062B7B0__0018E03C __asm__("D_0062B7B0");
extern "C" M2C_UNK D_0062B7C0__0018E03C __asm__("D_0062B7C0");

extern "C" s32 func_0018E03C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;

    func_003B2608__0018E03C(sp, &D_0062B070__0018E03C, 0x33);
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
    if (var_2 == 0) {
        goto block_8;
    }
    D_005DF9D4__0018E03C = (s32) fparg0;
    return 1;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__0018E03C(sp, &D_0062B080__0018E03C, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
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
        goto block_15;
    }
    D_005DF9D8__0018E03C = (s32) fparg0;
    return 1;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__0018E03C(sp, &D_0062B768__0018E03C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 != 0) {
        goto block_21;
    }
    goto block_26;
block_21:
    if ((s32) fparg0 == 0) {
        goto block_24;
    }
    M2C_FIELD(arg0, s8 *, 0xEE) = 1;
    goto block_45;
block_24:
    M2C_FIELD(arg0, s8 *, 0xEE) = 0;
    goto block_45;
block_25:
    var_2_4 = 0;
    goto block_30;
block_26:
    func_003B2608__0018E03C(sp, &D_0062B778__0018E03C, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_27:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_25;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_27;
    }
    var_2_4 = 1;
block_30:
    if (var_2_4 != 0) {
        goto block_32;
    }
    goto block_37;
block_32:
    if ((s32) fparg0 == 0) {
        goto block_35;
    }
    M2C_FIELD(arg0, s8 *, 0xE7) = 1;
    goto block_45;
block_35:
    M2C_FIELD(arg0, s8 *, 0xE7) = 0;
    goto block_45;
block_36:
    var_2_5 = 0;
    goto block_41;
block_37:
    func_003B2608__0018E03C(sp, &D_0062B790__0018E03C, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_38:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_36;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_38;
    }
    var_2_5 = 1;
block_41:
    if (var_2_5 != 0) {
        goto block_43;
    }
    goto block_47;
block_43:
    func_0018CEDC__0018E03C((s32) fparg0, var_5_5, var_6_5);
block_45:
    return 1;
block_46:
    var_2_6 = 0;
    goto block_51;
block_47:
    func_003B2608__0018E03C(sp, &D_0062B7B0__0018E03C, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_48:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_46;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_48;
    }
    var_2_6 = 1;
block_51:
    if (var_2_6 != 0) {
        goto block_53;
    }
    goto block_58;
block_53:
    if ((s32) fparg0 == 0) {
        goto block_56;
    }
    M2C_FIELD(arg0, s8 *, 0xED) = 1;
    goto block_45;
block_56:
    M2C_FIELD(arg0, s8 *, 0xED) = 0;
    goto block_45;
block_57:
    var_2_7 = 0;
    goto block_62;
block_58:
    func_003B2608__0018E03C(sp, &D_0062B7C0__0018E03C, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_59:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_57;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_59;
    }
    var_2_7 = 1;
block_62:
    if (var_2_7 == 0) {
        goto block_66;
    }
    if ((s32) fparg0 == 0) {
        goto block_65;
    }
    M2C_FIELD(arg0, s8 *, 0xEF) = 1;
    goto block_45;
block_65:
    M2C_FIELD(arg0, s8 *, 0xEF) = 0;
    goto block_45;
block_66:
    return func_00191878__0018E03C(arg0, arg1, arg2, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E03C", func_0018E03C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0018E03C", D_0062B790);

INCLUDE_RODATA("asm/nonmatchings/cod/0018E03C", D_0062B7B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0018E03C", D_0062B7C0);
