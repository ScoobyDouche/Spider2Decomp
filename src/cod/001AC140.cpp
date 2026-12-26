#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_00143FC8__001AC140(void *, s64 *, f32 *, s32) __asm__("func_00143FC8");
extern "C" M2C_UNK func_003B2608__001AC140(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630A40__001AC140 __asm__("D_00630A40");
extern "C" M2C_UNK D_00630A48__001AC140 __asm__("D_00630A48");
extern "C" M2C_UNK D_00630A50__001AC140 __asm__("D_00630A50");
extern "C" M2C_UNK D_00630A60__001AC140 __asm__("D_00630A60");
extern "C" M2C_UNK D_00630A70__001AC140 __asm__("D_00630A70");
extern "C" M2C_UNK D_00630A80__001AC140 __asm__("D_00630A80");
extern "C" M2C_UNK D_00630A90__001AC140 __asm__("D_00630A90");
extern "C" M2C_UNK D_00630AA8__001AC140 __asm__("D_00630AA8");
extern "C" M2C_UNK D_00630AC0__001AC140 __asm__("D_00630AC0");
extern "C" M2C_UNK D_00630AD0__001AC140 __asm__("D_00630AD0");
extern "C" M2C_UNK D_00630AE8__001AC140 __asm__("D_00630AE8");

extern "C" s32 func_001AC140(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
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
    s64 *var_5_11;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    s8 var_2_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__001AC140(sp, &D_00630A40__001AC140, 0x33);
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
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x1C8);
    return 1;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001AC140(sp, &D_00630A48__001AC140, 0x33);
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
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x1CC);
    return 1;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001AC140(sp, &D_00630A50__001AC140, 0x33);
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
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x174);
    return 1;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001AC140(sp, &D_00630A60__001AC140, 0x33);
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
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x160);
    return 1;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__001AC140(sp, &D_00630A70__001AC140, 0x33);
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
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x16C);
    return 1;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__001AC140(sp, &D_00630A80__001AC140, 0x33);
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
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x158);
    return 1;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__001AC140(sp, &D_00630A90__001AC140, 0x33);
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
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x178);
    return 1;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__001AC140(sp, &D_00630AA8__001AC140, 0x33);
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
    if (var_2_8 != 0) {
        goto block_56;
    }
    goto block_59;
block_56:
    var_2_9 = M2C_SFIELD(arg0, s8 *, 0x1DE);
    goto block_82;
block_58:
    var_2_10 = 0;
    goto block_63;
block_59:
    func_003B2608__001AC140(sp, &D_00630AC0__001AC140, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_60:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_58;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_60;
    }
    var_2_10 = 1;
block_63:
    if (var_2_10 == 0) {
        goto block_66;
    }
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x164);
    return 1;
block_65:
    var_2_11 = 0;
    goto block_70;
block_66:
    func_003B2608__001AC140(sp, &D_00630AD0__001AC140, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_67:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_65;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_67;
    }
    var_2_11 = 1;
block_70:
    if (var_2_11 == 0) {
        goto block_74;
    }
    *arg2 = M2C_SFIELD(arg0, f32 *, 0x1D0);
    return 1;
block_73:
    var_2_12 = 0;
    goto block_78;
block_74:
    func_003B2608__001AC140(sp, &D_00630AE8__001AC140, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_75:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_73;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_75;
    }
    var_2_12 = 1;
block_78:
    if (var_2_12 != 0) {
        goto block_80;
    }
    goto block_85;
block_80:
    var_2_9 = M2C_SFIELD(arg0, s8 *, 0x1E2);
block_82:
    temp_2 = var_2_9 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_84;
    }
    var_f1 += 4294967296.0f;
block_84:
    *arg2 = var_f1;
    return 1;
block_85:
    return func_00143FC8__001AC140(arg0, arg1, arg2, arg3);
}

/* m2c --context */
struct func_001AC590_V1B { char pad[336]; };
struct func_001AC590_V1 : func_001AC590_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void f(s32); };
struct func_001AC590_V2B { char pad[336]; };
struct func_001AC590_V2 : func_001AC590_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void f(); };
extern "C" void func_001AC590(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;

    if ((M2C_FIELD(arg0, s8 *, 0x1E0) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0x1E0) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x1E0) = 0;
        }
        if (M2C_FIELD(arg0, s8 *, 0x1E0) != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x150);
            if (M2C_FIELD(arg0, s8 *, 0x148) == 0) {
                ((func_001AC590_V1 *)arg0)->f( 1);
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x150), void (**)(void *), 0x144)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x150), s16 *, 0x140));
        temp_2_2 = M2C_FIELD(arg0, void **, 0x150);
        ((func_001AC590_V2 *)arg0)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 207/207 seeds, cover 0.77 */
/* m2c --context */
extern "C" void func_001395AC__001AC628(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__001AC628(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__001AC628(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003C7EA0__001AC628(u32, s32 *, s32) __asm__("func_003C7EA0");
extern "C" s32 D_005DFB70__001AC628 __asm__("D_005DFB70");

extern "C" s32 func_001AC628(void *arg0, void *arg1, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    s32 sp10;
    struct { f32 x, y, z; } spv14;
    f32 sp20;
    f32 sp24;
    s32 sp30;
    s32 sp34[3];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 temp_19;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_6;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_16;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s32 var_3_3;
    s32 var_4_3;
    s32 var_5;
    s32 var_5_2;
    s32 var_5_3;
    s32 var_6;
    s32 var_6_2;
    u32 temp_4;
    u32 temp_5_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_5;
    void *temp_2_7;
    void *var_3;
    void *var_3_2;
    void *var_4;
    void *var_4_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1E0) == 0) {
        goto block_47;
    }
    temp_f1 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 4);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.y = temp_f3;
    spv0.z = temp_f1;
    if (!(temp_f4 > 9.9999994e-11f)) {
        goto block_3;
    }
    temp_f0 = 1.0f / sqrtf(temp_f4);
    spv0.x = temp_f2 * temp_f0;
    spv0.y = temp_f3 * temp_f0;
    spv0.z = temp_f1 * temp_f0;
block_3:
    temp_2 = M2C_FIELD(arg0, void **, 0x150);
    M2C_FIELD(temp_2, void (**)(void *), 0x144)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x140));
    temp_2_2 = M2C_FIELD(arg0, void **, 0x1E4);
    var_5 = M2C_FIELD(temp_2_2, s32 *, 0);
    var_6 = 0;
    if (var_5 == M2C_FIELD(temp_2_2, s32 *, 4)) {
        goto block_10;
    }
    var_4 = var_5 + 4;
