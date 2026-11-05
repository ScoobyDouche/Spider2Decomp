#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2608__001B31BC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630F38__001B31BC __asm__("D_00630F38");
extern "C" M2C_UNK D_00630F48__001B31BC __asm__("D_00630F48");
extern "C" M2C_UNK D_00630F58__001B31BC __asm__("D_00630F58");
extern "C" M2C_UNK D_00630F68__001B31BC __asm__("D_00630F68");
extern "C" M2C_UNK D_00630F78__001B31BC __asm__("D_00630F78");

extern "C" s32 func_001B31BC(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s8 var_2_2;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;

    func_003B2608__001B31BC(sp, &D_00630F38__001B31BC, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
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
    goto block_10;
block_6:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x24);
    goto block_27;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    var_2_3 = 0;
    goto block_14;
block_10:
    func_003B2608__001B31BC(sp, &D_00630F48__001B31BC, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_9;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_3 = 1;
block_14:
    if (var_2_3 != 0) {
        goto block_16;
    }
    goto block_19;
block_16:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x27);
    goto block_27;
block_18:
    var_2_4 = 0;
    goto block_23;
block_19:
    func_003B2608__001B31BC(sp, &D_00630F58__001B31BC, 0x33);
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
    var_2_4 = 1;
block_23:
    if (var_2_4 != 0) {
        goto block_25;
    }
    goto block_31;
block_25:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x25);
block_27:
    temp_2 = var_2_2 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_29;
    }
    var_f1 += 4294967296.0f;
block_29:
    *arg2 = var_f1;
    return 1;
block_30:
    var_2_5 = 0;
    goto block_35;
block_31:
    func_003B2608__001B31BC(sp, &D_00630F68__001B31BC, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_32:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_30;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_32;
    }
    var_2_5 = 1;
block_35:
    if (var_2_5 == 0) {
        goto block_38;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x18);
    goto block_46;
block_37:
    var_2_6 = 0;
    goto block_42;
block_38:
    func_003B2608__001B31BC(sp, &D_00630F78__001B31BC, 0x33);
    var_5_5 = arg1;
    var_6_5 = 0;
    var_4_5 = sp;
loop_39:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_37;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_39;
    }
    var_2_6 = 1;
block_42:
    if (var_2_6 == 0) {
        goto block_44;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x1C);
    goto block_46;
block_44:
    return 0;
block_46:
    *arg2 = var_f0;
    return 1;
}

extern "C" M2C_UNK func_001B12DC(s32);
extern "C" M2C_UNK func_001B158C();

extern "C" void func_001B33E0(s32 arg0) {
    func_001B158C();
    func_001B12DC(arg0);
}

extern "C" M2C_UNK func_001B12F8();
extern "C" M2C_UNK func_001B1584(s32);

extern "C" void func_001B340C(s32 arg0) {
    func_001B12F8();
    func_001B1584(arg0);
}

/* m2c --context */
extern "C" s32 * func_001B14C8__001B3438(void *, s32, s32) __asm__("func_001B14C8");
extern "C" void func_00328B3C__001B3438(s32) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B3438 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634978__001B3438 __asm__("D_00634978");

extern "C" s32 *func_001B3438(void *arg0, s32 arg1, s32 arg2) {
    func_001B14C8__001B3438(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x14) = &D_00634978__001B3438;
    if (D_005E1CB8__001B3438 == 0) {
        func_00328B3C__001B3438((s32) ((void *)"ai_locomotion_adv_walk_commander::ai_locomotion_adv_walk_commander(ai_locomotion_command_processor *, eLocomotionCommanderType)"));
    }
    return (s32 *) arg0;
}
