#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033B500);

extern "C" M2C_UNK func_0033B43C();

extern "C" void func_0033B5DC(void) {
    func_0033B43C();
}

extern "C" s32 func_0033B5F8(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xDB) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033B604);

struct func_0033BA8C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
extern "C" void func_0033BA8C(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = *arg0;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x2AC);
    ((func_0033BA8C_V1 *)arg0)->f( 0x2C);
}

extern "C" M2C_UNK func_0030F674__0033BAB8(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" s32 D_005E1AC0__0033BAB8 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_005E1EF0__0033BAB8 __asm__("D_005E1EF0");

extern "C" void func_0033BAB8(void) {
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 0), 0x2B);
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 4), 0x2C);
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 8), 0x2D);
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 0xC), 0x2E);
    func_0030F674__0033BAB8(D_005E1AC0__0033BAB8, M2C_FIELD(&D_005E1EF0__0033BAB8, s32 *, 0x10), 0x2F);
}

/* m2c --context */
extern "C" s32 func_003115B4__0033BB38(s32, s32) __asm__("func_003115B4");
extern "C" M2C_UNK D_005E1EF0__0033BB38 __asm__("D_005E1EF0");

extern "C" s32 func_0033BB38(void *arg0, s32 arg1) {
    u32 temp_5;

    temp_5 = arg1 & 0xFFFF;
    if (temp_5 >= 0x2BU) {
        return *((M2C_UNK *)((u8 *)&D_005E1EF0__0033BB38 + ((temp_5 - 0x2B) << 2)));
    }
    return func_003115B4__0033BB38((s32) arg0, (s32) temp_5);
}

extern "C" M2C_UNK func_003138CC(s32);
extern "C" M2C_UNK func_0033A8AC();
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0033BB7C(s32 arg0) {
    func_0033A8AC();
    func_00457DD0(arg0 + 0xE4, 2);
    func_003138CC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0033B500", func_0033BBB4);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A088);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A098);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0033B500", D_0064A0C8);
