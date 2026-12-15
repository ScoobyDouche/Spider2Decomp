#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_002097A0);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D50);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D58);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D5C);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638D60);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020A900);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001FC51C__0020C39C(s32, void *, s32, void *) __asm__("func_001FC51C");
extern "C" void func_0020C39C(void *arg0, s32 arg1) {
    s16 temp_6_2;
    void *temp_16;
    void *temp_3;
    void *temp_5;
    void *temp_6;
    void *temp_7;

    temp_6 = M2C_FIELD(arg0, void **, 0x150);
    temp_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_3 = M2C_FIELD(temp_6, void **, 0xE4);
    temp_5 = M2C_FIELD(temp_6, void **, 0xE8);
    temp_16 = (temp_3 != NULL) ? temp_3 : (arg0 + 0x40);
    temp_6_2 = M2C_FIELD(temp_7, s16 *, 0x68);
    func_001FC51C__0020C39C(M2C_FIELD(M2C_FIELD(temp_7, void *(**)(void *, void *, s16, void *), 0x6C)(arg0 + temp_6_2, temp_5, temp_6_2, temp_7), s32 *, 0x38), temp_16, arg1, (temp_5 != NULL) ? temp_5 : (arg0 + 0x2C));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C39C);
#endif

extern "C" s32 func_0020C410(s32 *arg0, s32 arg1) { s32 n = 0; s32 i; s32 *p = arg0 + 0x63; for (i = 9; i >= 0; i--) { if (*p++ == arg1) n++; } return n; }

extern "C" M2C_UNK func_0058BBD4(s32, M2C_UNK, M2C_UNK);

extern "C" void func_0020C440(void *arg0) {
    func_0058BBD4(arg0 + 0x18C, 0, 0x28);
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
}

/* m2c --context */
extern "C" void func_0020C474(void *arg0, s32 arg1) {
    s32 temp_3;

    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1B4) << 2)), s32 *, 0x18C) = arg1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x1B4) + 1;
    M2C_FIELD(arg0, s32 *, 0x1B4) = temp_3;
    if (temp_3 >= 0xA) {
        M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    }
}

struct c20c_V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void * f(); };
extern "C" void func_0020C4A4(void **arg0) { M2C_FIELD(((c20c_V *) arg0)->f(), s32 *, 0x9C) = 0; }

extern "C" M2C_UNK func_001C0B54();
extern "C" M2C_UNK func_00457A7C(void *);
extern "C" M2C_UNK D_0063EAE8;

