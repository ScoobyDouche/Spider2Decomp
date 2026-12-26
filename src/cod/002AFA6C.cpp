#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 92/92 seeds, cover 0.92 */
/* ghidra */
struct code_002AFA6C {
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
extern "C" int D_005E2710__002AFA6C __asm__("D_005E2710");
extern "C" void func_001596C4__002AFA6C(void *, f32) __asm__("func_001596C4");
extern "C" void func_002FE224__002AFA6C(void *, void *) __asm__("func_002FE224");
extern "C" s32 func_002FE2A8__002AFA6C(s32) __asm__("func_002FE2A8");
extern "C" void func_00303644__002AFA6C(void *, s32) __asm__("func_00303644");
extern "C" void func_0030752C__002AFA6C(void *, f32) __asm__("func_0030752C");
extern "C" void func_0030C0D0__002AFA6C(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 func_00324558__002AFA6C(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002AFA6C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002AFA6C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_004100D4__002AFA6C(void *) __asm__("func_004100D4");

extern "C" u8 D_006442C0__002AFA6C __asm__("D_006442C0");
struct func_002AFA6C_GV1B { char pad[16]; };
struct func_002AFA6C_GV1 : func_002AFA6C_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AFA6C_GV2B { char pad[16]; };
struct func_002AFA6C_GV2 : func_002AFA6C_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AFA6C_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_002AFA6C_GV4B { char pad[16]; };
struct func_002AFA6C_GV4 : func_002AFA6C_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AFA6C_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_002AFA6C_GV6B { char pad[16]; };
struct func_002AFA6C_GV6 : func_002AFA6C_GV6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AFA6C_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002AFA6C_GV8B { char pad[16]; };
struct func_002AFA6C_GV8 : func_002AFA6C_GV8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AFA6C_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002AFA6C_GV10B { char pad[16]; };
struct func_002AFA6C_GV10 : func_002AFA6C_GV10B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AFA6C_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002AFA6C_GV12 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void f(s32, s32); };
struct func_002AFA6C_GV13 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void f(); };
struct func_002AFA6C_GV14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void f(s32, s32, s32); };
struct func_002AFA6C_GV15B { char pad[16]; };
struct func_002AFA6C_GV15 : func_002AFA6C_GV15B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AFA6C_GV16 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void f(s32); };
extern "C" void func_002AFA6C(void *param_1,float param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  s32 lVar5;
  s32 lVar6;
  u8 auStack_50 [32];
  
  func_001596C4__002AFA6C(param_1,param_2);
  lVar5 = func_004100D4__002AFA6C((void *)((int)param_1 + 0x2c));
  iVar3 = *(int *)((int)param_1 + 0x10);
  if (lVar5 != 0) {
    iVar1 = ((func_002AFA6C_GV1 *)(param_1))->f();
    iVar3 = *(int *)((int)param_1 + 0x10);
    if ((*(u32 *)(iVar1 + 0x68) & 0x4000000) == 0) {
      piVar2 = (int *)((func_002AFA6C_GV2 *)(param_1))->f();
      lVar6 = ((func_002AFA6C_GV3 *)(piVar2))->f(0xe);
      iVar3 = *(int *)((int)param_1 + 0x10);
      if (lVar6 == 0) goto LAB_002afc94;
    }
    iVar3 = ((func_002AFA6C_GV4 *)(param_1))->f();
    *(u32 *)(iVar3 + 0x68) = *(u32 *)(iVar3 + 0x68) & 0xfbffffff;
    piVar2 = (int *)(**(code_002AFA6C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    lVar6 = ((func_002AFA6C_GV5 *)(piVar2))->f();
    iVar3 = *(int *)((int)param_1 + 0x10);
    if (lVar6 != 0) {
      piVar2 = (int *)((func_002AFA6C_GV6 *)(param_1))->f();
      lVar6 = ((func_002AFA6C_GV7 *)(piVar2))->f();
      lVar6 = func_002FE2A8__002AFA6C(lVar6);
      iVar3 = *(int *)((int)param_1 + 0x10);
      if (lVar6 == lVar5) {
        piVar2 = (int *)((func_002AFA6C_GV8 *)(param_1))->f();
        pvVar4 = (void *)((func_002AFA6C_GV9 *)(piVar2))->f();
        func_002FE224__002AFA6C(pvVar4,(void *)0x0);
        iVar3 = *(int *)((int)param_1 + 0x10);
      }
    }
    pvVar4 = (void *)((func_002AFA6C_GV10 *)(param_1))->f();
    func_003B239C__002AFA6C(auStack_50);
    func_003B2608__002AFA6C(auStack_50,((s32)&D_006442C0__002AFA6C),0x2c);
    lVar6 = func_00324558__002AFA6C(pvVar4,(s32)(int)auStack_50,1);
    piVar2 = (int *)lVar5;
    func_0030C0D0__002AFA6C(piVar2,(void *)lVar6);
    pvVar4 = (void *)((func_002AFA6C_GV11 *)(piVar2))->f();
    func_00303644__002AFA6C(pvVar4,0);
    ((func_002AFA6C_GV12 *)(piVar2))->f(0, 1);
    ((func_002AFA6C_GV13 *)(piVar2))->f();
    ((func_002AFA6C_GV14 *)(piVar2))->f(*(u32 *)(D_005E2710__002AFA6C + 0x1c4), 0, 0);
    func_0030752C__002AFA6C(piVar2,param_2);
    *(u32 *)((int)param_1 + 0x2c) = 0;
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
LAB_002afc94:
  piVar2 = (int *)((func_002AFA6C_GV15 *)(param_1))->f();
  ((func_002AFA6C_GV16 *)(piVar2))->f(0xe);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFA6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.89 */
extern "C" void func_001C0A84__002AFCDC(void *) __asm__("func_001C0A84");
extern "C" void func_00308AFC__002AFCDC(s32, s32, s32, s32) __asm__("func_00308AFC");
extern "C" s32 func_004100D4__002AFCDC(void *) __asm__("func_004100D4");
extern "C" u8 *func_00419D04__002AFCDC(s32 *) __asm__("func_00419D04");

static inline u8 *vc_002AFCDC(u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 0x10);
    return ((u8 *(*)(u8 *))*(void **)(vt + slot + 4))(self + *(s16 *)(vt + slot));
}

extern "C" void func_002AFCDC(u8 *self, s32 parg1, s32 parg2, s32 parg3) {
    u8 *o, *vt;
    s32 h;
    void *fn;

    vt = *(u8 **)(self + 0x10);
    o = ((u8 *(*)(u8 *, s32, s32, s32))*(void **)(vt + 0x6C))(self + *(s16 *)(vt + 0x68), parg1, parg2, parg3);
    vt = *(u8 **)o;
    fn = *(void **)(vt + 0x474);
    ((void (*)(u8 *, s32, void *, s32))fn)(o + *(s16 *)(vt + 0x470), 0xE, fn, parg3);
    if (func_004100D4__002AFCDC(self + 0x2C) != 0) {
        func_00308AFC__002AFCDC(func_004100D4__002AFCDC(self + 0x2C), 0, 1, 1);
    }
    *(s32 *)(self + 0x2C) = 0;
    o = vc_002AFCDC(self, 0x68);
    vt = *(u8 **)o;
    fn = *(void **)(vt + 0x48C);
    h = ((s32 (*)(u8 *, s32, void *))fn)(o + *(s16 *)(vt + 0x488), 0, fn);
    o = func_00419D04__002AFCDC(&h);
    if (o != 0) {
        vt = *(u8 **)(o + 0x70);
        ((void (*)(u8 *, u8 *, f32))*(void **)(vt + 0x1C))(o + *(s16 *)(vt + 0x18), o, 0.0f);
    }
    if (*(s32 *)(*(u8 **)(vc_002AFCDC(self, 0x60) + 0x44) + 0xC) == 3) {
        *(u8 *)(*(u8 **)(vc_002AFCDC(self, 0x60) + 0x44) + 0x1EE5) = 0;
    }
    func_001C0A84__002AFCDC(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFCDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.95 */
/* m2c --context */
extern "C" s32 func_00106CC4__002AFE08(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_0012AD2C__002AFE08(void *, void *, s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" void func_001C0AB0__002AFE08(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__002AFE08(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_004100D4__002AFE08(void *) __asm__("func_004100D4");
extern "C" s32 D_005E0DFC__002AFE08 __asm__("D_005E0DFC");
extern "C" s32 D_005E0E00__002AFE08 __asm__("D_005E0E00");
extern "C" M2C_UNK D_006442D0__002AFE08 __asm__("D_006442D0");
extern "C" M2C_UNK D_006442E8__002AFE08 __asm__("D_006442E8");
extern "C" M2C_UNK D_00644300__002AFE08 __asm__("D_00644300");
extern "C" M2C_UNK D_00644310__002AFE08 __asm__("D_00644310");
extern "C" M2C_UNK D_00683790__002AFE08 __asm__("D_00683790");
extern "C" M2C_UNK D_006837B0__002AFE08 __asm__("D_006837B0");

extern "C" void func_002AFE08(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp10[8];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK *var_5;
    s32 (*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_19;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_16 = arg0 + 0x2C;
    func_001C0AB0__002AFE08(arg0);
    if (func_004100D4__002AFE08(temp_16) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_19 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        if (M2C_FIELD(func_004100D4__002AFE08(temp_16), s8 *, 0xF2) != 0) {
            var_5 = &D_006442D0__002AFE08;
        } else {
            var_5 = &D_006442E8__002AFE08;
        }
        func_003B2608__002AFE08(sp10, (s32) var_5, 1);
        temp_17 = arg0 + 0x2C;
        func_00106CC4__002AFE08(temp_19, (s32) sp10, 0xE, 0x209, 0, 0, 0, 0, 1);
        temp_2 = func_004100D4__002AFE08(temp_17);
        temp_3_2 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x2A8), 0x1B);
        temp_2_2 = func_004100D4__002AFE08(temp_17);
        M2C_FIELD(temp_2_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2_2, s32 *, 8) | 0x4000);
    }
    temp_2_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_3 = *temp_2_3;
    temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x20C);
    temp_16_2 = arg0 + 0x2C;
    if (temp_5((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x208), temp_5) != 0) {
        if ((func_004100D4__002AFE08(temp_16_2) != 0) && (M2C_FIELD(func_004100D4__002AFE08(temp_16_2), s8 *, 0xF2) != 0)) {
            if (D_005E0DFC__002AFE08 == 0) {
                func_003B2608__002AFE08(&D_00683790__002AFE08, (s32) &D_00644300__002AFE08, 0x18);
                D_005E0DFC__002AFE08 = 1;
            }
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            func_0012AD2C__002AFE08(M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), void **, 0x38), &D_00683790__002AFE08, -1, NULL, 0.01f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        } else {
            if (D_005E0E00__002AFE08 == 0) {
                func_003B2608__002AFE08(&D_006837B0__002AFE08, (s32) &D_00644310__002AFE08, 0x18);
                D_005E0E00__002AFE08 = 1;
            }
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            func_0012AD2C__002AFE08(M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), void **, 0x38), &D_006837B0__002AFE08, -1, NULL, 0.01f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        }
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    M2C_FIELD(temp_2_4, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x68) & 0xFBFFFFFF);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_5;
    temp_6_2 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
    temp_6_2((void *)temp_2_5 + M2C_FIELD(temp_3_8, s16 *, 0x2A8), 0x1B);
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_9, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), void **, 0x44), s32 *, 0xC) == 3) {
        temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_10, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60)), void **, 0x44), s8 *, 0x1EE5) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002AFE08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002B00EC(...);
