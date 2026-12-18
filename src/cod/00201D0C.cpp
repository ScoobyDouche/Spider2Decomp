#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code_00201D0C(...);
extern "C" s32 func_00106CC4__00201D0C(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110CB8__00201D0C(s32, s32, s32, s32, s32) __asm__("func_00110CB8");
extern "C" void func_001C0AB0__00201D0C(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00201D0C(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00201D0C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00201D0C(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00638C08__00201D0C __asm__("D_00638C08");
extern "C" void func_00201D0C(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00201D0C(param_1);
  iVar1 = (**(code_00201D0C **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  uVar2 = (**(code_00201D0C **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_00457AB0__00201D0C(auStack_60,((s32)&D_00638C08__00201D0C),0xffffffffffffffff);
  func_00110CB8__00201D0C(auStack_70,uVar2,*(u32 *)(param_1 + 0x2c),*(u32 *)(param_1 + 0x30),
                auStack_60);
  func_00457DD0__00201D0C(auStack_60,2);
  uVar2 = (**(code_00201D0C **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00201D0C(auStack_50,auStack_70[0],1);
  func_00106CC4__00201D0C(uVar2,auStack_50,7,0xa01,0,0,0,0, 1);
  func_00457DD0__00201D0C(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201D0C);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__00201E28(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__00201E28(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__00201E28(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201E28 __asm__("D_006385A0");
extern "C" M2C_UNK D_0063EEE0__00201E28 __asm__("D_0063EEE0");

extern "C" s32 *func_00201E28(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x40;
    func_001C09C8__00201E28(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EEE0__00201E28;
    func_00457A7C__00201E28((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00457E60__00201E28((s32) temp_17, (s32) &D_006385A0__00201E28);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" s32 func_00457E60__00201E90(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201E90 __asm__("D_006385A0");

extern "C" void func_00201E90(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_6;

    temp_3 = arg1 + 0x378;
    M2C_FIELD(arg0, void **, 0x2C) = arg1;
    temp_6 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x378);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    func_00457E60__00201E90((s32) (arg0 + 0x40), (s32) &D_006385A0__00201E90);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-15: the call first, then the field it may change (C++ leaves the order open; ARM's compiler reads first) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00159BD0__00201EF8(void *) __asm__("func_00159BD0");
extern "C" s32 func_0039CE7C__00201EF8(void *, void *, void *, void *) __asm__("func_0039CE7C");
extern "C" s32 func_00457E60__00201EF8(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201EF8 __asm__("D_006385A0");

extern "C" void func_00201EF8(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    void *owner = (void *) func_00159BD0__00201EF8(arg0);
    func_0039CE7C__00201EF8(sp, (void *) M2C_FIELD(arg0, s32 *, 0x2C), (void *) arg2, owner);
    temp_2 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0x30) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30);
    temp_f0 = sqrtf((temp_f1 * temp_f1) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8))));
    temp_f3 = 1.0f / temp_f0;
    M2C_FIELD(arg0, f32 *, 0x3C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (temp_f1 * temp_f3);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f3);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f3);
    M2C_FIELD(arg0, s8 *, 0x54) = 1;
    func_00457E60__00201EF8((s32) (arg0 + 0x40), (s32) &D_006385A0__00201EF8);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201EF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code_00201FD0 {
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
extern "C" float D_00638C18__00201FD0 __asm__("D_00638C18");
extern "C" float D_00638C1C__00201FD0 __asm__("D_00638C1C");
extern "C" u32 D_006829A8__00201FD0 __asm__("D_006829A8");
extern "C" u32 D_006829A4__00201FD0 __asm__("D_006829A4");
extern "C" u32 D_006829A0__00201FD0 __asm__("D_006829A0");
extern "C" u32 D_005E26D8__00201FD0 __asm__("D_005E26D8");
extern "C" u32 D_005E26E0__00201FD0 __asm__("D_005E26E0");
extern "C" u32 D_005E26C0__00201FD0 __asm__("D_005E26C0");
extern "C" u32 D_005E26C8__00201FD0 __asm__("D_005E26C8");
extern "C" u32 D_005E26D0__00201FD0 __asm__("D_005E26D0");
extern "C" u32 D_005E26DC__00201FD0 __asm__("D_005E26DC");
extern "C" u32 D_005E26CC__00201FD0 __asm__("D_005E26CC");
extern "C" u32 D_005E26BC__00201FD0 __asm__("D_005E26BC");
extern "C" void func_001596C4__00201FD0(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0039C9A4__00201FD0(s32, s32, s32) __asm__("func_0039C9A4");

struct func_00201FD0_GV1B { char pad[16]; };
struct func_00201FD0_GV1 : func_00201FD0_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_00201FD0_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_00201FD0_GV3B { char pad[16]; };
struct func_00201FD0_GV3 : func_00201FD0_GV3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_00201FD0_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void f(s32); };
struct func_00201FD0_GV5B { char pad[16]; };
struct func_00201FD0_GV5 : func_00201FD0_GV5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_00201FD0_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void f(s32); };
extern "C" void func_00201FD0(void *param_1,float param_2) {
  short sVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  s32 lVar6;
  s32 uVar7;
  u32 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  u32 uVar13;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  func_001596C4__00201FD0(param_1,param_2);
  iVar3 = (**(code_00201FD0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  iVar5 = *(int *)((int)param_1 + 0x10);
  if ((*(u32 *)(iVar3 + 0x68) & 0x4000000) == 0) {
    piVar4 = (int *)((func_00201FD0_GV1 *)(param_1))->f();
    lVar6 = ((func_00201FD0_GV2 *)(piVar4))->f(7);
    iVar5 = *(int *)((int)param_1 + 0x10);
    if ((lVar6 == 0) || (*(char *)((int)param_1 + 0x55) != '\0')) goto LAB_002022c0;
  }
  iVar5 = ((func_00201FD0_GV3 *)(param_1))->f();
  *(u32 *)(iVar5 + 0x68) = *(u32 *)(iVar5 + 0x68) & 0xfbffffff;
  iVar5 = *(int *)((int)param_1 + 0x50) + 1;
  *(int *)((int)param_1 + 0x50) = iVar5;
  if (*(int *)((int)param_1 + 0x4c) < iVar5) {
    iVar5 = *(int *)((int)param_1 + 0x2c);
    uVar8 = *(u32 *)(iVar5 + 0x378);
    fVar10 = *(float *)(iVar5 + 0x37c);
    fVar9 = *(float *)(iVar5 + 0x380);
    uVar13 = *(u32 *)(iVar5 + 900);
    if (*(char *)((int)param_1 + 0x54) == '\0') {
      uStack_40 = *(u32 *)((int)param_1 + 0x30);
      fStack_3c = *(float *)((int)param_1 + 0x34);
      fStack_38 = *(float *)((int)param_1 + 0x38);
      iVar5 = *(int *)((int)param_1 + 0x2c);
    }
    else {
      func_0039C9A4__00201FD0((s32)(int)&uStack_40,(s32)iVar5,(s32)((int)param_1 + 0x30));
      iVar5 = *(int *)((int)param_1 + 0x2c);
    }
    fVar2 = D_00638C18__00201FD0;
    *(u32 *)(iVar5 + 0x378) = uStack_40;
    *(float *)(iVar5 + 0x37c) = fStack_3c;
    *(float *)(iVar5 + 0x380) = fStack_38;
    fVar12 = *(float *)(iVar5 + 0x378);
    fVar11 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fVar12 * fVar12;
    if (fVar2 < fVar11) {
      fVar11 = D_00638C1C__00201FD0 / sqrtf(fVar11);
      *(float *)(iVar5 + 0x378) = fVar12 * fVar11;
      *(float *)(iVar5 + 0x37c) = *(float *)(iVar5 + 0x37c) * fVar11;
      *(float *)(iVar5 + 0x380) = *(float *)(iVar5 + 0x380) * fVar11;
    }
    *(u32 *)(*(int *)((int)param_1 + 0x2c) + 900) = *(u32 *)((int)param_1 + 0x3c);
    D_005E26D8__00201FD0 = D_006829A0__00201FD0;
    D_005E26E0__00201FD0 = D_006829A8__00201FD0;
    D_005E26C0__00201FD0 = 0;
    D_005E26C8__00201FD0 = D_006829A0__00201FD0;
    D_005E26D0__00201FD0 = D_006829A8__00201FD0;
    D_005E26DC__00201FD0 = D_006829A4__00201FD0;
    D_005E26CC__00201FD0 = D_006829A4__00201FD0;
    piVar4 = *(int **)((int)param_1 + 0x2c);
    iVar5 = *piVar4;
    sVar1 = *(short *)(iVar5 + 0x588);
    D_005E26BC__00201FD0 = 1;
    uVar7 = (**(code_00201FD0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    (**(code_00201FD0 **)(iVar5 + 0x58c))((int)piVar4 + (int)sVar1,uVar7);
    iVar5 = *(int *)((int)param_1 + 0x2c);
    *(u32 *)(iVar5 + 0x378) = uVar8;
    *(float *)(iVar5 + 0x37c) = fVar10;
    *(float *)(iVar5 + 0x380) = fVar9;
    fVar11 = *(float *)(iVar5 + 0x378);
    fVar9 = fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11;
    if (fVar2 < fVar9) {
      fVar9 = D_00638C1C__00201FD0 / sqrtf(fVar9);
      *(float *)(iVar5 + 0x378) = fVar11 * fVar9;
      *(float *)(iVar5 + 0x37c) = *(float *)(iVar5 + 0x37c) * fVar9;
      *(float *)(iVar5 + 0x380) = *(float *)(iVar5 + 0x380) * fVar9;
    }
    *(u32 *)(*(int *)((int)param_1 + 0x2c) + 900) = uVar13;
    piVar4 = *(int **)((int)param_1 + 0x2c);
    if ((*(int *)(piVar4[0x44] + 0x88) >> 3 & 1U) == 0) {
      ((func_00201FD0_GV4 *)(piVar4))->f(1);
      *(u8 *)((int)param_1 + 0x55) = 1;
    }
    else {
      *(u8 *)((int)param_1 + 0x55) = 1;
    }
  }
  iVar5 = *(int *)((int)param_1 + 0x10);
LAB_002022c0:
  piVar4 = (int *)((func_00201FD0_GV5 *)(param_1))->f();
  ((func_00201FD0_GV6 *)(piVar4))->f(7);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201FD0);
#endif

extern "C" M2C_UNK func_001C0A84__0020230C(void *) __asm__("func_001C0A84");

extern "C" void func_0020230C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__0020230C(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code__00202360(...);
extern "C" s32 func_00106CC4__00202360(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110F30__00202360(s32, s32, s32, s32) __asm__("func_00110F30");
extern "C" void func_001C0AB0__00202360(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00202360(s32, s32, u8) __asm__("func_003B2608");
extern "C" void func_00457DD0__00202360(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00202360(s32, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00638C20__00202360 __asm__("D_00638C20");
extern "C" void func_00202360(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00202360(param_1);
  uVar2 = (**(code__00202360 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_004583F4__00202360(auStack_60,param_1 + 0x40,((s32)&D_00638C20__00202360));
  func_00110F30__00202360(auStack_70,uVar2,*(u32 *)(param_1 + 0x2c),auStack_60);
  func_00457DD0__00202360(auStack_60,2);
  uVar2 = (**(code__00202360 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00202360(auStack_50,auStack_70[0],1);
  func_00106CC4__00202360(uVar2,auStack_50,7,0xa01,0,0,0,0, 1);
  iVar1 = (**(code__00202360 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  *(u32 *)(param_1 + 0x50) = 0;
  *(u8 *)(param_1 + 0x55) = 0;
  func_00457DD0__00202360(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00202360);
#endif
