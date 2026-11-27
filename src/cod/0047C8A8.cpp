#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00108E24__0047C8A8(s32, void *, M2C_UNK *, M2C_UNK *) __asm__("func_00108E24");
extern "C" M2C_UNK func_003B239C__0047C8A8(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0047C8A8(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0047C8A8(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_0066AE98__0047C8A8 __asm__("D_0066AE98");

extern "C" s32 func_0047C8A8(s32, void *arg1) {
    s64 sp[4];
    s32 temp_16_2;
    void **temp_2;
    void *temp_16;
    void *temp_3;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047C8A8(temp_16);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_16_2 = M2C_FIELD(temp_16, s32 *, 4);
    func_003B239C__0047C8A8(sp);
    func_003B2608__0047C8A8(sp, temp_16_2, 0x2F);
    temp_3 = *temp_2;
    func_00108E24__0047C8A8(M2C_FIELD(temp_3, s32 (**)(void *), 0x214)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x210)), sp, &D_0066AE98__0047C8A8, &D_0066AE98__0047C8A8);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C938(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0010922C__0047C954(s32, void *, M2C_UNK *) __asm__("func_0010922C");
extern "C" M2C_UNK func_003B239C__0047C954(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0047C954(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0047C954(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_0066AE98__0047C954 __asm__("D_0066AE98");

extern "C" s32 func_0047C954(s32, void *arg1) {
    s64 sp[4];
    s32 temp_16_2;
    void **temp_2;
    void *temp_16;
    void *temp_3;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047C954(temp_16);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_16_2 = M2C_FIELD(temp_16, s32 *, 4);
    func_003B239C__0047C954(sp);
    func_003B2608__0047C954(sp, temp_16_2, 0x2F);
    temp_3 = *temp_2;
    func_0010922C__0047C954(M2C_FIELD(temp_3, s32 (**)(void *), 0x214)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x210)), sp, &D_0066AE98__0047C954);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047C9E0(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00108E24__0047C9FC(s32, M2C_UNK *, s32, s32) __asm__("func_00108E24");
extern "C" void **func_0040FCB8__0047C9FC(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_00698FA8__0047C9FC __asm__("D_00698FA8");

struct func_0047C9FC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" s32 func_0047C9FC(s32, void *arg1) {
    void **temp_2;
    void *temp_16;
    void *temp_3;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047C9FC(temp_16);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    func_00108E24__0047C9FC(((func_0047C9FC_V1 *)temp_2)->f(), &D_00698FA8__0047C9FC, M2C_FIELD(temp_16, s32 *, 4), M2C_FIELD(temp_16, s32 *, 8));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047CA68(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0010922C__0047CA84(s32, M2C_UNK *, s32) __asm__("func_0010922C");
extern "C" void **func_0040FCB8__0047CA84(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_00698FA8__0047CA84 __asm__("D_00698FA8");

struct func_0047CA84_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" s32 func_0047CA84(s32, void *arg1) {
    void **temp_2;
    void *temp_16;
    void *temp_3;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047CA84(temp_16);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    func_0010922C__0047CA84(((func_0047CA84_V1 *)temp_2)->f(), &D_00698FA8__0047CA84, M2C_FIELD(temp_16, s32 *, 4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047CAEC(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__0047CB08(s32) __asm__("func_0040FCB8");

struct func_0047CB08_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_0047CB08_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual s32 f(); };
struct func_0047CB08_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_0047CB08_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void * f(); };
struct func_0047CB08_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
struct func_0047CB08_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_0047CB08_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void f(s32, s32); };
extern "C" s32 func_0047CB08(s32, void *arg1) {
    void (*temp_6)(void *, M2C_UNK);
    void (*temp_7)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_4;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void **temp_3_5;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_6;
    void *temp_3_7;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047CB08(temp_4);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    temp_2_2 = ((func_0047CB08_V1 *)temp_2)->f();
    temp_3_2 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x284);
    if (((func_0047CB08_V2 *)temp_2_2)->f() != 0) {
        temp_3_3 = *temp_2;
        temp_2_3 = ((func_0047CB08_V3 *)temp_2)->f();
        temp_3_4 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x284);
        temp_3_5 = M2C_FIELD(((func_0047CB08_V4 *)temp_2_3)->f(), void ***, 4);
        temp_2_4 = *temp_3_5;
        temp_6 = M2C_FIELD(temp_2_4, void (**)(void *, M2C_UNK), 0x2AC);
        ((func_0047CB08_V5 *)temp_3_5)->f(0x1D);
        temp_3_6 = *temp_2;
        temp_2_5 = ((func_0047CB08_V6 *)temp_2)->f();
        temp_3_7 = *temp_2_5;
        temp_7 = M2C_FIELD(temp_3_7, void (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
        ((func_0047CB08_V7 *)temp_2_5)->f(1, 1);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047CBE8(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__0047CC04(s32) __asm__("func_0040FCB8");

struct func_0047CC04_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
struct func_0047CC04_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void f(s32); };
extern "C" s32 func_0047CC04(s32, void *arg1) {
    s32 temp_17;
    s32 temp_4;
    void **temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, s32 *, 0x104);
    temp_4 = temp_17 - 0x10;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047CC04(temp_4);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (((func_0047CC04_V1 *)temp_2)->f() != 0) {
        temp_2_2 = *temp_2;
        ((func_0047CC04_V2 *)temp_2)->f(temp_17 - 0xC);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047CC78(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047CC94);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047CDFC(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047CE18);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047CF04(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047CF20);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047D03C(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047D058);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047D4BC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047D4D8(void) {
    func_0041C22C();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0047C8A8", D_00672138);

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047D4F4);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047D880(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047D89C);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E400(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047E41C);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E4E4(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047E500);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E584(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047E5A0);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E69C(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047E6B8);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E744(void) {
    func_0041C22C();
}