loop_5:
    if (!(((M2C_FIELD(var_4, f32 *, 0) * spv0.x) + (M2C_FIELD(var_4, f32 *, 4) * spv0.y) + (M2C_FIELD(var_4, f32 *, 8) * spv0.z)) >= 0.999f)) {
        goto block_9;
    }
    M2C_FIELD(var_4, f32 *, 0) = spv0.x;
    temp_2_3 = D_005DFB70__001AC628 + 1;
    M2C_FIELD(var_4, f32 *, 4) = spv0.y;
    M2C_FIELD(var_4, f32 *, 0xC) = fparg0;
    M2C_FIELD(var_4, f32 *, 8) = spv0.z;
    M2C_FIELD(var_4, f32 *, 0x10) = fparg1;
    D_005DFB70__001AC628 = temp_2_3;
    if (temp_2_3 != 0) {
        goto block_8;
    }
    D_005DFB70__001AC628 = 1;
block_8:
    var_6 = 1;
    M2C_FIELD(var_4, s32 *, -4) = (s32) D_005DFB70__001AC628;
    var_17 = D_005DFB70__001AC628;
    goto block_10;
block_9:
    var_5 += 0x18;
    var_4 += 0x18;
    if (var_5 != M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E4), s32 *, 4)) {
        goto loop_5;
    }
block_10:
    var_2 = var_17;
    if (var_6 != 0) {
        goto block_48;
    }
    temp_2_4 = D_005DFB70__001AC628 + 1;
    spv14.x = spv0.x;
    spv14.y = spv0.y;
    spv14.z = spv0.z;
    sp20 = fparg0;
    sp24 = fparg1;
    D_005DFB70__001AC628 = temp_2_4;
    if (temp_2_4 != 0) {
        goto block_13;
    }
    D_005DFB70__001AC628 = 1;
block_13:
    temp_17 = M2C_FIELD(arg0, void **, 0x1E4);
    sp10 = D_005DFB70__001AC628;
    temp_3 = M2C_FIELD(temp_17, s32 *, 4);
    if (temp_3 != M2C_FIELD(temp_17, s32 *, 0xC)) {
        goto block_15;
    }
    goto block_19;
block_15:
    temp_2_5 = temp_3 + 4;
    if (temp_3 == 0) {
        goto block_18;
    }
    M2C_FIELD(temp_3, f32 *, 0x14) = 0.0f;
    M2C_FIELD(temp_3, f32 *, 4) = spv14.x;
    M2C_FIELD(temp_2_5, f32 *, 4) = spv14.y;
    M2C_FIELD(temp_2_5, f32 *, 8) = spv14.z;
    M2C_FIELD(temp_3, f32 *, 0x10) = sp20;
    M2C_FIELD(temp_3, f32 *, 0x14) = sp24;
    M2C_FIELD(temp_3, s32 *, 0) = sp10;
block_18:
    M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) + 0x18);
    goto block_46;
block_19:
    sp34[0] = 1;
    temp_2_6 = (s32) ((temp_3 - M2C_FIELD(temp_17, s32 *, 0)) * 0xAAAAAAAB) >> 3;
    sp30 = temp_2_6;
    temp_19 = temp_2_6 + *((temp_2_6 != 0) ? &sp30 : sp34);
    if (temp_19 == 0) {
        goto block_23;
    }
    temp_4 = temp_19 * 0x18;
    if (temp_4 < 0x81U) {
        goto block_22;
    }
    var_2_2 = func_003C7EA0__001AC628(temp_4, &sp30, var_6);
    goto block_24;
block_22:
    var_2_2 = func_00139810__001AC628((s32) temp_4);
    goto block_24;
block_23:
    var_2_2 = 0;
block_24:
    var_5_2 = M2C_FIELD(temp_17, s32 *, 0);
    var_6_2 = var_2_2;
    if (var_5_2 == temp_3) {
        goto block_29;
    }
    var_3 = var_2_2 + 4;
    var_4_2 = var_5_2 + 4;
loop_26:
    if (var_6_2 == 0) {
        goto block_28;
    }
    M2C_FIELD(var_3, M2C_UNK32 *, 0x10) = 0;
    M2C_FIELD(var_3, f32 *, 0) = (f32) M2C_FIELD(var_4_2, f32 *, 0);
    M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(var_4_2, f32 *, 4);
    M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(var_4_2, f32 *, 8);
    M2C_FIELD(var_3, f32 *, 0xC) = (f32) M2C_FIELD(var_4_2, f32 *, 0xC);
    M2C_FIELD(var_3, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(var_4_2, M2C_UNK32 *, 0x10);
    M2C_FIELD(var_3, s32 *, -4) = (s32) M2C_FIELD(var_4_2, s32 *, -4);
block_28:
    var_4_2 += 0x18;
    var_5_2 += 0x18;
    var_3 += 0x18;
    var_6_2 += 0x18;
    if (var_5_2 != temp_3) {
        goto loop_26;
    }
block_29:
    if (sp34[0] != 1) {
        goto block_33;
    }
    temp_2_7 = var_6_2 + 4;
    if (var_6_2 == 0) {
        goto block_32;
    }
    M2C_FIELD(var_6_2, f32 *, 0x14) = 0.0f;
    M2C_FIELD(var_6_2, f32 *, 4) = spv14.x;
    M2C_FIELD(temp_2_7, f32 *, 4) = spv14.y;
    M2C_FIELD(temp_2_7, f32 *, 8) = spv14.z;
    M2C_FIELD(var_6_2, f32 *, 0x10) = sp20;
    M2C_FIELD(var_6_2, f32 *, 0x14) = sp24;
    M2C_FIELD(var_6_2, s32 *, 0) = sp10;
block_32:
    var_16 = var_6_2 + 0x18;
    goto block_39;
block_33:
    var_4_3 = sp34[0];
    var_5_3 = var_6_2;
    if (var_4_3 == 0) {
        goto block_38;
    }
    var_3_2 = var_6_2 + 4;
loop_35:
    var_4_3 -= 1;
    if (var_5_3 == 0) {
        goto block_37;
    }
    M2C_FIELD(var_3_2, f32 *, 0x10) = 0.0f;
    M2C_FIELD(var_3_2, f32 *, 0) = spv14.x;
    M2C_FIELD(var_3_2, f32 *, 4) = spv14.y;
    M2C_FIELD(var_3_2, f32 *, 8) = spv14.z;
    M2C_FIELD(var_3_2, f32 *, 0xC) = sp20;
    M2C_FIELD(var_3_2, f32 *, 0x10) = sp24;
    M2C_FIELD(var_3_2, s32 *, -4) = sp10;
block_37:
    var_3_2 += 0x18;
    var_5_3 += 0x18;
    if (var_4_3 != 0) {
        goto loop_35;
    }
block_38:
    var_16 = var_5_3;
block_39:
    var_3_3 = M2C_FIELD(temp_17, s32 *, 0);
    temp_5 = M2C_FIELD(temp_17, s32 *, 4);
    temp_4_2 = var_3_3;
    if (temp_4_2 == temp_5) {
        goto block_41;
    }
loop_40:
    var_3_3 += 0x18;
    if (var_3_3 != temp_5) {
        goto loop_40;
    }
block_41:
    if (temp_4_2 == 0) {
        goto block_45;
    }
    temp_5_2 = ((s32) ((M2C_FIELD(temp_17, s32 *, 0xC) - temp_4_2) * 0xAAAAAAAB) >> 3) * 0x18;
    if (temp_5_2 < 0x81U) {
        goto block_44;
    }
    func_003C7EF0__001AC628(temp_4_2);
    goto block_45;
block_44:
    func_001395AC__001AC628((void *) temp_4_2, (s32) temp_5_2);
block_45:
    M2C_FIELD(temp_17, s32 *, 0) = var_2_2;
    M2C_FIELD(temp_17, s32 *, 4) = var_16;
    M2C_FIELD(temp_17, s32 *, 0xC) = (s32) ((temp_19 * 0x18) + var_2_2);
block_46:
    var_17 = sp10;
block_47:
    var_2 = var_17;
block_48:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AC628);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.76; ARM 24/24 states, cover 0.42 */
/* m2c --context */
extern "C" void func_001395AC__001ACA94(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__001ACA94(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__001ACA94(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003C7EA0__001ACA94(u32, s32 *) __asm__("func_003C7EA0");
extern "C" s32 D_005DFB70__001ACA94 __asm__("D_005DFB70");

extern "C" s32 func_001ACA94(void *arg0, s32 arg1, void *arg2, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    s32 sp10;
    struct { f32 x, y, z; } spv14;
    f32 sp20;
    f32 sp24;
    s32 sp30;
    s32 sp34[3];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 temp_19;
    s32 temp_2_4;
    s32 temp_2_6;
    s32 temp_3;
    s32 temp_5;
    s32 var_16;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    s32 var_4_3;
    s32 var_5;
    s32 var_5_3;
    s32 var_6;
    u32 temp_4;
    u32 temp_5_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_7;
    void *temp_4_2;
    void *var_3;
    void *var_3_2;
    void *var_3_3;
    void *var_4;
    void *var_4_2;
    void *var_5_2;

    var_18 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1E0) == 0) {
        goto block_47;
    }
    temp_f1 = M2C_FIELD(arg2, f32 *, 8);
    temp_f2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f3 = M2C_FIELD(arg2, f32 *, 4);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.y = temp_f3;
    spv0.z = temp_f1;
    if (!(temp_f4 > 9.9999994e-11f)) {
        goto block_3;
    }
    temp_f0 = 1.0f / sqrtf(temp_f4);
    spv0.x = temp_f2 * temp_f0;
    spv0.y = temp_f3 * temp_f0;
    spv0.z = temp_f1 * temp_f0;
block_3:
    temp_2 = M2C_FIELD(arg0, void **, 0x150);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x144)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x140));
    temp_2_2 = M2C_FIELD(arg0, void **, 0x1E4);
    var_4 = M2C_FIELD(temp_2_2, void **, 0);
    var_5 = 0;
    if ((s32) (var_4) == (s32) (M2C_FIELD(temp_2_2, s32 *, 4))) {
        goto block_10;
    }
    goto loop_6;