extern "C" u32 D_00644328__002B00EC __asm__("D_00644328");
extern "C" u32 D_0064432C__002B00EC __asm__("D_0064432C");
extern "C" u32 D_00644330__002B00EC __asm__("D_00644330");
extern "C" u32 D_00644334__002B00EC __asm__("D_00644334");
extern "C" u32 D_00644338__002B00EC __asm__("D_00644338");
extern "C" void func_002B0190__002B00EC() __asm__("func_002B0190");

extern "C" s32 func_002B00EC(s32 param_1) {
  u32 uVar1;
  int iVar2;
  
  uVar1 = D_00644328__002B00EC;
  iVar2 = (int)param_1;
  *(u8 *)(iVar2 + 0x20) = 0;
  *(u32 *)(iVar2 + 0x14) = uVar1;
  *(u32 *)(iVar2 + 4) = uVar1;
  uVar1 = D_0064432C__002B00EC;
  *(u32 *)(iVar2 + 0x1c) = 0;
  *(u32 *)(iVar2 + 8) = uVar1;
  *(u32 *)(iVar2 + 0xc) = D_00644330__002B00EC;
  *(u32 *)(iVar2 + 0x10) = D_00644334__002B00EC;
  *(u32 *)(iVar2 + 0x18) = D_00644338__002B00EC;
  func_002B0190__002B00EC();
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B00EC);
#endif

extern "C" void func_002B0190(void);

extern "C" void func_002B0170(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_002B0190();
}

extern "C" void func_002B0190(void) {
}

extern "C" void func_002B0198(void) {
}

extern "C" void func_002B01A0(void) {
    func_002B0198();
}

extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_002B01BC(s32 arg0, s32 arg1) {
    func_002B0198();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644340);

