#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.98 */
extern "C" void func_0010BD4C__001D78F0(void *, M2C_UNK, M2C_UNK) __asm__("func_0010BD4C");
extern "C" void func_001C8910__001D78F0(void *, s32) __asm__("func_001C8910");
extern "C" s32 func_00304E0C__001D78F0(s32, void *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00304E0C");
extern "C" void func_003B2608__001D78F0(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631EB8__001D78F0 __asm__("D_00631EB8");
extern "C" M2C_UNK D_00631EF0__001D78F0 __asm__("D_00631EF0");

extern "C" void func_001D78F0(void *arg0, void *arg1) {
    s64 sp[4];
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_5)(void *, M2C_UNK);
    s32 (*temp_5_6)(void *);
    s32 (*temp_5_7)(void *);
    s32 temp_16;
    s32 temp_16_2;
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2_10;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_2;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *temp_5_2;

    func_001C8910__001D78F0(arg0, (s32)arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x4000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xFFFEFFFF);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x1C) & ~0x100);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_5_2, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x68), temp_5_2);
    temp_3_4 = *temp_2_5;
    temp_5_3 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x22C));
    if ((temp_5_3((void *)temp_2_5 + M2C_FIELD(temp_3_4, s16 *, 0x228), temp_5_3) != 0) && (M2C_FIELD(arg0, s8 *, 0xB0) != 0)) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_5, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
        temp_3_6 = *temp_2_6;
        temp_5_4 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_7 = temp_5_4((void *)temp_2_6 + M2C_FIELD(temp_3_6, s16 *, 0x230), temp_5_4);
        M2C_FIELD(temp_2_7, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_7, s32 *, 0xC) | 0x100);
    }
    temp_2_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_7 = *temp_2_8;
    temp_5_5 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_7, s32 (**)(void *), 0x24C));
    if (temp_5_5((void *)temp_2_8 + M2C_FIELD(temp_3_7, s16 *, 0x248), temp_5_5) != 0) {
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_9 = M2C_FIELD(temp_3_8, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
        temp_3_9 = *temp_2_9;
        temp_5_6 = M2C_FIELD(temp_3_9, s32 (**)(void *), 0x254);
        temp_16 = temp_5_6((void *)temp_2_9 + M2C_FIELD(temp_3_9, s16 *, 0x250));
        func_003B2608__001D78F0(sp, &D_00631EF0__001D78F0, 1);
        if (func_00304E0C__001D78F0(temp_16, sp, 0, 0, 0) != 0) {
            M2C_FIELD(arg0, s8 *, 0xAE) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0xAE) = 0;
        }
        temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_10 = M2C_FIELD(temp_3_10, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68));
        temp_3_11 = *temp_2_10;
        temp_5_7 = M2C_FIELD(temp_3_11, s32 (**)(void *), 0x254);
        temp_16_2 = temp_5_7((void *)temp_2_10 + M2C_FIELD(temp_3_11, s16 *, 0x250));
        func_003B2608__001D78F0(sp, &D_00631EB8__001D78F0, 1);
        if (func_00304E0C__001D78F0(temp_16_2, sp, 0, 0, 0) != 0) {
            M2C_FIELD(arg0, s8 *, 0xA8) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0xA8) = 0;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0xA8) = 0;
        M2C_FIELD(arg0, s8 *, 0xAE) = 0;
    }
    temp_2_11 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_11, M2C_UNK (**)(void *, M2C_UNK), 0x19C)((void *)arg0 + M2C_FIELD(temp_2_11, s16 *, 0x198), 1);
    if ((arg1 == NULL) || (M2C_FIELD(arg1, s32 *, 0x14) != 0x2E)) {
        temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
        func_0010BD4C__001D78F0(M2C_FIELD(temp_3_12, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x60)), 0, -1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D78F0", func_001D78F0);
#endif

/* m2c --context */
extern "C" void func_001C895C__001D7B8C(void *, s32) __asm__("func_001C895C");
struct func_001D7B8C_V1B { char pad[16]; };
struct func_001D7B8C_V1 : func_001D7B8C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001D7B8C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001D7B8C_V3B { char pad[16]; };
struct func_001D7B8C_V3 : func_001D7B8C_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001D7B8C_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_001D7B8C_V5B { char pad[16]; };
struct func_001D7B8C_V5 : func_001D7B8C_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001D7B8C_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
extern "C" void func_001D7B8C(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_4;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001D7B8C_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((((func_001D7B8C_V2 *)temp_2)->f() != 0) && (M2C_FIELD(arg0, s8 *, 0xB0) != 0)) {
        temp_2_2 = ((func_001D7B8C_V3 *)arg0)->f();
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_3 = ((func_001D7B8C_V4 *)temp_2_2)->f();
        M2C_FIELD(temp_2_3, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0xC) & ~0x100);
    }
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = ((func_001D7B8C_V5 *)arg0)->f();
        temp_3_6 = *temp_2_4;
        temp_6 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        ((func_001D7B8C_V6 *)temp_2_4)->f(0);
    }
    func_001C895C__001D7B8C(arg0, arg1);
}