block_5:
    var_4 += 0x18;
    if ((s32) (var_4) == (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E4), s32 *, 4))) {
        goto block_10;
    }
loop_6:
    if (M2C_FIELD(var_4, s32 *, 0) == arg1) {
        goto block_8;
    }
    goto block_5;
block_8:
    temp_2_3 = var_4 + 4;
    var_5 = 1;
    M2C_FIELD(var_4, f32 *, 4) = spv0.x;
    M2C_FIELD(temp_2_3, f32 *, 4) = spv0.y;
    M2C_FIELD(temp_2_3, f32 *, 8) = spv0.z;
    M2C_FIELD(var_4, f32 *, 0x10) = fparg0;
    var_18 = M2C_FIELD(var_4, s32 *, 0);
    M2C_FIELD(var_4, f32 *, 0x14) = fparg1;
block_10:
    var_2 = var_18;
    if (var_5 != 0) {
        goto block_48;
    }
    temp_2_4 = D_005DFB70__001ACA94 + 1;
    spv14.x = spv0.x;
    spv14.y = spv0.y;
    spv14.z = spv0.z;
    sp20 = fparg0;
    sp24 = fparg1;
    D_005DFB70__001ACA94 = temp_2_4;
    if (temp_2_4 != 0) {
        goto block_13;
    }
    D_005DFB70__001ACA94 = 1;
block_13:
    temp_17 = M2C_FIELD(arg0, void **, 0x1E4);
    sp10 = D_005DFB70__001ACA94;
    temp_3 = M2C_FIELD(temp_17, s32 *, 4);
    if (temp_3 != M2C_FIELD(temp_17, s32 *, 0xC)) {
        goto block_15;
    }
    goto block_19;
block_15:
    temp_2_5 = temp_3 + 4;
    if (temp_3 == 0) {
        goto block_18;
    }
    M2C_FIELD(temp_3, f32 *, 0x14) = 0.0f;
    M2C_FIELD(temp_3, f32 *, 4) = spv14.x;
    M2C_FIELD(temp_2_5, f32 *, 4) = spv14.y;
    M2C_FIELD(temp_2_5, f32 *, 8) = spv14.z;
    M2C_FIELD(temp_3, f32 *, 0x10) = sp20;
    M2C_FIELD(temp_3, f32 *, 0x14) = sp24;
    M2C_FIELD(temp_3, s32 *, 0) = sp10;
block_18:
    M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) + 0x18);
    goto block_46;
block_19:
    sp34[0] = 1;
    temp_2_6 = (s32) (((s32) (temp_3) - (s32) (M2C_FIELD(temp_17, void **, 0))) * 0xAAAAAAAB) >> 3;
    sp30 = temp_2_6;
    temp_19 = temp_2_6 + *((temp_2_6 != 0) ? &sp30 : sp34);
    if (temp_19 == 0) {
        goto block_23;
    }
    temp_4 = temp_19 * 0x18;
    if (temp_4 < 0x81U) {
        goto block_22;
    }
    var_2_2 = func_003C7EA0__001ACA94(temp_4, &sp30);
    goto block_24;
block_22:
    var_2_2 = func_00139810__001ACA94((s32) temp_4);
    goto block_24;
block_23:
    var_2_2 = 0;
block_24:
    var_5_2 = M2C_FIELD(temp_17, void **, 0);
    var_6 = var_2_2;
    if ((s32) (var_5_2) == (s32) (temp_3)) {
        goto block_29;
    }
    var_3 = var_2_2 + 4;
    var_4_2 = var_5_2 + 4;
