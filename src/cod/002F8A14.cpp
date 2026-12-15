#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F8A14);

INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9410);

INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F97D4);

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 0.78 */
/* every non-null object in the vector<T*> at D_00680600.8: virtual (vptr at 0, entry 0x58) with x */
struct VtE_002F9B84 { s16 delta; s16 index; void (*fn)(void *, void *, f32); };
struct Vec_002F9B84 { void **begin; void **end; };
extern "C" u8 D_00680600__002F9B84[] __asm__("D_00680600");

extern "C" void func_002F9B84(f32 x) {
    Vec_002F9B84 *v = *(Vec_002F9B84 **)(D_00680600__002F9B84 + 8);
    if (v == 0)
        return;
    void **end = v->end;
    for (void **p = v->begin; p != end; p++) {
        u8 *e = (u8 *)*p;
        if (e) {
            VtE_002F9B84 *s = (VtE_002F9B84 *)(*(u8 **)e + 0x58);
            s->fn(e + s->delta, e, x);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9B84);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_00338EBC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00338EBC__002F9C04(void *, f32) __asm__("func_00338EBC");
extern "C" M2C_UNK func_003B23C4__002F9C04(void *, void *, void *, void *, void *, void *) __asm__("func_003B23C4");

extern "C" void func_002F9C04(void *arg0, f32 fparg0) {
    s16 var_2;
    u16 temp_2;
    u8 temp_3_2;
    u8 temp_3_3;
    u8 temp_3_4;
    u8 temp_3_5;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_2 = (u16) M2C_FIELD(arg0, s16 *, 0x1AE);
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 0x2000) {
        var_2 = temp_2 | 0x1000;
    } else {
        var_2 = temp_2 & 0xEFFF;
    }
    M2C_FIELD(arg0, s16 *, 0x1AE) = var_2;
    M2C_FIELD(arg0, s16 *, 0x1AE) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x1AE) & 0xDFFF);
    func_00338EBC__002F9C04(arg0 + 0x110, fparg0);
    temp_9 = arg0 + 0x50;
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 0x1000) {
        temp_8 = arg0 + 0xB0;
        temp_3 = arg0 + 0x70;
        temp_4 = arg0 + 0xD0;
        temp_6 = arg0 + 0x7C;
        M2C_FIELD(temp_8, s32 *, 0x4C) = (s32) M2C_FIELD(temp_9, s32 *, 0x4C);
        temp_5 = arg0 + 0xDC;
        temp_7 = arg0 + 0xE8;
        temp_2_2 = arg0 + 0x88;
        M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
        M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
        M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
        M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        M2C_FIELD(temp_8, s32 *, 0x44) = (s32) M2C_FIELD(temp_9, s32 *, 0x44);
        M2C_FIELD(temp_8, s32 *, 0x48) = (s32) M2C_FIELD(temp_9, s32 *, 0x48);
        M2C_FIELD(temp_8, s32 *, 0x50) = (s32) M2C_FIELD(temp_9, s32 *, 0x50);
        M2C_FIELD(temp_8, s32 *, 0x54) = (s32) M2C_FIELD(temp_9, s32 *, 0x54);
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0xA8);
        if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x108)) {
            M2C_FIELD(arg0, u8 *, 0x108) = temp_3_2;
        }
        temp_3_3 = M2C_FIELD(arg0, u8 *, 0xA9);
        if (temp_3_3 != M2C_FIELD(arg0, u8 *, 0x109)) {
            M2C_FIELD(arg0, u8 *, 0x109) = temp_3_3;
        }
        temp_3_4 = M2C_FIELD(arg0, u8 *, 0xAA);
        if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x10A)) {
            M2C_FIELD(arg0, u8 *, 0x10A) = temp_3_4;
        }
        temp_3_5 = M2C_FIELD(arg0, u8 *, 0xAB);
        if (temp_3_5 != M2C_FIELD(arg0, u8 *, 0x10B)) {
            M2C_FIELD(arg0, u8 *, 0x10B) = temp_3_5;
        }
        if (temp_9 != temp_8) {
            func_003B23C4__002F9C04(temp_8, temp_9, temp_6, temp_7, temp_8, temp_9);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9C04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0033822C__002F9D44(void *, M2C_UNK, s32, s32, M2C_UNK, s32, s32, M2C_UNK *, s32, s32) __asm__("func_0033822C");
extern "C" M2C_UNK D_006852C8__002F9D44 __asm__("D_006852C8");

extern "C" void func_002F9D44(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_9;

    temp_9 = M2C_FIELD(arg0, s32 *, 4);
    func_0033822C__002F9D44(arg0 + 0x110, 0, arg1, arg2, 0, temp_9, temp_9, &D_006852C8__002F9D44, 0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9D44);
#endif

/* m2c --context */
struct func_002F9D8C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_002F9D8C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_002F9D8C_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual s32 f(s32, f32); };
extern "C" void func_002F9D8C(void *arg0, s32 arg1, f32 fparg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK, f32);
    void **temp_2;
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    M2C_FIELD(arg0, f32 *, 0x1A8) = fparg0;
    if (arg1 != 0) {
        temp_5 = M2C_FIELD(arg0, void ***, 4);
        temp_3 = *temp_5;
        if (((func_002F9D8C_V1 *)temp_5)->f() != 0) {
            temp_5_2 = M2C_FIELD(arg0, void ***, 4);
            temp_3_2 = *temp_5_2;
            temp_2 = ((func_002F9D8C_V2 *)temp_5_2)->f();
            temp_3_3 = *temp_2;
            temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, f32), 0x564);
            ((func_002F9D8C_V3 *)temp_2)->f(0, fparg0);
        }
    }
}

struct Unk002F9E14_0;
struct Unk002F9E14_0 {
    char pad0[0x1A8];
    float f1A8;
};

extern "C" float func_002F9E14(Unk002F9E14_0* a4) {
    return a4->f1A8;
}

extern "C" M2C_UNK func_0040FD8C(s32);

extern "C" void func_002F9E1C(s32 arg0) {
    func_0040FD8C(arg0 + 0xA0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C08);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C18);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C28);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C38);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C48);

INCLUDE_ASM("asm/nonmatchings/cod/002F8A14", func_002F9E38);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647C90);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/002F8A14", D_00647CCC);
