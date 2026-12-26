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

#ifdef NON_MATCHING
/* equivalent: eq 766/766 seeds, cover 0.88 */
/* ghidra */
struct code_0039D0E0 {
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

struct func_0039D0E0_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual s32 f(); };
struct func_0039D0E0_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual s32 f(); };
struct func_0039D0E0_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0039D0E0_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0039D0E0_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual s32 f(); };
struct func_0039D0E0_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual s32 f(); };
struct func_0039D0E0_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0039D0E0_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0039D0E0_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual s32 f(); };
struct func_0039D0E0_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_0039D0E0_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" s32 func_0039D0E0(void *param_1,void *param_2,s32 param_3) {
  bool bVar1;
  u32 uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  s32 lVar7;
  s32 lVar8;
  
  lVar8 = 0;
  if (param_2 == (void *)0x0) {
    return 0;
  }
  if ((*(u32 *)((int)param_2 + 4) & 0x20000) != 0) {
    return 0;
  }
  if ((*(u32 *)((int)param_1 + 0x11c) & 0x2000000) == 0) {
    uVar2 = *(u32 *)((int)param_1 + 0x11c);
  }
  else {
    iVar5 = *(int *)param_1;
    if (param_3 != 0) {
      pvVar3 = (void *)((func_0039D0E0_GV1 *)(param_1))->f();
      if (param_2 == pvVar3) {
        uVar2 = *(u32 *)((int)param_1 + 0x11c);
        goto LAB_0039d20c;
      }
      iVar5 = *(int *)param_1;
    }
    pvVar3 = (void *)((func_0039D0E0_GV2 *)(param_1))->f();
    if (param_2 == pvVar3) {
      return 0;
    }
    lVar7 = (**(code_0039D0E0 **)(*(int *)param_2 + 0x20c))
                      ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x208));
    if (lVar7 == 0) {
      uVar2 = *(u32 *)((int)param_1 + 0x11c);
    }
    else {
      piVar4 = (int *)(**(code_0039D0E0 **)(*(int *)param_2 + 0x214))
                                ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
      lVar7 = ((func_0039D0E0_GV3 *)(piVar4))->f();
      if (lVar7 == 0) {
        uVar2 = *(u32 *)((int)param_1 + 0x11c);
      }
      else {
        piVar4 = (int *)(**(code_0039D0E0 **)(*(int *)param_2 + 0x214))
                                  ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
        iVar5 = ((func_0039D0E0_GV4 *)(piVar4))->f();
        iVar5 = *(int *)(iVar5 + 4);
        iVar6 = (**(code_0039D0E0 **)(*(int *)param_1 + 0x5f4))
                          ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0));
        if (iVar5 == iVar6) {
          return 0;
        }
        uVar2 = *(u32 *)((int)param_1 + 0x11c);
      }
    }
  }
LAB_0039d20c:
  if ((uVar2 & 0x40000) != 0) {
    iVar5 = *(int *)param_1;
    if (param_3 != 0) {
      pvVar3 = (void *)((func_0039D0E0_GV5 *)(param_1))->f();
      if (param_2 == pvVar3) goto LAB_0039d3d0;
      iVar5 = *(int *)param_1;
    }
    lVar7 = ((func_0039D0E0_GV6 *)(param_1))->f();
    if ((lVar7 != 0) &&
       (pvVar3 = (void *)(**(code_0039D0E0 **)(*(int *)param_1 + 0x5f4))
                                   ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0)),
       param_2 != pvVar3)) {
      lVar7 = (**(code_0039D0E0 **)(*(int *)param_2 + 0x20c))
                        ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x208));
      if (lVar7 == 0) {
        iVar5 = *(int *)param_1;
      }
      else {
        piVar4 = (int *)(**(code_0039D0E0 **)(*(int *)param_2 + 0x214))
                                  ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
        lVar7 = ((func_0039D0E0_GV7 *)(piVar4))->f();
        if (lVar7 == 0) {
          iVar5 = *(int *)param_1;
        }
        else {
          piVar4 = (int *)(**(code_0039D0E0 **)(*(int *)param_2 + 0x214))
                                    ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
          iVar5 = ((func_0039D0E0_GV8 *)(piVar4))->f();
          iVar5 = *(int *)(iVar5 + 4);
          iVar6 = (**(code_0039D0E0 **)(*(int *)param_1 + 0x5f4))
                            ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0));
          if (iVar5 == iVar6) goto LAB_0039d3d0;
          iVar5 = *(int *)param_1;
        }
      }
      piVar4 = (int *)((func_0039D0E0_GV9 *)(param_1))->f();
      lVar7 = ((func_0039D0E0_GV10 *)(piVar4))->f();
      if ((lVar7 != 0) &&
         (lVar7 = (**(code_0039D0E0 **)(*(int *)param_2 + 0x20c))
                            ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x208)), lVar7 != 0))
      {
        piVar4 = (int *)(**(code_0039D0E0 **)(*(int *)param_1 + 0x5f4))
                                  ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0));
        iVar5 = ((func_0039D0E0_GV11 *)(piVar4))->f();
        iVar6 = (**(code_0039D0E0 **)(*(int *)param_2 + 0x214))
                          ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x210));
        bVar1 = false;
        if (((u32)*(u8 *)(iVar5 + 0x24) != (*(u32 *)(iVar6 + 0x24) & 0xff)) ||
           (*(u8 *)(iVar5 + 0x24) == 0)) {
          bVar1 = (*(u32 *)(iVar5 + 0x28) & 0xffffff00 & *(u32 *)(iVar6 + 0x24)) != 0;
        }
        if (!bVar1) {
          return 0;
        }
      }
    }
  }
