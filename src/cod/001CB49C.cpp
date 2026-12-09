#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2608__001CB49C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E60__001CB49C(s32, M2C_UNK *, u32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006307B8__001CB49C __asm__("D_006307B8");
extern "C" M2C_UNK D_006319B8__001CB49C __asm__("D_006319B8");
extern "C" M2C_UNK D_006319C8__001CB49C __asm__("D_006319C8");

extern "C" s32 func_001CB49C(void *arg0, s64 *arg1, s32 arg2) {
    s64 sp[4];
    M2C_UNK *var_5_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_3;
    u32 var_6;

    func_003B2608__001CB49C(sp, &D_006319B8__001CB49C, 0x33);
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
    var_5_2 = M2C_FIELD(arg0, M2C_UNK **, 0x70);
    goto block_14;
block_6:
    var_2_2 = 0;
    goto block_4;
block_7:
    var_2_3 = 0;
    goto block_12;
block_8:
    func_003B2608__001CB49C(sp, &D_006319C8__001CB49C, 0x33);
    var_5_3 = arg1;
    var_6 = 0;
    var_4_2 = sp;
loop_9:
    var_6 += 1;
    if (*var_5_3 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_3 += 1;
    if (var_6 < 4U) {
        goto loop_9;
    }
    var_2_3 = 1;
block_12:
    if (var_2_3 == 0) {
        goto block_17;
    }
    var_5_2 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
block_14:
    if (var_5_2 != NULL) {
        goto block_16;
    }
    var_5_2 = &D_006307B8__001CB49C;
block_16:
    func_00457E60__001CB49C(arg2, var_5_2, var_6);
    return 1;
block_17:
    return 0;
}

extern "C" s32 func_001C89B8__001CB59C(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001CB59C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006319E0__001CB59C __asm__("D_006319E0");
extern "C" M2C_UNK D_006319E8__001CB59C __asm__("D_006319E8");
extern "C" M2C_UNK D_006319F8__001CB59C __asm__("D_006319F8");
extern "C" M2C_UNK D_00631A08__001CB59C __asm__("D_00631A08");

extern "C" s32 func_001CB59C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001CB59C(sp, &D_006319E0__001CB59C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    var_2_2 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    if (var_2_2 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0x85) = 1;
    goto block_42;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0x85) = 0;
    goto block_42;
block_11:
    var_2_3 = 0;
    goto block_16;
block_12:
    func_003B2608__001CB59C(sp, &D_006319E8__001CB59C, 0x33);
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
    var_2_3 = 1;
block_16:
    if (var_2_3 != 0) {
        goto block_18;
    }
    goto block_23;
block_18:
    if ((s32) fparg0 == 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, s8 *, 0x80) = 1;
    goto block_42;
block_21:
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    goto block_42;
block_22:
    var_2_4 = 0;
    goto block_27;
block_23:
    func_003B2608__001CB59C(sp, &D_006319F8__001CB59C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_24:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_22;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_24;
    }
    var_2_4 = 1;
block_27:
    if (var_2_4 != 0) {
        goto block_29;
    }
    goto block_34;
block_29:
    if ((s32) fparg0 == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s8 *, 0x8A) = 1;
    goto block_42;
block_32:
    M2C_FIELD(arg0, s8 *, 0x8A) = 0;
    goto block_42;
block_33:
    var_2_5 = 0;
    goto block_38;
block_34:
    func_003B2608__001CB59C(sp, &D_00631A08__001CB59C, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_35:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_33;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_35;
    }
    var_2_5 = 1;
block_38:
    if (var_2_5 == 0) {
        goto block_40;
    }
    M2C_FIELD(arg0, f32 *, 0x68) = fparg0;
    goto block_42;
block_40:
    return func_001C89B8__001CB59C(arg0, arg1, arg2, fparg0);
block_42:
    return 1;
}
