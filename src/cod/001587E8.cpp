#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001587E8", func_001587E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001587E8", D_00629E94);

INCLUDE_ASM("asm/nonmatchings/cod/001587E8", func_00158C0C);

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_00158D30 {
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
extern "C" float D_00629EA8__00158D30 __asm__("D_00629EA8");
extern "C" f32 func_00104244__00158D30(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__00158D30(s32, s32, f32) __asm__("func_00104808");
extern "C" void func_00106934__00158D30(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106934");
extern "C" void func_001596C4__00158D30(void *, f32) __asm__("func_001596C4");

struct func_00158D30_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_00158D30_GV2B { char pad[16]; };
struct func_00158D30_GV2 : func_00158D30_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
extern "C" s32 func_00158D30(void *param_1,float param_2) {
  int *piVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  func_001596C4__00158D30(param_1,param_2);
  piVar1 = (int *)(**(code_00158D30 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar3 = ((func_00158D30_GV1 *)(piVar1))->f(2);
  if (lVar3 == 0) {
    iVar5 = *(int *)((int)param_1 + 0x10);
  }
  else {
    if (*(int *)((int)param_1 + 0x54) < 1) {
      return 1;
    }
    lVar4 = (**(code_00158D30 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    lVar3 = 0xb;
    if (*(char *)((int)param_1 + 0xa0) == '\0') {
      lVar3 = 9;
    }
    func_00106934__00158D30(lVar4, (s32)((int)param_1 + 0x80), (s32)*(int *)((int)param_1 + 0x58), 2, lVar3, 0, 0, 0, 0, 1);
    *(int *)((int)param_1 + 0x54) = *(int *)((int)param_1 + 0x54) + -1;
    iVar5 = *(int *)((int)param_1 + 0x10);
  }
  pvVar2 = (void *)((func_00158D30_GV2 *)(param_1))->f();
  fVar6 = func_00104244__00158D30(pvVar2,(void *)((int)param_1 + 0x48),
                        (u32)(*(char *)((int)param_1 + 0xa1) != '\0'));
  if (D_00629EA8__00158D30 < M2C_ABS(fVar6)) {
    fVar7 = *(float *)(*(int *)((int)param_1 + 0x14) + 0x34);
    fVar7 = (fVar7 + fVar7) * param_2;
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    if (fVar6 < -fVar7) {
      fVar6 = -fVar7;
    }
    lVar3 = (**(code_00158D30 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    func_00104808__00158D30(lVar3,0,fVar6);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001587E8", func_00158D30);
#endif
