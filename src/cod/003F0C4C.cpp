#include "common.h"
#include "m2c_macros.h"

extern "C" void func_003EDB7C__003F0C4C(void *, s32, s32) __asm__("func_003EDB7C");
extern "C" M2C_UNK D_00663DC8__003F0C4C __asm__("D_00663DC8");

extern "C" void *func_003F0C4C(void *arg0, s32 arg1, s32 arg2) {
    func_003EDB7C__003F0C4C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00663DC8__003F0C4C;
    M2C_FIELD(arg0, f32 *, 0x208) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, f32 *, 0x20C) = 1.0f;
    return arg0;
}

extern "C" s8 func_003EDD10__003F0CA4(void *, s32) __asm__("func_003EDD10");
extern "C" void func_003F0CA4(void *arg0, s32 arg1)
{
  if (!((*((u32 *) (4 + ((u8 *) arg0)))) & 0x400000))
  {
    func_003EDD10__003F0CA4(arg0, arg1);
    *((s32 *) (0x200 + ((u8 *) arg0))) = 0;
    *((s32 *) (((u8 *) arg0) + 0x204)) = 0;
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003F4F40__003F0CE8(void *, s32) __asm__("func_003F4F40");
extern "C" void *D_005E5440__003F0CE8 __asm__("D_005E5440");
extern "C" f32 D_005E5444__003F0CE8 __asm__("D_005E5444");

extern "C" void func_003F0CE8(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x20C);
    if (M2C_FIELD(arg0, f32 *, 0x208) != temp_f1) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x214);
        if (!(temp_f0 > 0.0f)) {
            M2C_FIELD(arg0, f32 *, 0x208) = temp_f1;
        } else {
            temp_f0_2 = temp_f0 - fparg0;
            M2C_FIELD(arg0, f32 *, 0x214) = temp_f0_2;
            if (temp_f0_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x214) = 0.0f;
            }
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x210);
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x208) + (temp_f2 * fparg0);
            M2C_FIELD(arg0, f32 *, 0x208) = temp_f1_2;
            if (((temp_f2 < 0.0f) && (temp_f1_2 <= M2C_FIELD(arg0, f32 *, 0x20C))) || ((temp_f2 > 0.0f) && (M2C_FIELD(arg0, f32 *, 0x20C) <= temp_f1_2))) {
                M2C_FIELD(arg0, f32 *, 0x208) = M2C_FIELD(arg0, f32 *, 0x20C);
                M2C_FIELD(arg0, f32 *, 0x214) = 0.0f;
            }
        }
    }
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x208);
    if (D_005E5444__003F0CE8 != temp_f1_3) {
        D_005E5444__003F0CE8 = temp_f1_3;
        func_003F4F40__003F0CE8(D_005E5440__003F0CE8, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0CE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 D_005E53F8__003F0DD0 __asm__("D_005E53F8");
extern "C" f32 D_005E5444__003F0DD0 __asm__("D_005E5444");
extern "C" s32 D_005E5440__003F0DD0 __asm__("D_005E5440");
extern "C" void func_003F4F40__003F0DD0(s32, s32) __asm__("func_003F4F40");

extern "C" void func_003F0DD0(f32 f, char *p) {
    if (D_005E53F8__003F0DD0 != 0) {
        D_005E53F8__003F0DD0 = 0;
    }
    *(s32 *)(p + 0x214) = 0;
    f32 old = D_005E5444__003F0DD0;
    *(f32 *)(p + 0x208) = f;
    *(f32 *)(p + 0x20C) = f;
    if (old != f) {
        D_005E5444__003F0DD0 = f;
        func_003F4F40__003F0DD0(D_005E5440__003F0DD0, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0DD0);
#endif

/* m2c --context */
struct func_003F0E24_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void f(f32); };
extern "C" void func_003F0E24(void *arg0, f32 fparg0) {
    void (*temp_5)(void *, f32);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_5 = M2C_FIELD(temp_3, void (**)(void *, f32), 0x59C);
    ((func_003F0E24_V1 *)arg0)->f( M2C_FIELD(arg0, f32 *, 0x208) - fparg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003F0E54(void *arg0, f32 fparg0) {
    void (*temp_5)(void *, f32);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_5 = M2C_FIELD(temp_3, void (**)(void *, f32), 0x59C);
    temp_5(arg0 + M2C_FIELD(temp_3, s16 *, 0x598), M2C_FIELD(arg0, f32 *, 0x208) + fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0E54);
#endif

/* m2c --context */
extern "C" s32 D_005E53FC__003F0E84 __asm__("D_005E53FC");

struct func_003F0E84_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void f(); };
extern "C" void func_003F0E84(void *arg0, f32 fparg0, f32 fparg1) {
    void *temp_2;

    if (D_005E53FC__003F0E84 == 0) {
        goto block_2;
    }
    D_005E53FC__003F0E84 = 0;
block_2:
    if (fparg1 <= 0.0f) {
        goto block_4;
    }
    goto block_6;
block_4:
    temp_2 = M2C_FIELD(arg0, void **, 0);
    ((func_003F0E84_V1 *)arg0)->f();
    return;
block_6:
    M2C_FIELD(arg0, f32 *, 0x214) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x20C) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x210) = (f32) ((fparg0 - M2C_FIELD(arg0, f32 *, 0x208)) / fparg1);
    return;
}