loop_26:
    if (var_6 == 0) {
        goto block_28;
    }
    M2C_FIELD(var_3, M2C_UNK32 *, 0x10) = 0;
    M2C_FIELD(var_3, f32 *, 0) = (f32) M2C_FIELD(var_4_2, f32 *, 0);
    M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(var_4_2, f32 *, 4);
    M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(var_4_2, f32 *, 8);
    M2C_FIELD(var_3, f32 *, 0xC) = (f32) M2C_FIELD(var_4_2, f32 *, 0xC);
    M2C_FIELD(var_3, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(var_4_2, M2C_UNK32 *, 0x10);
    M2C_FIELD(var_3, s32 *, -4) = (s32) M2C_FIELD(var_4_2, s32 *, -4);
block_28:
    var_4_2 += 0x18;
    var_5_2 += 0x18;
    var_3 += 0x18;
    var_6 += 0x18;
    if ((s32) (var_5_2) != (s32) (temp_3)) {
        goto loop_26;
    }
block_29:
    if (sp34[0] != 1) {
        goto block_33;
    }
    temp_2_7 = var_6 + 4;
    if (var_6 == 0) {
        goto block_32;
    }
    M2C_FIELD(var_6, f32 *, 0x14) = 0.0f;
    M2C_FIELD(var_6, f32 *, 4) = spv14.x;
    M2C_FIELD(temp_2_7, f32 *, 4) = spv14.y;
    M2C_FIELD(temp_2_7, f32 *, 8) = spv14.z;
    M2C_FIELD(var_6, f32 *, 0x10) = sp20;
    M2C_FIELD(var_6, f32 *, 0x14) = sp24;
    M2C_FIELD(var_6, s32 *, 0) = sp10;
block_32:
    var_16 = var_6 + 0x18;
    goto block_39;
block_33:
    var_4_3 = sp34[0];
    var_5_3 = var_6;
    if (var_4_3 == 0) {
        goto block_38;
    }
    var_3_2 = var_6 + 4;
loop_35:
    var_4_3 -= 1;
    if (var_5_3 == 0) {
        goto block_37;
    }
    M2C_FIELD(var_3_2, f32 *, 0x10) = 0.0f;
    M2C_FIELD(var_3_2, f32 *, 0) = spv14.x;
    M2C_FIELD(var_3_2, f32 *, 4) = spv14.y;
    M2C_FIELD(var_3_2, f32 *, 8) = spv14.z;
    M2C_FIELD(var_3_2, f32 *, 0xC) = sp20;
    M2C_FIELD(var_3_2, f32 *, 0x10) = sp24;
    M2C_FIELD(var_3_2, s32 *, -4) = sp10;
block_37:
    var_3_2 += 0x18;
    var_5_3 += 0x18;
    if (var_4_3 != 0) {
        goto loop_35;
    }
block_38:
    var_16 = var_5_3;
block_39:
    var_3_3 = M2C_FIELD(temp_17, void **, 0);
    temp_5 = M2C_FIELD(temp_17, s32 *, 4);
    temp_4_2 = var_3_3;
    if ((s32) (temp_4_2) == (s32) (temp_5)) {
        goto block_41;
    }
loop_40:
    var_3_3 += 0x18;
    if ((s32) (var_3_3) != (s32) (temp_5)) {
        goto loop_40;
    }
block_41:
    if (temp_4_2 == NULL) {
        goto block_45;
    }
    temp_5_2 = ((s32) (((s32) (M2C_FIELD(temp_17, s32 *, 0xC)) - (s32) (temp_4_2)) * 0xAAAAAAAB) >> 3) * 0x18;
    if (temp_5_2 < 0x81U) {
        goto block_44;
    }
    func_003C7EF0__001ACA94((s32) temp_4_2);
    goto block_45;
block_44:
    func_001395AC__001ACA94(temp_4_2, (s32) temp_5_2);
block_45:
    M2C_FIELD(temp_17, void **, 0) = (void *) var_2_2;
    M2C_FIELD(temp_17, s32 *, 4) = var_16;
    M2C_FIELD(temp_17, s32 *, 0xC) = (s32) ((temp_19 * 0x18) + var_2_2);
block_46:
    var_18 = sp10;
block_47:
    var_2 = var_18;
block_48:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ACA94);
#endif

struct E_001ACEB4 { s32 id; s32 pad[5]; };
struct V_001ACEB4 { E_001ACEB4 *b; E_001ACEB4 *e; };
extern "C" u32 func_001ACEB4(char *p, s32 id) {
    V_001ACEB4 *v = *(V_001ACEB4 **)(p + 0x1e4);
    E_001ACEB4 *it;
    for (it = v->b; it != v->e; it++)
        if (it->id == id) return 1;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001ACEEC(void *arg0, void *arg1, f32 fparg0) {
    f32 sp18;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x1E0) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x150);
        M2C_FIELD(temp_2, void (**)(void *), 0x144)(arg0 + M2C_FIELD(temp_2, s16 *, 0x140));
        temp_f2 = M2C_FIELD(arg1, f32 *, 0);
        temp_f3 = M2C_FIELD(arg1, f32 *, 4);
        temp_f1 = M2C_FIELD(arg1, f32 *, 8);
        if (((temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1)) > 9.9999994e-11f) {

        }
        temp_2_2 = arg0 + 0x1A4;
        temp_f1_2 = fparg0 * M2C_FIELD(arg1, f32 *, 0);
        temp_f3_2 = fparg0 * M2C_FIELD(arg1, f32 *, 4);
        sp18 = fparg0 * M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A4) + temp_f1_2);
        temp_f2_2 = M2C_FIELD(temp_2_2, f32 *, 4) + temp_f3_2;
        M2C_FIELD(temp_2_2, f32 *, 4) = temp_f2_2;
        temp_f0 = M2C_FIELD(temp_2_2, f32 *, 8) + sp18;
        M2C_FIELD(temp_2_2, f32 *, 8) = temp_f0;
        temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x1A4);
        temp_3 = M2C_FIELD(arg0, void **, 0x150);
        M2C_FIELD(arg0, f32 *, 0x1C4) = sqrtf((temp_f1_3 * temp_f1_3) + (temp_f2_2 * temp_f2_2) + (temp_f0 * temp_f0));
        M2C_FIELD(temp_3, void (**)(void *, f32, f32), 0x17C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x178), temp_f1_2, temp_f3_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ACEEC);
#endif

