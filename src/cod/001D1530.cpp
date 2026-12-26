#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001D1530", D_00631D60);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D1530);

#ifdef NON_MATCHING
/* equivalent: eq 38/38 seeds, cover 0.92 */
/* ghidra */
struct code_001D2C8C {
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
extern "C" u32 D_00681F60__001D2C8C __asm__("D_00681F60");
extern "C" u32 D_00681F64__001D2C8C __asm__("D_00681F64");
extern "C" u32 D_00681F68__001D2C8C __asm__("D_00681F68");
extern "C" void func_001C895C__001D2C8C(void *, s32) __asm__("func_001C895C");
extern "C" void func_002FFD00__001D2C8C(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030245C__001D2C8C(s32, s32) __asm__("func_0030245C");
extern "C" void func_00302A60__001D2C8C(s32, float *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__001D2C8C(void *, void *) __asm__("func_00302DFC");

struct func_001D2C8C_GV1B { char pad[16]; };
struct func_001D2C8C_GV1 : func_001D2C8C_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001D2C8C_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_001D2C8C_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_001D2C8C_GV4B { char pad[16]; };
struct func_001D2C8C_GV4 : func_001D2C8C_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001D2C8C_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_001D2C8C_GV6B { char pad[16]; };
struct func_001D2C8C_GV6 : func_001D2C8C_GV6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001D2C8C_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_001D2C8C_GV8B { char pad[16]; };
struct func_001D2C8C_GV8 : func_001D2C8C_GV8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001D2C8C_GV9B { char pad[16]; };
struct func_001D2C8C_GV9 : func_001D2C8C_GV9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_001D2C8C_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001D2C8C_GV11B { char pad[16]; };
struct func_001D2C8C_GV11 : func_001D2C8C_GV11B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_001D2C8C_GV12 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001D2C8C_GV13B { char pad[16]; };
struct func_001D2C8C_GV13 : func_001D2C8C_GV13B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001D2C8C_GV14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void f(s32); };
struct func_001D2C8C_GV15 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_001D2C8C(s32 param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  u32 uVar7;
  
  iVar6 = (int)param_1;
  *(u8 *)(iVar6 + 0x9c) = 0;
  iVar1 = (**(code_001D2C8C **)(*(int *)(iVar6 + 0x10) + 100))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x60));
  *(u32 *)(iVar1 + 0x18) = *(u32 *)(iVar1 + 0x18) & 0xfffbffff;
  iVar1 = (**(code_001D2C8C **)(*(int *)(iVar6 + 0x10) + 100))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x60));
  *(u32 *)(iVar1 + 0x1c) = *(u32 *)(iVar1 + 0x1c) & 0xffffff7f;
  iVar1 = (**(code_001D2C8C **)(*(int *)(iVar6 + 0x10) + 0x6c))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x68));
  if (*(int *)(iVar1 + 0xa4) == 0) {
    iVar1 = *(int *)(iVar6 + 0x10);
  }
  else {
    piVar2 = *(int **)(*(int *)(iVar1 + 0xa4) + 4);
    if (piVar2 == (int *)0x0) {
      iVar1 = *(int *)(iVar6 + 0x10);
    }
    else {
      for (iVar1 = *piVar2; iVar1 != piVar2[1]; iVar1 = iVar1 + 4) {
      }
      piVar2[1] = *piVar2;
      iVar1 = *(int *)(iVar6 + 0x10);
    }
  }
  piVar2 = (int *)((func_001D2C8C_GV1 *)(iVar6))->f();
  lVar4 = ((func_001D2C8C_GV2 *)(piVar2))->f();
  if (lVar4 == 0) {
    *(u32 *)(iVar6 + 0x80) = 0;
  }
  else {
    piVar2 = (int *)(**(code_001D2C8C **)(*(int *)(iVar6 + 0x10) + 100))
                              (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x60));
    iVar1 = ((func_001D2C8C_GV3 *)(piVar2))->f();
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0xa4);
    if (iVar1 == 0) {
      *(u32 *)(iVar6 + 0x80) = 0;
    }
    else {
      piVar2 = *(int **)(iVar1 + 4);
      if (piVar2 == (int *)0x0) {
        *(u32 *)(iVar6 + 0x80) = 0;
      }
      else {
        for (iVar1 = *piVar2; iVar1 != piVar2[1]; iVar1 = iVar1 + 4) {
        }
        piVar2[1] = *piVar2;
        *(u32 *)(iVar6 + 0x80) = 0;
      }
    }
  }
  iVar1 = *(int *)(iVar6 + 0x10);
  if (*(char *)(iVar6 + 0xa3) != '\0') {
    piVar2 = (int *)((func_001D2C8C_GV4 *)(iVar6))->f();
    lVar4 = ((func_001D2C8C_GV5 *)(piVar2))->f();
    iVar1 = *(int *)(iVar6 + 0x10);
    if (lVar4 != 0) {
      piVar2 = (int *)((func_001D2C8C_GV6 *)(iVar6))->f();
      iVar3 = ((func_001D2C8C_GV7 *)(piVar2))->f();
      iVar1 = **(int **)(iVar3 + 4);
      (**(code_001D2C8C **)(iVar1 + 0x474))((int)*(int **)(iVar3 + 4) + (int)*(short *)(iVar1 + 0x470),9);
      iVar1 = *(int *)(iVar6 + 0x10);
    }
    iVar3 = ((func_001D2C8C_GV8 *)(iVar6))->f();
    iVar1 = **(int **)(iVar3 + 4);
    (**(code_001D2C8C **)(iVar1 + 0x474))((int)*(int **)(iVar3 + 4) + (int)*(short *)(iVar1 + 0x470),9);
    iVar1 = *(int *)(iVar6 + 0x10);
    goto LAB_001d2ffc;
  }
  piVar2 = (int *)((func_001D2C8C_GV9 *)(iVar6))->f();
  lVar4 = ((func_001D2C8C_GV10 *)(piVar2))->f();
  iVar1 = *(int *)(iVar6 + 0x10);
  if (lVar4 == 0) goto LAB_001d2ffc;
  piVar2 = (int *)((func_001D2C8C_GV11 *)(iVar6))->f();
  uVar5 = ((func_001D2C8C_GV12 *)(piVar2))->f();
  iVar1 = (int)uVar5;
  if ((*(u32 *)(iVar1 + 0xc) & 0x80000) == 0) {
    uVar7 = *(u32 *)(iVar6 + 0x6c);
  }
  else {
    if (param_2 == 0) {
LAB_001d2f60:
      func_0030245C__001D2C8C(uVar5,0);
    }
    else {
      iVar3 = *(int *)((int)param_2 + 0x14);
      if ((((iVar3 != 0x2e) && (iVar3 != 0x27)) && (iVar3 != 0x28)) &&
         ((iVar3 != 0x2f && (iVar3 != 0x2a)))) {
        if (iVar3 == 0x37) {
          uVar7 = *(u32 *)(iVar6 + 0x6c);
          goto LAB_001d2f70;
        }
        goto LAB_001d2f60;
      }
    }
    uVar7 = *(u32 *)(iVar6 + 0x6c);
  }
