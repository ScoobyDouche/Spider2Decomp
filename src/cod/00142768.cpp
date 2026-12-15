#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

INCLUDE_ASM("asm/nonmatchings/cod/00142768", func_00142768);

/* m2c --context */
extern "C" s32 func_0013E0E4__00143904(void *) __asm__("func_0013E0E4");
struct func_00143904_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_00143904_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
struct func_00143904_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_00143904_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
struct func_00143904_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_00143904_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
extern "C" void func_00143904(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_4)(void *, M2C_UNK);
    M2C_UNK (*temp_6_6)(void *, M2C_UNK);
    s32 (*temp_6)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_6_3)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_6_5)(void *, M2C_UNK, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    if ((M2C_FIELD(arg0, s8 *, 0x14A) == 0) || (arg1 != 0)) {
        temp_2 = func_0013E0E4__00143904(arg0);
        temp_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
        if (((func_00143904_V1 *)temp_2)->f(2) == 0) {
            temp_2_2 = func_0013E0E4__00143904(arg0);
            temp_3_2 = *temp_2_2;
            temp_6_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
            ((func_00143904_V2 *)temp_2_2)->f(2);
        }
        temp_2_3 = func_0013E0E4__00143904(arg0);
        temp_3_3 = *temp_2_3;
        temp_6_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
        if (((func_00143904_V3 *)temp_2_3)->f(3) == 0) {
            temp_2_4 = func_0013E0E4__00143904(arg0);
            temp_3_4 = *temp_2_4;
            temp_6_4 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
            ((func_00143904_V4 *)temp_2_4)->f(3);
        }
        temp_2_5 = func_0013E0E4__00143904(arg0);
        temp_3_5 = *temp_2_5;
        temp_6_5 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
        if (((func_00143904_V5 *)temp_2_5)->f(4) == 0) {
            temp_2_6 = func_0013E0E4__00143904(arg0);
            temp_3_6 = *temp_2_6;
            temp_6_6 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x474);
            ((func_00143904_V6 *)temp_2_6)->f(4);
        }
        M2C_FIELD(arg0, s8 *, 0x14A) = 1;
    }
}

/* m2c --context */
void ai_locomotion::vfunc_04() {
    f149 = 1;
    f147 = 0;
    f13A = 0;
    f139 = 0;
}


void ai_locomotion::vfunc_05() {
    f06C = 0;
    f140 = 0;
    f14D = 0;
    f149 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629318);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629328);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629338);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629348);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629360);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629378);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629388);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_00629398);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_006293A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_006293B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_006293C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00142768", D_006293D8);