/* m2c --context */
extern "C" void func_001AD030(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x1E4);
    temp_4 = M2C_FIELD(temp_5, s32 *, 0);
    temp_3 = M2C_FIELD(temp_5, s32 *, 4);
    if (temp_4 != temp_3) {
        var_2 = temp_4;
        do {
            var_2 += 0x18;
        } while (var_2 != temp_3);
    }
    M2C_FIELD(temp_5, s32 *, 4) = temp_4;
}

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* ghidra */
struct code_001AD06C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" void func_001AD06C(int param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)**(int **)(param_1 + 0x1e4);
  if (piVar3 != (int *)(*(int **)(param_1 + 0x1e4))[1]) {
    iVar1 = *piVar3;
    while( true ) {
      if (iVar1 == param_2) {
        iVar1 = *(int *)(param_1 + 0x1e4);
        if (piVar3 + 6 != *(int **)(iVar1 + 4)) {
          iVar4 = ((int)*(int **)(iVar1 + 4) - (int)(piVar3 + 6)) * -0x55555555 >> 3;
          piVar2 = piVar3 + 7;
          if (0 < iVar4) {
            piVar3 = piVar3 + 1;
            do {
              iVar4 = iVar4 + -1;
              piVar3[-1] = piVar2[-1];
              *piVar3 = *piVar2;
              piVar3[1] = piVar2[1];
              piVar3[2] = piVar2[2];
              piVar3[3] = piVar2[3];
              piVar3[4] = piVar2[4];
              piVar2 = piVar2 + 6;
              piVar3 = piVar3 + 6;
            } while (0 < iVar4);
          }
        }
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -0x18;
        return;
      }
      piVar3 = piVar3 + 6;
      if (piVar3 == *(int **)(*(int *)(param_1 + 0x1e4) + 4)) break;
      iVar1 = *piVar3;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD06C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0013E0E4__001AD120(void *) __asm__("func_0013E0E4");
extern "C" u8 D_00682288__001AD120[] __asm__("D_00682288");
extern "C" f32 D_00630B18__001AD120[] __asm__("D_00630B18");

extern "C" void func_001AD120(void *self, f32 dt)
{
    u8 *p = (u8 *)self;
    f32 v[7];

    if (*(s8 *)(p + 0x1E0) == 0)
        return;

    u8 *it = *(u8 **)*(u8 **)(p + 0x1E4);
    f32 *vel = (f32 *)(p + 0x1A4);

    while (it != *(u8 **)(*(u8 **)(p + 0x1E4) + 4)) {
        f32 timer = *(f32 *)(it + 0x14);
        f32 s;
        if (timer < dt)
            s = timer * *(f32 *)(it + 0x10);
        else
            s = dt * *(f32 *)(it + 0x10);

        f32 dx = s * *(f32 *)(it + 4);
        f32 dz = s * *(f32 *)(it + 0xC);
        f32 dy = s * *(f32 *)(it + 8);
        v[2] = dz;
        v[0] = dx;
        v[1] = dy;
        *(f32 *)(p + 0x1A4) += dx;
        vel[1] += dy;
        vel[2] += v[2];

        u8 *obj = func_0013E0E4__001AD120(p);
        u8 *vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228)) != 0) {
            obj = func_0013E0E4__001AD120(p);
            vt = *(u8 **)obj;
            u8 *info = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            if (*(s32 *)(info + 0xC) & 4) {
                f32 y = *(f32 *)(it + 8);
                if (0.0f < __builtin_fabsf(y)) {
                    v[4] = 0.0f;
                    v[5] = y;
                    v[6] = 0.0f;
                    f32 k = dt * *(f32 *)(it + 0x10);
                    v[2] = 0.0f;
                    v[0] = 0.0f;
                    v[1] = k * y;
                    obj = func_0013E0E4__001AD120(p);
                    vt = *(u8 **)obj;
                    u8 *target = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                    u8 *tvt = *(u8 **)target;
                    ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(tvt + 0x64))(target + *(s16 *)(tvt + 0x60), v, 0, D_00682288__001AD120, 0);
                }
            }
        }

        f32 left = *(f32 *)(it + 0x14) - dt;
        *(f32 *)(it + 0x14) = left;
        if (left < 0.0f)
            *(f32 *)(it + 0x14) = 0.0f;

        if (*(f32 *)(it + 0x14) <= 0.0f) {
            u8 *next = it + 0x18;
            u8 *list = *(u8 **)(p + 0x1E4);
            u8 *end = *(u8 **)(list + 4);
            if (next != end) {
                s32 n = (s32)(end - next) / 0x18;
                u8 *dst = it;
                u8 *src = next;
                while (n > 0) {
                    n--;
                    *(s32 *)dst = *(s32 *)src;
                    *(f32 *)(dst + 4) = *(f32 *)(src + 4);
                    *(f32 *)(dst + 8) = *(f32 *)(src + 8);
                    *(f32 *)(dst + 0xC) = *(f32 *)(src + 0xC);
                    *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x10);
                    *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x14);
                    src += 0x18;
                    dst += 0x18;
                }
            }
            *(u8 **)(list + 4) -= 0x18;
        } else {
            it += 0x18;
        }
    }

    f32 vy = vel[1];
    f32 vz = vel[2];
    f32 vx = *(f32 *)(p + 0x1A4);
    f32 drag = *(f32 *)(p + 0x1BC);
    f32 len = EE_SQRT(vx * vx + vy * vy + vz * vz);
    *(f32 *)(p + 0x1C4) = len;

    if (0.0f < drag) {
        if (0.0f < len) {
            f32 reduced = len - drag * dt;
            *(f32 *)(p + 0x1C4) = reduced;
            if (reduced < 0.0f)
                *(f32 *)(p + 0x1C4) = 0.0f;
            f32 ratio = EE_DIV(*(f32 *)(p + 0x1C4), len);
            *(f32 *)(p + 0x1A4) *= ratio;
            f32 ny = vel[1] * ratio;
            f32 nz = vel[2] * ratio;
            vel[1] = ny;
            vel[2] = nz;
        }
        if (*(f32 *)(p + 0x1C4) <= 0.0f)
            *(f32 *)(p + 0x1BC) = D_00630B18__001AD120[0];
    }

    u8 *vt = *(u8 **)(p + 0x150);
    ((void (*)(void *))*(u32 *)(vt + 0x17C))(p + *(s16 *)(vt + 0x178));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD120);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00630B1C__001AD47C __asm__("D_00630B1C");
extern "C" M2C_UNK D_00681F60__001AD47C __asm__("D_00681F60");