LAB_001d2f70:
  *(u32 *)(iVar1 + 0xc4) = uVar7;
  func_002FFD00__001D2C8C(uVar5,*(char *)(iVar6 + 0xa5) != '\0');
  *(u32 *)(iVar1 + 0xc) = *(u32 *)(iVar1 + 0xc) | 0x1000;
  if (*(char *)(iVar6 + 0xa5) == '\0') {
    func_00302A60__001D2C8C(uVar5,((s32)&D_00681F60__001D2C8C),0);
    func_00302DFC__001D2C8C(uVar5,((s32)&D_00681F60__001D2C8C));
    *(u32 *)(iVar1 + 0x44) = D_00681F60__001D2C8C;
    *(u32 *)(iVar1 + 0x48) = D_00681F64__001D2C8C;
    *(u32 *)(iVar1 + 0x4c) = D_00681F68__001D2C8C;
    *(u32 *)(iVar1 + 0x50) = D_00681F60__001D2C8C;
    *(u32 *)(iVar1 + 0x54) = D_00681F64__001D2C8C;
    *(u32 *)(iVar1 + 0x58) = D_00681F68__001D2C8C;
    iVar1 = *(int *)(iVar6 + 0x10);
  }
  else {
    iVar1 = *(int *)(iVar6 + 0x10);
  }
LAB_001d2ffc:
  *(u8 *)(iVar6 + 0xa4) = 0;
  piVar2 = (int *)((func_001D2C8C_GV13 *)(iVar6))->f();
  ((func_001D2C8C_GV14 *)(piVar2))->f(0);
  piVar2 = (int *)(**(code_001D2C8C **)(*(int *)(iVar6 + 0x10) + 100))
                            (iVar6 + *(short *)(*(int *)(iVar6 + 0x10) + 0x60));
  ((func_001D2C8C_GV15 *)(piVar2))->f();
  func_001C895C__001D2C8C(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D2C8C);