#ifdef NON_MATCHING
/* equivalent: eq 191/191 seeds, cover 0.88 */
/* ghidra */
struct code_002B0200 {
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
extern "C" int D_005E2710__002B0200 __asm__("D_005E2710");
extern "C" float D_00644350__002B0200 __asm__("D_00644350");
extern "C" int D_005E0E04__002B0200 __asm__("D_005E0E04");
extern "C" float D_00644354__002B0200 __asm__("D_00644354");
extern "C" int D_005E20C0__002B0200 __asm__("D_005E20C0");
extern "C" u8 D_006837D0__002B0200 __asm__("D_006837D0");
extern "C" s32 func_002F6DF4__002B0200(void *, void *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_0030FD74__002B0200(void *, s32) __asm__("func_0030FD74");
extern "C" void func_003AB3AC__002B0200(void *, f32) __asm__("func_003AB3AC");
extern "C" void func_003B2608__002B0200(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003BEAFC__002B0200() __asm__("func_003BEAFC");
extern "C" void func_0043D7FC__002B0200(void *) __asm__("func_0043D7FC");

extern "C" u8 D_00644340__002B0200 __asm__("D_00644340");
extern "C" void func_002B0200(void *param_1) {
  bool bVar1;
  float fVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  s32 lVar6;
  float fVar7;
  
  if (*(char *)((int)param_1 + 0x20) == '\0') {
    *(u8 *)((int)param_1 + 0x20) = 1;
    func_003AB3AC__002B0200((void *)(D_005E2710__002B0200 + 0x1a4),*(float *)((int)param_1 + 4));
    iVar5 = *(int *)(*(int *)param_1 + 0x10);
    piVar3 = (int *)(**(code_002B0200 **)(iVar5 + 0x6c))(*(int *)param_1 + (int)*(short *)(iVar5 + 0x68));
    lVar6 = (**(code_002B0200 **)(*piVar3 + 0x1fc))((int)piVar3 + (int)*(short *)(*piVar3 + 0x1f8));
    iVar5 = *(int *)param_1;
    if (lVar6 == 0) {
      pvVar4 = (void *)(**(code_002B0200 **)(*(int *)(iVar5 + 0x10) + 0x6c))
                                 (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
      func_0030FD74__002B0200(pvVar4, (s32)0);
      iVar5 = *(int *)param_1;
    }
    piVar3 = (int *)(**(code_002B0200 **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    iVar5 = (**(code_002B0200 **)(*piVar3 + 0x204))((int)piVar3 + (int)*(short *)(*piVar3 + 0x200));
    fVar2 = D_00644350__002B0200;
    fVar7 = *(float *)((int)param_1 + 8) / *(float *)((int)param_1 + 4);
    bVar1 = fVar7 < D_00644350__002B0200;
    *(float *)(iVar5 + 0xc) = fVar7;
    if (bVar1) {
      *(float *)(iVar5 + 0xc) = fVar2;
    }
    iVar5 = *(int *)(*(int *)param_1 + 0x10);
    piVar3 = (int *)(**(code_002B0200 **)(iVar5 + 0x6c))(*(int *)param_1 + (int)*(short *)(iVar5 + 0x68));
    iVar5 = (**(code_002B0200 **)(*piVar3 + 0x204))((int)piVar3 + (int)*(short *)(*piVar3 + 0x200));
    *(u32 *)(iVar5 + 0x2c) = 2;
    func_0043D7FC__002B0200(*(void **)(*(int *)param_1 + 0x6e8));
    if (D_005E0E04__002B0200 == 0) {
      func_003B2608__002B0200(&D_006837D0__002B0200,((s32)&D_00644340__002B0200),0x18);
      D_005E0E04__002B0200 = 1;
      iVar5 = *(int *)param_1;
    }
    else {
      iVar5 = *(int *)param_1;
    }
    piVar3 = (int *)(**(code_002B0200 **)(*(int *)(iVar5 + 0x10) + 0x6c))
                              (iVar5 + *(short *)(*(int *)(iVar5 + 0x10) + 0x68));
    pvVar4 = (void *)(**(code_002B0200 **)(*piVar3 + 0x24))((int)piVar3 + (int)*(short *)(*piVar3 + 0x20));
    func_002F6DF4__002B0200(pvVar4, &D_006837D0__002B0200, D_00644354__002B0200, D_00644354__002B0200, D_00644354__002B0200, D_00644354__002B0200, D_00644354__002B0200, (f32)0, (f32)0, (f32)0);
    func_003BEAFC__002B0200();
    iVar5 = *(int *)(*(int *)(D_005E20C0__002B0200 + 0x14) + 4);
    (**(code_002B0200 **)(iVar5 + 0x34))(*(int *)(D_005E20C0__002B0200 + 0x14) + (int)*(short *)(iVar5 + 0x30),1);
    *(u32 *)(*(int *)(D_005E20C0__002B0200 + 0x14) + 0x18) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0200);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.17 */
/* m2c --context */
extern "C" void func_0030FD74__002B0404(void *, s32) __asm__("func_0030FD74");
extern "C" void func_003AB3AC__002B0404(void *, f32) __asm__("func_003AB3AC");
extern "C" void func_003BEB10__002B0404(s32) __asm__("func_003BEB10");
extern "C" void *D_005E20C0__002B0404 __asm__("D_005E20C0");
extern "C" s32 D_005E2710__002B0404 __asm__("D_005E2710");

extern "C" void func_002B0404(void *arg0) {
    s32 (*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_6)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_5;
    void *temp_5_3;
    void *temp_5_5;
    void *temp_6;

    if (M2C_FIELD(arg0, s8 *, 0x20) != 0) {
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
        func_003AB3AC__002B0404(D_005E2710__002B0404 + 0x1A4, 1.0f);
        temp_5 = M2C_FIELD(arg0, void **, 0);
        temp_3 = M2C_FIELD(temp_5, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *, void *), 0x6C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x68), temp_5);
        temp_3_2 = *temp_2;
        temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x1FC);
        if (temp_5_2((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x1F8), temp_5_2) == 0) {
            temp_5_3 = M2C_FIELD(arg0, void **, 0);
            temp_3_3 = M2C_FIELD(temp_5_3, void **, 0x10);
            func_0030FD74__002B0404(M2C_FIELD(temp_3_3, void *(**)(void *, void *), 0x6C)((void *)temp_5_3 + M2C_FIELD(temp_3_3, s16 *, 0x68), temp_5_3), (s32)0);
        }
        temp_3_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *, void *), 0x6C)(M2C_FIELD(arg0, void **, 0) + M2C_FIELD(temp_3_4, s16 *, 0x68), M2C_FIELD(arg0, void **, 0));
        temp_3_5 = *temp_2_2;
        temp_5_4 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x204);
        M2C_FIELD(temp_5_4((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x200), temp_5_4), f32 *, 0xC) = 1.0f;
        temp_5_5 = M2C_FIELD(arg0, void **, 0);
        temp_3_6 = M2C_FIELD(temp_5_5, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_6, void **(**)(void *, void *), 0x6C)((void *)temp_5_5 + M2C_FIELD(temp_3_6, s16 *, 0x68), temp_5_5);
        temp_3_7 = *temp_2_3;
        temp_5_6 = M2C_FIELD(temp_3_7, void *(**)(void *, M2C_UNK), 0x204);
        M2C_FIELD(temp_5_6((void *)temp_2_3 + M2C_FIELD(temp_3_7, s16 *, 0x200), temp_5_6), s32 *, 0x2C) = 2;
        func_003BEB10__002B0404((s32)arg0);
        temp_6 = M2C_FIELD(D_005E20C0__002B0404, void **, 0x14);
        temp_3_8 = M2C_FIELD(temp_6, void **, 4);
        M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK, void *), 0x34)((void *)temp_6 + M2C_FIELD(temp_3_8, s16 *, 0x30), 0, temp_6);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0404);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 556/556 seeds, cover 1.00; arm 24/24 states, cover 0.20 */