extern "C" void *func_0020C4D0(void *arg0) {
    func_001C0B54();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EAE8;
    func_00457A7C(arg0 + 0x80);
    func_00457A7C(arg0 + 0x8C);
    func_00457A7C(arg0 + 0x98);
    func_00457A7C(arg0 + 0xA4);
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    M2C_FIELD(arg0, s8 *, 0xB2) = 0;
    M2C_FIELD(arg0, s8 *, 0xB3) = 0;
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    M2C_FIELD(arg0, s8 *, 0xB5) = 0;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 173/173 seeds, cover 0.93 */
extern "C" void func_00106934__0020C53C(void *, s32 *, void *, s32, s32, void *, void *, void *, void *, s32) __asm__("func_00106934");
extern "C" s32 func_001C0BC4__0020C53C(void *) __asm__("func_001C0BC4");
extern "C" void func_00302150__0020C53C(s32) __asm__("func_00302150");
extern "C" void *func_00304E0C__0020C53C(s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00304E0C");
extern "C" void *func_003050C4__0020C53C(s32, M2C_UNK *) __asm__("func_003050C4");
extern "C" void func_003B2514__0020C53C(M2C_UNK *, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0020C53C(s32 *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_00457D84__0020C53C(s32 *, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0020C53C(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00458394__0020C53C(s32 *, M2C_UNK *, s32 *) __asm__("func_00458394");
extern "C" M2C_UNK D_00638DA8__0020C53C __asm__("D_00638DA8");

extern "C" s32 func_0020C53C(void *arg0) {
    s32 sp10[4];
    s32 sp20[4];
    M2C_UNK sp30[8];
    s8 sp4F;
    M2C_UNK (*temp_9)(void *, s32, void *, s32, M2C_UNK, M2C_UNK, f32);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    s32 (*temp_5_6)(void *, M2C_UNK);
    s32 (*temp_5_7)(void *, M2C_UNK);
    s32 (*temp_5_8)(void *, M2C_UNK);
    s32 (*temp_5_9)(void *, M2C_UNK);
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_18;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_3_12;
    s32 temp_3_5;
    s32 temp_5;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_4;
    s8 temp_5_5;
    s8 temp_6;
    s8 temp_7;
    s8 temp_8;
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_13;
    void **temp_2_14;
    void **temp_2_15;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void *temp_2;
    void *temp_2_12;
    void *temp_2_16;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_19;
    void *temp_3_20;
    void *temp_3_21;
    void *temp_3_22;
    void *temp_3_23;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_2;

    var_2 = 0;
    if (func_001C0BC4__0020C53C(arg0) == 0) {
        goto block_35;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_2 == NULL) {
        goto block_34;
    }
    temp_2_2 = M2C_FIELD(temp_2, s32 *, 0x28);
    temp_16 = (temp_2_2 >> 0x1D) & 1;
    temp_18 = (temp_2_2 >> 0x1E) & 1;
    if (temp_16 != 0) {
        goto block_6;
    }
    if (temp_18 != 0) {
        goto block_5;
    }
    temp_5 = M2C_FIELD(arg0, s32 *, 0x7C);
    goto block_25;
block_5:
block_6:
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    var_2_2 = 0;
    if (temp_16 == 0) {
        goto block_8;
    }
    var_2_2 = temp_18 == 0;
block_8:
    temp_2_3 = M2C_FIELD(temp_4, s32 *, 0x18);
    if (var_2_2 == 0) {
        goto block_10;
    }
    var_2_3 = temp_2_3 | 0x4000;
    goto block_11;
block_10:
    var_2_3 = temp_2_3 & ~0x4000;
block_11:
    M2C_FIELD(temp_4, s32 *, 0x18) = var_2_3;
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_4_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    var_2_4 = 0;
    if (temp_18 == 0) {
        goto block_13;
    }
    var_2_4 = temp_16 == 0;
block_13:
    if (var_2_4 != 0) {
        goto block_15;
    }
    goto block_17;
block_15:
    M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x8000);
    goto block_18;
block_17:
    M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) & 0xFFFF7FFF);
block_18:
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x18) & 0xFFFEFFFF);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_5 = M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), s32 *, 0x18);
    var_4 = 0;
    if (temp_3_5 & 0x8000) {
        goto block_20;
    }
    if (!(temp_3_5 & 0x4000)) {
        goto block_21;
    }
block_20:
    var_4 = 1;
block_21:
    var_2 = 1;
    if (var_4 == 0) {
        goto block_35;
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_6, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    temp_3_7 = *temp_2_5;
    temp_5_2 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x22C);
    var_2 = 1;
    if (temp_5_2((void *)temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x228), temp_5_2) == 0) {
        goto block_35;
    }
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_8, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
    temp_3_9 = *temp_2_6;
    temp_5_3 = M2C_FIELD(temp_3_9, void *(**)(void *, M2C_UNK), 0x234);
    var_2 = 1;
    if (M2C_FIELD(temp_5_3((void *)temp_2_6 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_3), s32 *, 0xC) & 0x80000) {
        goto block_35;
    }
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_7 = M2C_FIELD(temp_3_10, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68));
    temp_3_11 = *temp_2_7;
    temp_5_4 = M2C_FIELD(temp_3_11, s32 (**)(void *, M2C_UNK), 0x234);
    func_00302150__0020C53C(temp_5_4((void *)temp_2_7 + M2C_FIELD(temp_3_11, s16 *, 0x230), temp_5_4));
    goto block_34;
