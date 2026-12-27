#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 225/225 seeds, cover 0.99 */
extern "C" s32 func_001F2504__0021E460(void *, s64 *, f32 *, s32) __asm__("func_001F2504");
extern "C" M2C_UNK func_003B2608__0021E460(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006397B8__0021E460 __asm__("D_006397B8");
extern "C" M2C_UNK D_006397D0__0021E460 __asm__("D_006397D0");
extern "C" M2C_UNK D_006397E0__0021E460 __asm__("D_006397E0");
extern "C" M2C_UNK D_006397F0__0021E460 __asm__("D_006397F0");
extern "C" M2C_UNK D_00639808__0021E460 __asm__("D_00639808");
extern "C" M2C_UNK D_00639818__0021E460 __asm__("D_00639818");
extern "C" M2C_UNK D_00639828__0021E460 __asm__("D_00639828");
extern "C" M2C_UNK D_00639838__0021E460 __asm__("D_00639838");
extern "C" M2C_UNK D_00639850__0021E460 __asm__("D_00639850");
extern "C" M2C_UNK D_00639868__0021E460 __asm__("D_00639868");
extern "C" M2C_UNK D_00639878__0021E460 __asm__("D_00639878");
extern "C" M2C_UNK D_00639890__0021E460 __asm__("D_00639890");
extern "C" M2C_UNK D_006398A0__0021E460 __asm__("D_006398A0");

extern "C" s32 func_0021E460(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f12;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_12;
    s64 *var_4_13;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__0021E460(sp, &D_006397B8__0021E460, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x19C);
    goto block_99;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__0021E460(sp, &D_006397D0__0021E460, 0x33);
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
    var_f12 = M2C_FIELD(arg0, f32 *, 0x188);
    goto block_35;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__0021E460(sp, &D_006397E0__0021E460, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    var_f12 = M2C_FIELD(arg0, f32 *, 0x18C);
    goto block_35;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__0021E460(sp, &D_006397F0__0021E460, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_29;
    }
    var_f12 = M2C_FIELD(arg0, f32 *, 0x180);
    goto block_35;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__0021E460(sp, &D_00639808__0021E460, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_37;
    }
    var_f12 = M2C_FIELD(arg0, f32 *, 0x184);
block_35:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), M2C_UNK (**)(void *, s64 *, u32, f32), 0x18C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x188), var_5_2, var_6_2, var_f12);
    return 1;
block_36:
    var_2_6 = 0;
    goto block_41;
block_37:
    func_003B2608__0021E460(sp, &D_00639818__0021E460, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_6 = sp;
loop_38:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_6) {
        goto block_36;
    }
    var_4_6 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_38;
    }
    var_2_6 = 1;
block_41:
    if (var_2_6 == 0) {
        goto block_44;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x1A0);
    goto block_99;
block_43:
    var_2_7 = 0;
    goto block_48;
block_44:
    func_003B2608__0021E460(sp, &D_00639828__0021E460, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_7 = sp;
loop_45:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_7) {
        goto block_43;
    }
    var_4_7 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_45;
    }
    var_2_7 = 1;
block_48:
    if (var_2_7 == 0) {
        goto block_51;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x1A4);
    goto block_99;
block_50:
    var_2_8 = 0;
    goto block_55;
block_51:
    func_003B2608__0021E460(sp, &D_00639838__0021E460, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_8 = sp;
loop_52:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_8) {
        goto block_50;
    }
    var_4_8 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_52;
    }
    var_2_8 = 1;
block_55:
    if (var_2_8 == 0) {
        goto block_58;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x1A8);
    goto block_99;
block_57:
    var_2_9 = 0;
    goto block_62;
block_58:
    func_003B2608__0021E460(sp, &D_00639850__0021E460, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_9 = sp;
loop_59:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_9) {
        goto block_57;
    }
    var_4_9 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_59;
    }
    var_2_9 = 1;
block_62:
    if (var_2_9 == 0) {
        goto block_65;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x190);
    goto block_99;
block_64:
    var_2_10 = 0;
    goto block_69;
block_65:
    func_003B2608__0021E460(sp, &D_00639868__0021E460, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_10 = sp;
loop_66:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_10) {
        goto block_64;
    }
    var_4_10 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_66;
    }
    var_2_10 = 1;
