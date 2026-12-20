#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 621/621 seeds, cover 0.98; arm 22/22 states, cover 0.89 */
/* ghidra */
struct code_001C5D90 {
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
extern "C" float D_00681F60__001C5D90 __asm__("D_00681F60");
extern "C" float D_00681F68__001C5D90 __asm__("D_00681F68");
extern "C" float D_00681F64__001C5D90 __asm__("D_00681F64");
extern "C" float D_00631744__001C5D90 __asm__("D_00631744");
extern "C" float D_00631748__001C5D90 __asm__("D_00631748");
extern "C" float D_0063174C__001C5D90 __asm__("D_0063174C");
extern "C" float D_00631750__001C5D90 __asm__("D_00631750");
extern "C" u32 D_00681F40__001C5D90 __asm__("D_00681F40");
extern "C" void func_00104D80__001C5D90(void *, s32) __asm__("func_00104D80");
extern "C" void func_0030AD58__001C5D90(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__001C5D90(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030CE74__001C5D90(void *, void *) __asm__("func_0030CE74");
extern "C" s32 func_003244C0__001C5D90(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__001C5D90(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001C5D90(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__001C5D90(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FDC8__001C5D90(void *) __asm__("func_0040FDC8");
extern "C" void func_00448F88__001C5D90(void *, void *, void *, void *) __asm__("func_00448F88");

extern "C" u8 D_00631718__001C5D90 __asm__("D_00631718");
extern "C" u8 D_00631728__001C5D90 __asm__("D_00631728");
extern "C" u8 D_00631738__001C5D90 __asm__("D_00631738");
extern "C" u8 D_00631708__001C5D90 __asm__("D_00631708");
struct func_001C5D90_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void f(s32, s32); };
extern "C" void func_001C5D90(void *param_1) {
  void *pvVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  s32 lVar5;
  int iVar6;
  void *pvVar7;
  float fVar8;
  u8 _sm2f[0xD0] __attribute__((aligned(16)));
  float &fStack_d0 = *(float *)(_sm2f + 0x0);
  float &fStack_cc = *(float *)(_sm2f + 0x4);
  float &fStack_c8 = *(float *)(_sm2f + 0x8);
  float &fStack_c0 = *(float *)(_sm2f + 0x10);
  float &fStack_bc = *(float *)(_sm2f + 0x14);
  float &fStack_b8 = *(float *)(_sm2f + 0x18);
  u32 &uStack_b0 = *(u32 *)(_sm2f + 0x20);
  u32 &uStack_ac = *(u32 *)(_sm2f + 0x24);
  u32 &uStack_a8 = *(u32 *)(_sm2f + 0x28);
  float &fStack_a0 = *(float *)(_sm2f + 0x30);
  float &fStack_9c = *(float *)(_sm2f + 0x34);
  float &fStack_98 = *(float *)(_sm2f + 0x38);
  float &fStack_90 = *(float *)(_sm2f + 0x40);
  float &fStack_8c = *(float *)(_sm2f + 0x44);
  float &fStack_88 = *(float *)(_sm2f + 0x48);
  u8 (&auStack_80)[64] = *(u8 (*)[64])(_sm2f + 0x50);
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_sm2f + 0x90);

  pvVar7 = (void *)0x0;
  lVar5 = func_0040FDC8__001C5D90((void *)((int)param_1 + 0x2c));
  iVar6 = *(int *)((int)param_1 + 0x30);
  fStack_d0 = D_00681F60__001C5D90;
  fStack_cc = D_00681F64__001C5D90;
  fStack_c8 = D_00681F68__001C5D90;
  pvVar4 = (void *)lVar5;
  if (iVar6 == 1) {
    func_003B239C__001C5D90(&fStack_c0);
    func_003B2608__001C5D90(&fStack_c0,((s32)&D_00631718__001C5D90),0x2c);
    lVar5 = func_003244C0__001C5D90(pvVar4,(s32)(int)&fStack_c0,1);
    pvVar7 = (void *)lVar5;
    fStack_d0 = *(float *)((int)param_1 + 100);
    iVar6 = (int)param_1 + 100;
  }
  else {
    if (1 < iVar6) {
      if (iVar6 == 2) {
        func_003B239C__001C5D90(&fStack_c0);
        func_003B2608__001C5D90(&fStack_c0,((s32)&D_00631728__001C5D90),0x2c);
        lVar5 = func_003244C0__001C5D90(pvVar4,(s32)(int)&fStack_c0,1);
        pvVar7 = (void *)lVar5;
        iVar6 = (int)param_1 + 0x58;
        fStack_d0 = -*(float *)((int)param_1 + 0x58);
        *(float *)((int)param_1 + 0x58) = fStack_d0;
      }
      else {
        if (iVar6 != 3) goto LAB_001c5f6c;
        func_003B239C__001C5D90(&fStack_c0);
        func_003B2608__001C5D90(&fStack_c0,((s32)&D_00631738__001C5D90),0x2c);
        lVar5 = func_003244C0__001C5D90(pvVar4,(s32)(int)&fStack_c0,1);
        pvVar7 = (void *)lVar5;
        iVar6 = (int)param_1 + 100;
        fStack_d0 = -*(float *)((int)param_1 + 100);
        *(float *)((int)param_1 + 100) = fStack_d0;
      }
      fStack_cc = *(float *)(iVar6 + 4);
      fStack_c8 = *(float *)(iVar6 + 8);
      goto LAB_001c5f6c;
    }
    if (iVar6 != 0) goto LAB_001c5f6c;
    func_003B239C__001C5D90(&fStack_c0);
    func_003B2608__001C5D90(&fStack_c0,((s32)&D_00631708__001C5D90),0x2c);
    lVar5 = func_003244C0__001C5D90(pvVar4,(s32)(int)&fStack_c0,1);
    pvVar7 = (void *)lVar5;
    fStack_d0 = *(float *)((int)param_1 + 0x58);
    iVar6 = (int)param_1 + 0x58;
  }
  fStack_cc = *(float *)(iVar6 + 4);
  fStack_c8 = *(float *)(iVar6 + 8);
LAB_001c5f6c:
  if ((fStack_cc < D_00631744__001C5D90) || (D_00631748__001C5D90 < fStack_cc)) {
    fStack_cc = 0.0f;
    iVar6 = *(int *)((int)param_1 + 0x10);
  }
  else {
    iVar6 = *(int *)((int)param_1 + 0x10);
  }
  pvVar1 = (void *)(**(code_001C5D90 **)(iVar6 + 100))((int)param_1 + (int)*(short *)(iVar6 + 0x60));
  func_00104D80__001C5D90(pvVar1,1);
  piVar2 = (int *)(**(code_001C5D90 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  ((func_001C5D90_GV1 *)(piVar2))->f(0, 1);
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
    iVar6 = *(int *)((int)pvVar4 + 0x30);
  }
  else {
    func_0030AD58__001C5D90(pvVar4);
    iVar6 = *(int *)((int)pvVar4 + 0x30);
  }
  fStack_c0 = *(float *)(iVar6 + 0x20);
  fStack_bc = *(float *)(iVar6 + 0x24);
  fStack_b8 = *(float *)(iVar6 + 0x28);
  fVar8 = fStack_c0 * fStack_c0 + fStack_bc * fStack_bc + fStack_b8 * fStack_b8;
  if (D_0063174C__001C5D90 < fVar8) {
    fVar8 = D_00631750__001C5D90 / sqrtf(fVar8);
    fStack_b8 = fStack_b8 * fVar8;
    fStack_c0 = fStack_c0 * fVar8;
    fStack_bc = fStack_bc * fVar8;
  }
  auStack_40[0] = *(u32 *)((int)pvVar7 + 0x38);
  lVar5 = func_0040FD8C__001C5D90(auStack_40);
  pvVar1 = (void *)lVar5;
  if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
    iVar6 = *(int *)((int)pvVar1 + 0x30);
  }
  else {
    func_0030AD58__001C5D90(pvVar1);
    iVar6 = *(int *)((int)pvVar1 + 0x30);
  }
  uStack_b0 = *(u32 *)(iVar6 + 0x30);
  uStack_ac = *(u32 *)(iVar6 + 0x34);
  uStack_a8 = *(u32 *)(iVar6 + 0x38);
  if ((*(u32 *)((int)pvVar7 + 8) & 0x10000000) == 0) {
    iVar6 = *(int *)((int)pvVar7 + 0x30);
  }
  else {
    func_0030AD58__001C5D90(pvVar7);
    iVar6 = *(int *)((int)pvVar7 + 0x30);
  }
  fStack_a0 = *(float *)(iVar6 + 0x30);
  fStack_9c = *(float *)(iVar6 + 0x34);
  fStack_98 = *(float *)(iVar6 + 0x38);
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
    pfVar3 = *(float **)((int)pvVar4 + 0x30);
  }
  else {
    func_0030AD58__001C5D90(pvVar4);
    pfVar3 = *(float **)((int)pvVar4 + 0x30);
  }
  fStack_88 = fStack_d0 * pfVar3[2];
  fStack_90 = fStack_d0 * *pfVar3;
  fStack_8c = fStack_d0 * pfVar3[1];
  fStack_a0 = fStack_a0 + fStack_90;
  fStack_9c = fStack_9c + fStack_8c;
  fStack_98 = fStack_98 + fStack_88;
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
    iVar6 = *(int *)((int)pvVar4 + 0x30);
  }
  else {
    func_0030AD58__001C5D90(pvVar4);
    iVar6 = *(int *)((int)pvVar4 + 0x30);
  }
  fStack_90 = fStack_cc * *(float *)(iVar6 + 0x10);
  fStack_88 = fStack_cc * *(float *)(iVar6 + 0x18);
  fStack_a0 = fStack_a0 + fStack_90;
  fStack_8c = fStack_cc * *(float *)(iVar6 + 0x14);
  fStack_9c = fStack_9c + fStack_8c;
  fStack_98 = fStack_98 + fStack_88;
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
    iVar6 = *(int *)((int)pvVar4 + 0x30);
  }
  else {
    func_0030AD58__001C5D90(pvVar4);
    iVar6 = *(int *)((int)pvVar4 + 0x30);
  }
  fStack_90 = fStack_c8 * *(float *)(iVar6 + 0x20);
  fStack_88 = fStack_c8 * *(float *)(iVar6 + 0x28);
  fStack_a0 = fStack_a0 + fStack_90;
  fStack_8c = fStack_c8 * *(float *)(iVar6 + 0x24);
  fStack_9c = fStack_9c + fStack_8c;
  fStack_98 = fStack_98 + fStack_88;
  func_00448F88__001C5D90(auStack_80,&fStack_c0,&D_00681F40__001C5D90,&fStack_a0);
  pvVar4 = (void *)(**(code_001C5D90 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  func_0030C9E8__001C5D90(pvVar4,auStack_80);
  pvVar4 = (void *)(**(code_001C5D90 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  func_0030CE74__001C5D90(pvVar4,pvVar7);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C5D90", func_001C5D90);
#endif
