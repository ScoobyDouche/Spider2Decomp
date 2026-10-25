#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_001325A8);

extern "C" M2C_UNK func_00132A4C__00132818(void *) __asm__("func_00132A4C");
extern "C" M2C_UNK func_0013650C__00132818(void *) __asm__("func_0013650C");
extern "C" s32 D_005E1CB8__00132818 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006277E8__00132818 __asm__("D_006277E8");

struct func_00132818_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" void *func_00132818(void *arg0, void **arg1) {
    s32 temp_2;
    void *temp_5;

    func_0013650C__00132818(arg0);
    M2C_SFIELD(arg0, M2C_UNK **, 8) = &D_006277E8__00132818;
    temp_5 = *arg1;
    temp_2 = ((func_00132818_V1 *)arg1)->f();
    M2C_SFIELD(arg0, s8 *, 0x1B) = 0;
    M2C_SFIELD(arg0, s8 *, 0x1A) = 0;
    M2C_SFIELD(arg0, s8 *, 0x27) = 0;
    M2C_SFIELD(arg0, s8 *, 0x26) = 0;
    M2C_SFIELD(arg0, s8 *, 0x44) = 0;
    M2C_SFIELD(arg0, s8 *, 0x45) = 0;
    M2C_SFIELD(arg0, s8 *, 0x46) = 0;
    M2C_SFIELD(arg0, s8 *, 0x47) = 0;
    M2C_SFIELD(arg0, s32 *, 0xC) = temp_2;
    M2C_SFIELD(arg0, s32 *, 0x10) = 0;
    M2C_SFIELD(arg0, s32 *, 0x14) = 0;
    M2C_SFIELD(arg0, s16 *, 0x18) = 0;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    M2C_SFIELD(arg0, s16 *, 0x24) = 0;
    if (D_005E1CB8__00132818 == 0) {
        M2C_SFIELD(arg0, s8 *, 0x44) = 1;
        func_00132A4C__00132818(arg0);
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_001328C0);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132978);

extern "C" M2C_UNK func_00132A84();
extern "C" M2C_UNK func_002F2604(s32);
extern "C" M2C_UNK func_002F279C(s32);

extern "C" void func_00132A18(s32 arg0) {
    func_00132A84();
    func_002F2604(arg0 + 0x14);
    func_002F279C(arg0 + 0x20);
}

/* m2c --context */
extern "C" s32 func_00132BCC__00132A4C(void *) __asm__("func_00132BCC");
extern "C" void func_00132A4C(void *arg0) {
    func_00132BCC__00132A4C(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132A84);

struct Unk00132BCC_0;
struct Unk00132BCC_1;
struct Unk00132BCC_0 {
    char pad0[0x4];
    int f4;
};
struct Unk00132BCC_1 {
    char pad0[0xC];
    Unk00132BCC_0* fC;
};

extern "C" int func_00132BCC(Unk00132BCC_1* a4) {
    return a4->fC->f4;
}