/* ghidra */
struct code_002B0534 {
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
extern "C" float D_00644388__002B0534 __asm__("D_00644388");
extern "C" int D_005E2710__002B0534 __asm__("D_005E2710");
extern "C" float * D_005E0E08__002B0534 __asm__("D_005E0E08");
extern "C" u32 * D_005E20C0__002B0534 __asm__("D_005E20C0");
extern "C" s32 func_00103228__002B0534(void *) __asm__("func_00103228");
extern "C" void func_002B0200__002B0534(void *) __asm__("func_002B0200");
extern "C" void func_002B0404__002B0534(void *) __asm__("func_002B0404");
extern "C" void func_002B0B34__002B0534(void *, s32, f32) __asm__("func_002B0B34");
extern "C" void func_002B0C00__002B0534(void *, s32, f32) __asm__("func_002B0C00");
extern "C" void func_003760CC__002B0534(void *, s32, s32) __asm__("func_003760CC");
extern "C" s32 func_003AA328__002B0534(s32) __asm__("func_003AA328");
extern "C" void func_003C0740__002B0534(s32, s32, f32) __asm__("func_003C0740");
extern "C" s32 func_00421BDC__002B0534(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__002B0534(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002B0534(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00684238__002B0534 __asm__("D_00684238");
extern "C" u8 D_00644360__002B0534 __asm__("D_00644360");
extern "C" void func_002B0534(void *param_1,float param_2) {
  int iVar1;
  bool bVar2;
  char cVar3;
  u16 uVar4;
  void *pvVar5;
  int *piVar6;
  s32 lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  u8 auStack_40 [16];
  
  if (*(char *)((int)param_1 + 0x20) != '\0') {
    func_003C0740__002B0534(((s32)&D_00684238__002B0534),1,D_00644388__002B0534);
  }
  iVar1 = *(int *)param_1;
  pvVar5 = (void *)(**(code_002B0534 **)(*(int *)(iVar1 + 0x10) + 100))
                             (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x60));
  lVar7 = func_00103228__002B0534(pvVar5);
  if (((lVar7 == 0) && (*(char *)(iVar1 + 0x7b2) == '\0')) &&
     (lVar7 = func_003AA328__002B0534((s32)D_005E2710__002B0534), lVar7 == 0)) {
    piVar6 = (int *)(**(code_002B0534 **)(*(int *)(iVar1 + 0x10) + 0x6c))
                              (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x68));
    lVar7 = (**(code_002B0534 **)(*piVar6 + 0x84))((int)piVar6 + (int)*(short *)(*piVar6 + 0x80));
    if (lVar7 == 0) goto LAB_002b0758;
    if (*(char *)((int)param_1 + 0x20) == '\0') {
LAB_002b0654:
      iVar8 = *(int *)((int)param_1 + 0x1c);
    }
    else {
      if (D_005E0E08__002B0534 != (float *)0x0) {
        fVar9 = *D_005E0E08__002B0534;
LAB_002b064c:
        *D_005E0E08__002B0534 = fVar9 + param_2;
        goto LAB_002b0654;
      }
      func_00457AB0__002B0534((s32)(int)auStack_40,((s32)&D_00644360__002B0534),-1);
      lVar7 = func_00421BDC__002B0534(auStack_40,(void *)0x0,0);
      D_005E0E08__002B0534 = (float *)lVar7;
      func_00457DD0__002B0534((s32)(int)auStack_40,2);
      if (D_005E0E08__002B0534 != (float *)0x0) {
        fVar9 = *D_005E0E08__002B0534;
        goto LAB_002b064c;
      }
      iVar8 = *(int *)((int)param_1 + 0x1c);
    }
    if (iVar8 == 1) {
      if (*(char *)((int)param_1 + 0x20) != '\0') goto LAB_002b089c;
LAB_002b0820:
      func_002B0200__002B0534(param_1);
      cVar3 = *(char *)((int)param_1 + 0x20);
      goto LAB_002b0844;
    }
    if (iVar8 < 2) {
      if (iVar8 != 0) {
        cVar3 = *(char *)((int)param_1 + 0x20);
        goto LAB_002b0844;
      }
      bVar2 = false;
      if ((0.0f <= *(float *)(iVar1 + 0x4a4)) || (0.0f <= *(float *)(iVar1 + 0x4a0))) {
        uVar4 = 0;
        if ((*(u16 *)(iVar1 + 0x492) & 0x10) == 0) {
          uVar4 = *(u16 *)(iVar1 + 0x492) >> 1 & 1;
        }
        if (uVar4 != 0) goto LAB_002b06e4;
        cVar3 = *(char *)((int)param_1 + 0x20);
      }
      else {
LAB_002b06e4:
        bVar2 = true;
        cVar3 = *(char *)((int)param_1 + 0x20);
      }
      if (cVar3 == '\0') {
        fVar9 = *(float *)(iVar1 + 0x530);
        if (((bVar2) &&
            (*(float *)((int)param_1 + 0x18) <=
             fVar9 / *(float *)(iVar1 + 0x544 + *(int *)(iVar1 + 0x550) * 4))) &&
           ((0.0f < fVar9 ||
            ((*(char *)(iVar1 + 0x7b6) != '\0' || (*(float *)((int)param_1 + 0xc) <= 0.0f))))))
        goto LAB_002b0820;
        fVar10 = *(float *)(iVar1 + 0x544 + *(int *)(iVar1 + 0x550) * 4);
        if (*(float *)((int)param_1 + 0x14) <= fVar9 / fVar10) {
LAB_002b0840:
          cVar3 = *(char *)((int)param_1 + 0x20);
        }
        else {
          func_002B0B34__002B0534((void *)(iVar1 + 0x528),1,*(float *)((int)param_1 + 0x10) * param_2 * fVar10
                       );
          cVar3 = *(char *)((int)param_1 + 0x20);
        }
      }
      else {
        if (bVar2) {
          func_002B0404__002B0534(param_1);
          cVar3 = *(char *)(iVar1 + 0x7b6);
        }
        else {
          cVar3 = *(char *)(iVar1 + 0x7b6);
        }
        if (cVar3 == '\0') {
          if (*(float *)((int)param_1 + 0xc) <= 0.0f) goto LAB_002b0840;
          func_002B0C00__002B0534((void *)(iVar1 + 0x528),0,
                        *(float *)((int)param_1 + 0xc) * param_2 *
                        *(float *)(iVar1 + *(int *)(iVar1 + 0x550) * 4 + 0x544));
          if (*(float *)(iVar1 + 0x530) <= 0.0f) goto LAB_002b0758;
          cVar3 = *(char *)((int)param_1 + 0x20);
        }
        else {
          cVar3 = *(char *)((int)param_1 + 0x20);
        }
      }
      goto LAB_002b0844;
    }
    cVar3 = *(char *)((int)param_1 + 0x20);
    if (iVar8 != 2) goto LAB_002b0844;
    if (cVar3 != '\0') {
      func_002B0404__002B0534(param_1);
      goto LAB_002b0840;
    }
    iVar8 = *(int *)(iVar1 + 0x550);
  }
  else {
LAB_002b0758:
    func_002B0404__002B0534(param_1);
    cVar3 = *(char *)((int)param_1 + 0x20);
LAB_002b0844:
    if (cVar3 != '\0') goto LAB_002b089c;
    iVar8 = *(int *)(iVar1 + 0x550);
  }
  if (*(float *)(iVar1 + 0x530) / *(float *)(iVar1 + iVar8 * 4 + 0x544) <
      *(float *)((int)param_1 + 0x18)) {
    func_003760CC__002B0534((void *)*D_005E20C0__002B0534,0,0);
    return;
  }
LAB_002b089c:
  func_003760CC__002B0534((void *)*D_005E20C0__002B0534,1,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0534);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644388);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_002B0970__002B08D0(void *) __asm__("func_002B0970");
extern "C" s32 *func_002B08D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    temp_f0 = M2C_FIELD(arg0, f32 *, 4);
    temp_2 = arg0 + 8;
    M2C_FIELD(temp_2, f32 *, 8) = 1.0f;
    M2C_FIELD(temp_2, f32 *, 4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
    temp_f1 = M2C_FIELD(temp_2, f32 *, 8);
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    }
    temp_f1_2 = M2C_FIELD(temp_2, f32 *, 4);
    if (M2C_FIELD(arg0, f32 *, 8) < temp_f1_2) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1_2;
    }
    func_002B0970__002B08D0(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B08D0);
#endif

extern "C" M2C_UNK func_003C7EF0__002B094C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_002B094C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__002B094C(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00608314__002B0970 __asm__("D_00608314");

extern "C" void func_002B0970(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    void *temp_6;

    temp_6 = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_f1 = (f32) M2C_FIELD(M2C_FIELD(D_00608314__002B0970, void **, 0x138), s32 *, 0x73C);
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(M2C_FIELD(D_00608314__002B0970, void **, 0x138), s32 *, 0x740);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(M2C_FIELD(D_00608314__002B0970, void **, 0x138), s32 *, 0x744);
    temp_f0 = M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = temp_f1;
    if (temp_f1 < temp_f0) {
        M2C_FIELD(temp_6, f32 *, 8) = temp_f0;
        M2C_FIELD(temp_6, f32 *, 4) = temp_f1;
    }
    temp_f1_2 = M2C_FIELD(temp_6, f32 *, 8);
    if (temp_f1_2 < M2C_FIELD(arg0, f32 *, 8)) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1_2;
    }
    temp_f1_3 = M2C_FIELD(temp_6, f32 *, 4);
    if (M2C_FIELD(arg0, f32 *, 8) < temp_f1_3) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1_3;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0970);
#endif

extern "C" M2C_UNK func_002B0970__ext() __asm__("func_002B0970");

extern "C" M2C_UNK func_002B0970__002B0A30(void *) __asm__("func_002B0970");
extern "C" void func_002B0A30(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    func_002B0970__002B0A30(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 154/154 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_003756D4__002B0A4C(void *) __asm__("func_003756D4");
extern "C" void func_00375730__002B0A4C(void *, s32) __asm__("func_00375730");
extern "C" M2C_UNK D_005E20A8__002B0A4C __asm__("D_005E20A8");

extern "C" void func_002B0A4C(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_3;
    void *temp_17;

    temp_f1 = M2C_FIELD(arg0, f32 *, 8);
    temp_17 = arg0 + 8;
    if (M2C_FIELD(arg0, f32 *, 0x34) < temp_f1) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x28);
        var_3 = 1;
        if (temp_f1 != M2C_FIELD(((temp_5 * 4) + arg0), f32 *, 0x1C)) {
            var_3 = 0;
        }
        if (var_3 != 0) {
            temp_5_2 = temp_5 + 1;
            if (temp_5 < M2C_FIELD(arg0, s32 *, 0x2C)) {
                M2C_FIELD(arg0, s32 *, 0x28) = temp_5_2;
                func_00375730__002B0A4C(*M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__002B0A4C; sm2_s; }), void ***, 0x18), temp_5_2);
                M2C_FIELD(arg0, f32 *, 8) = 0.0f;
                temp_f0 = M2C_FIELD(temp_17, f32 *, 8);
                if (temp_f0 < 0.0f) {
                    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
                }
                temp_f1_2 = M2C_FIELD(temp_17, f32 *, 4);
                if (M2C_FIELD(arg0, f32 *, 8) < temp_f1_2) {
                    M2C_FIELD(arg0, f32 *, 8) = temp_f1_2;
                }
                M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 8);
        func_003756D4__002B0A4C(*M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__002B0A4C; sm2_s; }), void ***, 0x18));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0A4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00375714__002B0B34(void *) __asm__("func_00375714");
