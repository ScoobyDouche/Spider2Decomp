#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C62C0", func_001C62C0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code__001C7054(...);

extern "C" void func_001C7054(int param_1,u32 param_2,u32 *param_3,u32 *param_4,
                  u32 *param_5,u32 *param_6,u32 param_7,char *param_8,
                  char *param_9,char *param_10) {
  u32 uVar1;
  
  *(u32 *)(param_1 + 0x2c) = param_2;
  *(u32 *)(param_1 + 0x40) = *param_3;
  *(u32 *)(param_1 + 0x44) = param_3[1];
  *(u32 *)(param_1 + 0x48) = param_3[2];
  *(u32 *)(param_1 + 0x4c) = *param_4;
  *(u32 *)(param_1 + 0x50) = param_4[1];
  *(u32 *)(param_1 + 0x54) = param_4[2];
  *(u32 *)(param_1 + 0x58) = *param_5;
  *(u32 *)(param_1 + 0x5c) = param_5[1];
  *(u32 *)(param_1 + 0x60) = param_5[2];
  *(u32 *)(param_1 + 100) = *param_6;
  *(u32 *)(param_1 + 0x68) = param_6[1];
  *(u32 *)(param_1 + 0x6c) = param_6[2];
  *(u32 *)(param_1 + 0x30) = param_7;
  if (*param_8 == '\0') {
    uVar1 = *(u32 *)(param_1 + 0x70) & 0xfffffffd;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0x70) | 2;
  }
  *(u32 *)(param_1 + 0x70) = uVar1;
  if (*param_9 == '\0') {
    uVar1 = *(u32 *)(param_1 + 0x70) & 0xffffffef;
  }
  else {
    uVar1 = *(u32 *)(param_1 + 0x70) | 0x10;
  }
  *(u32 *)(param_1 + 0x70) = uVar1;
  if (*param_10 == '\0') {
    *(u32 *)(param_1 + 0x70) = *(u32 *)(param_1 + 0x70) & 0xffffffbf;
    return;
  }
  *(u32 *)(param_1 + 0x70) = *(u32 *)(param_1 + 0x70) | 0x40;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C62C0", func_001C7054);
#endif

/* m2c --context */
extern "C" void func_001C0A84__001C7144(void *) __asm__("func_001C0A84");
extern "C" void func_00319CA8__001C7144(void *, s32) __asm__("func_00319CA8");
struct func_001C7144_V1B { char pad[16]; };
struct func_001C7144_V1 : func_001C7144_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C7144_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_001C7144_V3B { char pad[16]; };
struct func_001C7144_V3 : func_001C7144_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C7144_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual s32 f(s32, s32); };
struct func_001C7144_V5B { char pad[16]; };
struct func_001C7144_V5 : func_001C7144_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C7144_V6B { char pad[16]; };
struct func_001C7144_V6 : func_001C7144_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001C7144_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual s32 f(s32); };
extern "C" void func_001C7144(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001C7144_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_2 = ((func_001C7144_V2 *)temp_2)->f();
    M2C_FIELD(temp_2_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0xC) | 0x1000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = ((func_001C7144_V3 *)arg0)->f();
    temp_3_3 = *temp_2_3;
    temp_7 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
    ((func_001C7144_V4 *)temp_2_3)->f(1, 1);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    func_00319CA8__001C7144(((func_001C7144_V5 *)arg0)->f(), 1);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = ((func_001C7144_V6 *)arg0)->f();
    temp_3_6 = *temp_2_4;
    temp_6 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    ((func_001C7144_V7 *)temp_2_4)->f(1);
    func_001C0A84__001C7144(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631878);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631884);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_00631888);

INCLUDE_RODATA("asm/nonmatchings/cod/001C62C0", D_0063188C);
