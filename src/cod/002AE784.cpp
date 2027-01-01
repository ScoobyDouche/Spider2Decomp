#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 294/294 seeds, cover 0.77; arm 24/24 states, cover 0.65 */
/* ghidra */
struct code_002AE784 {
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
extern "C" int D_005E0DF0__002AE784 __asm__("D_005E0DF0");
extern "C" s32 D_00683730__002AE784 __asm__("D_00683730");
extern "C" void * func_001C0AD8__002AE784(void *) __asm__("func_001C0AD8");
extern "C" void func_00202DA0__002AE784(s32) __asm__("func_00202DA0");
extern "C" s32 func_00286E88__002AE784(void *) __asm__("func_00286E88");
extern "C" s32 func_0029A8E0__002AE784(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" void func_003B239C__002AE784(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002AE784(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002AE784(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__002AE784(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002AE784(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__002AE784(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00457E60__002AE784(s32, s32) __asm__("func_00457E60");

extern "C" u8 D_00644168__002AE784 __asm__("D_00644168");
extern "C" u8 D_00643888__002AE784 __asm__("D_00643888");
extern "C" u8 D_00644208__002AE784 __asm__("D_00644208");
extern "C" u8 D_006441F0__002AE784 __asm__("D_006441F0");
extern "C" u8 D_00644200__002AE784 __asm__("D_00644200");
extern "C" u8 D_006441F8__002AE784 __asm__("D_006441F8");
struct func_002AE784_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void f(s32); };
extern "C" void func_002AE784(void *param_1) {
  int *piVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  s32 lVar5;
  u64 *plVar6;
  u32 uVar7;
  s32 lVar8;
  u32 uVar9;
  s32 lVar10;
  u8 auStack_50 [32];
  
  lVar10 = (s32)(int)auStack_50;
  uVar9 = 1;
  iVar3 = (**(code_002AE784 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  if (*(int *)(*(int *)(iVar3 + 0x44) + 0xc) == 3) {
    iVar3 = (**(code_002AE784 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    uVar9 = *(u32 *)(*(int *)(iVar3 + 0x44) + 0x18c4);
  }
  if (D_005E0DF0__002AE784 == 0) {
    func_003B239C__002AE784(&D_00683730__002AE784);
    func_003B2608__002AE784(&D_00683730__002AE784,((s32)&D_00644168__002AE784),0x2f);
    D_005E0DF0__002AE784 = 1;
  }
  pvVar4 = func_001C0AD8__002AE784(param_1);
  lVar8 = (s32)((int)param_1 + 0x50);
  if (pvVar4 == (void *)0x0) {
    *(u32 *)((int)param_1 + 0x68) = 0;
  }
  else {
    pvVar4 = func_001C0AD8__002AE784(param_1);
    func_003B239C__002AE784(auStack_50);
    if ((int)pvVar4 + 0x20 != lVar10) {
      func_003B23C4__002AE784(auStack_50,(void *)((int)pvVar4 + 0x20));
    }
    uVar7 = 0;
    plVar6 = (u64 *)(&D_00683730__002AE784);
    lVar5 = lVar10;
    do {
      uVar7 = uVar7 + 1;
      if (*(u64 *)lVar5 != *plVar6) {
        bVar2 = false;
        goto LAB_002ae898;
      }
      plVar6 = plVar6 + 1;
      lVar5 = (s32)(int)((u64 *)lVar5 + 1);
    } while (uVar7 < 4);
    bVar2 = true;
LAB_002ae898:
    if (bVar2) {
      pvVar4 = func_001C0AD8__002AE784(param_1);
      *(void **)((int)param_1 + 0x68) = pvVar4;
    }
    else {
      *(u32 *)((int)param_1 + 0x68) = 0;
    }
  }
  *(u8 *)((int)param_1 + 0x6d) = 0;
  switch(uVar9) {
  case 1:
  case 2:
    iVar3 = (**(code_002AE784 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    if ((*(u32 *)(iVar3 + 0x18) & 0x1000000) == 0) {
      func_00457AB0__002AE784(lVar10,((s32)&D_00643888__002AE784),-1);
    }
    else {
      func_00457AB0__002AE784(lVar10,((s32)&D_00644208__002AE784),-1);
    }
    func_00457E14__002AE784(lVar8,auStack_50);
    func_00457DD0__002AE784(lVar10,2);
    *(u8 *)((int)param_1 + 0x6d) = 1;
    goto LAB_002aea10;
  case 3:
    func_00457E60__002AE784(lVar8,((s32)&D_006441F0__002AE784));
    iVar3 = (**(code_002AE784 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    if (*(int *)(*(int *)(iVar3 + 0x44) + 0xc) == 3) {
      iVar3 = (**(code_002AE784 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      pvVar4 = *(void **)(iVar3 + 0x44);
      lVar10 = func_00286E88__002AE784(pvVar4);
      func_0029A8E0__002AE784(pvVar4,lVar10,1,1);
      *(u8 *)((int)param_1 + 0x6c) = 0;
    }
    else {
      *(u8 *)((int)param_1 + 0x6c) = 0;
    }
    break;
  case 4:
    func_00457E60__002AE784(lVar8,((s32)&D_00644200__002AE784));
    *(u8 *)((int)param_1 + 0x6c) = 0;
    break;
  case 5:
    func_00457E60__002AE784(lVar8,((s32)&D_006441F8__002AE784));
    *(u8 *)((int)param_1 + 0x6c) = 0;
    break;
  default:
    func_00457E60__002AE784(lVar8,((s32)&D_006441F8__002AE784));
LAB_002aea10:
    *(u8 *)((int)param_1 + 0x6c) = 0;
  }
  piVar1 = *(int **)((int)param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    ((func_002AE784_GV1 *)(piVar1))->f(0);
  }
  func_00202DA0__002AE784((s32)(int)param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AE784", func_002AE784);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__002AEA5C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00646AC8__002AEA5C __asm__("D_00646AC8");

extern "C" s32 *func_002AEA5C(void *arg0, s32 arg1) {
    func_001C09C8__002AEA5C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646AC8__002AEA5C;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_002AEAA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x3C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
