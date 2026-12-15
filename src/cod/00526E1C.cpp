#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 211/211 seeds, cover 0.78 */
extern "C" s32 func_005269C8__00526E1C(u32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_005269C8");
extern "C" s32 func_00526A4C__00526E1C(M2C_UNK *, s32) __asm__("func_00526A4C");
extern "C" M2C_UNK func_00526AE0__00526E1C(s32) __asm__("func_00526AE0");
extern "C" M2C_UNK D_0067B330__00526E1C __asm__("D_0067B330");

extern "C" void func_00526E1C(void *arg0) {
    s32 temp_2;
    s32 var_2;
    u32 temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    if (temp_2 != 0) {
        goto block_31;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2_2 = M2C_FIELD(temp_3, u32 (**)(void *), 0xC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 8));
    if (temp_2_2 == 0x49444550) {
        goto block_28;
    }
    if (temp_2_2 > 0x49444550U) {
        goto block_14;
    }
    if (temp_2_2 == 0x44414D50) {
        goto block_28;
    }
    if (temp_2_2 > 0x44414D50U) {
        goto block_8;
    }
    if (temp_2_2 == 0x41425350) {
        goto block_28;
    }
    if (temp_2_2 == 0x44414150) {
        goto block_28;
    }
    goto block_29;
block_8:
    if (temp_2_2 == 0x45534D50) {
        goto block_28;
    }
    var_2 = 0x46500000;
    if (temp_2_2 > 0x45534D50U) {
        goto block_12;
    }
    if (temp_2_2 == 0x444E4950) {
        goto block_28;
    }
    goto block_29;
block_12:
    if (temp_2_2 == (var_2 | 0x4650)) {
        goto block_28;
    }
    goto block_29;
block_14:
    if (temp_2_2 == 0x50534D50) {
        goto block_28;
    }
    if (temp_2_2 > 0x50534D50U) {
        goto block_22;
    }
    if (temp_2_2 == 0x4C504650) {
        goto block_28;
    }
    if (temp_2_2 > 0x4C504650U) {
        goto block_20;
    }
    if (temp_2_2 == 0x494C4550) {
        goto block_28;
    }
    goto block_29;
block_20:
    if (temp_2_2 == 0x4F434D50) {
        goto block_28;
    }
    goto block_29;
block_22:
    if (temp_2_2 == 0x56414D50) {
        goto block_28;
    }
    if (temp_2_2 > 0x56414D50U) {
        goto block_25;
    }
    var_2 = 0x52540000;
    goto block_12;
block_25:
    if (temp_2_2 == 0x59444550) {
        goto block_27;
    }
    goto block_29;
block_27:
block_28:
    temp_2_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0x14)((void *)arg0 + M2C_FIELD(temp_2_3, s16 *, 0x10), 2);
    goto block_30;
block_29:
    func_00526AE0__00526E1C(func_00526A4C__00526E1C(&D_0067B330__00526E1C, func_005269C8__00526E1C(temp_2_2, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0)));
block_30:
    M2C_FIELD(arg0, void **, 0) = (void *) temp_2_2;
block_31:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00526E1C", func_00526E1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 142/142 seeds, cover 0.75 */
/* m2c --context */
extern "C" M2C_UNK D_00612380__00526FCC __asm__("D_00612380");
extern "C" s32 D_00680694__00526FCC __asm__("D_00680694");
extern "C" s32 D_00680698__00526FCC __asm__("D_00680698");
extern "C" s32 D_0068069C__00526FCC __asm__("D_0068069C");
extern "C" s32 D_006806A0__00526FCC __asm__("D_006806A0");
extern "C" M2C_UNK D_006A1260__00526FCC __asm__("D_006A1260");
extern "C" M2C_UNK D_006A1270__00526FCC __asm__("D_006A1270");
extern "C" s128 D_006B9870__00526FCC __asm__("D_006B9870");
extern "C" s128 D_006B9880__00526FCC __asm__("D_006B9880");
extern "C" s128 D_006B9890__00526FCC __asm__("D_006B9890");
extern "C" M2C_UNK D_006B98A0__00526FCC __asm__("D_006B98A0");

extern "C" void func_00526FCC(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 var_3;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    if (arg1 != 0xFFFF) {
        goto block_12;
    }
    if (arg0 == 0) {
        goto block_12;
    }
    sp4 = 0;
    sp8 = 0;
    spC = 0;
    sp0 = 1.0f;
    sp10 = 0;
    temp_5 = (u8 *)&D_006A1270__00526FCC + 0x10;
    sp14 = 1.0f;
    sp18 = 0;
    temp_6 = (u8 *)&D_006A1270__00526FCC + 0x20;
    temp_7 = (u8 *)&D_006A1270__00526FCC + 0x30;
    temp_8 = (u8 *)&D_00612380__00526FCC + 0x10;
    M2C_FIELD(&D_006A1270__00526FCC, f32 *, 0) = 1.0f;
    temp_9 = (u8 *)&D_00612380__00526FCC + 0x20;
    M2C_FIELD(&D_006A1260__00526FCC, f32 *, 0) = 1.0f;
    M2C_FIELD(&D_006A1260__00526FCC, f32 *, 0xC) = 1.0f;
    sp3C = 1.0f;
    M2C_FIELD(&D_006A1270__00526FCC, M2C_UNK32 *, 4) = sp4;
    M2C_FIELD(&D_006A1270__00526FCC, M2C_UNK32 *, 8) = sp8;
    M2C_FIELD(&D_006A1270__00526FCC, M2C_UNK32 *, 0xC) = spC;
    M2C_FIELD(&D_006A1270__00526FCC, M2C_UNK32 *, 0x10) = sp10;
    M2C_FIELD(temp_5, f32 *, 4) = 1.0f;
    M2C_FIELD(&D_006A1260__00526FCC, f32 *, 4) = 1.0f;
    M2C_FIELD(&D_006A1260__00526FCC, f32 *, 8) = 1.0f;
    sp28 = 1.0f;
    sp1C = 0;
    sp20 = 0;
    sp24 = 0;
    sp2C = 0;
    sp30 = 0;
    sp34 = 0;
    sp38 = 0;
    M2C_FIELD(temp_5, M2C_UNK32 *, 8) = sp18;
    temp_4 = D_00680694__00526FCC + 1;
    M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp1C;
    M2C_FIELD(temp_6, M2C_UNK32 *, 0xC) = sp2C;
    M2C_FIELD(&D_006A1270__00526FCC, M2C_UNK32 *, 0x30) = sp30;
    M2C_FIELD(temp_7, f32 *, 0xC) = 1.0f;
    M2C_FIELD(&D_006A1270__00526FCC, M2C_UNK32 *, 0x20) = sp20;
    M2C_FIELD(temp_6, M2C_UNK32 *, 4) = sp24;
    M2C_FIELD(temp_6, f32 *, 8) = sp28;
    M2C_FIELD(temp_7, M2C_UNK32 *, 4) = sp34;
    M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp38;
    M2C_FIELD(&D_00612380__00526FCC, s32 *, 0) = 0;
    M2C_FIELD(temp_8, s32 *, 0xC) = 0;
    M2C_FIELD(temp_9, s32 *, 0xC) = 0;
    M2C_FIELD(&D_00612380__00526FCC, s32 *, 0x30) = 0;
    D_00680694__00526FCC = temp_4;
    M2C_FIELD(&D_00612380__00526FCC, s32 *, 4) = 0;
    M2C_FIELD(&D_00612380__00526FCC, s32 *, 8) = 0;
    M2C_FIELD(&D_00612380__00526FCC, s32 *, 0xC) = 0;
    M2C_FIELD(&D_00612380__00526FCC, s32 *, 0x10) = 0;
    M2C_FIELD(temp_8, s32 *, 4) = 0;
    M2C_FIELD(temp_8, s32 *, 8) = 0;
    M2C_FIELD(&D_00612380__00526FCC, s32 *, 0x20) = 0;
    M2C_FIELD(temp_9, s32 *, 4) = 0;
    M2C_FIELD(temp_9, s32 *, 8) = 0;
    if (temp_4 != 1) {
        goto block_4;
    }
    D_006B9870__00526FCC = M2C_PCPYLD(0x3A001002, M2C_PEXTLW(0x3A801002, 0x3A001002));
block_4:
    temp_2 = D_00680698__00526FCC + 1;
    D_00680698__00526FCC = temp_2;
    if (temp_2 != 1) {
        goto block_6;
    }
    D_006B9880__00526FCC = 0x3B808081;
block_6:
    temp_2_2 = D_0068069C__00526FCC + 1;
    D_0068069C__00526FCC = temp_2_2;
    if (temp_2_2 != 1) {
        goto block_8;
    }
    D_006B9890__00526FCC = 0;
block_8:
    temp_2_3 = D_006806A0__00526FCC + 1;
    D_006806A0__00526FCC = temp_2_3;
    if (temp_2_3 != 1) {
        goto block_12;
    }
    var_3 = 0x10;
loop_10:
    var_3 -= 1;
    if (var_3 != -1) {
        goto loop_10;
    }
    M2C_FIELD(&D_006B98A0__00526FCC, s32 *, 4) = 0;
    M2C_FIELD(&D_006B98A0__00526FCC, s32 *, 0) = 0x41425350;
block_12:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00526E1C", func_00526FCC);
#endif

extern "C" M2C_UNK func_003C7EF0__00527200(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527200 __asm__("D_0067B520");

extern "C" void func_00527200(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527200;
    if (temp_5 != 0) {
        func_003C7EF0__00527200(arg0, temp_5);
    }
}

extern "C" int func_00527230(void) {
    return 1145981264;
}

extern "C" M2C_UNK func_003C7EF0__0052723C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__0052723C __asm__("D_0067B520");

extern "C" void func_0052723C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__0052723C;
    if (temp_5 != 0) {
        func_003C7EF0__0052723C(arg0, temp_5);
    }
}

extern "C" void func_0052726C(void) {
}

extern "C" M2C_UNK func_003C7EF0__00527274(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527274 __asm__("D_0067B520");

extern "C" void func_00527274(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527274;
    if (temp_5 != 0) {
        func_003C7EF0__00527274(arg0, temp_5);
    }
}

extern "C" int func_005272A4(void) {
    return 1229210960;
}

extern "C" void func_005272B0(void) {
}