extern "C" void func_001D7C88(void) {
}

extern "C" s32 func_001C89B8__001D7C90(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001D7C90(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631F50__001D7C90 __asm__("D_00631F50");
extern "C" M2C_UNK D_00631F60__001D7C90 __asm__("D_00631F60");
extern "C" M2C_UNK D_00631F70__001D7C90 __asm__("D_00631F70");
extern "C" M2C_UNK D_00631F80__001D7C90 __asm__("D_00631F80");
extern "C" M2C_UNK D_00631F90__001D7C90 __asm__("D_00631F90");
extern "C" M2C_UNK D_00631FA0__001D7C90 __asm__("D_00631FA0");
extern "C" M2C_UNK D_00631FC0__001D7C90 __asm__("D_00631FC0");
extern "C" M2C_UNK D_00631FE0__001D7C90 __asm__("D_00631FE0");
extern "C" M2C_UNK D_00632000__001D7C90 __asm__("D_00632000");
extern "C" M2C_UNK D_00632018__001D7C90 __asm__("D_00632018");

extern "C" s32 func_001D7C90(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_10;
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

    func_003B2608__001D7C90(sp, &D_00631F50__001D7C90, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x80) = fparg0;
    goto block_80;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001D7C90(sp, &D_00631F60__001D7C90, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x88) = fparg0;
    goto block_80;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001D7C90(sp, &D_00631F70__001D7C90, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x84) = fparg0;
    goto block_80;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001D7C90(sp, &D_00631F80__001D7C90, 0x33);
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
    if (var_2_4 != 0) {
        goto block_28;
    }
    goto block_33;
block_28:
    if ((s32) fparg0 == 0) {
        goto block_31;
    }
    M2C_FIELD(arg0, s8 *, 0xB0) = 1;
    goto block_80;
block_31:
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    goto block_80;
block_32:
    var_2_5 = 0;
    goto block_37;
block_33:
    func_003B2608__001D7C90(sp, &D_00631F90__001D7C90, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_34:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_32;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_34;
    }
    var_2_5 = 1;
block_37:
    if (var_2_5 != 0) {
        goto block_39;
    }
    goto block_44;
block_39:
    if ((s32) fparg0 == 0) {
        goto block_42;
    }
    M2C_FIELD(arg0, s8 *, 0xB1) = 1;
    goto block_80;
block_42:
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    goto block_80;
block_43:
    var_2_6 = 0;
    goto block_48;
block_44:
    func_003B2608__001D7C90(sp, &D_00631FA0__001D7C90, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_45:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_43;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_45;
    }
    var_2_6 = 1;
block_48:
    if (var_2_6 == 0) {
        goto block_51;
    }
    M2C_FIELD(arg0, f32 *, 0x90) = fparg0;
    goto block_80;
block_50:
    var_2_7 = 0;
    goto block_55;
block_51:
    func_003B2608__001D7C90(sp, &D_00631FC0__001D7C90, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_52:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_50;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_52;
    }
    var_2_7 = 1;
block_55:
    if (var_2_7 == 0) {
        goto block_58;
    }
    M2C_FIELD(arg0, f32 *, 0x94) = fparg0;
    goto block_80;
block_57:
    var_2_8 = 0;
    goto block_62;
block_58:
    func_003B2608__001D7C90(sp, &D_00631FE0__001D7C90, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_59:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_57;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_59;
    }
    var_2_8 = 1;
block_62:
    if (var_2_8 == 0) {
        goto block_65;
    }
    M2C_FIELD(arg0, f32 *, 0x98) = fparg0;
    goto block_80;
block_64:
    var_2_9 = 0;
    goto block_69;
block_65:
    func_003B2608__001D7C90(sp, &D_00632000__001D7C90, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_66:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_64;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_66;
    }
    var_2_9 = 1;
block_69:
    if (var_2_9 == 0) {
        goto block_72;
    }
    M2C_FIELD(arg0, f32 *, 0x9C) = fparg0;
    goto block_80;
block_71:
    var_2_10 = 0;
    goto block_76;
block_72:
    func_003B2608__001D7C90(sp, &D_00632018__001D7C90, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_73:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_71;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_73;
    }
    var_2_10 = 1;
block_76:
    if (var_2_10 == 0) {
        goto block_78;
    }
    M2C_FIELD(arg0, f32 *, 0xA0) = fparg0;
    goto block_80;
block_78:
    return func_001C89B8__001D7C90(arg0, arg1, arg2, fparg0);
block_80:
    return 1;
}