extern "C" void func_001AD47C(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x1E0) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x150);
        M2C_FIELD(temp_2, void (**)(void *), 0x12C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x128));
        if (fparg0 > 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C4) / fparg0);
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x1C4) = 0.0f;
        temp_3 = arg0 + 0x1A4;
        M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) D_00630B1C__001AD47C;
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) M2C_FIELD(&D_00681F60__001AD47C, f32 *, 0);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001AD47C, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001AD47C, f32 *, 8);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD47C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001AD524(void *arg0, f32 fparg0) {
    void (*temp_5)(void *, f32);
    f32 temp_f12;
    void *temp_3;

    temp_f12 = fabsf(fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x150);
    M2C_FIELD(arg0, f32 *, 0x1C0) = temp_f12;
    temp_5 = M2C_FIELD(temp_3, void (**)(void *, f32), 0x17C);
    temp_5(arg0 + M2C_FIELD(temp_3, s16 *, 0x178), temp_f12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD524);
#endif

extern "C" void func_001AD554(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    void *temp_2;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x1C4);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1C0);
    temp_2 = arg0 + 0x1A4;
    if (temp_f2 < temp_f0) {
        temp_f2_2 = temp_f2 / temp_f0;
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A4) * temp_f2_2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2_2);
        M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) M2C_FIELD(arg0, f32 *, 0x1C0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AC140", D_00630B1C);

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0013E0E4__001AD5AC(void *) __asm__("func_0013E0E4");
extern "C" void func_001ADC44__001AD5AC(void *, void *, s32, f32) __asm__("func_001ADC44");
extern "C" void func_0030AD58__001AD5AC(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__001AD5AC(void *, void *) __asm__("func_0030CCD8");
extern "C" s32 func_003D097C__001AD5AC(void *, s32, f32) __asm__("func_003D097C");
extern "C" void func_003D0DE4__001AD5AC(void *) __asm__("func_003D0DE4");
extern "C" s32 func_003D1DC0__001AD5AC(s32, void *, s32, s32, s32) __asm__("func_003D1DC0");
extern "C" f32 D_00630B38__001AD5AC __asm__("D_00630B38");
extern "C" f32 D_00630B3C__001AD5AC __asm__("D_00630B3C");
extern "C" f32 D_00630B40__001AD5AC __asm__("D_00630B40");

static inline u8 *call_001AD5AC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_001AD5AC(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_001AD5AC(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_001AD5AC(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_001AD5AC(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_001AD5AC(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_001AD5AC(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001AD5AC(o);
    return *(f32 **)(o + 0x30);
}
#define BODY_001AD5AC func_0013E0E4__001AD5AC(self)
static inline s32 part_001AD5AC(u8 *o, s32 at, s32 slot) {
    u8 *vt = *(u8 **)(o + at);
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void solid_001AD5AC(u8 *o, s32 on) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(o + *(s16 *)(vt + 0x3E0), on, 0);
}
struct Line_001AD5AC {
    f32 from[3], to[3];
    s32 pad18[6], hit, more, pad38[2];
};
struct Work_001AD5AC {
    f32 v[4], pad10[4];
    Line_001AD5AC a;
    f32 end[4], off[4];
    Line_001AD5AC b;
    f32 off2[4];
    s32 near_by;
};
/* its speed changes towards what is wanted, no faster than it can */
static inline void change_001AD5AC(u8 *self, f32 *now, f32 *want, f32 *v, f32 dt) {
    f32 most = EE_SQRT(dot_001AD5AC(want, want)), speed, goal, x, k;
    f32 per = EE_DIV(D_00630B38__001AD5AC, dt);
    speed = EE_SQRT(dot_001AD5AC(now, now));
    goal = most * per;
    if (speed < goal && 0.0f < *(f32 *)(self + 0x1C8)) {
        x = *(f32 *)(self + 0x1C8) * dt;
        x = speed + x;
        if (!(goal <= x)) {
            k = x * dt;
            times_001AD5AC(v, want, EE_DIV(k, most));
            put_001AD5AC(now, v);
            return;
        }
    } else if (goal < speed && 0.0f < *(f32 *)(self + 0x1CC)) {
        x = *(f32 *)(self + 0x1CC) * dt;
        x = speed - x;
        if (!(x <= goal)) {
            k = x * dt;
            if (D_00630B3C__001AD5AC < most) times_001AD5AC(v, want, EE_DIV(k, most));
            else times_001AD5AC(v, now, EE_DIV(k, speed));
            put_001AD5AC(now, v);
            return;
        }
    }
    put_001AD5AC(now, want);
}
static inline s32 feel_001AD5AC(s32 near_by, Line_001AD5AC *l, f32 *at, f32 *end) {
    s32 i;
    for (i = 0; i < 3; i++) l->from[i] = at[i];
    for (i = 0; i < 3; i++) l->to[i] = end[i];
    l->more = 0;
    l->hit = 0;
    return func_003D1DC0__001AD5AC(near_by, l, 0, 0, 0);
}
/* moves a body one step the way it is wanted to go, kept off walls to its sides */
extern "C" void func_001AD5AC(u8 *self, f32 *want, f32 dt) {
    Work_001AD5AC f __attribute__((aligned(16)));
    f32 *now = (f32 *)(self + 0x1B0), *at, *side, wide;
    u8 *o, *vt;
    s32 was;

    if (self[0x1E0] == 0) change_001AD5AC(self, now, want, f.v, dt);
    else put_001AD5AC(now, want);
    if (0.0f < dot_001AD5AC(now, now)) {
        at = place_001AD5AC(BODY_001AD5AC) + 12;
        if (self[0x1DF] != 0 || call_001AD5AC(BODY_001AD5AC, 0x3D8) == 0 || part_001AD5AC(call_001AD5AC(BODY_001AD5AC, 0x3D8), 0xC, 0x60) != 1) {
            wide = *(f32 *)(self + 0x1D0);
            if (!(0.0f <= wide)) {
                o = BODY_001AD5AC;
                vt = *(u8 **)o;
                wide = ((f32 (*)(void *))*(u32 *)(vt + 0x364))(o + *(s16 *)(vt + 0x360)) * D_00630B40__001AD5AC;
            }
            if (wide <= 0.0f && *(f32 *)(self + 0x1D0) < 0.0f) wide = D_00630B38__001AD5AC;
            was = (*(s32 *)(BODY_001AD5AC + 4) & 0x4000) != 0;
            solid_001AD5AC(BODY_001AD5AC, 0);
            f.near_by = func_003D097C__001AD5AC(at, self[0x1D9] != 0 ? 0x4003 : 1, wide + D_00630B3C__001AD5AC);
            if (0.0f < wide) {
                side = place_001AD5AC(BODY_001AD5AC);
                times_001AD5AC(f.off, side, wide);
                add_001AD5AC(f.end, at, f.off);
                if (feel_001AD5AC(f.near_by, &f.a, at, f.end) != 0) {
                    times_001AD5AC(f.end, side, dt + dt);
                    sub_001AD5AC(now, now, f.end);
                }
                times_001AD5AC(f.off2, side, wide);
                sub_001AD5AC(f.end, at, f.off2);
                if (feel_001AD5AC(f.near_by, &f.b, at, f.end) != 0) {
                    times_001AD5AC(f.off2, side, dt + dt);
                    add_001AD5AC(now, now, f.off2);
                }
            }
            func_001ADC44__001AD5AC(self, now, f.near_by, wide);
            func_003D0DE4__001AD5AC(&f.near_by);
            solid_001AD5AC(BODY_001AD5AC, was);
        }
        add_001AD5AC(f.v, at, now);
        func_0030CCD8__001AD5AC(BODY_001AD5AC, f.v);
        o = BODY_001AD5AC;
        vt = *(u8 **)o;
        ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x51C))(o + *(s16 *)(vt + 0x518), now, dt);
    }
    times_001AD5AC(f.v, now, EE_DIV(D_00630B38__001AD5AC, dt));
    put_001AD5AC(now, f.v);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AD5AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 0.88 */
/* hand repair: frame (dir sp+0, query sp+0x40..0x77 with hit normal sp+0x64, scratch sp+0x80/0x90/0xA0); rodata constants */
extern "C" u8 *func_0013E0E4__001ADC44(void *) __asm__("func_0013E0E4");
extern "C" s32 func_003D1DC0__001ADC44(s32, void *, s32, s32, s32) __asm__("func_003D1DC0");
extern "C" void func_0030AD58__001ADC44(void *) __asm__("func_0030AD58");
extern "C" f32 D_00630B44__001ADC44 __asm__("D_00630B44");
extern "C" f32 D_00630B48__001ADC44 __asm__("D_00630B48");
extern "C" f32 D_00630B4C__001ADC44 __asm__("D_00630B4C");
extern "C" f32 D_00681F60__001ADC44[3] __asm__("D_00681F60");
typedef u8 *(*fn_001ADC44)(void *, s32, s32, s32);
#define F_001ADC44(o) (*(f32 *)(f + (o)))

static inline u8 *vc5_001ADC44(u8 *o, s32 vto, s32 slot, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    s32 fp = *(s32 *)(vt + slot + 4);
    return ((fn_001ADC44)fp)(o + *(s16 *)(vt + slot), fp, a2, a3);
}
static inline void unit_001ADC44(u8 *f, f32 x, f32 y, f32 z) {
    F_001ADC44(0) = x; F_001ADC44(4) = y; F_001ADC44(8) = z;
    f32 l = x * x + y * y + z * z;
    if (D_00630B44__001ADC44 < l) {
        f32 k = D_00630B48__001ADC44 / __builtin_sqrtf(l);
        F_001ADC44(8) = z * k; F_001ADC44(0) = x * k; F_001ADC44(4) = y * k;
    }
}

extern "C" void func_001ADC44(u8 *p, f32 *push, s32 world, s32 r7, f32 rad) {
    u8 f[0xB0] __attribute__((aligned(16)));
    if (*(s8 *)(p + 0x1DF) == 0 && vc5_001ADC44(func_0013E0E4__001ADC44(p), 0, 0x3D8, world, r7) != 0) {
        u8 *a = vc5_001ADC44(func_0013E0E4__001ADC44(p), 0, 0x3D8, world, r7);
        if ((s32)vc5_001ADC44(a, 0xC, 0x60, world, r7) == 1) return;
    }
    u8 *o = func_0013E0E4__001ADC44(p);
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__001ADC44(o);
    unit_001ADC44(f, push[0], push[1], push[2]);
    f32 *m = (f32 *)(*(u8 **)(o + 0x30) + 0x30);
    s32 n = 0;
    for (;;) {
        f32 ax = m[0] + push[0], ay = m[1] + push[1], az = m[2] + push[2];
        f32 dx = rad * F_001ADC44(0), dy = rad * F_001ADC44(4), dz = rad * F_001ADC44(8);
        F_001ADC44(0x90) = ax; F_001ADC44(0x94) = ay; F_001ADC44(0x98) = az;
        ax += dx; ay += dy; az += dz;
        F_001ADC44(0xA0) = dx; F_001ADC44(0xA4) = dy; F_001ADC44(0xA8) = dz;
        F_001ADC44(0x80) = ax; F_001ADC44(0x84) = ay; F_001ADC44(0x88) = az;
        F_001ADC44(0x40) = m[0]; F_001ADC44(0x44) = m[1];
        F_001ADC44(0x4C) = ax; F_001ADC44(0x48) = m[2];
        F_001ADC44(0x50) = ay; F_001ADC44(0x54) = az;
        *(s32 *)(f + 0x74) = 0; *(s32 *)(f + 0x70) = 0;
        if (func_003D1DC0__001ADC44(world, f + 0x40, 0, 0, 0) == 0) return;
        f32 nx = F_001ADC44(0x64), ny = F_001ADC44(0x68), nz = F_001ADC44(0x6C);
        f32 px = push[0], py = push[1], pz = push[2];
        f32 d = nx * px + ny * py + nz * pz - D_00630B4C__001ADC44;
        f32 cz = d * nz, cx = d * nx, cy = d * ny;
        pz -= cz;
        F_001ADC44(0x88) = cz; F_001ADC44(0x80) = cx;
        px -= cx; py -= cy;
        F_001ADC44(0x84) = cy;
        push[2] = pz; push[0] = px; push[1] = py;
        unit_001ADC44(f, px, py, pz);
        n++;
        if (n >= 5) break;
    }
    push[0] = D_00681F60__001ADC44[0]; push[1] = D_00681F60__001ADC44[1]; push[2] = D_00681F60__001ADC44[2];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001ADC44);
#endif

/* m2c --context */
extern "C" s32 func_0013E0E4__001ADF54(void *) __asm__("func_0013E0E4");
extern "C" void func_00302A60__001ADF54(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__001ADF54(void *, void *) __asm__("func_00302DFC");
extern "C" M2C_UNK D_00681F60__001ADF54 __asm__("D_00681F60");

struct func_001ADF54_V1B { char pad[336]; };
struct func_001ADF54_V1 : func_001ADF54_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void f(); };
struct func_001ADF54_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001ADF54_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_001ADF54_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_001ADF54_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_001ADF54_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
extern "C" void func_001ADF54(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_5)(void *, M2C_UNK);
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_8;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_7;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    temp_2 = M2C_FIELD(arg0, void **, 0x150);
    ((func_001ADF54_V1 *)arg0)->f();
    temp_2_2 = arg0 + 0x1B0;
    temp_3 = arg0 + 0x1A4;
    M2C_FIELD(arg0, f32 *, 0x1B0) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 0);
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 8);
    temp_2_3 = func_0013E0E4__001ADF54(arg0);
    temp_3_2 = *temp_2_3;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (((func_001ADF54_V2 *)temp_2_3)->f() != 0) {
        temp_2_4 = func_0013E0E4__001ADF54(arg0);
        temp_3_3 = *temp_2_4;
        temp_5_2 = M2C_FIELD(temp_3_3, void *(**)(void *, M2C_UNK), 0x234);
        func_00302A60__001ADF54(((func_001ADF54_V3 *)temp_2_4)->f(), &D_00681F60__001ADF54, 0);
        temp_2_5 = func_0013E0E4__001ADF54(arg0);
        temp_3_4 = *temp_2_5;
        temp_5_3 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        func_00302DFC__001ADF54(((func_001ADF54_V4 *)temp_2_5)->f(), &D_00681F60__001ADF54);
        temp_2_6 = func_0013E0E4__001ADF54(arg0);
        temp_3_5 = *temp_2_6;
        temp_5_4 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_7 = ((func_001ADF54_V5 *)temp_2_6)->f();
        temp_3_6 = temp_2_7 + 0x44;
        M2C_FIELD(temp_2_7, f32 *, 0x44) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 0);
        M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 4);
        M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 8);
        temp_2_8 = func_0013E0E4__001ADF54(arg0);
        temp_3_7 = *temp_2_8;
        temp_5_5 = M2C_FIELD(temp_3_7, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_9 = ((func_001ADF54_V6 *)temp_2_8)->f();
        temp_3_8 = temp_2_9 + 0x50;
        M2C_FIELD(temp_2_9, f32 *, 0x50) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 0);
        M2C_FIELD(temp_3_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 4);
        M2C_FIELD(temp_3_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001ADF54, f32 *, 8);
    }
}

