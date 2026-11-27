#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CF264", func_001CF264);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CD8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CFC);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D00);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D04);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D08);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D0C);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D10);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D14);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D18);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D1C);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D20);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D24);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D28);

INCLUDE_ASM("asm/nonmatchings/cod/001CF264", func_001D0DFC);

/* m2c --context */
struct func_001D148C_V1B { char pad[16]; };
struct func_001D148C_V1 : func_001D148C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001D148C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
extern "C" s32 func_001D148C(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 var_2;
    void **temp_2;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001D148C_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x2DC);
    var_2 = (((func_001D148C_V2 *)temp_2)->f() != 0) && ((M2C_FIELD(arg0, s8 *, 0xA1) == 0) || (temp_3_3 = M2C_FIELD(arg0, void **, 0x10), temp_5_2 = M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), void ***, 4), temp_3_4 = *temp_5_2, var_2 = 0, (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x84)((void *)temp_5_2 + M2C_FIELD(temp_3_4, s16 *, 0x80)) == 0)));
    return var_2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D48);