#endif

extern "C" void func_001D307C(void) {
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D3084(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D30A0(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 462/462 seeds, cover 1.00; arm 24/24 states, cover 0.30 (drafted by LLM) */
extern "C" f32 func_001C88E0__001D30C8(void *, f32) __asm__("func_001C88E0");
extern "C" void func_003B2608__001D30C8(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__001D30C8(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_0058E6C8__001D30C8() __asm__("func_0058E6C8");
extern "C" u8 D_00631D88__001D30C8[] __asm__("D_00631D88");
extern "C" u8 D_00631D90__001D30C8[] __asm__("D_00631D90");
extern "C" u8 D_00631DA0__001D30C8[] __asm__("D_00631DA0");

extern "C" f32 func_001D30C8(void *arg0, f32 arg1)
{
    u8 *self = (u8 *)arg0;
    f32 result = func_001C88E0__001D30C8(self, arg1);
    u8 *vt;
    u8 *obj;
    u8 *ovt;
    u8 *info;
    void *target;
    s32 state;
    s32 buf[8];

    vt = *(u8 **)(self + 0x10);
    info = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    if (*(s32 *)(info + 0x18) & 0x800) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        ovt = *(u8 **)obj;
        info = ((u8 *(*)(void *))*(u32 *)(ovt + 0x3A4))(obj + *(s16 *)(ovt + 0x3A0));
        if (*(s32 *)(info + 0x44) == 0xA) {
            if (*(s32 *)(self + 0x58) != 0) {
                vt = *(u8 **)(self + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0xDC))(self + *(s16 *)(vt + 0xD8), self);
                vt = *(u8 **)(self + 0x10);
                ((void (*)(void *, void *))*(u32 *)(vt + 0xD4))(self + *(s16 *)(vt + 0xD0), self);
            }
        }
    }

    state = *(s32 *)(self + 0x58);
    switch (state) {
    case 0:
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        ovt = *(u8 **)obj;
        if (((s32 (*)(void *, s32))*(u32 *)(ovt + 0x46C))(obj + *(s16 *)(ovt + 0x468), 9)) {
            f32 low;
            f32 range;
            s32 r;
            *(s32 *)(self + 0x58) = 1;
            vt = *(u8 **)(self + 0x10);
            target = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            func_003B2608__001D30C8(buf, D_00631D88__001D30C8, 1);
            func_00106CC4__001D30C8(target, buf, 9, 0x205, 0, 0, 0, 0, 1);
            low = *(f32 *)(self + 0x5C);
            range = *(f32 *)(self + 0x60);
            r = func_0058E6C8__001D30C8();
            range = range - low;
            *(f32 *)(self + 0x64) = (f32)r * (range * *(f32 *)D_00631DA0__001D30C8) + low;
        }
        break;
    case 1:
        *(f32 *)(self + 0x64) = *(f32 *)(self + 0x64) - arg1;
        if (*(f32 *)(self + 0x64) < 0.0f) {
            *(f32 *)(self + 0x64) = 0.0f;
        }
        if (*(f32 *)(self + 0x64) <= 0.0f) {
            *(s32 *)(self + 0x58) = 2;
            vt = *(u8 **)(self + 0x10);
            target = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            func_003B2608__001D30C8(buf, D_00631D90__001D30C8, 1);
            func_00106CC4__001D30C8(target, buf, 9, 0x209, 0, 0, 0, 0, state);
        }
        break;
    case 2:
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        ovt = *(u8 **)obj;
        if (((s32 (*)(void *, s32))*(u32 *)(ovt + 0x46C))(obj + *(s16 *)(ovt + 0x468), 9)) {
            *(s32 *)(self + 0x58) = 3;
        }
        break;
    }
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D30C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 0.24 */
/* m2c --context */
extern "C" s32 func_0010B8E4__001D3390(void *, s32) __asm__("func_0010B8E4");
extern "C" s32 func_00302E54__001D3390(void *) __asm__("func_00302E54");
extern "C" void func_001D3390(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 var_4;
    void *(*temp_5_3)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_5)(void *, M2C_UNK);
    void *(*temp_5_6)(void *, M2C_UNK);
    void *(*temp_5_7)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x28C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x288), temp_5) == 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), s32 *, 0x18) & 0x800) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_3_5 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x22C);
            if (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x228), temp_5_2) != 0) {
                temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_3 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
                temp_3_7 = *temp_2_3;
                temp_5_3 = M2C_FIELD(temp_3_7, void *(**)(void *, M2C_UNK), 0x234);
                if (M2C_FIELD(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_7, s16 *, 0x230), temp_5_3), s32 *, 0xC) & 4) {
                    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
                    temp_2_4 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
                    temp_3_9 = *temp_2_4;
                    temp_5_4 = M2C_FIELD(temp_3_9, void *(**)(void *, M2C_UNK), 0x234);
                    if (func_00302E54__001D3390(temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_4)) != 0) {
                        temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
                        temp_2_5 = M2C_FIELD(temp_3_10, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68));
                        temp_3_11 = *temp_2_5;
                        temp_5_5 = M2C_FIELD(temp_3_11, void *(**)(void *, M2C_UNK), 0x234);
                        if (!(M2C_FIELD(temp_5_5((void *)temp_2_5 + M2C_FIELD(temp_3_11, s16 *, 0x230), temp_5_5), s32 *, 0xC) & 0x80000)) {
                            goto block_7;
                        }
                    }
                }
                goto block_8;
            }