block_69:
    if (var_2_10 == 0) {
        goto block_72;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x198);
    goto block_99;
block_71:
    var_2_11 = 0;
    goto block_76;
block_72:
    func_003B2608__0021E460(sp, &D_00639878__0021E460, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_11 = sp;
loop_73:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_11) {
        goto block_71;
    }
    var_4_11 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_73;
    }
    var_2_11 = 1;
block_76:
    if (var_2_11 == 0) {
        goto block_79;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x194);
    goto block_99;
block_78:
    var_2_12 = 0;
    goto block_83;
block_79:
    func_003B2608__0021E460(sp, &D_006398A0__0021E460, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_12 = sp;
loop_80:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_12) {
        goto block_78;
    }
    var_4_12 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_80;
    }
    var_2_12 = 1;
block_83:
    if (var_2_12 != 0) {
        goto block_85;
    }
    goto block_90;
block_85:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x174);
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_88;
    }
    var_f1 += 4294967296.0f;
block_88:
    *arg2 = var_f1;
    return 1;
block_89:
    var_2_13 = 0;
    goto block_94;
block_90:
    func_003B2608__0021E460(sp, &D_00639890__0021E460, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_13 = sp;
loop_91:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_13) {
        goto block_89;
    }
    var_4_13 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_91;
    }
    var_2_13 = 1;
block_94:
    if (var_2_13 == 0) {
        goto block_96;
    }
    goto block_98;
block_96:
    return func_001F2504__0021E460(arg0, arg1, arg2, arg3);
block_98:
    var_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x1C8);
block_99:
    *arg2 = var_f0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021E460);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: pointer stepped too far (stride_lint.py) */
/* equivalent: eq 209/209 seeds, cover 0.82 */
extern "C" s32 func_001E9C8C__0021E9A4(void *, s64 *, s32, s32) __asm__("func_001E9C8C");
extern "C" M2C_UNK func_003B2608__0021E9A4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006398C0__0021E9A4 __asm__("D_006398C0");

extern "C" s32 func_0021E9A4(void *arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_2;

    func_003B2608__0021E9A4(sp, &D_006398C0__0021E9A4, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 == *var_4) {
        var_4 += 1;
        var_5 += 1;
        if (var_6 >= 4U) {
            var_2 = 1;
        } else {
            goto loop_1;
        }
    } else {
        var_2 = 0;
    }
    if (!(var_2 != 0)) {
        return func_001E9C8C__0021E9A4(arg0, arg1, arg2, arg3);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, u32), 0x37C)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x378), arg2, var_6);
    return 1;
    return func_001E9C8C__0021E9A4(arg0, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021E9A4);
#endif

