#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 0.98 */
extern "C" s32 func_001F2504__001F96AC(void *, s64 *, f32 *, s32) __asm__("func_001F2504");
extern "C" M2C_UNK func_003B2608__001F96AC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632E18__001F96AC __asm__("D_00632E18");
extern "C" M2C_UNK D_00632E30__001F96AC __asm__("D_00632E30");
extern "C" M2C_UNK D_00632E48__001F96AC __asm__("D_00632E48");
extern "C" M2C_UNK D_00632E68__001F96AC __asm__("D_00632E68");
extern "C" M2C_UNK D_00632E80__001F96AC __asm__("D_00632E80");
extern "C" M2C_UNK D_00632E98__001F96AC __asm__("D_00632E98");
extern "C" M2C_UNK D_00632EB0__001F96AC __asm__("D_00632EB0");
extern "C" M2C_UNK D_00632EC8__001F96AC __asm__("D_00632EC8");

extern "C" s32 func_001F96AC(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;

    func_003B2608__001F96AC(sp, &D_00632E18__001F96AC, 0x33);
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
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18);
    goto block_59;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001F96AC(sp, &D_00632E30__001F96AC, 0x33);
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
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20);
    goto block_59;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001F96AC(sp, &D_00632E48__001F96AC, 0x33);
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
    if (var_2_3 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x28);
    goto block_59;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001F96AC(sp, &D_00632E68__001F96AC, 0x33);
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
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_29;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14);
    goto block_59;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__001F96AC(sp, &D_00632E80__001F96AC, 0x33);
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
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_36;
    }
    var_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x2C);
    goto block_59;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__001F96AC(sp, &D_00632E98__001F96AC, 0x33);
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
    var_2_6 = 1;
block_40:
    if (var_2_6 == 0) {
        goto block_43;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x16C);
    goto block_58;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__001F96AC(sp, &D_00632EB0__001F96AC, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    if (var_2_7 == 0) {
        goto block_50;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x170);
    goto block_58;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__001F96AC(sp, &D_00632EC8__001F96AC, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_51:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_49;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_51;
    }
    var_2_8 = 1;
block_54:
    if (var_2_8 == 0) {
        goto block_56;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x174);
    goto block_58;
block_56:
    return func_001F2504__001F96AC(arg0, arg1, arg2, arg3);
block_58:
block_59:
    *arg2 = var_f0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001F96AC", func_001F96AC);
#endif

extern "C" M2C_UNK func_001F2528();

extern "C" void func_001F99F8(void) {
    func_001F2528();
}

extern "C" M2C_UNK func_001F2544();

extern "C" void func_001F9A14(void *arg0) {
    void *temp_3;
    void *temp_4;

    func_001F2544();
    M2C_FIELD(arg0, s8 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) | 0x80000);
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) | 0x40000000);
}

/* m2c --context */
extern "C" s32 * func_002B0E08__001F9A6C(void *, s32, s32) __asm__("func_002B0E08");
extern "C" M2C_UNK D_00632F50__001F9A6C __asm__("D_00632F50");

extern "C" s32 *func_001F9A6C(void *arg0, s32 arg1, s32 arg2) {
    func_002B0E08__001F9A6C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00632F50__001F9A6C;
    M2C_FIELD(arg0, s8 *, 0x109) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_002B0F64__001F9AB0(void *, s32) __asm__("func_002B0F64");
extern "C" M2C_UNK D_00632F50__001F9AB0 __asm__("D_00632F50");

extern "C" void func_001F9AB0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00632F50__001F9AB0;
    func_002B0F64__001F9AB0(arg0, arg1);
}
