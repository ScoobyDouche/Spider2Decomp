#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 0.97 */
/* ghidra */
struct code_002038E4 {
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
extern "C" float D_00638C88__002038E4 __asm__("D_00638C88");
extern "C" u32 D_006829A0__002038E4 __asm__("D_006829A0");
extern "C" float D_00638C8C__002038E4 __asm__("D_00638C8C");
extern "C" u32 D_006829A8__002038E4 __asm__("D_006829A8");
extern "C" u32 D_006829A4__002038E4 __asm__("D_006829A4");
extern "C" void * func_00110CB8__002038E4(void *, void *, s32, s32, s32) __asm__("func_00110CB8");
extern "C" void func_001FF8D8__002038E4(s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" s32 func_00457AB0__002038E4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002038E4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__002038E4(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_00638C80__002038E4 __asm__("D_00638C80");
extern "C" void func_002038E4(void *param_1, void *param_2, void *param_3, s32 param_4, s32 param_5, s32 param_6) {
  void *pvVar1;
  int iVar2;
  s64 lVar3;
  s64 lVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x30);
  u32 &uStack_60 = *(u32 *)(_frame + 0x40);
  u32 &uStack_5c = *(u32 *)(_frame + 0x44);
  u32 &uStack_58 = *(u32 *)(_frame + 0x48);
  
  *(void **)((int)param_1 + 0xd8) = param_2;
  *(void **)((int)param_1 + 0xdc) = param_3;
  if (param_2 == (void *)0x0) {
    if (param_3 == (void *)0x0) {
      iVar2 = *(int *)((int)param_1 + 0x10);
      goto LAB_0020393c;
    }
    *(void **)((int)param_1 + 0xd8) = param_3;
    *(u32 *)((int)param_1 + 0xdc) = 0;
  }
  iVar2 = *(int *)((int)param_1 + 0x10);
LAB_0020393c:
  pvVar1 = (void *)(**(code_002038E4 **)(iVar2 + 0x6c))((int)param_1 + (int)*(short *)(iVar2 + 0x68));
  lVar4 = (s64)(int)auStack_90;
  func_00457AB0__002038E4(lVar4,((s32)&D_00638C80__002038E4),-1);
  func_00110CB8__002038E4(auStack_a0,pvVar1,(s64)*(int *)((int)param_1 + 0xd8),
                (s64)*(int *)((int)param_1 + 0xdc),lVar4);
  func_00457DD0__002038E4(lVar4,2);
  lVar3 = (s64)(int)auStack_80;
  func_00457AB0__002038E4(lVar3,((s32)&D_00638C80__002038E4),-1);
  func_00458338__002038E4(auStack_90,lVar3,(s64)(*(int *)((int)param_1 + 0xd8) + 0xe4));
  func_00457DD0__002038E4(lVar3,2);
  iVar2 = *(int *)((int)param_1 + 0xdc);
  fVar5 = *(float *)(*(int *)((int)param_1 + 0xd8) + 300);
  fVar6 = *(float *)(*(int *)((int)param_1 + 0xd8) + 0x128);
  if (iVar2 != 0) {
    fVar5 = (fVar5 + *(float *)(iVar2 + 300)) * D_00638C88__002038E4;
    fVar6 = (fVar6 + *(float *)(iVar2 + 0x128)) * D_00638C88__002038E4;
  }
  if (param_6 == 0) {
    *(u8 *)((int)param_1 + 0xec) = 0;
  }
  else {
    *(u8 *)((int)param_1 + 0xec) = 1;
  }
  auStack_80[0] = 1;
  uStack_60 = D_006829A0__002038E4;
  uStack_5c = D_006829A4__002038E4;
  uStack_58 = D_006829A8__002038E4;
  auStack_70[0] = 0;
  func_001FF8D8__002038E4((s64)(int)param_1,(s64)(int)auStack_a0,lVar4,param_4,param_5,lVar3,
                (s64)(int)auStack_70,(s64)(int)&uStack_60,fVar6,fVar5,D_00638C8C__002038E4);
  func_00457DD0__002038E4(lVar4,2);
  func_00457DD0__002038E4((s64)(int)auStack_a0,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002038E4", func_002038E4);
#endif

/* m2c --context */
extern "C" void func_001FEE54__00203AB4(void *) __asm__("func_001FEE54");
struct func_00203AB4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void f(s32); };
struct func_00203AB4_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void f(s32); };
struct func_00203AB4_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void f(); };
struct func_00203AB4_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void f(); };
extern "C" void func_00203AB4(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_6_2;

    if (M2C_FIELD(arg0, s8 *, 0xEC) != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0xD8);
        if ((temp_6 != NULL) && (M2C_FIELD(temp_6, s32 *, 0x11C) & 1)) {
            temp_2 = M2C_FIELD(temp_6, void **, 0);
            ((func_00203AB4_V1 *)temp_6)->f(1);
        }
        temp_6_2 = M2C_FIELD(arg0, void **, 0xDC);
        if ((temp_6_2 != NULL) && (M2C_FIELD(temp_6_2, s32 *, 0x11C) & 1)) {
            temp_2_2 = M2C_FIELD(temp_6_2, void **, 0);
            ((func_00203AB4_V2 *)temp_6_2)->f(1);
        }
    }
    temp_5 = M2C_FIELD(arg0, void **, 0xD8);
    if (temp_5 != NULL) {
        temp_2_3 = M2C_FIELD(temp_5, void **, 0);
        ((func_00203AB4_V3 *)temp_5)->f();
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_5_2 != NULL) {
        temp_2_4 = M2C_FIELD(temp_5_2, void **, 0);
        ((func_00203AB4_V4 *)temp_5_2)->f();
    }
    func_001FEE54__00203AB4(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 321/321 seeds, cover 0.88; arm 24/24 states, cover 0.33 */
extern "C" void func_001FF0C8__00203B88(void *) __asm__("func_001FF0C8");
extern "C" u8 *func_00419D04__00203B88(u32 *) __asm__("func_00419D04");

extern "C" void func_00203B88(u8 *a0) {
    func_001FF0C8__00203B88(a0);
    if (*(s8 *)(a0 + 0xEC) != 0) {
        u8 *vt = *(u8 **)(a0 + 0x10);
        u8 *e = ((u8 *(*)(void *))(*(void **)(vt + 0x6C)))(a0 + *(s16 *)(vt + 0x68));
        u8 *vte = *(u8 **)e;
        if (((s32 (*)(void *, u32))(*(void **)(vte + 0x46C)))(e + *(s16 *)(vte + 0x468), *(u32 *)(a0 + 0x48)) == 0) {
            vt = *(u8 **)(a0 + 0x10);
            e = ((u8 *(*)(void *))(*(void **)(vt + 0x6C)))(a0 + *(s16 *)(vt + 0x68));
            vte = *(u8 **)e;
            u32 h = ((u32 (*)(void *, u32))(*(void **)(vte + 0x48C)))(e + *(s16 *)(vte + 0x488), *(u32 *)(a0 + 0x48));
            u8 *obj = func_00419D04__00203B88(&h);
            u8 *vto = *(u8 **)(obj + 0x70);
            f32 val = ((f32 (*)(void *, s32, s32, s32))(*(void **)(vto + 0xB4)))(obj + *(s16 *)(vto + 0xB0), 5, 0, 1);
            if (val < 0.0f) {
                u8 *p = *(u8 **)(a0 + 0xD8);
                if (p != 0 && ((*(u32 *)(p + 0x11C) & 1u) == 0)) {
                    u8 *vp = *(u8 **)p;
                    ((void (*)(void *, s32))(*(void **)(vp + 0x5BC)))(p + *(s16 *)(vp + 0x5B8), 1);
                }
                p = *(u8 **)(a0 + 0xDC);
                if (p != 0 && ((*(u32 *)(p + 0x11C) & 1u) == 0)) {
                    u8 *vp = *(u8 **)p;
                    ((void (*)(void *, s32))(*(void **)(vp + 0x5BC)))(p + *(s16 *)(vp + 0x5B8), 1);
                }
            } else {
                u8 *p = *(u8 **)(a0 + 0xD8);
                if (p != 0 && ((*(u32 *)(p + 0x11C) & 1u) != 0)) {
                    u8 *vp = *(u8 **)p;
                    ((void (*)(void *, s32))(*(void **)(vp + 0x5B4)))(p + *(s16 *)(vp + 0x5B0), 1);
                }
                p = *(u8 **)(a0 + 0xDC);
                if (p != 0 && ((*(u32 *)(p + 0x11C) & 1u) != 0)) {
                    u8 *vp = *(u8 **)p;
                    ((void (*)(void *, s32))(*(void **)(vp + 0x5B4)))(p + *(s16 *)(vp + 0x5B0), 1);
                }
            }
            vt = *(u8 **)(a0 + 0x10);
            e = ((u8 *(*)(void *))(*(void **)(vt + 0x6C)))(a0 + *(s16 *)(vt + 0x68));
            *(u32 *)(e + 0x68) &= 0xFBFFFFFFu;
        }
    }
    u8 *p = *(u8 **)(a0 + 0xD8);
    if (p != 0) {
        u8 *vp = *(u8 **)p;
        ((void (*)(void *, u32))(*(void **)(vp + 0x61C)))(p + *(s16 *)(vp + 0x618), *(u32 *)(p + 0x11C) & 1u);
    }
    p = *(u8 **)(a0 + 0xDC);
    if (p != 0) {
        u8 *vp = *(u8 **)p;
        ((void (*)(void *, u32))(*(void **)(vp + 0x61C)))(p + *(s16 *)(vp + 0x618), *(u32 *)(p + 0x11C) & 1u);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002038E4", func_00203B88);
#endif

/* m2c --context */
extern "C" M2C_UNK func_001FDBB0__00203D98(void *, f32) __asm__("func_001FDBB0");

struct func_00203D98_V1B { char pad[16]; };
struct func_00203D98_V1 : func_00203D98_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00203D98_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void f(s32); };
struct func_00203D98_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void f(s32); };
struct func_00203D98_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void f(s32); };
struct func_00203D98_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void f(s32); };
struct func_00203D98_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void f(s32); };
struct func_00203D98_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void f(s32); };
struct func_00203D98_V8B { char pad[16]; };
struct func_00203D98_V8 : func_00203D98_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
extern "C" void func_00203D98(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    if (M2C_FIELD(arg0, s8 *, 0xEC) == 0) {
        goto block_15;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(((func_00203D98_V1 *)arg0)->f(), s32 *, 0x68) & 0x04000000)) {
        goto block_16;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0xD8);
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    if (M2C_FIELD(temp_6, s32 *, 0x11C) & 1) {
        goto block_5;
    }
    ((func_00203D98_V2 *)temp_6)->f(1);
    goto block_6;
