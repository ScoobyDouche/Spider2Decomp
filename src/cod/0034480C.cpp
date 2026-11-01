#include "common.h"
#include "m2c_macros.h"

extern "C" char D_00647678;

extern "C" void* func_0034480C(void) {
    return &D_00647678;
}

extern "C" s32 func_00344818(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x124) != 0;
}

struct Unk00344824_0;
struct Unk00344824_0 {
    char pad0[0x124];
    int f124;
};

extern "C" int func_00344824(Unk00344824_0* a4) {
    return a4->f124;
}

extern "C" int func_0034482C(void) {
    return 10;
}

/* m2c --context */
extern "C" void func_0030AD58__00344834(void *) __asm__("func_0030AD58");
extern "C" s32 * func_00315CC0__00344834(void *, void *) __asm__("func_00315CC0");
extern "C" s32 *func_00344834(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x3DC)(arg1 + M2C_FIELD(temp_3, s16 *, 0x3D8)) != 0) {
        func_00315CC0__00344834(arg0, arg1);
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00344834(arg1);
        }
        temp_2 = M2C_FIELD(arg1, void **, 0x30);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    }
    return (s32 *) arg0;
}

struct func_003448CC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void f(); };
extern "C" void func_003448CC(void **arg0) {
    void (*temp_5)(void *);
    void *temp_3;

    temp_3 = *arg0;
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x56C);
    ((func_003448CC_V1 *)arg0)->f();
}

extern "C" int func_003448F4(void) {
    return 296;
}

extern "C" int func_003448FC(void) {
    return 13;
}

extern "C" int func_00344904(void) {
    return 1;
}

extern "C" int func_0034490C(void) {
    return 232;
}

extern "C" int func_00344914(void) {
    return 5;
}

extern "C" int func_0034491C(void) {
    return 1;
}

extern "C" int func_00344924(void) {
    return 144;
}

extern "C" M2C_UNK func_003314A4();

extern "C" void func_0034492C(void) {
    func_003314A4();
}

extern "C" int func_00344948(void) {
    return 1;
}

extern "C" int func_00344950(void) {
    return 152;
}

extern "C" M2C_UNK func_003314A4();

extern "C" void func_00344958(void) {
    func_003314A4();
}

extern "C" int func_00344974(void) {
    return 1;
}

extern "C" M2C_UNK func_003314A4();

extern "C" void func_0034497C(void) {
    func_003314A4();
}

extern "C" int func_00344998(void) {
    return 26;
}

extern "C" int func_003449A0(void) {
    return 1;
}

extern "C" int func_003449A8(void) {
    return 144;
}

extern "C" M2C_UNK func_003314A4();

extern "C" void func_003449B0(void) {
    func_003314A4();
}

extern "C" int func_003449CC(void) {
    return 1;
}

extern "C" int func_003449D4(void) {
    return 176;
}

extern "C" M2C_UNK func_003314A4();

extern "C" void func_003449DC(void) {
    func_003314A4();
}

extern "C" int func_003449F8(void) {
    return 1;
}

extern "C" int func_00344A00(void) {
    return 27;
}

extern "C" int func_00344A08(void) {
    return 18;
}

struct Unk00344A10_0;
struct Unk00344A10_0 {
    char pad0[0x138];
    int f138;
};

extern "C" void func_00344A10(Unk00344A10_0* a4, int a5) {
    a4->f138 = a5;
}

struct Unk00344A18_0;
struct Unk00344A18_0 {
    char pad0[0x138];
    int f138;
};

extern "C" int func_00344A18(Unk00344A18_0* a4) {
    return a4->f138;
}

struct Unk00344A20_0;
struct Unk00344A20_0 {
    char pad0[0x13C];
    float f13C;
};

extern "C" void func_00344A20(Unk00344A20_0* a4, float f12) {
    a4->f13C = f12;
}

struct Unk00344A28_0;
struct Unk00344A28_0 {
    char pad0[0x13C];
    float f13C;
};

extern "C" float func_00344A28(Unk00344A28_0* a4) {
    return a4->f13C;
}

extern "C" int func_00344A30(void) {
    return 1;
}

extern "C" int func_00344A38(void) {
    return 360;
}

extern "C" int func_00344A40(void) {
    return 11;
}

extern "C" int func_00344A48(void) {
    return 1;
}

extern "C" int func_00344A50(void) {
    return 216;
}

extern "C" int func_00344A58(void) {
    return 12;
}

extern "C" int func_00344A60(void) {
    return 1;
}

extern "C" int func_00344A68(void) {
    return 232;
}

extern "C" char D_00647AB0;

extern "C" void* func_00344A70(void) {
    return &D_00647AB0;
}

extern "C" M2C_UNK func_00306C20__00344A7C(M2C_UNK **) __asm__("func_00306C20");
extern "C" M2C_UNK func_003099E4__00344A7C(void *) __asm__("func_003099E4");
extern "C" M2C_UNK func_00313884__00344A7C(M2C_UNK **, s32) __asm__("func_00313884");
extern "C" M2C_UNK func_0033812C__00344A7C(s32 *, M2C_UNK) __asm__("func_0033812C");
extern "C" M2C_UNK func_003C7F0C__00344A7C(s32) __asm__("func_003C7F0C");
extern "C" s32 D_005E1CB8__00344A7C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064B9D0__00344A7C __asm__("D_0064B9D0");

extern "C" void func_00344A7C(M2C_UNK **arg0, s32 arg1) {
    M2C_UNK **temp_16;
    s32 *temp_3;
    s32 *temp_4;
    s32 temp_4_2;

    *arg0 = &D_0064B9D0__00344A7C;
    if (D_005E1CB8__00344A7C == 0) {
        func_003099E4__00344A7C(arg0);
        func_00306C20__00344A7C(arg0);
    }
    temp_16 = arg0 + 72;
    temp_3 = M2C_FIELD(temp_16, s32 **, 0x58);
    if (temp_3 != NULL) {
        *temp_3 -= 1;
        temp_4 = M2C_FIELD(temp_16, s32 **, 0x58);
        if ((*temp_4 == 0) && (temp_4 != NULL)) {
            func_0033812C__00344A7C(temp_4, 3);
        }
        M2C_FIELD(temp_16, s32 **, 0x58) = NULL;
    }
    temp_4_2 = M2C_FIELD(temp_16, s32 *, 0x4C);
    if ((temp_4_2 != 0) && (M2C_FIELD(temp_16, s8 *, 0x64) != 0)) {
        func_003C7F0C__00344A7C(temp_4_2);
        M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    }
    func_00313884__00344A7C(arg0, arg1);
}

extern "C" int func_00344B48(void) {
    return 16;
}

extern "C" int func_00344B50(void) {
    return 1;
}

extern "C" int func_00344B58(void) {
    return 416;
}