extern "C" void **D_005E20C0__002B0B34 __asm__("D_005E20C0");

extern "C" void func_002B0B34(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    void *temp_2;

    if (!(fparg0 > 0.0001f)) {
        goto block_14;
    }
    if (M2C_SFIELD(M2C_SFIELD(arg0, void **, 0x38), s8 *, 0x584) == 0) {
        goto block_3;
    }
    if (arg1 == 0) {
        goto block_14;
    }
block_3:
    temp_f0 = M2C_SFIELD(arg0, f32 *, 8);
    temp_2 = arg0 + 8;
    temp_f1 = temp_f0 + fparg0;
    M2C_SFIELD(arg0, f32 *, 8) = temp_f1;
    temp_f0_2 = M2C_SFIELD(temp_2, f32 *, 8);
    if (!(temp_f0_2 < temp_f1)) {
        goto block_5;
    }
    M2C_SFIELD(arg0, f32 *, 8) = temp_f0_2;
block_5:
    temp_f1_2 = M2C_SFIELD(temp_2, f32 *, 4);
    if (!(M2C_SFIELD(arg0, f32 *, 8) < temp_f1_2)) {
        goto block_7;
    }
    M2C_SFIELD(arg0, f32 *, 8) = temp_f1_2;
block_7:
    if (arg1 != 0) {
        goto block_9;
    }
    goto block_11;
block_9:
    M2C_SFIELD(arg0, f32 *, 0x34) = (f32) (M2C_SFIELD(arg0, f32 *, 0x34) + fparg0);
    goto block_13;
block_11:
    if (M2C_SFIELD(arg0, f32 *, 8) == (f32) (s32) temp_f0) {
        goto block_14;
    }
    func_00375714__002B0B34(*D_005E20C0__002B0B34);
block_13:
block_14:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0B34);
#endif

/* m2c --context */
extern "C" void func_00375730__002B0C00(void *, s32) __asm__("func_00375730");
extern "C" void **D_005E20C0__002B0C00 __asm__("D_005E20C0");

extern "C" void func_002B0C00(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    s32 temp_5;
    s32 temp_5_2;
    void *temp_17;

    temp_17 = arg0 + 8;
    temp_f0 = M2C_FIELD(arg0, f32 *, 8) - fparg0;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
    temp_f1 = M2C_FIELD(temp_17, f32 *, 8);
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    }
    if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(temp_17, f32 *, 4)) {
        M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(temp_17, f32 *, 4);
    }
    if (M2C_FIELD(arg0, f32 *, 0x34) > M2C_FIELD(arg0, f32 *, 8)) {
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 8);
    }
    if (M2C_FIELD(arg0, f32 *, 8) == 0.0f) {
        temp_5_2 = M2C_FIELD(arg0, s32 *, 0x28);
        if (temp_5_2 > 0) {
            temp_5_2 -= 1;
            M2C_FIELD(arg0, s32 *, 0x28) = temp_5_2;
            func_00375730__002B0C00(*D_005E20C0__002B0C00, temp_5_2);
            temp_f1_4 = M2C_FIELD(temp_17, f32 *, 4);
            temp_f0_2 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x28) * 4) + arg0), f32 *, 0x1C);
            M2C_FIELD(temp_17, f32 *, 8) = temp_f0_2;
            if (temp_f0_2 < temp_f1_4) {
                M2C_FIELD(temp_17, f32 *, 8) = temp_f1_4;
                M2C_FIELD(temp_17, f32 *, 4) = temp_f0_2;
            }
            if (M2C_FIELD(arg0, f32 *, 8) > M2C_FIELD(temp_17, f32 *, 8)) {
                M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(temp_17, f32 *, 8);
            }
            if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(temp_17, f32 *, 4)) {
                M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(temp_17, f32 *, 4);
            }
            temp_f0_3 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x28) * 4) + arg0), f32 *, 0x1C);
            M2C_FIELD(arg0, f32 *, 8) = temp_f0_3;
            temp_f1_7 = M2C_FIELD(temp_17, f32 *, 8);
            if (temp_f1_7 < temp_f0_3) {
                M2C_FIELD(arg0, f32 *, 8) = temp_f1_7;
            }
            if (M2C_FIELD(arg0, f32 *, 8) < M2C_FIELD(temp_17, f32 *, 4)) {
                M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(temp_17, f32 *, 4);
            }
            M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 8);
        }
    }
}