extern "C" M2C_UNK func_00145A54(s32);
extern "C" M2C_UNK func_001A9A04();

extern "C" void func_001AE0C4(s32 arg0) {
    func_001A9A04();
    func_00145A54(arg0);
}

extern "C" M2C_UNK func_00145A88();
extern "C" M2C_UNK func_001A99B8(s32);

extern "C" void func_001AE0F0(s32 arg0) {
    func_00145A88();
    func_001A99B8(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001AC140", D_00630B4C);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_001AE11C {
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
extern "C" int D_005E1CB8__001AE11C __asm__("D_005E1CB8");
extern "C" u32 D_00630C8C__001AE11C __asm__("D_00630C8C");
extern "C" u32 D_00630C90__001AE11C __asm__("D_00630C90");
extern "C" u32 D_00630C94__001AE11C __asm__("D_00630C94");
extern "C" u32 D_00630C98__001AE11C __asm__("D_00630C98");
extern "C" u8 D_00637D58__001AE11C __asm__("D_00637D58");
extern "C" s32 func_0013E0E4__001AE11C(void *) __asm__("func_0013E0E4");
extern "C" void * func_001A9920__001AE11C(void *, s32, s32) __asm__("func_001A9920");
extern "C" void func_002FFD00__001AE11C(void *, s32) __asm__("func_002FFD00");

extern "C" void * func_001AE11C(void *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  void *pvVar3;
  s32 lVar4;
  
  func_001A9920__001AE11C(param_1,param_2,param_3);
  *(u8 *)((int)param_1 + 0x204) = 0;
  *(u8 *)((int)param_1 + 0x205) = 0;
  *(u8 *)((int)param_1 + 0x206) = 0;
  *(u8 *)((int)param_1 + 0x207) = 0;
  *(u8 *)((int)param_1 + 0x208) = 0;
  *(u8 *)((int)param_1 + 0x209) = 0;
  *(u8 *)((int)param_1 + 0x20a) = 0;
  *(u8 *)((int)param_1 + 0x20b) = 0;
  *(u8 *)((int)param_1 + 0x20c) = 0;
  *(u8 *)((int)param_1 + 0x20d) = 0;
  *(u8 *)((int)param_1 + 0x20e) = 0;
  *(u8 *)((int)param_1 + 0x20f) = 0;
  *(u8 *)((int)param_1 + 0x210) = 0;
  *(u8 *)((int)param_1 + 0x211) = 0;
  *(u8 **)((int)param_1 + 0x150) = &D_00637D58__001AE11C;
  iVar1 = D_005E1CB8__001AE11C;
  *(u32 *)((int)param_1 + 0x1f0) = 0;
  *(u32 *)((int)param_1 + 500) = 0;
  *(u32 *)((int)param_1 + 0x1f8) = 0;
  if (iVar1 == 0) {
    *(u8 *)((int)param_1 + 0x1de) = 1;
    uVar2 = D_00630C8C__001AE11C;
    *(u32 *)((int)param_1 + 0x16c) = D_00630C8C__001AE11C;
    *(u32 *)((int)param_1 + 0x1e8) = uVar2;
    *(u32 *)((int)param_1 + 0x158) = D_00630C90__001AE11C;
    *(u32 *)((int)param_1 + 0x1ec) = D_00630C94__001AE11C;
    *(u32 *)((int)param_1 + 0x5c) = D_00630C98__001AE11C;
    lVar4 = func_0013E0E4__001AE11C(param_1);
    iVar1 = *(int *)lVar4;
    lVar4 = (**(code_001AE11C **)(iVar1 + 0x22c))((int)(int *)lVar4 + (int)*(short *)(iVar1 + 0x228));
    if (lVar4 == 0) {
      *(u8 *)((int)param_1 + 0x211) = 1;
    }
    else {
      lVar4 = func_0013E0E4__001AE11C(param_1);
      iVar1 = *(int *)lVar4;
      pvVar3 = (void *)(**(code_001AE11C **)(iVar1 + 0x234))
                                 ((int)(int *)lVar4 + (int)*(short *)(iVar1 + 0x230));
      func_002FFD00__001AE11C(pvVar3,0);
      *(u8 *)((int)param_1 + 0x211) = 1;
    }
    *(u32 *)((int)param_1 + 0x1f0) = 0;
    *(u32 *)((int)param_1 + 500) = 0;
    *(u8 *)((int)param_1 + 0x208) = 0;
    *(u8 *)((int)param_1 + 0x209) = 0;
    *(u8 *)((int)param_1 + 0x20b) = 0;
    *(u8 *)((int)param_1 + 0x20c) = 0;
    *(u8 *)((int)param_1 + 0x20f) = 0;
    *(u8 *)((int)param_1 + 0x210) = 0;
    *(u8 *)((int)param_1 + 0x20a) = 0;
    *(u8 *)((int)param_1 + 0x204) = 0;
    *(u8 *)((int)param_1 + 0x205) = 0;
    *(u8 *)((int)param_1 + 0x206) = 0;
    *(u8 *)((int)param_1 + 0x207) = 0;
    *(u32 *)((int)param_1 + 0x1f8) = 0;
    *(u8 *)((int)param_1 + 0x20d) = 0;
    *(u8 *)((int)param_1 + 0x20e) = 0;
    *(u32 *)((int)param_1 + 0x1fc) = 0;
    *(u32 *)((int)param_1 + 0x200) = 0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001AC140", func_001AE11C);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" int D_005E1CB8;
extern "C" s32 func_0013E0E4__001AE28C(void *) __asm__("func_0013E0E4");
extern "C" void func_002F7784__001AE28C(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__001AE28C(void *) __asm__("func_003BABC0");

extern "C" void func_001AE28C(s32 param_1) {
  int *piVar1;
  s32 lVar2;
  s32 uVar3;
  int iVar4;
  
  if (D_005E1CB8 == 0) {
    iVar4 = (int)param_1;
    lVar2 = func_003BABC0__001AE28C(iVar4 + 500);
    if (lVar2 != 0) {
      piVar1 = (int *)func_0013E0E4__001AE28C(param_1);
      uVar3 = (**(code **)(*piVar1 + 0x24))((int)piVar1 + (int)*(short *)(*piVar1 + 0x20));
      func_002F7784__001AE28C(uVar3,*(u32 *)(iVar4 + 500));
      *(u32 *)(iVar4 + 500) = 0;
    }
  }
  return;
}
