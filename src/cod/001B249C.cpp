#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B249C);

extern "C" M2C_UNK func_00147028__001B25A0(void *, s32) __asm__("func_00147028");

struct func_001B25A0_V1B { char pad[336]; };
struct func_001B25A0_V1 : func_001B25A0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
extern "C" void func_001B25A0(void **arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = *arg0;
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    func_00147028__001B25A0(*arg0, ((func_001B25A0_V1 *)temp_5)->f() ^ 1);
}

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B25E4);

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B267C);

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B27B0);

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2840);

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2934);

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2A18);

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2AE4);

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2C38);

extern "C" M2C_UNK func_00147028__001B2DA0(void *, M2C_UNK) __asm__("func_00147028");

struct func_001B2DA0_V1B { char pad[336]; };
struct func_001B2DA0_V1 : func_001B2DA0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual s32 f(); };
extern "C" void func_001B2DA0(void **arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = *arg0;
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    if (((func_001B2DA0_V1 *)temp_5)->f() != 0) {
        func_00147028__001B2DA0(*arg0, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2DEC);

extern "C" void func_001B2F50(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001B249C", func_001B2F58);