block_7:
            temp_2_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
            temp_3_12 = *temp_2_6;
            temp_5_6 = M2C_FIELD(temp_3_12, void *(**)(void *, M2C_UNK), 0x3A4);
            if (M2C_FIELD(temp_5_6((void *)temp_2_6 + M2C_FIELD(temp_3_12, s16 *, 0x3A0), temp_5_6), s32 *, 0x44) != 0xA) {
                goto block_8;
            }
            goto block_12;
        }
    }
block_8:
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s32 *, 0x58) == 3) {
        if (func_0010B8E4__001D3390(M2C_FIELD(temp_3_13, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60)), 3) == 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            return;
        }
block_12:
        goto block_13;
    }
block_13:
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)), s32 *, 0x18) & 0x800) || (temp_3_14 = M2C_FIELD(arg0, void **, 0x10), temp_2_7 = M2C_FIELD(temp_3_14, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x60)), temp_3_15 = *temp_2_7, temp_5_7 = M2C_FIELD(temp_3_15, void *(**)(void *, M2C_UNK), 0x3A4), var_4 = 0x40933333, (M2C_FIELD(temp_5_7((void *)temp_2_7 + M2C_FIELD(temp_3_15, s16 *, 0x3A0), temp_5_7), s32 *, 0x44) != 0xA))) {
        var_4 = 0x40400000;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D3390);
#endif

struct N_1D35B0 { s32 x[8]; };
struct B_1D35B0 { char d[0x10]; };
struct O_1D35B0 : B_1D35B0 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10(); virtual s32 owner(); };
struct P_1D35B0 : O_1D35B0 { char pad[0x58 - 0x14]; s32 f58; };
extern "C" void func_001C8910__001D35B0(P_1D35B0 *, s32) __asm__("func_001C8910");
extern "C" void func_003B2608__001D35B0(N_1D35B0 *, const char *, s32) __asm__("func_003B2608");
extern "C" void func_00106CC4__001D35B0(s32, N_1D35B0 *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001D35B0(P_1D35B0 *o, s32 arg1) {
    s32 one = 1;
    func_001C8910__001D35B0(o, arg1);
    o->f58 = 0;
    s32 w = o->owner();
    N_1D35B0 n;
    func_003B2608__001D35B0(&n, "HIT_2_DIZZY", 1);
    func_00106CC4__001D35B0(w, &n, 9, 0x209, 0, 0, 0, 0, one);
}

extern "C" M2C_UNK func_001C895C();

extern "C" void func_001D3638(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    func_001C895C();
}

extern "C" void func_001D3658(void) {
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D3660(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D367C(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001C87AC__001D3698(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001D3698 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00637280__001D3698 __asm__("D_00637280");

extern "C" s32 *func_001D3698(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001D3698(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x64) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637280__001D3698;
    if (D_005E1CB8__001D3698 == 0) {
        M2C_FIELD(arg0, M2C_UNK32 *, 0x64) = 0x3F000000;
        M2C_FIELD(arg0, s32 *, 0x58) = 3;
        M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x5C) = 0.5f;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D3698);
#endif

extern "C" M2C_UNK func_001C8888__001D3708(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637280__001D3708 __asm__("D_00637280");

extern "C" void func_001D3708(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637280__001D3708;
    func_001C8888__001D3708(arg0, arg1);
}