LAB_0039d3d0:
  if (param_3 == 0) {
    uVar2 = *(u32 *)((int)param_1 + 0x11c);
  }
  else {
    pvVar3 = (void *)(**(code_0039D0E0 **)(*(int *)param_1 + 0x5f4))
                               ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0));
    if (param_2 == pvVar3) {
      return 1;
    }
    uVar2 = *(u32 *)((int)param_1 + 0x11c);
  }
  if (((uVar2 & 0x20000000) == 0) && ((*(u32 *)((int)param_2 + 8) & 0x200) == 0)) {
    lVar8 = 1;
  }
  else {
    if ((*(u32 *)((int)param_2 + 8) & 0x200) == 0) {
      lVar7 = (**(code_0039D0E0 **)(*(int *)param_2 + 0x20c))
                        ((int)param_2 + (int)*(short *)(*(int *)param_2 + 0x208));
      if (lVar7 != 0) {
        return 1;
      }
      uVar2 = *(u32 *)((int)param_1 + 0x11c);
    }
    else {
      if ((uVar2 & 0x4000000) == 0) {
        return 1;
      }
      uVar2 = *(u32 *)((int)param_1 + 0x11c);
    }
    if ((uVar2 & 0x8000000) == 0) {
      return 0;
    }
    if ((*(u32 *)((int)param_2 + 4) & 0x1000) != 0) {
      if ((uVar2 & 0x4000000) == 0) {
        lVar8 = 1;
      }
      else {
        if ((*(u32 *)((int)param_2 + 8) & 0x200) != 0) {
          return 0;
        }
        lVar8 = 1;
      }
    }
  }
  return lVar8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039D0E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00449214__0039D4B8(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__0039D4B8(void *, void *, f32) __asm__("func_004496C0");
extern "C" void func_0044A024__0039D4B8(void *, void *) __asm__("func_0044A024");
extern "C" s32 func_0058E6C8__0039D4B8(void) __asm__("func_0058E6C8");
extern "C" s32 D_005E26BC__0039D4B8 __asm__("D_005E26BC");
extern "C" s32 D_005E26C0__0039D4B8 __asm__("D_005E26C0");
extern "C" f32 D_005E26C8__0039D4B8[] __asm__("D_005E26C8");
extern "C" f32 D_005E26D8__0039D4B8[] __asm__("D_005E26D8");
extern "C" f32 D_00685CC0__0039D4B8[] __asm__("D_00685CC0");
extern "C" f32 D_0065A370__0039D4B8 __asm__("D_0065A370");
extern "C" f32 D_0065A374__0039D4B8 __asm__("D_0065A374");
extern "C" f32 D_0065A378__0039D4B8 __asm__("D_0065A378");
extern "C" f32 D_0065A37C__0039D4B8 __asm__("D_0065A37C");
extern "C" f32 D_0065A380__0039D4B8 __asm__("D_0065A380");
extern "C" f32 D_0065A384__0039D4B8 __asm__("D_0065A384");
extern "C" f32 D_0065A388__0039D4B8 __asm__("D_0065A388");
extern "C" f32 D_0065A38C__0039D4B8 __asm__("D_0065A38C");

static inline void put_0039D4B8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0039D4B8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0039D4B8(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0039D4B8(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
struct Matrix_0039D4B8 { f32 m[16]; };
struct Work_0039D4B8 {
    Matrix_0039D4B8 turn;
    f32 across[4], up[4], way[4], v[4], side[4];
    Matrix_0039D4B8 frame, spin;
};
#define F_0039D4B8(o, at) (*(f32 *)((o) + (at)))
static inline void set_0039D4B8(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
static inline void unit_0039D4B8(f32 *v) {
    f32 len = dot_0039D4B8(v, v);
    if (D_0065A374__0039D4B8 < len) times_0039D4B8(v, v, EE_RSQRT(D_0065A370__0039D4B8, len));
}
/* turns a direction */
static inline void turn_0039D4B8(Work_0039D4B8 *f, Matrix_0039D4B8 *by) {
    func_00449214__0039D4B8(f->v, by, f->way);
    put_0039D4B8(f->way, f->v);
}
/* a little off, by chance */
static inline void stray_0039D4B8(Work_0039D4B8 *f, f32 most) {
    s32 i;
    f32 by;
    f->frame = *(Matrix_0039D4B8 *)D_00685CC0__0039D4B8;
    func_0044A024__0039D4B8(&f->frame, f->way);
    for (i = 0; i < 16; i++) f->spin.m[i] = i % 5 == 0 ? D_0065A370__0039D4B8 : 0.0f;
    by = (f32)func_0058E6C8__0039D4B8() * D_0065A380__0039D4B8;
    by = by - D_0065A370__0039D4B8;
    func_004496C0__0039D4B8(&f->spin, f->frame.m + 4, by * most * D_0065A384__0039D4B8);
    turn_0039D4B8(f, &f->spin);
    func_004496C0__0039D4B8(&f->spin, f->frame.m + 8, (f32)func_0058E6C8__0039D4B8() * D_0065A388__0039D4B8 * D_0065A38C__0039D4B8);
    turn_0039D4B8(f, &f->spin);
    unit_0039D4B8(f->way);
}
/* fires a round of shots in a ring */
extern "C" void func_0039D4B8(u8 *self, s32 how, s32 who, f32 *ahead, s32 at, f32 *spot, f32 *normal) {
    Work_0039D4B8 f __attribute__((aligned(16)));
    s32 i;
    u8 *gun, *vt;

    if (*(u8 **)(self + 0x400) == 0 || *(s32 *)(self + 0x404) <= 0) return;
    if (how != 0 && (how < 2 || how >= 5)) return;
    f.turn = *(Matrix_0039D4B8 *)D_00685CC0__0039D4B8;
    set_0039D4B8(f.across, D_0065A370__0039D4B8, 0.0f, 0.0f);
    set_0039D4B8(f.up, 0.0f, D_0065A370__0039D4B8, 0.0f);
    if (self[0x11D] & 1) {
        func_0044A024__0039D4B8(&f.turn, ahead);
        put_0039D4B8(f.across, f.turn.m);
        put_0039D4B8(f.up, f.turn.m + 8);
    }
    times_0039D4B8(f.v, f.up, F_0039D4B8(self, 0x40C));
    times_0039D4B8(f.side, f.across, F_0039D4B8(self, 0x408));
    add_0039D4B8(f.way, f.v, f.side);
    unit_0039D4B8(f.way);
    func_004496C0__0039D4B8(&f.turn, f.up, EE_DIV(D_0065A378__0039D4B8, (f32)*(s32 *)(self + 0x404)) * D_0065A37C__0039D4B8);
    for (i = 0; i < *(s32 *)(self + 0x404); i++) {
        D_005E26C0__0039D4B8 = at;
        put_0039D4B8(D_005E26C8__0039D4B8, spot);
        put_0039D4B8(D_005E26D8__0039D4B8, normal);
        D_005E26BC__0039D4B8 = 1;
        gun = *(u8 **)(self + 0x400);
        if (0.0f < F_0039D4B8(gun, 0x414)) stray_0039D4B8(&f, F_0039D4B8(gun, 0x414));
        put_0039D4B8(f.v, f.way);
        gun = *(u8 **)(self + 0x400);
        vt = *(u8 **)gun;
        ((void (*)(void *, void *, s32, s32, f32))*(u32 *)(vt + 0x624))(gun + *(s16 *)(vt + 0x620), f.v, 1, who, F_0039D4B8(gun, 0x384));
        turn_0039D4B8(&f, &f.turn);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039CE7C", func_0039D4B8);
#endif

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