block_5:
    ((func_00203D98_V3 *)temp_6)->f(1);
block_6:
    temp_6_2 = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_6_2 == NULL) {
        goto block_10;
    }
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0);
    if (M2C_FIELD(temp_6_2, s32 *, 0x11C) & 1) {
        goto block_9;
    }
    ((func_00203D98_V4 *)temp_6_2)->f(1);
    goto block_10;
block_9:
    ((func_00203D98_V5 *)temp_6_2)->f(1);
block_10:
    temp_6_3 = M2C_FIELD(arg0, void **, 0xD8);
    if (temp_6_3 == NULL) {
        goto block_12;
    }
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0);
    ((func_00203D98_V6 *)temp_6_3)->f(M2C_FIELD(temp_6_3, s32 *, 0x11C) & 1);
block_12:
    temp_6_4 = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_6_4 == NULL) {
        goto block_14;
    }
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 0);
    ((func_00203D98_V7 *)temp_6_4)->f(M2C_FIELD(temp_6_4, s32 *, 0x11C) & 1);
block_14:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = ((func_00203D98_V8 *)arg0)->f();
    M2C_FIELD(temp_2_5, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x68) & 0xFBFFFFFF);
block_15:
block_16:
    func_001FDBB0__00203D98(arg0, fparg0);
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code(...);
extern "C" s32 func_002F9E1C__00203F10(s32) __asm__("func_002F9E1C");
extern "C" s32 func_0040FD8C__00203F10(void *) __asm__("func_0040FD8C");

