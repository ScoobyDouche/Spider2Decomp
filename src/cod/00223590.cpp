#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 240/240 seeds, cover 0.98 */
extern "C" s32 func_0015DE60__00223590(s32, s64 *, f32 *, s32) __asm__("func_0015DE60");
extern "C" s32 func_0015F684__00223590(s32, s64 *, f32 *, s32) __asm__("func_0015F684");
extern "C" s32 func_0021E460__00223590(void *, s64 *, f32 *, s32) __asm__("func_0021E460");
extern "C" M2C_UNK func_003B2608__00223590(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00639D18__00223590 __asm__("D_00639D18");
extern "C" M2C_UNK D_00639D30__00223590 __asm__("D_00639D30");
extern "C" M2C_UNK D_00639D48__00223590 __asm__("D_00639D48");
extern "C" M2C_UNK D_00639D60__00223590 __asm__("D_00639D60");
extern "C" M2C_UNK D_00639D80__00223590 __asm__("D_00639D80");
extern "C" M2C_UNK D_00639D90__00223590 __asm__("D_00639D90");

extern "C" s32 func_00223590(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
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
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;

    func_003B2608__00223590(sp, &D_00639D18__00223590, 0x33);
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
    var_2_2 = 1;
block_4:
    if (var_2_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x2B8);
    goto block_44;
block_6:
    var_2_2 = 0;
    goto block_4;
block_7:
    var_2_3 = 0;
    goto block_12;
block_8:
    func_003B2608__00223590(sp, &D_00639D30__00223590, 0x33);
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
    var_2_3 = 1;
block_12:
    if (var_2_3 == 0) {
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x2BC);
    goto block_44;
block_14:
    var_2_4 = 0;
    goto block_19;
block_15:
    func_003B2608__00223590(sp, &D_00639D48__00223590, 0x33);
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
    var_2_4 = 1;
block_19:
    if (var_2_4 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x2C0);
    goto block_44;
block_21:
    var_2_5 = 0;
    goto block_26;
block_22:
    func_003B2608__00223590(sp, &D_00639D60__00223590, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_5 = 1;
block_26:
    if (var_2_5 == 0) {
        goto block_29;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x2CC);
    goto block_44;
block_28:
    var_2_6 = 0;
    goto block_33;
block_29:
    func_003B2608__00223590(sp, &D_00639D80__00223590, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_6 = 1;
block_33:
    if (var_2_6 == 0) {
        goto block_36;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x2C8);
    goto block_44;
block_35:
    var_2_7 = 0;
    goto block_40;
block_36:
    func_003B2608__00223590(sp, &D_00639D90__00223590, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_7 = 1;
block_40:
    if (var_2_7 != 0) {
        goto block_42;
    }
    goto block_45;
block_42:
    var_f0 = M2C_FIELD(arg0, f32 *, 0x2C4);
block_44:
    *arg2 = var_f0;
    return 1;
block_45:
    var_2 = 1;
    if (func_0015DE60__00223590(M2C_FIELD(arg0, s32 *, 0x298), arg1, arg2, arg3) != 0) {
        goto block_48;
    }
    var_2 = 1;
    if (func_0015F684__00223590(M2C_FIELD(arg0, s32 *, 0x29C), arg1, arg2, arg3) != 0) {
        goto block_48;
    }
    var_2 = func_0021E460__00223590(arg0, arg1, arg2, arg3);
block_48:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00223590", func_00223590);
#endif

extern "C" M2C_UNK func_0021ECC0();
extern "C" M2C_UNK func_00221CBC(s32);

extern "C" void func_00223840(s32 arg0) {
    func_0021ECC0();
    func_00221CBC(arg0);
}

extern "C" M2C_UNK func_0021ECF8();
extern "C" M2C_UNK func_00223898(s32);

extern "C" void func_0022386C(s32 arg0) {
    func_0021ECF8();
    func_00223898(arg0);
}
