#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014B874", func_0014B874);

INCLUDE_ASM("asm/nonmatchings/cod/0014B874", func_0014B970);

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

extern "C" s32 func_0014BAEC(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_2;

    temp_2 = func_0014BAA0__ext();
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