block_25:
    if (temp_5 >= M2C_FIELD(arg0, s32 *, 0x78)) {
        goto block_34;
    }
    func_00457D84__0020C53C(sp20, temp_5);
    func_00458394__0020C53C(sp10, &D_00638DA8__0020C53C, sp20);
    func_00457DD0__0020C53C(sp20, 2);
    temp_6 = M2C_FIELD(arg0, s8 *, 0x6E);
    temp_3_12 = (M2C_FIELD(arg0, s8 *, 0x6F) != 0) ? 0x4801 : 0x4001;
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) + 1);
    temp_7 = M2C_FIELD(arg0, s8 *, 0x6C);
    temp_5_5 = M2C_FIELD(arg0, s8 *, 0x6D);
    temp_8 = M2C_FIELD(arg0, s8 *, 0x71);
    temp_2_8 = (temp_6 == 0) ? temp_3_12 : (temp_3_12 | 0x200);
    M2C_FIELD(arg0, void **, 0x44) = NULL;
    temp_2_9 = (temp_7 != 0) ? (temp_2_8 | 4) : (temp_2_8 | 8);
    temp_16_2 = (temp_5_5 == 0) ? temp_2_9 : (temp_2_9 | 2);
    temp_16_3 = (temp_8 != 0) ? (temp_16_2 | 0x20) : temp_16_2;
    if (M2C_FIELD(arg0, s8 *, 0x70) == 0) {
        goto block_30;
    }
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_10 = M2C_FIELD(temp_3_13, void **(**)(void *, s8, s8, s8, s8), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x68), temp_5_5, temp_6, temp_7, temp_8);
    temp_3_14 = *temp_2_10;
    temp_5_6 = M2C_FIELD(temp_3_14, s32 (**)(void *, M2C_UNK), 0x24C);
    if (temp_5_6((void *)temp_2_10 + M2C_FIELD(temp_3_14, s16 *, 0x248), temp_5_6) == 0) {
        goto block_29;
    }
    func_003B2514__0020C53C(sp30, sp10[0]);
    temp_3_15 = M2C_FIELD(arg0, void **, 0x10);
    sp4F = 1;
    temp_2_11 = M2C_FIELD(temp_3_15, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_15, s16 *, 0x68));
    temp_3_16 = *temp_2_11;
    temp_5_7 = M2C_FIELD(temp_3_16, s32 (**)(void *, M2C_UNK), 0x254);
    temp_2_12 = func_003050C4__0020C53C(temp_5_7((void *)temp_2_11 + M2C_FIELD(temp_3_16, s16 *, 0x250), temp_5_7), sp30);
    M2C_FIELD(arg0, void **, 0x44) = temp_2_12;
    if (temp_2_12 == NULL) {
        goto block_33;
    }
block_29:
    temp_3_17 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_13 = M2C_FIELD(temp_3_17, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_17, s16 *, 0x68));
    temp_3_18 = *temp_2_13;
    temp_9 = M2C_FIELD(temp_3_18, M2C_UNK (**)(void *, s32, void *, s32, M2C_UNK, M2C_UNK, f32), 0x444);
    temp_9((void *)temp_2_13 + M2C_FIELD(temp_3_18, s16 *, 0x440), M2C_FIELD(arg0, s32 *, 0x48), arg0 + 0x2C, temp_16_3, -1, 0, -1.0f);
    goto block_33;
block_30:
    temp_3_19 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_14 = M2C_FIELD(temp_3_19, void **(**)(void *, s8, s8, s8, s8), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_19, s16 *, 0x68), temp_5_5, temp_6, temp_7, temp_8);
    temp_3_20 = *temp_2_14;
    temp_5_8 = M2C_FIELD(temp_3_20, s32 (**)(void *, M2C_UNK), 0x24C);
    if (temp_5_8((void *)temp_2_14 + M2C_FIELD(temp_3_20, s16 *, 0x248), temp_5_8) == 0) {
        goto block_33;
    }
    func_003B2608__0020C53C(sp20, sp10[0], 1);
    temp_3_21 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_15 = M2C_FIELD(temp_3_21, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_21, s16 *, 0x68));
    temp_3_22 = *temp_2_15;
    temp_5_9 = M2C_FIELD(temp_3_22, s32 (**)(void *, M2C_UNK), 0x254);
    temp_2_16 = func_00304E0C__0020C53C(temp_5_9((void *)temp_2_15 + M2C_FIELD(temp_3_22, s16 *, 0x250), temp_5_9), sp20, -1, 0, 0);
    M2C_FIELD(arg0, void **, 0x44) = temp_2_16;
    if (temp_2_16 == NULL) {
        goto block_33;
    }
    temp_3_23 = M2C_FIELD(arg0, void **, 0x10);
    func_00106934__0020C53C(M2C_FIELD(temp_3_23, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_23, s16 *, 0x60)), sp20, M2C_FIELD(arg0, void **, 0x44), M2C_FIELD(arg0, s32 *, 0x48), temp_16_3, arg0 + 0x4C, arg0 + 0x54, arg0 + 0x58, arg0 + 0x50, 1);