#ifdef NON_MATCHING
/* equivalent: eq 223/223 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_00144D38__00143A44(void *, f32) __asm__("func_00144D38");
extern "C" void func_003B2608__00143A44(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00629318__00143A44 __asm__("D_00629318");
extern "C" M2C_UNK D_00629328__00143A44 __asm__("D_00629328");
extern "C" M2C_UNK D_00629338__00143A44 __asm__("D_00629338");
extern "C" M2C_UNK D_00629348__00143A44 __asm__("D_00629348");
extern "C" M2C_UNK D_00629360__00143A44 __asm__("D_00629360");
extern "C" M2C_UNK D_00629378__00143A44 __asm__("D_00629378");
extern "C" M2C_UNK D_00629388__00143A44 __asm__("D_00629388");
extern "C" M2C_UNK D_00629398__00143A44 __asm__("D_00629398");
extern "C" M2C_UNK D_006293A8__00143A44 __asm__("D_006293A8");
extern "C" M2C_UNK D_006293B8__00143A44 __asm__("D_006293B8");
extern "C" M2C_UNK D_006293C8__00143A44 __asm__("D_006293C8");
extern "C" M2C_UNK D_006293D8__00143A44 __asm__("D_006293D8");

extern "C" s32 func_00143A44(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    M2C_UNK var_5_8;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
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
    s64 *var_5_11;
    s64 *var_5_12;
    s64 *var_5_13;
    s64 *var_5_14;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_12;
    u32 var_6_13;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;
    void **temp_4;
    void *temp_2;

    func_003B2608__00143A44(sp, (s32) &D_00629318__00143A44, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__00143A44(sp, (s32) &D_00629328__00143A44, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_10:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_8;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_10;
    }
    var_2_2 = 1;
block_13:
    if (var_2_2 == 0) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_6;
block_15:
    var_2_3 = 0;
    goto block_20;
block_16:
    func_003B2608__00143A44(sp, (s32) &D_00629338__00143A44, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_17:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_15;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_17;
    }
    var_2_3 = 1;
block_20:
    if (var_2_3 == 0) {
        goto block_23;
    }
    func_00144D38__00143A44(arg0, fparg0);
    return 1;
block_22:
    var_2_4 = 0;
    goto block_27;
block_23:
    func_003B2608__00143A44(sp, (s32) &D_00629348__00143A44, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_24:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_22;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_24;
    }
    var_2_4 = 1;
block_27:
    if (var_2_4 == 0) {
        goto block_34;
    }
    var_2_5 = 1;
    if (fparg0 != 0.0f) {
        goto block_30;
    }
    var_2_5 = 0;
block_30:
    if (var_2_5 == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s8 *, 0x13C) = 1;
    goto block_6;
block_32:
    M2C_FIELD(arg0, s8 *, 0x13C) = 0;
    goto block_6;
block_33:
    var_2_6 = 0;
    goto block_38;
block_34:
    func_003B2608__00143A44(sp, (s32) &D_00629360__00143A44, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_35:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_33;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_35;
    }
    var_2_6 = 1;
block_38:
    if (var_2_6 == 0) {
        goto block_41;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    goto block_6;
block_40:
    var_2_7 = 0;
    goto block_45;
block_41:
    func_003B2608__00143A44(sp, (s32) &D_00629378__00143A44, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_42:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_40;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_42;
    }
    var_2_7 = 1;
block_45:
    if (var_2_7 == 0) {
        goto block_48;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg0;
    goto block_6;
block_47:
    var_2_8 = 0;
    goto block_52;
block_48:
    func_003B2608__00143A44(sp, (s32) &D_00629388__00143A44, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_49:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_47;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_49;
    }
    var_2_8 = 1;
block_52:
    if (var_2_8 == 0) {
        goto block_57;
    }
    temp_4 = M2C_FIELD(arg0, void ***, 0x20);
    var_5_8 = 1;
    temp_2 = *temp_4;
    if (fparg0 != 0.0f) {
        goto block_55;
    }
    var_5_8 = 0;
block_55:
    M2C_FIELD((temp_2 + 0x4E0), M2C_UNK (**)(void *, M2C_UNK, u32), 4)((void *)temp_4 + M2C_FIELD(temp_2, s16 *, 0x4E0), var_5_8, var_6_7);
    return 1;
block_56:
    var_2_9 = 0;
    goto block_61;
block_57:
    func_003B2608__00143A44(sp, (s32) &D_00629398__00143A44, 0x33);
    var_6_8 = 0;
    var_5_9 = arg1;
    var_4_8 = sp;
loop_58:
    var_6_8 += 1;
    if (*var_5_9 != *var_4_8) {
        goto block_56;
    }
    var_4_8 += 1;
    var_5_9 += 1;
    if (var_6_8 < 4U) {
        goto loop_58;
    }
    var_2_9 = 1;
block_61:
    if (var_2_9 == 0) {
        goto block_64;
    }
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    goto block_6;
block_63:
    var_2_10 = 0;
    goto block_68;
block_64:
    func_003B2608__00143A44(sp, (s32) &D_006293A8__00143A44, 0x33);
    var_6_9 = 0;
    var_5_10 = arg1;
    var_4_9 = sp;
loop_65:
    var_6_9 += 1;
    if (*var_5_10 != *var_4_9) {
        goto block_63;
    }
    var_4_9 += 1;
    var_5_10 += 1;
    if (var_6_9 < 4U) {
        goto loop_65;
    }
    var_2_10 = 1;
block_68:
    if (var_2_10 == 0) {
        goto block_71;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    goto block_6;
block_70:
    var_2_11 = 0;
    goto block_75;
block_71:
    func_003B2608__00143A44(sp, (s32) &D_006293B8__00143A44, 0x33);
    var_6_10 = 0;
    var_5_11 = arg1;
    var_4_10 = sp;
loop_72:
    var_6_10 += 1;
    if (*var_5_11 != *var_4_10) {
        goto block_70;
    }
    var_4_10 += 1;
    var_5_11 += 1;
    if (var_6_10 < 4U) {
        goto loop_72;
    }
    var_2_11 = 1;
block_75:
    if (var_2_11 != 0) {
        goto block_77;
    }
    goto block_82;
block_77:
    if ((s32) fparg0 == 0) {
        goto block_80;
    }
    M2C_FIELD(arg0, s8 *, 0x141) = 1;
    goto block_6;
block_80:
    M2C_FIELD(arg0, s8 *, 0x141) = 0;
    goto block_6;
block_81:
    var_2_12 = 0;
    goto block_86;
block_82:
    func_003B2608__00143A44(sp, (s32) &D_006293C8__00143A44, 0x33);
    var_6_11 = 0;
    var_5_12 = arg1;
    var_4_11 = sp;
loop_83:
    var_6_11 += 1;
    if (*var_5_12 != *var_4_11) {
        goto block_81;
    }
    var_4_11 += 1;
    var_5_12 += 1;
    if (var_6_11 < 4U) {
        goto loop_83;
    }
    var_2_12 = 1;
block_86:
    if (var_2_12 == 0) {
        goto block_89;
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) fparg0;
    goto block_6;
block_88:
    var_2_13 = 0;
    goto block_93;
block_89:
    func_003B2608__00143A44(sp, (s32) &D_006293D8__00143A44, 0x33);
    var_6_12 = 0;
    var_5_13 = arg1;
    var_4_12 = sp;
loop_90:
    var_6_12 += 1;
    if (*var_5_13 != *var_4_12) {
        goto block_88;
    }
    var_4_12 += 1;
    var_5_13 += 1;
    if (var_6_12 < 4U) {
        goto loop_90;
    }
    var_2_13 = 1;
block_93:
    if (var_2_13 == 0) {
        goto block_96;
    }
    M2C_FIELD(arg0, s32 *, 0x120) = (s32) fparg0;
    goto block_6;
block_95:
    var_2_14 = 0;
    goto block_100;
block_96:
    func_003B2608__00143A44(sp, (s32) "JUMP_OFF_CAR", 0x33);
    var_5_14 = arg1;
    var_6_13 = 0;
    var_4_13 = sp;
loop_97:
    var_6_13 += 1;
    if (*var_5_14 != *var_4_13) {
        goto block_95;
    }
    var_4_13 += 1;
    var_5_14 += 1;
    if (var_6_13 < 4U) {
        goto loop_97;
    }
    var_2_14 = 1;
block_100:
    if (var_2_14 == 0) {
        goto block_106;
    }
    var_2_15 = 1;
    if (fparg0 != 0.0f) {
        goto block_103;
    }
    var_2_15 = 0;
block_103:
    if (var_2_15 == 0) {
        goto block_105;
    }
    M2C_FIELD(arg0, s8 *, 0x14E) = 1;
    goto block_6;
block_105:
    M2C_FIELD(arg0, s8 *, 0x14E) = 0;
    goto block_6;
block_106:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00142768", func_00143A44);
#endif
