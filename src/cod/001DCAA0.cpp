#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_00103228__001DCAA0(void *) __asm__("func_00103228");
struct C_1DCAA0;
struct VT_1DCAA0 { char pad[0x60]; s16 off; s16 pad2; void *(*fn)(void *); };
struct C_1DCAA0 { char pad[0x10]; VT_1DCAA0 *vt; char pad2[0x4C-0x14]; f32 a; f32 b; };
extern "C" void func_001DCAA0(C_1DCAA0 *p) {
  void *o = p->vt->fn((char *)p + p->vt->off);
  if (func_00103228__001DCAA0(o) != 0) p->a = 999.0f; else p->a = 1.17549435e-38f;
  p->b = 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.99 */
/* ghidra */
struct code_001DCB0C {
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
extern "C" s32 func_00103228__001DCB0C(void *) __asm__("func_00103228");
extern "C" void func_00104D80__001DCB0C(void *, s32) __asm__("func_00104D80");
extern "C" void func_001C8910__001DCB0C(void *, s32) __asm__("func_001C8910");

extern "C" void func_001DCB0C(void *param_1,s32 param_2) {
  void *pvVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  
  func_001C8910__001DCB0C(param_1,param_2);
  pvVar1 = (void *)(**(code_001DCB0C **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar4 = func_00103228__001DCB0C(pvVar1);
  iVar3 = *(int *)((int)param_1 + 0x10);
  if (lVar4 != 0) {
    pvVar1 = (void *)(**(code_001DCB0C **)(iVar3 + 100))((int)param_1 + (int)*(short *)(iVar3 + 0x60));
    func_00104D80__001DCB0C(pvVar1,1);
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  piVar2 = (int *)(**(code_001DCB0C **)(iVar3 + 0x6c))((int)param_1 + (int)*(short *)(iVar3 + 0x68));
  lVar4 = (**(code_001DCB0C **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
  if (lVar4 == 0) {
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  else {
    piVar2 = (int *)(**(code_001DCB0C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    iVar3 = (**(code_001DCB0C **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    if ((*(u32 *)(iVar3 + 0xc) & 0x80000) != 0) {
      iVar3 = *(int *)((int)param_1 + 0x10);
      goto LAB_001dcbe8;
    }
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  (**(code_001DCB0C **)(iVar3 + 0x19c))((int)param_1 + (int)*(short *)(iVar3 + 0x198),1);
  iVar3 = *(int *)((int)param_1 + 0x10);
LAB_001dcbe8:
  pvVar1 = (void *)(**(code_001DCB0C **)(iVar3 + 100))((int)param_1 + (int)*(short *)(iVar3 + 0x60));
  lVar4 = func_00103228__001DCB0C(pvVar1);
  iVar3 = *(int *)((int)param_1 + 0x10);
  if (lVar4 != 0) {
    pvVar1 = (void *)(**(code_001DCB0C **)(iVar3 + 100))((int)param_1 + (int)*(short *)(iVar3 + 0x60));
    func_00104D80__001DCB0C(pvVar1,1);
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  piVar2 = (int *)(**(code_001DCB0C **)(iVar3 + 100))((int)param_1 + (int)*(short *)(iVar3 + 0x60));
  (**(code_001DCB0C **)(*piVar2 + 0x94))((int)piVar2 + (int)*(short *)(*piVar2 + 0x90));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DCAA0", func_001DCB0C);
#endif

/* m2c --context */
extern "C" void func_001C895C__001DCC5C(void *, s32) __asm__("func_001C895C");
struct func_001DCC5C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
struct func_001DCC5C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual s32 f(); };
extern "C" void func_001DCC5C(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    ((func_001DCC5C_V1 *)temp_2)->f( 0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *), 0x8C);
    ((func_001DCC5C_V2 *)temp_2_2)->f();
    func_001C895C__001DCC5C(arg0, arg1);
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001DCCE8(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001DCD04(void) {
    func_001D84B0();
}

/* m2c --context */
extern "C" s32 func_001C87AC__001DCD20(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001DCD20 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00635FF8__001DCD20 __asm__("D_00635FF8");

extern "C" s32 *func_001DCD20(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001DCD20(arg0, arg1, arg2);
    M2C_SFIELD(arg0, s8 *, 0x70) = 0;
    M2C_SFIELD(arg0, s8 *, 0x71) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_00635FF8__001DCD20;
    M2C_SFIELD(arg0, s8 *, 0x72) = 0;
    if (D_005E1CB8__001DCD20 == 0) {
        M2C_SFIELD(arg0, s8 *, 0x71) = 0;
        M2C_SFIELD(arg0, s8 *, 0x70) = 1;
        M2C_SFIELD(arg0, s8 *, 0x72) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8888__001DCD80(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635FF8__001DCD80 __asm__("D_00635FF8");

extern "C" void func_001DCD80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635FF8__001DCD80;
    func_001C8888__001DCD80(arg0, arg1);
}
