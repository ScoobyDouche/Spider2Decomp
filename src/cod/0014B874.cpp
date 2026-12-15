#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 0.90 */
extern "C" void func_003B239C__0014B874(s64 *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0014B874(s64 *, s32) __asm__("func_003B23C4");
extern "C" void func_003B2608__0014B874(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005DF888__0014B874 __asm__("D_005DF888");
extern "C" M2C_UNK D_00629580__0014B874 __asm__("D_00629580");
extern "C" s64 D_00681268__0014B874 __asm__("D_00681268");

extern "C" void func_0014B874(void **arg0) {
    s64 sp10[4];
    s32 temp_17;
    s32 var_2;
    s64 *var_4;
    s64 *var_6;
    u32 var_5;
    void *temp_4;
    void *var_18;

    if (D_005DF888__0014B874 != 0) {
        goto block_2;
    }
    func_003B239C__0014B874(&D_00681268__0014B874);
    func_003B2608__0014B874(&D_00681268__0014B874, &D_00629580__0014B874, 0x2F);
    D_005DF888__0014B874 = 1;
block_2:
    temp_4 = *arg0;
    if (M2C_FIELD(temp_4, s32 *, 0x15C) == 0) {
        goto block_4;
    }
    goto block_7;
block_4:
    var_18 = NULL;
    goto block_8;
block_6:
    var_2 = 0;
    goto block_15;
block_7:
    var_18 = M2C_FIELD(temp_4, void **, 0x154);
block_8:
    if (var_18 == NULL) {
        goto block_17;
    }
    temp_17 = var_18 + 0x18;
    func_003B239C__0014B874(sp10);
    if ((s32) (temp_17) == (s32) (sp10)) {
        goto block_11;
    }
    func_003B23C4__0014B874(sp10, temp_17);
block_11:
    var_4 = sp10;
    var_6 = &D_00681268__0014B874;
    var_5 = 0;
loop_12:
    var_5 += 1;
    if (*var_4 != *var_6) {
        goto block_6;
    }
    var_6 += 1;
    var_4 += 1;
    if (var_5 < 4U) {
        goto loop_12;
    }
    var_2 = 1;
block_15:
    if (var_2 == 0) {
        goto block_17;
    }
    M2C_FIELD(var_18, s32 *, 0x9C) = 0;
block_17:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014B874", func_0014B874);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 99/99 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0014857C__0014B970(void *, f32) __asm__("func_0014857C");
extern "C" void func_00148C44__0014B970(void *, f32) __asm__("func_00148C44");
extern "C" void func_001B14C0__0014B970(void) __asm__("func_001B14C0");
extern "C" void func_0014B970(void *arg0) {
    void *sp0;
    void *sp10;
    void *sp20;
    void *sp30;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_4_2;
    void *var_3;
    void *var_3_2;

    func_001B14C0__0014B970();
    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    sp0 = temp_4;
    if (temp_4 != NULL) {
        var_3 = temp_4 + (M2C_FIELD((arg0 + 0x20), u16 *, 4) * 0x50);
    } else {
        var_3 = NULL;
    }
    sp10 = var_3;
    if (sp0 != var_3) {
        do {
            func_0014857C__0014B970(sp0, M2C_FIELD(arg0, f32 *, 0x80));
            temp_2 = sp0 + 0x50;
            sp0 = temp_2;
        } while (temp_2 != sp10);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x18);
    sp20 = temp_4_2;
    if (temp_4_2 != NULL) {
        var_3_2 = temp_4_2 + (M2C_FIELD((arg0 + 0x18), u16 *, 4) * 0x50);
    } else {
        var_3_2 = NULL;
    }
    sp30 = var_3_2;
    if (sp20 != var_3_2) {
        do {
            func_00148C44__0014B970(sp20, -M2C_FIELD(arg0, f32 *, 0x38));
            temp_2_2 = sp20 + 0x50;
            sp20 = temp_2_2;
        } while (temp_2_2 != sp30);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014B874", func_0014B970);
#endif

extern "C" void func_0014BA4C(void) {
}

extern "C" void func_0014BA54(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x20);
}

struct Unk0014BA70_0;
struct Unk0014BA70_0 {
    int f0;
};

extern "C" void func_0014BA70(Unk0014BA70_0* a4) {
    a4->f0 = 0;
}

struct Unk0014BA78_0;
struct Unk0014BA78_1;
struct Unk0014BA78_0 {
    char pad0[0x20];
    int f20;
};
struct Unk0014BA78_1 {
    char pad0[0x14];
    Unk0014BA78_0* f14;
};

extern "C" int func_0014BA78(Unk0014BA78_1* a4) {
    return a4->f14->f20;
}

extern "C" M2C_UNK func_0013E0E4(s32);

extern "C" void func_0014BA84(void *arg0) {
    func_0013E0E4(M2C_FIELD(arg0, s32 *, 0x14));
}

/* m2c --context */
struct func_0014BAA0_V1B { char pad[336]; };
struct func_0014BAA0_V1 : func_0014BAA0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual s32 f(); };
extern "C" s32 func_0014BAA0(void *arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_5 != NULL) {
        if (M2C_FIELD(temp_5, s32 *, 0xC) == 4) {
            temp_3 = M2C_FIELD(temp_5, void **, 0x150);
            return ((func_0014BAA0_V1 *)temp_5)->f();
        }
        
        return 0;
    }
    return 0;
}

extern "C" s32 func_00147EF8(s32, s32, s32, s32, M2C_UNK);
extern "C" s32 *func_0014BAA0__ext() __asm__("func_0014BAA0");

extern "C" s32 *func_0014BAA0__0014BAEC(s32) __asm__("func_0014BAA0");
extern "C" s32 func_0014BAEC(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_2;

    temp_2 = func_0014BAA0__0014BAEC(arg0);
    if (temp_2 == NULL) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    return func_00147EF8(*temp_2, arg0, arg1, arg2, 0);
}

extern "C" M2C_UNK func_0013E0F0(s32);

extern "C" void func_0014BB4C(void *arg0) {
    func_0013E0F0(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E174(s32);

extern "C" void func_0014BB68(void *arg0) {
    func_0013E174(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E248(s32);

extern "C" void func_0014BB84(void *arg0) {
    func_0013E248(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E290(s32);

extern "C" void func_0014BBA0(void *arg0) {
    func_0013E290(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E2D8(s32);

extern "C" void func_0014BBBC(void *arg0) {
    func_0013E2D8(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E3C4(s32);

extern "C" void func_0014BBD8(void *arg0) {
    func_0013E3C4(M2C_FIELD(arg0, s32 *, 0x14));
}
