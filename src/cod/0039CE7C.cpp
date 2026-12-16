#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0039CE7C(...);
extern "C" float D_0065A354__0039CE7C __asm__("D_0065A354");
extern "C" float D_0065A358__0039CE7C __asm__("D_0065A358");
extern "C" float D_0065A35C__0039CE7C __asm__("D_0065A35C");
extern "C" float D_005E54A4__0039CE7C __asm__("D_005E54A4");
extern "C" float D_0065A360__0039CE7C __asm__("D_0065A360");
extern "C" float D_0065A364__0039CE7C __asm__("D_0065A364");
extern "C" float D_0065A368__0039CE7C __asm__("D_0065A368");
extern "C" float D_0065A36C__0039CE7C __asm__("D_0065A36C");
extern "C" float D_00685C10__0039CE7C __asm__("D_00685C10");
extern "C" float D_00685C18__0039CE7C __asm__("D_00685C18");
extern "C" float D_00685C14__0039CE7C __asm__("D_00685C14");

extern "C" s32 func_0039CE7C(s32 param_1,int param_2,float *param_3,float *param_4) {
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  
  pfVar1 = (float *)param_1;
  if ((*(u32 *)(param_2 + 0x11c) & 0x4000) == 0) {
    fStack_28 = param_3[2] - param_4[2];
    fStack_30 = *param_3 - *param_4;
    fVar5 = param_3[1] - param_4[1];
    fVar4 = EE_SQRT(fStack_28 * fStack_28 + fStack_30 * fStack_30);
    if (0.0f < fVar4) {
      fStack_28 = fStack_28 * (EE_DIV(D_0065A358__0039CE7C, fVar4));
      fStack_30 = fStack_30 * (EE_DIV(D_0065A358__0039CE7C, fVar4));
    }
    fVar4 = EE_DIV(fVar4, D_0065A35C__0039CE7C);
    fVar2 = D_005E54A4__0039CE7C * D_0065A360__0039CE7C;
    if (M2C_ABS(fVar5) <= D_0065A364__0039CE7C) {
      fVar2 = fVar2 * fVar4 * D_0065A368__0039CE7C;
    }
    else if (fVar5 <= 0.0f) {
      fVar2 = fVar2 * D_0065A36C__0039CE7C;
    }
    else {
      fVar2 = EE_DIV(fVar5, fVar4) + fVar2 * fVar4 * D_0065A368__0039CE7C;
    }
    fVar3 = fVar2 * D_00685C18__0039CE7C;
    fVar5 = fVar2 * D_00685C14__0039CE7C;
    fVar4 = D_0065A35C__0039CE7C * 0.0f;
    fStack_28 = D_0065A35C__0039CE7C * fStack_28;
    *pfVar1 = fVar2 * D_00685C10__0039CE7C + D_0065A35C__0039CE7C * fStack_30;
    pfVar1[1] = fVar5 + fVar4;
    pfVar1[2] = fVar3 + fStack_28;
  }
  else {
    fStack_28 = param_3[2] - param_4[2];
    fStack_30 = *param_3 - *param_4;
    fStack_2c = param_3[1] - param_4[1];
    fVar4 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
    if (D_0065A354__0039CE7C < fVar4) {
      fVar4 = EE_RSQRT(D_0065A358__0039CE7C, fVar4);
      fStack_28 = fStack_28 * fVar4;
      fStack_30 = fStack_30 * fVar4;
      fStack_2c = fStack_2c * fVar4;
    }
    fVar4 = *(float *)(param_2 + 900);
    pfVar1[1] = fStack_2c * fVar4;
    pfVar1[2] = fStack_28 * fVar4;
    *pfVar1 = fStack_30 * fVar4;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039CE7C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039D0E0);

INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039D4B8);

/* m2c --context */
extern "C" M2C_UNK func_003394BC__0039DAA8(void *, s32) __asm__("func_003394BC");

struct func_0039DAA8_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void f(s32); };
extern "C" void func_0039DAA8(void *arg0, s32 arg1) {
    void **temp_6;
    void *temp_2;

    func_003394BC__0039DAA8(arg0, arg1);
    temp_6 = M2C_FIELD(arg0, void ***, 0x400);
    if (temp_6 != NULL) {
        temp_2 = *temp_6;
        ((func_0039DAA8_V1 *)temp_6)->f(arg1);
    }
}

extern "C" M2C_UNK func_003390E4(void *);
extern "C" M2C_UNK func_0033A544(void *);
extern "C" M2C_UNK func_0039A5A4(s32);
extern "C" M2C_UNK func_0039AD3C(void *);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_0039DAF8(void *arg0) {
    func_0039A5A4(M2C_FIELD(arg0, s32 *, 0x3F8));
    M2C_FIELD(arg0, s32 *, 0x3F8) = 0;
    func_0039AD3C(arg0);
    func_003390E4(arg0 + 0x158);
    func_003390E4(arg0 + 0x1C0);
    func_003390E4(arg0 + 0x228);
    func_003390E4(arg0 + 0x290);
    func_003390E4(arg0 + 0x2F8);
    func_00457DD0(arg0 + 0x360, 2);
    func_00457DD0(arg0 + 0x36C, 2);
    func_00457DD0(arg0 + 0x420, 2);
    func_0033A544(arg0);
}