block_33:
    func_00457DD0__0020C53C(sp10, 2);
    return 0;
block_34:
    var_2 = 1;
block_35:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C53C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0DE8__0020C980(void *) __asm__("func_001C0DE8");
extern "C" s32 func_0030E600__0020C980(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__0020C980(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_0020C980(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;

    func_001C0DE8__0020C980(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0xB2) != 0) {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x18) | 0x200;
    } else {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x18) & ~0x200;
    }
    M2C_FIELD(temp_4, s32 *, 0x18) = var_2;
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_4_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0xB4) != 0) {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x02000000);
    } else {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) & 0xFDFFFFFF);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0xB0) == 0) {
        func_0030E600__0020C980(func_0030F1FC__0020C980(M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x74));
    }
    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    if (M2C_FIELD(arg0, s8 *, 0xB5) == 0) {
        M2C_FIELD(temp_5, s32 *, 4) = (s32) (M2C_FIELD(temp_5, s32 *, 4) | 0x20000);
        return;
    }
    M2C_FIELD(temp_5, s32 *, 4) = (s32) (M2C_FIELD(temp_5, s32 *, 4) & 0xFFFDFFFF);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020C980);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001C0E4C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0020CAA4(...);
extern "C" void func_001C0E4C__0020CAA4(s32) __asm__("func_001C0E4C");
extern "C" s32 func_0030E51C__0020CAA4(s32, s32, s32, s32) __asm__("func_0030E51C");
extern "C" int func_0030F1FC__0020CAA4(int, int) __asm__("func_0030F1FC");

extern "C" void func_0020C4A4__p0020CAA4() __asm__("func_0020C4A4");
extern "C" void func_0020CAA4(s32 param_1) {
  bool bVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  s32 uVar5;
  int iVar6;
  
  func_001C0E4C__0020CAA4(param_1);
  iVar6 = (int)param_1;
  iVar2 = (**(code_0020CAA4 **)(*(int *)(iVar6 + 0x10) + 100))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x60));
  if ((*(u32 *)(iVar2 + 0x18) & 0x200) == 0) {
    *(u8 *)(iVar6 + 0xb2) = 0;
  }
  else {
    *(u8 *)(iVar6 + 0xb2) = 1;
  }
  iVar2 = (**(code_0020CAA4 **)(*(int *)(iVar6 + 0x10) + 100))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x60));
  bVar1 = false;
  if (*(char *)(iVar6 + 0xb2) != '\0') {
    bVar1 = *(char *)(iVar6 + 0xb1) != '\0';
  }
  if (bVar1) {
    uVar3 = *(u32 *)(iVar2 + 0x18) | 0x200;
  }
  else {
    uVar3 = *(u32 *)(iVar2 + 0x18) & 0xfffffdff;
  }
  *(u32 *)(iVar2 + 0x18) = uVar3;
  iVar2 = (**(code_0020CAA4 **)(*(int *)(iVar6 + 0x10) + 100))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x60));
  if ((*(u32 *)(iVar2 + 0x18) & 0x2000000) == 0) {
    *(u8 *)(iVar6 + 0xb4) = 0;
  }
  else {
    *(u8 *)(iVar6 + 0xb4) = 1;
  }
  iVar2 = (**(code_0020CAA4 **)(*(int *)(iVar6 + 0x10) + 100))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x60));
  bVar1 = false;
  if (*(char *)(iVar6 + 0xb4) != '\0') {
    bVar1 = *(char *)(iVar6 + 0xb3) != '\0';
  }
  if (bVar1) {
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) | 0x2000000;
  }
  else {
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) & 0xfdffffff;
  }
  iVar2 = *(int *)(iVar6 + 0x10);
  if (*(char *)(iVar6 + 0xb0) == '\0') {
    uVar5 = (**(code_0020CAA4 **)(iVar2 + 0x6c))(iVar6 + *(short *)(iVar2 + 0x68));
    uVar5 = func_0030F1FC__0020CAA4(uVar5,1);
    uVar4 = func_0030E51C__0020CAA4(uVar5,((s32)func_0020C4A4__p0020CAA4),param_1,0);
    *(u32 *)(iVar6 + 0x74) = uVar4;
    iVar2 = *(int *)(iVar6 + 0x10);
  }
  iVar2 = (**(code_0020CAA4 **)(iVar2 + 0x6c))(iVar6 + *(short *)(iVar2 + 0x68));
  if ((*(u32 *)(iVar2 + 4) & 0x20000) == 0) {
    *(u8 *)(iVar6 + 0xb5) = 1;
  }
  else {
    *(u8 *)(iVar6 + 0xb5) = 0;
  }
  iVar2 = (**(code_0020CAA4 **)(*(int *)(iVar6 + 0x10) + 0x6c))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x68));
  *(u32 *)(iVar2 + 4) = *(u32 *)(iVar2 + 4) | 0x20000;
  *(u32 *)(iVar6 + 0x7c) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020CAA4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002097A0", D_00638DD0);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020CC60);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020D210);

INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020D7E4);

extern "C" u16 func_001C0B54__0020DA48(void *, s32) __asm__("func_001C0B54");
extern "C" u32 func_00457A7C__0020DA48(s32) __asm__("func_00457A7C");
extern "C" s32 D_0063EA20__0020DA48 __asm__("D_0063EA20");
extern "C" void *func_0020DA48(void *arg0, s32 arg1)
{
  func_001C0B54__0020DA48(arg0, arg1);
  *((M2C_UNK **) (((s8 *) arg0) + 0x10)) = &D_0063EA20__0020DA48;
  func_00457A7C__0020DA48(arg0 + 0x7C);
  *((u32 *) (0x74 + ((s8 *) arg0))) = 0;
  *((s32 *) (((s8 *) arg0) + 0x78)) = 0;
  *((s8 *) (0x8C + ((u8 *) arg0))) = 1;
  *((s8 *) (0x8D + ((s8 *) arg0))) = 1;
  *((u8 *) (((u8 *) arg0) + 0x8E)) = 1;
  *((s8 *) (((s8 *) arg0) + 0x93)) = 1;
  *((s8 *) (((s8 *) arg0) + 0x8F)) = 0;
  *((u8 *) (0x90 + ((u8 *) arg0))) = 0;
  *((s8 *) (0x91 + ((s8 *) arg0))) = 0;
  *((s8 *) (0x92 + ((u8 *) arg0))) = 0;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_001C0DE8__0020DAB0(void *) __asm__("func_001C0DE8");
extern "C" void func_0028B32C__0020DAB0(void *, s32) __asm__("func_0028B32C");
extern "C" s32 func_0030E600__0020DAB0(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__0020DAB0(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_0020DAB0(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;

    func_001C0DE8__0020DAB0(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x8F) == 0) {
        temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
        if (M2C_FIELD(arg0, s8 *, 0x8C) != 0) { M2C_FIELD(temp_4, s32 *, 0x18) |= 0x200; } else { M2C_FIELD(temp_4, s32 *, 0x18) &= ~0x200; }
    }
    temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x8E) != 0) {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x02000000);
    } else {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) & 0xFDFFFFFF);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    func_0030E600__0020DAB0(func_0030F1FC__0020DAB0(M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x88));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x8F) = 0;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    if (!(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), s32 *, 8) & 0x200)) {
        return;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), s32 *, 0x44) != 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), void **, 0x44), s32 *, 0xC) == 3) {
            temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
            func_0028B32C__0020DAB0(M2C_FIELD(M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60)), void **, 0x44), 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002097A0", func_0020DAB0);
#endif
