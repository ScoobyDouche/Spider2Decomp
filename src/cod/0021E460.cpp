#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021E460);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021E9A4);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EA70);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EB40);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EC00);

extern "C" M2C_UNK func_001F2528();
extern "C" M2C_UNK func_0021C1C8(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0021ECC0(s32 arg0) {
    func_001F2528();
    func_00457DD0(arg0 + 0x1AC, 2);
    func_0021C1C8(arg0);
}

extern "C" M2C_UNK func_001F2544();
extern "C" M2C_UNK func_0021ED38(s32);
extern "C" M2C_UNK func_00457A7C(s32);

extern "C" void func_0021ECF8(s32 arg0) {
    s32 temp_4;

    func_001F2544();
    temp_4 = arg0 + 0x1AC;
    if (temp_4 != 0) {
        func_00457A7C(temp_4);
    }
    func_0021ED38(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0021E460", D_006398C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0021E460", D_006398D0);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021ED38);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EF10);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EF58);

/* m2c --context */
struct func_0021EFBC_V1B { char pad[16]; };
struct func_0021EFBC_V1 : func_0021EFBC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual s32 f(s32); };
extern "C" void func_0021EFBC(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_6;

    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_6 = M2C_FIELD(arg0, void **, 0x10);
    ((func_0021EFBC_V1 *)arg0)->f(6);
}

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021F00C);