extern "C" void func_00203F10(int *param_1,int param_2) {
  int iVar1;
  s32 uVar2;
  s32 lVar3;
  s32 lVar4;
  
  uVar2 = (**(code **)(*param_1 + 0x224))((int)param_1 + (int)*(short *)(*param_1 + 0x220));
  if ((*(int *)(param_2 + 0x150) != 0) &&
     ((iVar1 = *(int *)(*(int *)(param_2 + 0x150) + 0x70), (iVar1 >> 0xc & 1U) != 0 ||
      ((iVar1 >> 0x12 & 1U) != 0)))) {
    lVar3 = func_002F9E1C__00203F10(uVar2);
    if (*(int *)(param_2 + 0x158) == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = func_0040FD8C__00203F10(param_2 + 0x158);
    }
    if (lVar3 == lVar4) {
      *(u32 *)((int)uVar2 + 0x9c) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002038E4", func_00203F10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00; audit 1.00 (m2c empty-loop off-by-one fixed) */
/* m2c --context */
extern "C" s32 * func_00139810__00203FB4(s32) __asm__("func_00139810");
extern "C" void func_0013A734__00203FB4(void *) __asm__("func_0013A734");
extern "C" void * func_001C09C8__00203FB4(void *, s32) __asm__("func_001C09C8");
extern "C" void func_0020C440__00203FB4(void *) __asm__("func_0020C440");
extern "C" s32 func_00253AE8__00203FB4(void *) __asm__("func_00253AE8");
extern "C" M2C_UNK func_002501A0__00203FB4(void *, M2C_UNK) __asm__("func_002501A0");
extern "C" M2C_UNK D_0063EBB0__00203FB4 __asm__("D_0063EBB0");

extern "C" s32 *func_00203FB4(void *arg0, s32 arg1) {
    s32 *temp_2_2;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;
    void *temp_16;
    void *temp_17;
    void *temp_20;
    void *temp_2;
    void *temp_3;

    temp_17 = arg0 + 0x150;
    func_001C09C8__00203FB4(arg0, arg1);
    temp_16 = arg0 + 0x164;
    temp_20 = arg0 + 0x17C;
    M2C_FIELD(arg0, f32 *, 0x2C) = 1.0f;
    temp_3 = arg0 + 0x2C;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EBB0__00203FB4;
    M2C_FIELD(temp_3, s32 *, 0x10) = 0;
    temp_2 = arg0 + 0x40;
    M2C_FIELD(temp_3, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    func_00253AE8__00203FB4(arg0 + 0x58);
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(temp_17, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(temp_17, s32 *, 0xC) = -1;
    M2C_FIELD(temp_17, s32 *, 0x10) = 0;
    M2C_FIELD(temp_16, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__00203FB4(0x1C);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2_2;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(temp_20, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D3) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D6) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D9) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(temp_17, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(temp_17, s32 *, 0xC) = -1;
    M2C_FIELD(temp_17, s32 *, 0x10) = 0;
    func_0013A734__00203FB4(temp_16);
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CF) = 1;
    M2C_FIELD(arg0, s8 *, 0x1CE) = 1;
    func_002501A0__00203FB4(temp_20, 8);
    func_0020C440__00203FB4(arg0);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x17C);
    temp_3_2 = M2C_FIELD(temp_20, s32 *, 4);
    if (temp_4 != temp_3_2) {
        var_2 = temp_4;
        do {
            var_2 += 4;
        } while (var_2 != temp_3_2);
    }
    M2C_FIELD(temp_20, s32 *, 4) = temp_4;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, f32 *, 0x1C0) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0x1D1) = 1;
    M2C_FIELD(arg0, s8 *, 0x1D6) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D7) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002038E4", func_00203FB4);
#endif
