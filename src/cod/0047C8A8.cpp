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

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0040FCB8__0047CC94(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047CC94(s32 arg0, void *arg1, s32 a2, s32 a3) {
    s32 sp0;
    s32 temp_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_16 = (char *)M2C_FIELD(arg1, void **, 0x104) - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047CC94(temp_16);
    if (temp_2 == 0) return 1;
    {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0xA4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) != 0) {
            if (M2C_FIELD(temp_16, f32 *, 4) < 0.0f) {
                M2C_FIELD(temp_16, f32 *, 4) = 0.0f;
            }
            if (M2C_FIELD(temp_16, f32 *, 4) > 1.0f) {
                M2C_FIELD(temp_16, f32 *, 4) = 1.0f;
            }
            if (M2C_FIELD(temp_16, f32 *, 8) < 0.0f) {
                M2C_FIELD(temp_16, f32 *, 8) = 0.0f;
            }
            if (M2C_FIELD(temp_16, f32 *, 8) > 1.0f) {
                M2C_FIELD(temp_16, f32 *, 8) = 1.0f;
            }
            if (M2C_FIELD(temp_16, f32 *, 0xC) < 0.0f) {
                M2C_FIELD(temp_16, f32 *, 0xC) = 0.0f;
            }
            if (M2C_FIELD(temp_16, f32 *, 0xC) > 1.0f) {
                M2C_FIELD(temp_16, f32 *, 0xC) = 1.0f;
            }
            temp_3_2 = *(s32 *)temp_2;
            sp0 = M2C_FIELD(temp_3_2, s32 (**)(s32), 0x38C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x388));
            ((u8 *)&sp0)[2] = (s32) (M2C_FIELD(temp_16, f32 *, 4) * 255.0f);
            ((u8 *)&sp0)[1] = (s32) (M2C_FIELD(temp_16, f32 *, 8) * 255.0f);
            ((u8 *)&sp0)[0] = (s32) (M2C_FIELD(temp_16, f32 *, 0xC) * 255.0f);
            temp_3_3 = *(s32 *)temp_2;
            M2C_FIELD(temp_3_3, void (**)(s32, s32, s32, s32), 0x384)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x380), sp0, a2, a3);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047CC94);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047CDFC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0040FCB8__0047CE18(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047CE18(s32 arg0, void *arg1) {
    s32 sp0;
    s32 temp_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047CE18(temp_16);
    if (temp_2 == 0) return 1;
    {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0xA4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) != 0) {
            if (M2C_FIELD(temp_16, f32 *, 4) < 0.0f) {
                M2C_FIELD(temp_16, f32 *, 4) = 0.0f;
            }
            if (M2C_FIELD(temp_16, f32 *, 4) > 1.0f) {
                M2C_FIELD(temp_16, f32 *, 4) = 1.0f;
            }
            temp_3_2 = *(s32 *)temp_2;
            sp0 = M2C_FIELD(temp_3_2, s32 (**)(s32), 0x38C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x388));
            (*(s8 *) ((s8 *) &sp0 + 0x3)) = (s32) (M2C_FIELD(temp_16, f32 *, 4) * 255.0f) & 0xFF;
            temp_3_3 = *(s32 *)temp_2;
            M2C_FIELD(temp_3_3, M2C_UNK (**)(s32, s32), 0x384)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x380), sp0);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047CE18);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047CF04(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
/* ghidra */
struct code_0047CF20 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00672128__0047CF20 __asm__("D_00672128");
extern "C" float D_0067212C__0047CF20 __asm__("D_0067212C");
extern "C" s32 func_0040FCB8__0047CF20(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__0047CF20(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0047CF20(s32 param_1,void *param_2) {
  u32 uVar1;
  s32 lVar2;
  void *pvVar3;
  int *piVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__0047CF20(pvVar3);
  if (lVar2 == 0) {
    uVar1 = *(u32 *)((int)param_2 + 0x104);
    fStack_38 = D_00672128__0047CF20;
    fStack_40 = D_00672128__0047CF20;
    fStack_3c = D_00672128__0047CF20;
  }
  else {
    fStack_38 = D_00672128__0047CF20;
    fStack_40 = D_00672128__0047CF20;
    fStack_3c = D_00672128__0047CF20;
    piVar4 = (int *)lVar2;
    lVar2 = (**(code_0047CF20 **)(*piVar4 + 0xa4))((int)piVar4 + (int)*(short *)(*piVar4 + 0xa0));
    if (lVar2 == 0) {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      uStack_30 = (**(code_0047CF20 **)(*piVar4 + 0x38c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x388));
      fStack_3c = (float)(uStack_30 >> 8 & 0xff) * D_0067212C__0047CF20;
      fStack_40 = (float)(uStack_30 >> 0x10 & 0xff) * D_0067212C__0047CF20;
      fStack_38 = (float)(uStack_30 & 0xff) * D_0067212C__0047CF20;
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
  }
  func_0058BA2C__0047CF20(uVar1,&fStack_40,0xc);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047CF20);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047D03C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 510/510 seeds, cover 0.87; arm 24/24 states, cover 0.79 (drafted by LLM) */
extern "C" u8 *func_0040FCB8__0047D058(void *) __asm__("func_0040FCB8");
extern "C" f32 func_00421BD0__0047D058(void) __asm__("func_00421BD0");
extern "C" u8 *D_005E2710__0047D058 __asm__("D_005E2710");
extern "C" f32 D_00672130__0047D058 __asm__("D_00672130");
extern "C" f32 D_00672134__0047D058 __asm__("D_00672134");
extern "C" f32 D_00672138__0047D058 __asm__("D_00672138");

extern "C" s32 func_0047D058(s32 arg0, void *arg1, s32 arg2)
{
    struct Frame {
        f32 rgb[3];
        s32 pad0;
        f32 diff[3];
        s32 pad1;
        s32 initial;
        s32 color;
        s32 packed;
    } frame;

    u8 *ctx = (u8 *)arg1;
    u8 *state = *(u8 **)(ctx + 0x104);
    u8 *params = state - 0x18;
    u8 *obj;
    u8 *vt;
    u8 *settings;
    u8 *global;
    u8 *bytes;
    s32 mode;
    s32 flags;
    s32 callArg1;
    s32 callArg2;
    f32 dt;
    f32 elapsed;
    f32 duration;
    f32 factor;
    f32 scale;
    f32 alpha;
    f32 t;
    f32 x;
    f32 y;
    f32 z;

    *(u8 **)(ctx + 0x104) = params;
    obj = func_0040FCB8__0047D058(params);
    if (!obj)
        return 1;

    if (!arg2) {
        *(s32 *)(state + 0x10) = 0;
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xA4))
            (obj + *(s16 *)(vt + 0xA0))) {
            vt = *(u8 **)obj;
            frame.initial = ((s32 (*)(void *))*(u32 *)(vt + 0x38C))
                (obj + *(s16 *)(vt + 0x388));
        } else {
            bytes = (u8 *)&frame.initial;
            bytes[0] = 255;
            bytes[3] = 255;
            bytes[1] = 255;
            bytes[2] = 255;
        }

        frame.color = frame.initial;
        scale = D_00672130__0047D058;
        bytes = (u8 *)&frame.color;
        frame.rgb[0] = (f32)bytes[2] * scale;
        frame.rgb[1] = (f32)bytes[1] * scale;
        frame.rgb[2] = (f32)bytes[0] * scale;
        *(f32 *)(state + 0x00) = frame.rgb[0];
        *(f32 *)(state + 0x04) = frame.rgb[1];
        *(f32 *)(state + 0x08) = frame.rgb[2];
        *(f32 *)(state + 0x0C) = (f32)bytes[3] * scale;
        return 0;
    }

    dt = func_00421BD0__0047D058();
    vt = *(u8 **)obj;
    elapsed = *(f32 *)(state + 0x10);
    callArg1 = (s32)ctx;
    callArg2 = arg2;

    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
        (obj + *(s16 *)(vt + 0x1F8))) {
        vt = *(u8 **)obj;
        settings = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
            (obj + *(s16 *)(vt + 0x200));
        callArg2 = 1;
        mode = *(s32 *)(settings + 0x2C);

        switch (mode) {
        case 0:
            flags = *(s32 *)(settings + 0x30);
            callArg1 = flags;
            global = D_005E2710__0047D058;
            factor = *(f32 *)(global + 0x1A4) *
                     *(f32 *)(global + 0x1A8);
            factor = factor * *(f32 *)(global + 0x1AC);
            if (flags != 0 && flags != 2)
                factor = factor * *(f32 *)(settings + 0x10);
            break;

        case 1:
            factor = *(f32 *)(settings + 0x0C);
            flags = *(s32 *)(settings + 0x30);
            if (flags != 0 && flags != 2)
                factor = factor * *(f32 *)(settings + 0x10);
            break;

        case 2:
            scale = *(f32 *)(settings + 0x0C);
            global = D_005E2710__0047D058;
            flags = *(s32 *)(settings + 0x30);
            callArg1 = flags;
            factor = *(f32 *)(global + 0x1A4) *
                     *(f32 *)(global + 0x1A8);
            factor = factor * *(f32 *)(global + 0x1AC);
            factor = factor * scale;
            if (flags != 0 && flags != 2)
                factor = factor * *(f32 *)(settings + 0x10);
            break;

        default:
            flags = *(s32 *)(settings + 0x30);
            factor = D_00672134__0047D058;
            if (flags != 0 && flags != 2)
                factor = *(f32 *)(settings + 0x10);
            break;
        }
    } else {
        global = D_005E2710__0047D058;
        factor = *(f32 *)(global + 0x1A4) *
                 *(f32 *)(global + 0x1A8);
        factor = factor * *(f32 *)(global + 0x1AC);
    }

    elapsed = elapsed + dt * factor;
    *(f32 *)(state + 0x10) = elapsed;
    duration = *(f32 *)(params + 0x14);
    if (duration < elapsed)
        *(f32 *)(state + 0x10) = duration;

    if (duration == 0.0f) {
        frame.rgb[0] = *(f32 *)(params + 0x04);
        frame.rgb[1] = *(f32 *)(params + 0x08);
        frame.rgb[2] = *(f32 *)(params + 0x0C);
        alpha = *(f32 *)(params + 0x10);
    } else {
        z = *(f32 *)(params + 0x0C) - *(f32 *)(state + 0x08);
        x = *(f32 *)(params + 0x04) - *(f32 *)(state + 0x00);
        y = *(f32 *)(params + 0x08) - *(f32 *)(state + 0x04);

        frame.rgb[2] = z;
        frame.rgb[0] = x;
        frame.rgb[1] = y;
        frame.diff[0] = x;
        frame.diff[1] = y;
        frame.diff[2] = z;

        t = EE_DIV(*(f32 *)(state + 0x10), duration);
        z = z * t;
        x = x * t;
        y = y * t;

        frame.rgb[2] = z;
        frame.rgb[0] = x;
        frame.rgb[1] = y;
        frame.rgb[0] = x + *(f32 *)(state + 0x00);
        frame.rgb[1] = y + *(f32 *)(state + 0x04);
        frame.rgb[2] = z + *(f32 *)(state + 0x08);

        alpha = *(f32 *)(state + 0x0C);
        t = EE_DIV(*(f32 *)(state + 0x10), duration);
        alpha = (*(f32 *)(params + 0x10) - alpha) * t + alpha;
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *, s32, s32))*(u32 *)(vt + 0xA4))
        (obj + *(s16 *)(vt + 0xA0), callArg1, callArg2)) {
        frame.packed = 0;
        scale = D_00672138__0047D058;
        bytes = (u8 *)&frame.packed;
        s32 red = (s32)(frame.rgb[0] * scale);
        s32 a = (s32)(alpha * scale);
        bytes[2] = (u8)red;
        bytes[1] = (u8)(s32)(frame.rgb[1] * scale);
        bytes[0] = (u8)(s32)(frame.rgb[2] * scale);
        bytes[3] = (u8)a;

        vt = *(u8 **)obj;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x384))
            (obj + *(s16 *)(vt + 0x380), frame.packed);
    }

    if (*(f32 *)(state + 0x10) < duration)
        return 0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047D058);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047D4BC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047D4D8(void) {
    func_0041C22C();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0047C8A8", D_00672138);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030B168__0047D4F4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0047D4F4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__0047D4F4(void *) __asm__("func_0030B3C0");
extern "C" u8 *func_0040FCB8__0047D4F4(void *) __asm__("func_0040FCB8");
extern "C" void func_0044934C__0047D4F4(f32 *, f32 *) __asm__("func_0044934C");
extern "C" f32 D_00698CE0__0047D4F4[] __asm__("D_00698CE0");
extern "C" f32 D_00698C50__0047D4F4[] __asm__("D_00698C50");
static inline void bone_0047D4F4(f32 *o, f32 *a, f32 *b) {                /* o = a * b, then a clean last column */
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (a[k] * b[i * 4] + a[4 + k] * b[i * 4 + 1]) + a[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((a[k] * b[12] + a[4 + k] * b[13]) + a[8 + k] * b[14]) + a[12 + k] * b[15];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
    o[3] = 0.0f;
    o[7] = 0.0f;
    o[11] = 0.0f;
    o[15] = 1.0f;
}
static inline void moved_0047D4F4(u8 *n) {
    u8 *vt;
    func_0030B168__0047D4F4(n, 0);
    func_0030B1E4__0047D4F4(n);
    vt = *(u8 **)n;
    (*(void (**)(u8 *))(vt + 0x5C))(n + *(s16 *)(vt + 0x58));
}
/* script call: make a thing a given size */
extern "C" s32 func_0047D4F4(void *unused, u8 *stack) {
    struct { f32 scale[16], m[16], v[4]; } f __attribute__((aligned(16)));
    u8 *arg = *(u8 **)(stack + 0x104) - 8, *thing;
    f32 *m, s;
    s32 i;
    *(u8 **)(stack + 0x104) = arg;
    thing = func_0040FCB8__0047D4F4(arg);
    if (thing == 0) return 1;
    if (!(0.0f < *(f32 *)(arg + 4))) return 1;
    if (thing[0x5A] & 1) func_0030B3C0__0047D4F4(thing);
    m = *(f32 **)(thing + 0xC);
    s = EE_RSQRT(*(f32 *)(arg + 4), (m[0] * m[0] + m[1] * m[1]) + m[2] * m[2]);
    for (i = 0; i < 16; i++) f.scale[i] = D_00698CE0__0047D4F4[i];
    f.v[0] = s;
    f.v[1] = s;
    f.v[2] = s;
    func_0044934C__0047D4F4(f.scale, f.v);
    if (thing[0x5A] & 1) func_0030B3C0__0047D4F4(thing);
    m = *(f32 **)(thing + 0xC);
    for (i = 0; i < 16; i++) f.m[i] = m[i];
    f.v[0] = f.m[12];
    f.v[1] = f.m[13];
    f.v[2] = f.m[14];
    f.m[12] = D_00698C50__0047D4F4[0];
    f.m[13] = D_00698C50__0047D4F4[1];
    f.m[14] = D_00698C50__0047D4F4[2];
    bone_0047D4F4(f.m, f.scale, f.m);
    f.m[12] = f.v[0];
    f.m[13] = f.v[1];
    f.m[14] = f.v[2];
    m = *(f32 **)(thing + 0xC);
    for (i = 0; i < 16; i++) m[i] = f.m[i];
    moved_0047D4F4(thing);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047D4F4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047D880(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047D89C);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E400(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
/* ghidra */
struct code__0047E41C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_003B239C__0047E41C(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047E41C(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0040FCB8__0047E41C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__0047E41C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0047E41C(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  u32 *puVar4;
  int iVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_31 = *(u8 *)(_frame + 0x1F);
  u32 &uStack_30 = *(u32 *)(_frame + 0x20);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x24);
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar5 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar5;
  lVar3 = func_0040FCB8__0047E41C(iVar5);
  if (lVar3 == 0) {
    auStack_2c[0] = 0;
    puVar4 = auStack_2c;
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  else {
    func_003B239C__0047E41C(auStack_50);
    func_003B2514__0047E41C(auStack_50,*(u32 *)(iVar1 + -4));
    uStack_30 = 0;
    uStack_31 = 0x33;
    puVar4 = &uStack_30;
    iVar1 = *(int *)lVar3;
    (**(code__0047E41C **)(iVar1 + 0x26c))
              ((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x268),auStack_50,puVar4,0);
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__0047E41C(uVar2,puVar4,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047E41C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E4E4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
/* hand repair: vcall slot 0x270 is (this + delta, buf, 0, f12 = float at top+8); ghidra had the args wrong */
extern "C" void func_003B239C__0047E500(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047E500(void *, s32) __asm__("func_003B2514");
extern "C" u8 *func_0040FCB8__0047E500(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047E500(s32, u8 *vm) {
    u8 buf[0x20] __attribute__((aligned(16)));
    u8 *top;
    u8 *obj;
    u8 *vt;

    top = *(u8 **)(vm + 0x104) - 0xC;
    *(u8 **)(vm + 0x104) = top;
    obj = func_0040FCB8__0047E500(top);
    if (obj != 0) {
        func_003B239C__0047E500(buf);
        func_003B2514__0047E500(buf, *(s32 *)(top + 4));
        buf[0x1F] = 0x33;
        vt = *(u8 **)obj;
        (*(void (**)(void *, void *, s32, f32))(vt + 0x274))(obj + *(s16 *)(vt + 0x270), buf, 0, *(f32 *)(top + 8));
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047E500);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E584(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 22/22 seeds, cover 1.00 */
/* ghidra */
struct code_0047E5A0 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_00698C50__0047E5A0 __asm__("D_00698C50");
extern "C" u32 D_00698C58__0047E5A0 __asm__("D_00698C58");
extern "C" u32 D_00698C54__0047E5A0 __asm__("D_00698C54");
extern "C" void func_003B239C__0047E5A0(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047E5A0(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_0040FCB8__0047E5A0(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_0058BA2C__0047E5A0(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_0047E5A0(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u8 (&auStack_40)[31] = *(u8 (*)[31])(_frame + 0x10);
  u8 &uStack_21 = *(u8 *)(_frame + 0x2F);
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar4 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar4;
  lVar3 = func_0040FCB8__0047E5A0(iVar4);
  if (lVar3 == 0) {
    uVar2 = *(u32 *)(param_2 + 0x104);
    uStack_50 = D_00698C50__0047E5A0;
    uStack_4c = D_00698C54__0047E5A0;
    uStack_48 = D_00698C58__0047E5A0;
  }
  else {
    func_003B239C__0047E5A0(auStack_40);
    func_003B2514__0047E5A0(auStack_40,*(u32 *)(iVar1 + -4));
    uStack_21 = 0x33;
    uStack_50 = D_00698C50__0047E5A0;
    uStack_4c = D_00698C54__0047E5A0;
    uStack_48 = D_00698C58__0047E5A0;
    iVar1 = *(int *)lVar3;
    (**(code_0047E5A0 **)(iVar1 + 0x27c))
              ((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x278),auStack_40,&uStack_50,0);
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__0047E5A0(uVar2,&uStack_50,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047E5A0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E69C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
/* ghidra */
struct code__0047E6B8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_003B239C__0047E6B8(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047E6B8(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0040FCB8__0047E6B8(void *) __asm__("func_0040FCB8");

extern "C" u32 func_0047E6B8(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_21 = *(u8 *)(_frame + 0x1F);
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0x14;
  lVar3 = func_0040FCB8__0047E6B8(iVar1 + -0x14);
  if (lVar3 != 0) {
    func_003B239C__0047E6B8(auStack_40);
    func_003B2514__0047E6B8(auStack_40,*(u32 *)(iVar1 + -0x10));
    uStack_21 = 0x33;
    iVar2 = *(int *)lVar3;
    (**(code__0047E6B8 **)(iVar2 + 0x284))
              ((int)(int *)lVar3 + (int)*(short *)(iVar2 + 0x280),auStack_40,iVar1 + -0xc,0);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047C8A8", func_0047E6B8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E744(void) {
    func_0041C22C();
}
