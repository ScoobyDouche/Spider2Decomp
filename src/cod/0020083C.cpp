#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void * func_001C09C8__0020083C(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__0020083C(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0020083C(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__0020083C __asm__("D_006385A0");
extern "C" M2C_UNK D_0063F390__0020083C __asm__("D_0063F390");

extern "C" s32 *func_0020083C(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x34;
    func_001C09C8__0020083C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F390__0020083C;
    func_00457A7C__0020083C((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x49) = 0;
    M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    M2C_FIELD(arg0, s8 *, 0x4B) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00457E60__0020083C((s32) temp_17, (s32) &D_006385A0__0020083C);
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" s32 func_00457E14__002008B0(s32, void *) __asm__("func_00457E14");
extern "C" void func_002008B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0) {
    func_00457E14__002008B0((s32) (arg0 + 0x34), (void *) arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4A) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = fparg0;
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4D) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
}

/* m2c --context */
extern "C" void func_002008B0__0020096C(void *, s32, s32, s32, s32, s32, s32, f32) __asm__("func_002008B0");
extern "C" void func_0020096C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    func_002008B0__0020096C(arg0, arg1, arg2, arg4, arg5, arg6, arg7, fparg0);
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
}

/* m2c --context */
extern "C" void func_001596C4__002009B0(void *, f32) __asm__("func_001596C4");
extern "C" void func_00200AA8__002009B0(void *, void *) __asm__("func_00200AA8");
struct func_002009B0_V1B { char pad[16]; };
struct func_002009B0_V1 : func_002009B0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002009B0_V2B { char pad[16]; };
struct func_002009B0_V2 : func_002009B0_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002009B0_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_002009B0_V4B { char pad[16]; };
struct func_002009B0_V4 : func_002009B0_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002009B0_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
extern "C" void func_002009B0(void *arg0, f32 fparg0) {
    M2C_UNK (*temp_6_2)(void *, s32);
    s32 (*temp_6)(void *, s32, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_001596C4__002009B0(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(((func_002009B0_V1 *)arg0)->f(), s32 *, 0x68) & 0x04000000)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(arg0, s8 *, 0x48) == 0) {
            temp_2 = ((func_002009B0_V2 *)arg0)->f();
            temp_3_3 = *temp_2;
            temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, s32, M2C_UNK), 0x46C);
            if (((func_002009B0_V3 *)temp_2)->f(M2C_FIELD(arg0, s32 *, 0x40)) != 0) {
                goto block_3;
            }
        }
    } else {
block_3:
        M2C_FIELD(arg0, s8 *, 0x48) = 1;
        func_00200AA8__002009B0(arg0, M2C_FIELD(arg0, void **, 0x2C));
        func_00200AA8__002009B0(arg0, M2C_FIELD(arg0, void **, 0x30));
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = ((func_002009B0_V4 *)arg0)->f();
        M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xFBFFFFFF);
    }
    temp_2_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_5 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, s32), 0x46C);
    ((func_002009B0_V5 *)temp_2_3)->f(M2C_FIELD(arg0, s32 *, 0x40));
}

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_00200AA8);

INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_00200CFC);