struct R002B0D58 { f32 cur, min, max; };
struct T002B0D58 { s32 state; f32 t; R002B0D58 r; char pad[4]; f32 speed; char pad2[0x1C]; char *owner; };
extern "C" void func_002B0D58(T002B0D58 *p, f32 dt) {
    char *o = p->owner;
    switch (p->state) {
    case 0:
        if (o[0x584] == 0) {
            R002B0D58 *r = &p->r;
            p->r.cur = p->r.cur - p->speed * dt;
            if (r->max < p->r.cur) p->r.cur = r->max;
            if (p->r.cur < r->min) p->r.cur = r->min;
        }
        break;
    case 1:
        p->t = p->t - dt;
        if (p->t < 0.0f) p->t = 0.0f;
        if (p->t <= 0.0f) p->state = 0;
        break;
    case 2:
        break;
    }
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__002B0E08(void *, s32, s32) __asm__("func_001C87AC");
extern "C" void func_00301784__002B0E08(void *) __asm__("func_00301784");
extern "C" void func_003B23C4__002B0E08(s32, M2C_UNK *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002B0E08(s32, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_00457A7C__002B0E08(s32) __asm__("func_00457A7C");
extern "C" void func_00457E60__002B0E08(s32, M2C_UNK *) __asm__("func_00457E60");
extern "C" s32 D_005E1CB8__002B0E08 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00643888__002B0E08 __asm__("D_00643888");
extern "C" M2C_UNK D_006438D8__002B0E08 __asm__("D_006438D8");
extern "C" M2C_UNK D_006472C8__002B0E08 __asm__("D_006472C8");
extern "C" M2C_UNK D_00684030__002B0E08 __asm__("D_00684030");

extern "C" void *func_002B0E08(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_19;

    temp_16 = arg0 + 0x58;
    temp_18 = arg0 + 0xB8;
    temp_19 = arg0 + 0xC4;
    func_001C87AC__002B0E08(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006472C8__002B0E08;
    func_003B2608__002B0E08(temp_16, &D_006438D8__002B0E08, 0x2C);
    func_00301784__002B0E08(arg0 + 0x78);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    func_00457A7C__002B0E08(temp_18);
    func_00457A7C__002B0E08(temp_19);
    M2C_FIELD(arg0, s8 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE5) = 0;
    M2C_FIELD(arg0, s8 *, 0xE6) = 0;
    M2C_FIELD(arg0, s8 *, 0xE7) = 0;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0xED) = 0;
    M2C_FIELD(arg0, s8 *, 0xEE) = 0;
    if (D_005E1CB8__002B0E08 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, f32 *, 0xD4) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0xD8) = 0.25f;
        if ((s32) (temp_16) != (s32) (&D_00684030__002B0E08)) {
            func_003B23C4__002B0E08(temp_16, &D_00684030__002B0E08);
        }
        M2C_FIELD(arg0, f32 *, 0xDC) = 0.25f;
        M2C_FIELD(arg0, s8 *, 0xE7) = 1;
        M2C_FIELD(arg0, s8 *, 0xE5) = 0;
        M2C_FIELD(arg0, s8 *, 0xE6) = 0;
        M2C_FIELD(arg0, s8 *, 0xE4) = 0;
        func_00457E60__002B0E08(temp_18, &D_00643888__002B0E08);
        func_00457E60__002B0E08(temp_19, &D_00643888__002B0E08);
        M2C_FIELD(arg0, s8 *, 0xE9) = 0;
        M2C_FIELD(arg0, s8 *, 0xEA) = 0;
        M2C_FIELD(arg0, s8 *, 0xEB) = 0;
        M2C_FIELD(arg0, s8 *, 0xEC) = 0;
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B0E08);
#endif

extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" s32 func_0040FE40(void *);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);
extern "C" s32 D_005E1CB8;
extern "C" s32 D_005E2710;
extern "C" M2C_UNK D_006472C8;

extern "C" void func_002B0F64(void *arg0, s32 arg1) {
    s32 temp_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006472C8;
    if (D_005E1CB8 == 0) {
        temp_2 = func_0040FE40(arg0 + 0xAC);
        if (temp_2 != 0) {
            func_00430ACC(D_005E2710 + 0xA8, temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    func_00457DD0(arg0 + 0xC4, 2);
    func_00457DD0(arg0 + 0xB8, 2);
    func_001C8888(arg0, arg1);
}

/* m2c --context */
extern "C" void func_0030C9E8__002B0FF0(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030CCD8__002B0FF0(void *, void *) __asm__("func_0030CCD8");
extern "C" s32 func_00324558__002B0FF0(void *, s32, s32) __asm__("func_00324558");
extern "C" M2C_UNK func_0030AD58__002B0FF0(s32) __asm__("func_0030AD58");

extern "C" void func_002B0FF0(void *arg0, void *arg1) {
    s32 temp_2;
    void *var_16;
    void *var_4;

    temp_2 = func_00324558__002B0FF0(arg1, (s32) (arg0 + 0x10), 1);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__002B0FF0(temp_2);
        }
        func_0030C9E8__002B0FF0(arg0, M2C_FIELD(temp_2, void **, 0x30));
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__002B0FF0((s32) arg1);
        }
        func_0030CCD8__002B0FF0(arg0, M2C_FIELD(arg1, s32 *, 0x30) + 0x30);
    }
    var_16 = M2C_FIELD(arg0, void **, 0x40);
    if (var_16 != NULL) {
        var_4 = var_16;
        do {
            func_002B0FF0(var_4, arg1);
            var_16 = M2C_FIELD(var_16, void **, 0x44);
            var_4 = var_16;
        } while (var_16 != NULL);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443C8);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443D8);

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_006443E0);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" s32 func_00106CC4__002B10B8(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" u8 *func_00108BBC__002B10B8(void *, void *) __asm__("func_00108BBC");
extern "C" f32 *func_00159BD0__002B10B8(void *) __asm__("func_00159BD0");
extern "C" void func_001C88E0__002B10B8(void *, f32) __asm__("func_001C88E0");
extern "C" void func_002B0FF0__002B10B8(void *, void *) __asm__("func_002B0FF0");
extern "C" void func_002B35A8__002B10B8(void *, s32) __asm__("func_002B35A8");
extern "C" void func_00301E0C__002B10B8(void *, s32, s32) __asm__("func_00301E0C");
extern "C" void func_00302900__002B10B8(void *) __asm__("func_00302900");
extern "C" void func_00302924__002B10B8(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__002B10B8(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_0030AD58__002B10B8(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__002B10B8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002B10B8(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__002B10B8(void *) __asm__("func_0030B3C0");
extern "C" void func_00319CA8__002B10B8(void *, s32) __asm__("func_00319CA8");
extern "C" void func_003B239C__002B10B8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002B10B8(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__002B10B8(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FE40__002B10B8(void *) __asm__("func_0040FE40");
extern "C" void func_00457AB0__002B10B8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002B10B8(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__002B10B8(void *, void *) __asm__("func_00457E14");
extern "C" void func_00458338__002B10B8(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_004583F4__002B10B8(void *, void *, void *) __asm__("func_004583F4");
extern "C" s32 func_00466C58__002B10B8(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__002B10B8(s32, void *) __asm__("func_00466C90");
extern "C" void func_00466D4C__002B10B8(void *) __asm__("func_00466D4C");
extern "C" void func_00466ED0__002B10B8(s32) __asm__("func_00466ED0");
extern "C" s32 func_0058C4C0__002B10B8(void *, void *, s32) __asm__("func_0058C4C0");
extern "C" f32 D_005E0E1C__002B10B8 __asm__("D_005E0E1C");
extern "C" s32 D_005E0E20__002B10B8 __asm__("D_005E0E20");
extern "C" u8 *D_005E2710__002B10B8 __asm__("D_005E2710");
extern "C" u8 *D_006090E0__002B10B8 __asm__("D_006090E0");
extern "C" u8 D_00643888__002B10B8[] __asm__("D_00643888");
extern "C" u8 D_00644168__002B10B8[] __asm__("D_00644168");
extern "C" u8 D_006443C8__002B10B8[] __asm__("D_006443C8");
extern "C" u8 D_006443D8__002B10B8[] __asm__("D_006443D8");
extern "C" u8 D_006443E0__002B10B8[] __asm__("D_006443E0");
extern "C" f32 D_006443EC__002B10B8 __asm__("D_006443EC");
extern "C" f32 D_006443F0__002B10B8 __asm__("D_006443F0");
extern "C" f32 D_006443F4__002B10B8 __asm__("D_006443F4");
extern "C" f32 D_006443F8__002B10B8 __asm__("D_006443F8");
extern "C" f32 D_006443FC__002B10B8 __asm__("D_006443FC");
extern "C" f32 D_00644400__002B10B8 __asm__("D_00644400");
extern "C" f32 D_00644404__002B10B8 __asm__("D_00644404");
extern "C" f32 D_00644408__002B10B8 __asm__("D_00644408");
extern "C" f32 D_0064440C__002B10B8 __asm__("D_0064440C");
extern "C" u8 D_006837F0__002B10B8[] __asm__("D_006837F0");
extern "C" f32 D_00683F10__002B10B8[] __asm__("D_00683F10");

static inline void put_002B10B8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_002B10B8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_002B10B8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_002B10B8(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_002B10B8(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_002B10B8(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002B10B8(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *call_002B10B8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_002B10B8(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_002B10B8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *body_002B10B8(u8 *self) { return mine_002B10B8(self, 0x68); }
static inline u8 *soul_002B10B8(u8 *self) { return mine_002B10B8(self, 0x60); }
static inline s32 solid_002B10B8(u8 *self) {
    return call_002B10B8(body_002B10B8(self), 0x228) != 0 && (*(s32 *)(call_002B10B8(body_002B10B8(self), 0x230) + 0xC) & 0x80000);
}
/* the held body swings after its holder: slowed, and never pulled past the line */
static inline void swing_002B10B8(u8 *self, f32 dt) {
    struct {
        f32 fall[4], pull[4], way[4], old[4], back[4], gain[4];
    } f __attribute__((aligned(16)));
    u8 *r, *t, *q;
    f32 *m, len, x;

    with_002B10B8(body_002B10B8(self), 0x470, 9);
    r = call_002B10B8(body_002B10B8(self), 0x230);
    func_00302900__002B10B8(r);
    func_00319CA8__002B10B8(body_002B10B8(self), 1);
    call_002B10B8(body_002B10B8(self), 0x520);
    func_00302924__002B10B8(f.fall, r);
    if (0.0f < f.fall[1]) f.fall[1] = f.fall[1] - f.fall[1] * D_006443EC__002B10B8 * dt;
    f.fall[2] = f.fall[2] - f.fall[2] * D_006443F0__002B10B8 * dt;
    f.fall[0] = f.fall[0] - f.fall[0] * D_006443F0__002B10B8 * dt;
    func_00302A60__002B10B8(r, f.fall, 0);
    *(f32 *)(r + 0xC8) = D_006443F4__002B10B8;
    *(f32 *)(r + 0xCC) = D_006443F8__002B10B8;
    q = self + 0x78;
    t = func_0040FD8C__002B10B8(self + 0xB0);
    if (t != 0 && call_002B10B8(t, 0x228) != 0) {
        func_00302924__002B10B8(f.pull, call_002B10B8(t, 0x230));
        m = place_002B10B8(t) + 12;
        sub_002B10B8(f.way, m, func_00159BD0__002B10B8(self));
        len = EE_SQRT(dot_002B10B8(f.way, f.way));
        x = *(f32 *)(q + 0x1C);
        if (D_006443F4__002B10B8 < x) {
            x -= dt * D_006443FC__002B10B8;
            if (x < D_006443F4__002B10B8) x = D_006443F4__002B10B8;
            *(f32 *)(q + 0x1C) = x;
        }
        if (D_006443EC__002B10B8 < len) {
            func_00302924__002B10B8(f.old, r);
            len = dot_002B10B8(f.way, f.way);
            if (D_00644400__002B10B8 < len) times_002B10B8(f.way, f.way, EE_RSQRT(D_00644404__002B10B8, len));
            if (0.0f < dot_002B10B8(f.way, f.pull)) {
                times_002B10B8(f.gain, f.way, D_005E0E1C__002B10B8);
                times_002B10B8(f.back, f.gain, dt);
                sub_002B10B8(f.pull, f.pull, f.back);
            }
            if (self[0xEE] != 0) {
                self[0xEE] = 0;
                add_002B10B8(f.pull, f.pull, f.old);
            }
            func_00302A60__002B10B8(call_002B10B8(t, 0x230), f.pull, 0);
        } else {
            self[0xEE] = 1;
        }
    }
    if (*(u8 **)(r + 0xF4) != q) {
        self[0xED] = 0;
        func_002B35A8__002B10B8(self, 1);
    }
}
/* the time is up: falls over, says so, and lets go */
static inline void drop_002B10B8(u8 *self) {
    struct {
        s32 name[4], key[4], one[4];
    } f __attribute__((aligned(16)));
    u8 *o, *vt, *who;

    self[0xE5] = 0;
    self[0xEB] = 1;
    *(s32 *)(self + 0xD0) = 0;
    if (solid_002B10B8(self)) {
        func_00301E0C__002B10B8(call_002B10B8(body_002B10B8(self), 0x230), 2, 0);
    } else {
        func_00457AB0__002B10B8(f.name, D_006443C8__002B10B8, -1);
        if (*(s32 *)(soul_002B10B8(self) + 0x18) & 0x1000000) {
            func_00457AB0__002B10B8(f.one, D_006443D8__002B10B8, -1);
            func_00458338__002B10B8(f.key, f.one, f.name);
            func_00457E14__002B10B8(f.name, f.key);
            func_00457DD0__002B10B8(f.key, 2);
            func_00457DD0__002B10B8(f.one, 2);
        }
        who = soul_002B10B8(self);
        func_003B2608__002B10B8(f.key, (void *)f.name[0], 1);
        func_00106CC4__002B10B8(who, f.key, 9, 0xA01, 0, 0, 0, 0, 1);
        func_00457DD0__002B10B8(f.name, 2);
    }
    if (func_0058C4C0__002B10B8(*(void **)(self + 0xC4), D_00643888__002B10B8, 0x400) != 0) {
        u8 *bank;
        s32 at = -1, made = 0;
        o = body_002B10B8(self);
        func_004583F4__002B10B8(f.name, self + 0xC4, D_006443E0__002B10B8);
        who = body_002B10B8(self);
        if (o != 0) {
            bank = *(u8 **)(o + 0xA4) != 0 ? *(u8 **)(*(u8 **)(o + 0xA4) + 0x10) : 0;
            if (bank != 0) at = func_00466C58__002B10B8(f.name, *(s32 *)(bank + 0x20), 1);
        }
        if (at < 0) {
            bank = D_006090E0__002B10B8;
            if (bank != 0) at = func_00466C58__002B10B8(f.name, *(s32 *)(bank + 0x20), 0);
        }
        if (at >= 0) made = func_00466C90__002B10B8(at, bank);
        if (made != 0) {
            func_00466D4C__002B10B8(who);
            func_00466ED0__002B10B8(0);
        }
        func_00457DD0__002B10B8(f.name, 2);
    }
    o = func_0040FE40__002B10B8(self + 0xAC);
    if (o != 0) {
        vt = *(u8 **)o;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 0, 0);
    }
}
/* the hold runs down, by the holder's strength */
static inline void tire_002B10B8(u8 *self, f32 dt) {
    u8 *o;
    f32 k;
    if (!(0.0f < *(f32 *)(self + 0xD0)) || !(0.0f < *(f32 *)(self + 0xD8))) return;
    self[0xE5] = 0;
    if (*(s32 *)(soul_002B10B8(self) + 0x18) & 0x800) {
        o = call_002B10B8(soul_002B10B8(self), 0x3A0);
        k = (f32)*(s32 *)(o + 0x4C) * D_0064440C__002B10B8;
        *(f32 *)(self + 0xD0) = *(f32 *)(self + 0xD0) - *(f32 *)(self + 0xD4) * k;
    } else {
        k = D_00644404__002B10B8;
        if (D_005E0E20__002B10B8 == 0) {
            func_003B239C__002B10B8(D_006837F0__002B10B8);
            func_003B2608__002B10B8(D_006837F0__002B10B8, D_00644168__002B10B8, 0x2F);
            D_005E0E20__002B10B8 = 1;
        }
        o = func_00108BBC__002B10B8(call_002B10B8(*(u8 **)(D_005E2710__002B10B8 + 0x1C8), 0x210), D_006837F0__002B10B8);
        if (o != 0) k = *(f32 *)(o + 0x6B4);
        *(f32 *)(self + 0xD0) = *(f32 *)(self + 0xD0) - dt * *(f32 *)(self + 0xD8) * k;
    }
    if (*(f32 *)(self + 0xD0) < 0.0f) mine_002B10B8(self, 0x1A0);
}
/* one frame of holding somebody on a line */
extern "C" void func_002B10B8(u8 *self, f32 dt) {
    u8 *o, *w, **it, **end;

    if (self[0xED] != 0 && self[0xE4] != 0 && solid_002B10B8(self)) {
        swing_002B10B8(self, dt);
    } else if (call_002B10B8(body_002B10B8(self), 0x228) != 0) {
        func_00301E0C__002B10B8(call_002B10B8(body_002B10B8(self), 0x230), 2, 0);
    }
    if (*(f32 *)(self + 0xD4) - D_00644408__002B10B8 <= *(f32 *)(self + 0xD0) && self[0xEA] == 0) mine_002B10B8(self, 0x198);
    if (self[0xEC] != 0) {
        if (self[0xE4] == 0) drop_002B10B8(self);
    } else if (self[0xE4] == 0 || (*(s32 *)(soul_002B10B8(self) + 0x18) & 0x800)) {
        tire_002B10B8(self, dt);
    }
    if (self[0xEB] != 0 && with_002B10B8(*(u8 **)(soul_002B10B8(self) + 4), 0x468, 9) != 0) self[0xE9] = 0;
    w = func_0040FE40__002B10B8(self + 0xAC);
    if (w != 0 && (*(s32 *)(w + 4) & 0x200)) {
        if (*(s32 *)(body_002B10B8(self) + 4) & 4) {
            o = body_002B10B8(self);
            for (w = *(u8 **)(w + 0x40); w != 0; w = *(u8 **)(w + 0x44)) func_002B0FF0__002B10B8(w, o);
        } else {
            it = *(u8 ***)(w + 0xD8);
            end = it != 0 ? it + *(u16 *)(w + 0xDC) : 0;
            for (; it != end; it++) {
                o = *it;
                if (o[0x5A] & 1) func_0030B3C0__002B10B8(o);
                put_002B10B8((f32 *)(*(u8 **)(o + 0xC) + 0x30), D_00683F10__002B10B8);
                func_0030B168__002B10B8(o, 0);
                func_0030B1E4__002B10B8(o);
                call_002B10B8(o, 0x58);
            }
        }
    }
    self[0xE4] = 0;
    *(s32 *)(soul_002B10B8(self) + 0x1C) |= 0x10000000;
    *(s32 *)(soul_002B10B8(self) + 0x1C) |= 0x2000000;
    func_001C88E0__002B10B8(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B10B8);
#endif

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_00644410\n"
        "    .float 1001.150024\n"
        "enddlabel D_00644410\n"
        "dlabel D_00644414\n"
        "    .float 4.550000191\n"
        "enddlabel D_00644414\n"
        ".section .text");
#endif
struct I_2B1C6C { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11();virtual void _v12();virtual void _v13();virtual void _v14();virtual void _v15();virtual void _v16();virtual void _v17();virtual void _v18();virtual void _v19();virtual void _v20();virtual void _v21();virtual void _v22();virtual void _v23();virtual void _v24();virtual void _v25();virtual void _v26();virtual void _v27();virtual void _v28();virtual void _v29();virtual void _v30();virtual void _v31();virtual void _v32();virtual void _v33();virtual void _v34();virtual void _v35();virtual void _v36();virtual void _v37();virtual void _v38();virtual void _v39();virtual void _v40();virtual void _v41();virtual void _v42();virtual void _v43();virtual void _v44();virtual void _v45();virtual void _v46();virtual void _v47();virtual void _v48();virtual void _v49();virtual void _v50();virtual void _v51();virtual void _v52();virtual void _v53();virtual void _v54();virtual void _v55();virtual void _v56();virtual void _v57();virtual void _v58();virtual void _v59();virtual void _v60();virtual void _v61();virtual void _v62();virtual void _v63();virtual void _v64();virtual void _v65();virtual void _v66();virtual void _v67();virtual void _v68();virtual void _v69();virtual void _v70();virtual void _v71();virtual void _v72();virtual void _v73();virtual void _v74();virtual void _v75();virtual void _v76();virtual void _v77();virtual void _v78();virtual void _v79(); virtual s32 g(); };
struct T0B_2B1C6C { char pad[16]; };
struct T0_2B1C6C : T0B_2B1C6C { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10(); virtual I_2B1C6C *get(); };
extern "C" f32 D_00644410;
extern "C" f32 D_00644414;
extern "C" s32 func_001E3EB4__002B1C6C(void *) __asm__("func_001E3EB4");
struct T_2B1C6C : T0_2B1C6C { char p0[4]; s32 flags; char p1[0x4C-0x1C]; f32 f4c; char p2[0xD0-0x50]; s32 d0; char p3[0xE4-0xD4]; s8 e4; char p4[4]; s8 e9; };
extern "C" void func_002B1C6C(T_2B1C6C *self) {
    s32 r = func_001E3EB4__002B1C6C(self->get());
    if (r) self->d0 = 0;
    else if (((self->flags >> 3) & 1) == 0 && !self->e4) self->d0 = 0;
    if (!self->e4 && !self->e9) { self->f4c = 0; return; }
    if (self->get()->g() == 0 && r == 0)
        self->f4c = *((self->e4 && !self->e9) ? &D_00644410 : &D_00644414);
    else self->f4c = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 131/131 seeds, cover 0.77 */
/* ghidra */
typedef s32 code__002B1D5C(...);
extern "C" u8 D_00644418__002B1D5C[] __asm__("D_00644418");
extern "C" s64 D_00684030__002B1D5C __asm__("D_00684030");
extern "C" s32 func_003244C0__002B1D5C(s32, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_00324558__002B1D5C(s32, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002B1D5C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002B1D5C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002B1D5C(s32, s32, u8) __asm__("func_003B2608");

extern "C" s64 func_002B1D5C(int param_1) {
  bool bVar1;
  int iVar2;
  int iVar3;
  s64 uVar4;
  s64 lVar5;
  s64 *plVar6;
  s64 *plVar7;
  u32 uVar8;
  s64 *plVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  if ((*(char *)(param_1 + 0xed) != '\0') &&
     (iVar2 = (**(code__002B1D5C **)(*(int *)(param_1 + 0x10) + 0x6c))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68)),
     (*(u32 *)(iVar2 + 4) & 4) != 0)) {
    uVar4 = (**(code__002B1D5C **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_003B239C__002B1D5C(auStack_50);
    func_003B2608__002B1D5C(auStack_50,(int)D_00644418__002B1D5C,0x2c);
    lVar5 = func_00324558__002B1D5C(uVar4,auStack_50,1);
    if (lVar5 != 0) {
      return lVar5;
    }
  }
  plVar9 = (s64 *)(param_1 + 0x58);
  uVar8 = 0;
  plVar7 = &D_00684030__002B1D5C;
  plVar6 = plVar9;
  do {
    uVar8 = uVar8 + 1;
    if (*plVar6 != *plVar7) {
      bVar1 = false;
      goto LAB_002b1e44;
    }
    plVar7 = plVar7 + 1;
    plVar6 = plVar6 + 1;
  } while (uVar8 < 4);
  bVar1 = true;
LAB_002b1e44:
  iVar2 = *(int *)(param_1 + 0x10);
  if (!bVar1) {
    iVar3 = (**(code__002B1D5C **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
    iVar2 = *(int *)(param_1 + 0x10);
    if ((*(u32 *)(iVar3 + 4) & 4) != 0) {
      uVar4 = (**(code__002B1D5C **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
      lVar5 = func_003244C0__002B1D5C(uVar4,plVar9,1);
      if (lVar5 != 0) {
        return lVar5;
      }
      lVar5 = (**(code__002B1D5C **)(*(int *)(param_1 + 0x10) + 0x6c))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
      if (plVar9 == &D_00684030__002B1D5C) {
        return lVar5;
      }
      func_003B23C4__002B1D5C(plVar9,&D_00684030__002B1D5C);
      return lVar5;
    }
  }
  lVar5 = (**(code__002B1D5C **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AFA6C", func_002B1D5C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002AFA6C", D_00644418);