extern "C" s32 func_001E9CFC__0021EA70(void *, s64 *, void *, s32) __asm__("func_001E9CFC");
extern "C" M2C_UNK func_003B2608__0021EA70(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006398C0__0021EA70 __asm__("D_006398C0");

extern "C" s32 func_0021EA70(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_3;

    func_003B2608__0021EA70(sp, &D_006398C0__0021EA70, 0x33);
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
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001E9CFC__0021EA70(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x168);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return 1;
}

extern "C" s32 func_001C8B60__0021EB40(s32, s64 *, s32, s32) __asm__("func_001C8B60");
extern "C" M2C_UNK func_003B2608__0021EB40(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E14__0021EB40(s32, s32, u32) __asm__("func_00457E14");
extern "C" M2C_UNK D_006398D0__0021EB40 __asm__("D_006398D0");

extern "C" s32 func_0021EB40(s32 arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__0021EB40(sp, &D_006398D0__0021EB40, 0x33);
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
    if (var_2 != 0) {
        goto block_7;
    }
    return func_001C8B60__0021EB40(arg0, arg1, arg2, arg3);
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    func_00457E14__0021EB40(arg0 + 0x1AC, arg2, var_6);
    return 1;
}

extern "C" s32 func_001C8B68__0021EC00(s32, s64 *, s32, s32) __asm__("func_001C8B68");
extern "C" M2C_UNK func_003B2608__0021EC00(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E14__0021EC00(s32, s32, u32) __asm__("func_00457E14");
extern "C" M2C_UNK D_006398D0__0021EC00 __asm__("D_006398D0");

extern "C" s32 func_0021EC00(s32 arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__0021EC00(sp, &D_006398D0__0021EC00, 0x33);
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
    if (var_2 != 0) {
        goto block_7;
    }
    return func_001C8B68__0021EC00(arg0, arg1, arg2, arg3);
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    func_00457E14__0021EC00(arg2, arg0 + 0x1AC, var_6);
    return 1;
}

extern "C" M2C_UNK func_001F2528();
extern "C" M2C_UNK func_0021C1C8(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0021ECC0(s32 arg0) {
    func_001F2528();
    func_00457DD0(arg0 + 0x1AC, 2);
    func_0021C1C8(arg0);
}

extern "C" M2C_UNK func_001F2544();
extern "C" M2C_UNK func_0021ED38(s32);
extern "C" M2C_UNK func_00457A7C(s32);

extern "C" void func_0021ECF8(s32 arg0) {
    s32 temp_4;

    func_001F2544();
    temp_4 = arg0 + 0x1AC;
    if (temp_4 != 0) {
        func_00457A7C(temp_4);
    }
    func_0021ED38(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0021E460", D_006398C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0021E460", D_006398D0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0021ED38 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_006398F8__0021ED38 __asm__("D_006398F8");
extern "C" u32 D_006398FC__0021ED38 __asm__("D_006398FC");
extern "C" u32 D_00639900__0021ED38 __asm__("D_00639900");
extern "C" u32 D_00639904__0021ED38 __asm__("D_00639904");
extern "C" u32 D_00639908__0021ED38 __asm__("D_00639908");
extern "C" u32 D_0063990C__0021ED38 __asm__("D_0063990C");
extern "C" u32 D_00639910__0021ED38 __asm__("D_00639910");
extern "C" u32 D_00639914__0021ED38 __asm__("D_00639914");
extern "C" u32 D_006829A0__0021ED38 __asm__("D_006829A0");
extern "C" u32 D_00639918__0021ED38 __asm__("D_00639918");
extern "C" u32 D_006829A4__0021ED38 __asm__("D_006829A4");
extern "C" u32 D_006829A8__0021ED38 __asm__("D_006829A8");
extern "C" s32 func_00457E60__0021ED38(s32, s32) __asm__("func_00457E60");

extern "C" u8 D_006398E8__0021ED38 __asm__("D_006398E8");
extern "C" void func_0021ED38__def(int param_1) __asm__("func_0021ED38");
extern "C" void func_0021ED38__def(int param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  int iVar4;
  
  iVar4 = 0x17;
  puVar3 = (u32 *)(param_1 + 0x238);
  do {
    *puVar3 = 0;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar4);
  *(u32 *)(param_1 + 0x290) = 0;
  iVar4 = 0xf;
  puVar3 = (u32 *)(param_1 + 0x28c);
  do {
    *puVar3 = 0;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar4);
  *(u32 *)(param_1 + 0x174) = 0;
  *(u32 *)(param_1 + 0x178) = 0;
  uVar1 = D_006398F8__0021ED38;
  *(u32 *)(param_1 + 0x17c) = 0;
  uVar2 = D_006398FC__0021ED38;
  *(u32 *)(param_1 + 0x19c) = uVar1;
  uVar1 = D_00639900__0021ED38;
  *(u32 *)(param_1 + 0x188) = uVar2;
  uVar2 = D_00639904__0021ED38;
  *(u32 *)(param_1 + 0x18c) = uVar1;
  uVar1 = D_00639908__0021ED38;
  *(u32 *)(param_1 + 0x180) = uVar2;
  uVar2 = D_0063990C__0021ED38;
  *(u32 *)(param_1 + 0x184) = uVar1;
  uVar1 = D_00639910__0021ED38;
  *(u32 *)(param_1 + 0x198) = uVar2;
  uVar2 = D_00639914__0021ED38;
  *(u32 *)(param_1 + 400) = uVar1;
  *(u32 *)(param_1 + 0x1a8) = uVar2;
  *(u32 *)(param_1 + 0x23c) = 0;
  *(u32 *)(param_1 + 0x194) = 0;
  *(u32 *)(param_1 + 0x1a0) = 0;
  *(u32 *)(param_1 + 0x1a4) = 0;
  func_00457E60__0021ED38(param_1 + 0x1ac,((s32)&D_006398E8__0021ED38));
  *(u32 *)(param_1 + 0x1c8) = 0xffffffff;
  *(u32 *)(param_1 + 0x1d8) = 0;
  *(u32 *)(param_1 + 0x1cc) = 0;
  *(u32 *)(param_1 + 0x1d0) = 0;
  *(u32 *)(param_1 + 0x1bc) = 0;
  (**(code_0021ED38 **)(*(int *)(param_1 + 0x10) + 0x394))
            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x390),0);
  *(u32 *)(param_1 + 0x248) = 0xffffffff;
  *(u32 *)(param_1 + 0x24c) = 0;
  uVar1 = D_00639918__0021ED38;
  *(u32 *)(param_1 + 0x168) = D_006829A0__0021ED38;
  *(u32 *)(param_1 + 0x16c) = D_006829A4__0021ED38;
  *(u32 *)(param_1 + 0x170) = D_006829A8__0021ED38;
  *(u32 *)(param_1 + 0xd8) = *(u32 *)(param_1 + 0x194);
  *(u32 *)(param_1 + 0xdc) = uVar1;
  *(u32 *)(*(int *)(param_1 + 0x100) + 0x50) =
       *(u32 *)(*(int *)(param_1 + 0x100) + 0x50) | 0x80000;
  *(u32 *)(*(int *)(param_1 + 0x100) + 0x50) =
       *(u32 *)(*(int *)(param_1 + 0x100) + 0x50) | 0x40000000;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021ED38);
#endif

struct Unk0021EF10_byval { s32 x; };
extern "C" s32 func_002518E4__0021EF10(void *, s32, s32, void *) __asm__("func_002518E4");
extern "C" s32 func_0044B994__0021EF10(...) __asm__("func_0044B994");
extern "C" s32 func_0021EF10(s32 arg0, s32 arg1, Unk0021EF10_byval arg2) {
    void *temp_5;

    temp_5 = M2C_FIELD(func_0044B994__0021EF10(M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x1DC), 0, arg2), void **, 0x14);
    return func_002518E4__0021EF10((void *) &arg2, (s32) (temp_5 + 0x40), M2C_FIELD(temp_5, s32 *, 0xA0), NULL) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0021EF58 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" void func_0021EF58(float param_1,int param_2) {
  *(float *)(param_2 + 0x1a0) = param_1;
  if (0.0f < param_1) {
    (**(code__0021EF58 **)(*(int *)(param_2 + 0x10) + 0x394))
              (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x390),7);
  }
  else {
    (**(code__0021EF58 **)(*(int *)(param_2 + 0x10) + 0x394))
              (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x390),2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EF58);
#endif

/* m2c --context */
struct func_0021EFBC_V1B { char pad[16]; };
struct func_0021EFBC_V1 : func_0021EFBC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual s32 f(s32); };
extern "C" void func_0021EFBC(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_6;

    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_6 = M2C_FIELD(arg0, void **, 0x10);
    ((func_0021EFBC_V1 *)arg0)->f(6);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_001395AC__0021F00C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0021F00C(void *) __asm__("func_003C7EF0");
extern "C" f32 * func_00159BD0__0021F00C(void *) __asm__("func_00159BD0");
extern "C" void func_00217768__0021F00C(void *, s32) __asm__("func_00217768");
extern "C" void func_002177F8__0021F00C(void *, void *, void *, void *, s32) __asm__("func_002177F8");
extern "C" void func_00217850__0021F00C(void *, s32) __asm__("func_00217850");
extern "C" s32 func_0021DCEC__0021F00C(void *, void *) __asm__("func_0021DCEC");
extern "C" void func_0021DE00__0021F00C(f32 *, void *, void *) __asm__("func_0021DE00");
extern "C" u8 * func_0044B994__0021F00C(void *, s32) __asm__("func_0044B994");
extern "C" s32 func_0058E6C8__0021F00C(void) __asm__("func_0058E6C8");
extern "C" u8 D_0063E440__0021F00C[] __asm__("D_0063E440");
extern "C" f32 D_0063991C__0021F00C __asm__("D_0063991C");
extern "C" f32 D_00639920__0021F00C __asm__("D_00639920");
extern "C" f32 D_00639924__0021F00C __asm__("D_00639924");
#define P_0021F00C(o, at) (*(u8 **)((o) + (at)))
#define W_0021F00C(o, at) (*(s32 *)((o) + (at)))
#define F_0021F00C(o, at) (*(f32 *)((o) + (at)))
struct List_0021F00C { u8 **from, **to; s32 pad; u8 **end; };
static inline void drop_0021F00C(u8 **p, u8 **end) {
    u32 size;
    if (p == 0)
        return;
    size = (u32)((s32)((u32)end - (u32)p) >> 2) << 2;
    if (size > 0x80)
        func_003C7EF0__0021F00C(p);
    else
        func_001395AC__0021F00C(p, size);
}
struct Path_0021F00C { s32 a[3], pad, b[4], pad2; u8 *table, *who; List_0021F00C way; f32 at[3]; };
/* which way to turn at a crossing: picks where to go next when that is open, looks up the path there,
   and answers with the number of one of the roads that lead to it, or -1 */
extern "C" s32 func_0021F00C(u8 *self, s32 from, s32 back, s32 to) {
    f32 v[4], total = D_0063991C__0021F00C, chance, by, *at;
    u8 **all = (u8 **)(self + 0x1DC), *vt, *o, *next;
    Path_0021F00C path;
    s32 i, n, best;

    if (to == -1) {
        if (from != back) {
            for (i = 0; i < W_0021F00C(self, 0x23C); i++) {
                vt = P_0021F00C(self, 0x10);
                if (!((s32 (*)(void *, s32, s32))*(u32 *)(vt + 0x33C))(self + *(s16 *)(vt + 0x338), i, back) || i == W_0021F00C(self, 0x1C8))
                    continue;
                chance = (f32)func_0058E6C8__0021F00C() * D_00639920__0021F00C;
                o = func_0044B994__0021F00C(all[i], 0);
                func_0021DE00__0021F00C(v, self, o);
                n = func_0021DCEC__0021F00C(self, o);
                by = F_0021F00C(self, 0x19C) < v[1] || n != 0 ? D_00639924__0021F00C : D_0063991C__0021F00C;
                if (chance < EE_DIV(D_0063991C__0021F00C, total * by))
                    to = i;
                total = total + D_0063991C__0021F00C;
            }
        }
        while (to == from || to == W_0021F00C(self, 0x1C8) || to == -1) {
            n = W_0021F00C(self, 0x23C);
            to = n > 0 ? func_0058E6C8__0021F00C() % n : 0;
        }
    }
    if (to == from)
        return -1;
    path.a[0] = 0;
    path.a[1] = 0;
    path.a[2] = 0;
    path.b[0] = 0;
    path.b[1] = 0;
    path.b[2] = 0;
    path.b[3] = 0;
    path.table = D_0063E440__0021F00C;
    path.who = 0;
    path.way.from = 0;
    path.way.to = 0;
    path.way.end = 0;
    at = func_00159BD0__0021F00C(self);
    v[0] = at[0]; v[1] = at[1]; v[2] = at[2];
    func_002177F8__0021F00C(&path, all[from], all[to], &path.way, 0);
    path.at[0] = v[0]; path.at[1] = v[1]; path.at[2] = v[2];
    path.who = self;
    func_00217850__0021F00C(&path, 0);
    best = -1;
    if (path.b[3] != 0) {
        next = path.way.from[((s32)((u32)path.way.to - (u32)path.way.from) >> 2) - 2];
        total = D_0063991C__0021F00C;
        for (i = 0; i < *(u16 *)(all[from] + 0x24); i++) {
            if (P_0021F00C(func_0044B994__0021F00C(all[from], i), 0x14) == 0)
                continue;
            o = P_0021F00C(func_0044B994__0021F00C(all[from], i), 0x14);
            vt = P_0021F00C(o, 4);
            if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(o + *(s16 *)(vt + 0x18)) != 6)
                continue;
            n = W_0021F00C(P_0021F00C(func_0044B994__0021F00C(all[from], i), 0x14), 0x10);
            if (all[n] != next || n == W_0021F00C(self, 0x1C8))
                continue;
            chance = (f32)func_0058E6C8__0021F00C() * D_00639920__0021F00C;
            if (chance < EE_DIV(D_0063991C__0021F00C, total))
                best = i;
            total = total + D_0063991C__0021F00C;
        }
    }
    drop_0021F00C(path.way.from, path.way.end);
    func_00217768__0021F00C(&path, 2);
    return best;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021F00C);
#endif
