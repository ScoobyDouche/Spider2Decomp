#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 0.89 */
/* ghidra */
struct code_002FA2C4 {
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
extern "C" int D_006090E0__002FA2C4 __asm__("D_006090E0");
extern "C" s32 func_00457AB0__002FA2C4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002FA2C4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__002FA2C4(void *, s32, s32) __asm__("func_004583F4");
extern "C" s32 func_00466C58__002FA2C4(s32, s32, s32) __asm__("func_00466C58");
extern "C" int func_00466C90__002FA2C4(s32, int, s32, s32) __asm__("func_00466C90");
extern "C" bool func_00466D4C__002FA2C4(s32) __asm__("func_00466D4C");
extern "C" s32 func_00466ED0__002FA2C4(s32) __asm__("func_00466ED0");

extern "C" u8 D_00647C08__002FA2C4 __asm__("D_00647C08");
struct func_002FA2C4_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
struct func_002FA2C4_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
struct func_002FA2C4_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_002FA2C4_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void f(s32, s32); };
struct func_002FA2C4_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f(s32); };
extern "C" void func_002FA2C4(int param_1,int param_2,s32 param_3) {
  u32 uVar1;
  bool bVar2;
  s32 lVar3;
  int iVar4;
  s32 lVar5;
  int iVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  iVar4 = 0;
  if (-1 < param_2) {
    iVar4 = param_2;
  }
  iVar6 = *(int *)(param_1 + 0x178);
  *(int *)(param_1 + 0x178) = iVar4;
  if (*(int *)(param_1 + 0x180) < iVar4) {
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x180);
  }
  if (*(int *)(param_1 + 0x178) < *(int *)(param_1 + 0x17c)) {
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x17c);
  }
  if (((param_3 != 0) && (iVar4 < iVar6)) &&
     (iVar4 = **(int **)(param_1 + 4),
     ((func_002FA2C4_GV1 *)(*(int **)(param_1 + 4)))->f(1),
     *(int *)(param_1 + 0x178) == 0)) {
    iVar4 = **(int **)(param_1 + 4);
    ((func_002FA2C4_GV2 *)(*(int **)(param_1 + 4)))->f(2);
  }
  if (0 < iVar6) {
    return;
  }
  if (*(int *)(param_1 + 0x178) < 1) {
    return;
  }
  bVar2 = false;
  if ((*(u16 *)(param_1 + 0x1ae) & 0x10) != 0) {
    bVar2 = *(int *)(param_1 + 0x1a0) != 0;
  }
  if (!bVar2) goto LAB_002fa478;
  iVar6 = 0;
  func_00457AB0__002FA2C4(auStack_50,*(u32 *)(param_1 + 0x1a0),0xffffffffffffffff);
  iVar4 = *(int *)(param_1 + 4);
  func_004583F4__002FA2C4(auStack_40,auStack_50,((s32)&D_00647C08__002FA2C4));
  uVar1 = *(u32 *)(param_1 + 4);
  lVar5 = -1;
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0xa4);
    iVar6 = 0;
    if (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + 0x10);
    }
    if (iVar6 != 0) {
      lVar5 = func_00466C58__002FA2C4(auStack_40,*(u32 *)(iVar6 + 0x20),1);
    }
  }
  iVar4 = D_006090E0__002FA2C4;
  if (lVar5 < 0) {
    if (D_006090E0__002FA2C4 != 0) {
      lVar5 = func_00466C58__002FA2C4(auStack_40,*(u32 *)(D_006090E0__002FA2C4 + 0x20),0);
    }
    lVar3 = 0;
    iVar6 = iVar4;
    if (-1 < lVar5) goto LAB_002fa440;
  }
  else {
LAB_002fa440:
    lVar3 = func_00466C90__002FA2C4(lVar5,iVar6, (s32)param_3, (s32)0);
  }
  if (lVar3 != 0) {
    func_00466D4C__002FA2C4(uVar1);
    func_00466ED0__002FA2C4(0);
  }
  func_00457DD0__002FA2C4(auStack_40,2);
  func_00457DD0__002FA2C4(auStack_50,2);
LAB_002fa478:
  iVar4 = **(int **)(param_1 + 4);
  ((func_002FA2C4_GV3 *)(*(int **)(param_1 + 4)))->f(1, 0);
  iVar4 = **(int **)(param_1 + 4);
  ((func_002FA2C4_GV4 *)(*(int **)(param_1 + 4)))->f(1, 1);
  iVar4 = **(int **)(param_1 + 4);
  ((func_002FA2C4_GV5 *)(*(int **)(param_1 + 4)))->f(1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FA2C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 528/528 seeds, cover 0.93; arm 24/24 states, cover 0.48 */
/* m2c --context */
extern "C" void func_002F9D8C__002FA4F4(void *, s32, f32) __asm__("func_002F9D8C");
extern "C" void func_003B2608__002FA4F4(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK func_002FA2C4__002FA4F4(void *, s32, M2C_UNK, s32) __asm__("func_002FA2C4");
extern "C" M2C_UNK D_00647C18__002FA4F4 __asm__("D_00647C18");
extern "C" M2C_UNK D_00647C28__002FA4F4 __asm__("D_00647C28");
extern "C" M2C_UNK D_00647C38__002FA4F4 __asm__("D_00647C38");
extern "C" M2C_UNK D_00647C48__002FA4F4 __asm__("D_00647C48");
extern "C" M2C_UNK D_00647C90__002FA4F4 __asm__("D_00647C90");
extern "C" M2C_UNK D_00647CA0__002FA4F4 __asm__("D_00647CA0");
extern "C" M2C_UNK D_00647CB0__002FA4F4 __asm__("D_00647CB0");
extern "C" M2C_UNK D_00647CC0__002FA4F4 __asm__("D_00647CC0");

extern "C" s32 func_002FA4F4(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    M2C_UNK var_6_2;
    s32 temp_3;
    s32 temp_3_10;
    s32 temp_3_11;
    s32 temp_3_12;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_3_6;
    s32 temp_3_7;
    s32 temp_3_8;
    s32 temp_3_9;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_f0;
    s32 temp_f0_2;
    s32 temp_f0_3;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u16 temp_2;
    u16 temp_2_2;
    u16 var_2_11;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    func_003B2608__002FA4F4(sp, (s32) &D_00647C18__002FA4F4, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2_2 = 1;
block_4:
    if (var_2_2 == 0) {
        goto block_8;
    }
    var_6_2 = 0;
    goto block_14;
block_6:
    var_2_2 = 0;
    goto block_4;
block_7:
    var_2_3 = 0;
    goto block_12;
block_8:
    func_003B2608__002FA4F4(sp, (s32) "HIT_POINTS_WITH_SIGNAL", 0x33);
    var_6_3 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_3 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_3 < 4U) {
        goto loop_9;
    }
    var_2_3 = 1;
block_12:
    if (var_2_3 == 0) {
        goto block_17;
    }
    var_6_2 = 1;
block_14:
    func_002FA2C4__002FA4F4(arg0, (s32) fparg0, var_6_2, (s32)0);
block_15:
    return 1;
block_16:
    var_2_4 = 0;
    goto block_21;
block_17:
    func_003B2608__002FA4F4(sp, (s32) &D_00647C28__002FA4F4, 0x33);
    var_6_4 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_18:
    var_6_4 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_16;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_4 < 4U) {
        goto loop_18;
    }
    var_2_4 = 1;
block_21:
    temp_4 = arg0 + 0x184;
    if (var_2_4 == 0) {
        goto block_29;
    }
    temp_f0 = (s32) fparg0;
    M2C_FIELD(arg0, s32 *, 0x184) = temp_f0;
    temp_3 = M2C_FIELD(temp_4, s32 *, 8);
    if (temp_3 >= temp_f0) {
        goto block_24;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = temp_3;
block_24:
    temp_3_2 = M2C_FIELD(temp_4, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) >= temp_3_2) {
        goto block_26;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = temp_3_2;
    goto block_15;
block_26:
    return 1;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__002FA4F4(sp, (s32) &D_00647C38__002FA4F4, 0x33);
    var_6_5 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_28;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    temp_4_2 = arg0 + 0x178;
    if (var_2_5 == 0) {
        goto block_48;
    }
    temp_f0_2 = (s32) fparg0;
    temp_3_3 = M2C_FIELD(temp_4_2, s32 *, 4);
    M2C_FIELD(temp_4_2, s32 *, 8) = temp_f0_2;
    if (temp_f0_2 >= temp_3_3) {
        goto block_36;
    }
    M2C_FIELD(temp_4_2, s32 *, 8) = temp_3_3;
    M2C_FIELD(temp_4_2, s32 *, 4) = temp_f0_2;
block_36:
    temp_3_4 = M2C_FIELD(temp_4_2, s32 *, 8);
    if (temp_3_4 >= M2C_FIELD(arg0, s32 *, 0x178)) {
        goto block_38;
    }
    M2C_FIELD(arg0, s32 *, 0x178) = temp_3_4;
block_38:
    temp_3_5 = M2C_FIELD(temp_4_2, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x178) >= temp_3_5) {
        goto block_40;
    }
    M2C_FIELD(arg0, s32 *, 0x178) = temp_3_5;
block_40:
    temp_3_6 = M2C_FIELD(arg0, s32 *, 0x180);
    var_2 = 1;
    if (temp_3_6 >= M2C_FIELD(arg0, s32 *, 0x178)) {
        goto block_104;
    }
    M2C_FIELD(arg0, s32 *, 0x178) = temp_3_6;
    temp_5 = M2C_FIELD(temp_4_2, s32 *, 8);
    if (temp_5 >= temp_3_6) {
        goto block_43;
    }
    M2C_FIELD(arg0, s32 *, 0x178) = temp_5;
block_43:
    temp_3_7 = M2C_FIELD(temp_4_2, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x178) >= temp_3_7) {
        goto block_45;
    }
    M2C_FIELD(arg0, s32 *, 0x178) = temp_3_7;
    goto block_15;
block_45:
    return 1;
block_47:
    var_2_6 = 0;
    goto block_52;
block_48:
    func_003B2608__002FA4F4(sp, (s32) &D_00647C48__002FA4F4, 0x33);
    var_6_6 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_49:
    var_6_6 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_47;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_6 < 4U) {
        goto loop_49;
    }
    var_2_6 = 1;
block_52:
    temp_4_3 = arg0 + 0x184;
    if (var_2_6 == 0) {
        goto block_67;
    }
    temp_f0_3 = (s32) fparg0;
    temp_3_8 = M2C_FIELD(temp_4_3, s32 *, 4);
    M2C_FIELD(temp_4_3, s32 *, 8) = temp_f0_3;
    if (temp_f0_3 >= temp_3_8) {
        goto block_55;
    }
    M2C_FIELD(temp_4_3, s32 *, 8) = temp_3_8;
    M2C_FIELD(temp_4_3, s32 *, 4) = temp_f0_3;
block_55:
    temp_3_9 = M2C_FIELD(temp_4_3, s32 *, 8);
    if (temp_3_9 >= M2C_FIELD(arg0, s32 *, 0x184)) {
        goto block_57;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = temp_3_9;
block_57:
    temp_3_10 = M2C_FIELD(temp_4_3, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) >= temp_3_10) {
        goto block_59;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = temp_3_10;
block_59:
    temp_3_11 = M2C_FIELD(arg0, s32 *, 0x18C);
    var_2 = 1;
    if (temp_3_11 >= M2C_FIELD(arg0, s32 *, 0x184)) {
        goto block_104;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = temp_3_11;
    temp_5_2 = M2C_FIELD(temp_4_3, s32 *, 8);
    if (temp_5_2 >= temp_3_11) {
        goto block_62;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = temp_5_2;
block_62:
    temp_3_12 = M2C_FIELD(temp_4_3, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) >= temp_3_12) {
        goto block_64;
    }
    M2C_FIELD(arg0, s32 *, 0x184) = temp_3_12;
    goto block_15;
block_64:
    return 1;
block_66:
    var_2_7 = 0;
    goto block_71;
block_67:
    func_003B2608__002FA4F4(sp, (s32) &D_00647C90__002FA4F4, 0x33);
    var_6_7 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_68:
    var_6_7 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_66;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_7 < 4U) {
        goto loop_68;
    }
    var_2_7 = 1;
block_71:
    if (var_2_7 == 0) {
        goto block_74;
    }
    M2C_FIELD(arg0, f32 *, 0x1A4) = fparg0;
    goto block_15;
block_73:
    var_2_8 = 0;
    goto block_78;
block_74:
    func_003B2608__002FA4F4(sp, (s32) &D_00647CA0__002FA4F4, 0x33);
    var_6_8 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_75:
    var_6_8 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_73;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_8 < 4U) {
        goto loop_75;
    }
    var_2_8 = 1;
block_78:
    if (var_2_8 == 0) {
        goto block_81;
    }
    func_002F9D8C__002FA4F4(arg0, 1, fparg0);
    return 1;
block_80:
    var_2_9 = 0;
    goto block_85;
block_81:
    func_003B2608__002FA4F4(sp, (s32) &D_00647CB0__002FA4F4, 0x33);
    var_6_9 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_82:
    var_6_9 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_80;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_9 < 4U) {
        goto loop_82;
    }
    var_2_9 = 1;
block_85:
    if (var_2_9 == 0) {
        goto block_92;
    }
    var_2_10 = 1;
    if (fparg0 != 0.0f) {
        goto block_88;
    }
    var_2_10 = 0;
block_88:
    temp_2 = M2C_FIELD(arg0, u16 *, 0x1AE);
    if ((var_2_10 ^ 1) == 0) {
        goto block_90;
    }
    var_2_11 = temp_2 | 0x4000;
    goto block_102;
block_90:
    var_2_11 = temp_2 & 0xBFFF;
    goto block_102;
block_91:
    var_2_12 = 0;
    goto block_96;
block_92:
    func_003B2608__002FA4F4(sp, (s32) &D_00647CC0__002FA4F4, 0x33);
    var_5_9 = arg1;
    var_6_10 = 0;
    var_4_9 = sp;
loop_93:
    var_6_10 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_91;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_10 < 4U) {
        goto loop_93;
    }
    var_2_12 = 1;
block_96:
    if (var_2_12 == 0) {
        goto block_103;
    }
    var_2_13 = 1;
    if (fparg0 != 0.0f) {
        goto block_99;
    }
    var_2_13 = 0;
block_99:
    temp_2_2 = M2C_FIELD(arg0, u16 *, 0x1AE);
    if (var_2_13 == 0) {
        goto block_101;
    }
    var_2_11 = temp_2_2 | 0x8000;
    goto block_102;
block_101:
    var_2_11 = temp_2_2 & 0x7FFF;
block_102:
    M2C_FIELD(arg0, u16 *, 0x1AE) = var_2_11;
    goto block_15;
block_103:
    var_2 = 0;
block_104:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FA4F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.66 */
/* m2c --context */
extern "C" void func_002F874C__002FAA10(s32) __asm__("func_002F874C");
extern "C" void func_00339178__002FAA10(void *, s32, s32, void *) __asm__("func_00339178");
extern "C" s32 func_003BDA7C__002FAA10(s32) __asm__("func_003BDA7C");
extern "C" void func_00446A60__002FAA10(s32, void *) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__002FAA10(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__002FAA10(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002FAA10(s32, s32) __asm__("func_00457DD0");
extern "C" f32 D_00647CE8__002FAA10 __asm__("D_00647CE8");

extern "C" void func_002FAA10(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    s32 (&sp)[3] = *(s32 (*)[3])(_sm2f + 0x0);
    s32 (&spC)[3] = *(s32 (*)[3])(_sm2f + 0xC);
    M2C_UNK (&sp18)[6] = *(M2C_UNK (*)[6])(_sm2f + 0x18);
    M2C_UNK (&sp30)[4] = *(M2C_UNK (*)[4])(_sm2f + 0x30);
    s32 &sp40 = *(s32 *)(_sm2f + 0x40);
    s32 &sp44 = *(s32 *)(_sm2f + 0x44);
    s32 &sp48 = *(s32 *)(_sm2f + 0x48);
    s32 temp_2_10;
    s32 temp_2_11;
    s32 temp_2_12;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_3_6;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    u32 temp_2;
    u32 temp_2_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    func_002F874C__002FAA10((s32) arg0);
    M2C_FIELD(arg0, s8 *, 0x1AD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 8) {
        func_00457AB0__002FAA10((s32) sp30, (s32) (arg0 + 0x10), -1);
        func_00457A7C__002FAA10((s32) sp);
        func_00457A7C__002FAA10((s32) spC);
        func_00457A7C__002FAA10((s32) sp18);
        func_00446A60__002FAA10((s32) sp, sp30);
        func_00457DD0__002FAA10((s32) sp30, 2);
        M2C_FIELD(arg0, s32 *, 0x194) = func_003BDA7C__002FAA10(spC[0]);
        func_00457DD0__002FAA10((s32) sp18, 2);
        func_00457DD0__002FAA10((s32) spC, 2);
        func_00457DD0__002FAA10((s32) sp, 2);
    }
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 4) {
        temp_5 = M2C_FIELD(arg4, s32 *, 4);
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_5 + temp_2);
        }
        temp_2_2 = M2C_FIELD(arg4, s32 *, 4);
        sp40 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
        temp_2_3 = temp_2_2 + 4;
        M2C_FIELD(arg4, s32 *, 4) = temp_2_3;
        M2C_FIELD(arg0, s32 *, 0x19C) = temp_2_3;
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + sp40);
    } else {
        M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x1AE) & 0x10) {
        temp_5_2 = M2C_FIELD(arg4, s32 *, 4);
        temp_2_4 = 4 - (temp_5_2 & 3);
        if (temp_2_4 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_5_2 + temp_2_4);
        }
        temp_2_5 = M2C_FIELD(arg4, s32 *, 4);
        sp44 = M2C_UNALIGNED32(M2C_FIELD(temp_2_5, M2C_UNK *, 0));
        temp_2_6 = temp_2_5 + 4;
        M2C_FIELD(arg4, s32 *, 4) = temp_2_6;
        M2C_FIELD(arg0, s32 *, 0x1A0) = temp_2_6;
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + sp44);
    } else {
        M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    }
    temp_4 = arg0 + 0x110;
    func_00339178__002FAA10(temp_4, arg1, (s32) temp_4, arg4);
    temp_2_7 = M2C_FIELD(arg4, s32 *, 4);
    temp_4_2 = arg0 + 0x178;
    sp48 = M2C_UNALIGNED32(M2C_FIELD(temp_2_7, M2C_UNK *, 0));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_2_7 + 4);
    temp_5_3 = M2C_FIELD(temp_4_2, s32 *, 4);
    M2C_FIELD(temp_4_2, s32 *, 8) = sp48;
    if (sp48 < temp_5_3) {
        M2C_FIELD(temp_4_2, s32 *, 8) = temp_5_3;
        M2C_FIELD(temp_4_2, s32 *, 4) = sp48;
    }
    temp_3 = M2C_FIELD(temp_4_2, s32 *, 8);
    if (temp_3 < M2C_FIELD(arg0, s32 *, 0x178)) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3;
    }
    temp_3_2 = M2C_FIELD(temp_4_2, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x178) < temp_3_2) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3_2;
    }
    temp_2_8 = M2C_FIELD(arg4, s32 *, 4);
    sp48 = M2C_UNALIGNED32(M2C_FIELD(temp_2_8, M2C_UNK *, 0));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_2_8 + 4);
    M2C_FIELD(arg0, s32 *, 0x178) = sp48;
    temp_2_9 = M2C_FIELD(temp_4_2, s32 *, 8);
    if (temp_2_9 < sp48) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_2_9;
    }
    temp_3_3 = M2C_FIELD(temp_4_2, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x178) < temp_3_3) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3_3;
    }
    temp_2_10 = M2C_FIELD(arg4, s32 *, 4);
    temp_4_3 = arg0 + 0x184;
    sp48 = M2C_UNALIGNED32(M2C_FIELD(temp_2_10, M2C_UNK *, 0));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_2_10 + 4);
    temp_5_4 = M2C_FIELD(temp_4_3, s32 *, 4);
    M2C_FIELD(temp_4_3, s32 *, 8) = sp48;
    if (sp48 < temp_5_4) {
        M2C_FIELD(temp_4_3, s32 *, 8) = temp_5_4;
        M2C_FIELD(temp_4_3, s32 *, 4) = sp48;
    }
    temp_3_4 = M2C_FIELD(temp_4_3, s32 *, 8);
    if (temp_3_4 < M2C_FIELD(arg0, s32 *, 0x184)) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_4;
    }
    temp_3_5 = M2C_FIELD(temp_4_3, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) < temp_3_5) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_5;
    }
    temp_2_11 = M2C_FIELD(arg4, s32 *, 4);
    sp48 = M2C_UNALIGNED32(M2C_FIELD(temp_2_11, M2C_UNK *, 0));
    M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_2_11 + 4);
    M2C_FIELD(arg0, s32 *, 0x184) = sp48;
    temp_2_12 = M2C_FIELD(temp_4_3, s32 *, 8);
    if (temp_2_12 < sp48) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_2_12;
    }
    temp_3_6 = M2C_FIELD(temp_4_3, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) < temp_3_6) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_6;
    }
    M2C_FIELD(arg0, s16 *, 0x1AE) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x1AE) & 0x3FFF);
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) D_00647CE8__002FAA10;
    M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) D_00647CE8__002FAA10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FAA10);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002FA2C4", D_00647CE8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002FAD54(...);
extern "C" int D_005E1CB8__002FAD54 __asm__("D_005E1CB8");
extern "C" u32 D_006852C8__002FAD54 __asm__("D_006852C8");
extern "C" u32 D_00647D14__002FAD54 __asm__("D_00647D14");
extern "C" u32 D_006852CC__002FAD54 __asm__("D_006852CC");
extern "C" u32 D_00647D18__002FAD54 __asm__("D_00647D18");
extern "C" u32 D_00647D0C__002FAD54 __asm__("D_00647D0C");
extern "C" u32 D_006852D0__002FAD54 __asm__("D_006852D0");
extern "C" u32 D_00647D10__002FAD54 __asm__("D_00647D10");
extern "C" u32 D_00647D1C__002FAD54 __asm__("D_00647D1C");
extern "C" float D_006852A8__002FAD54 __asm__("D_006852A8");
extern "C" float D_006852AC__002FAD54 __asm__("D_006852AC");
extern "C" float D_006852B0__002FAD54 __asm__("D_006852B0");
extern "C" u8 D_0064BF78__002FAD54 __asm__("D_0064BF78");
extern "C" void * func_00301784__002FAD54(void *) __asm__("func_00301784");
extern "C" void func_00302F3C__002FAD54(s32) __asm__("func_00302F3C");

extern "C" s32 func_002FAD54(void *param_1,s32 param_2) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
  *(int *)((int)param_1 + 4) = (int)param_2;
  *(u8 *)((int)param_1 + 8) = 1;
  *(u8 **)param_1 = &D_0064BF78__002FAD54;
  *(u32 *)((int)param_1 + 0xc) = 0;
  *(u32 *)((int)param_1 + 0x78) = 0;
  *(u32 *)((int)param_1 + 0x98) = 0;
  *(u32 *)((int)param_1 + 0xb4) = 0;
  *(u32 *)((int)param_1 + 0xb8) = 0;
  *(u32 *)((int)param_1 + 0xcc) = 0;
  func_00301784__002FAD54((void *)((int)param_1 + 0x100));
  *(u8 *)((int)param_1 + 0x154) = 0;
  *(u8 *)((int)param_1 + 0x155) = 0;
  *(u8 *)((int)param_1 + 0x156) = 0;
  *(u8 *)((int)param_1 + 0x157) = 0;
  *(u8 *)((int)param_1 + 0x158) = 0;
  if (D_005E1CB8__002FAD54 == 0) {
    func_00302F3C__002FAD54((s32)(int)param_1);
    *(u32 *)((int)param_1 + 0x14c) = 0;
    *(u32 *)((int)param_1 + 0x150) = 0;
    *(u32 *)((int)param_1 + 0x10) = 0;
    *(u32 *)((int)param_1 + 0x14) = 0;
    *(u32 *)((int)param_1 + 0x18) = 0;
    *(u32 *)((int)param_1 + 0x1c) = 0;
    uVar3 = D_00647D14__002FAD54;
    *(u32 *)((int)param_1 + 0x20) = D_006852C8__002FAD54;
    uVar4 = D_00647D18__002FAD54;
    *(u32 *)((int)param_1 + 0x24) = D_006852CC__002FAD54;
    uVar2 = D_00647D10__002FAD54;
    uVar1 = D_00647D0C__002FAD54;
    *(u32 *)((int)param_1 + 0x28) = D_006852D0__002FAD54;
    uVar5 = D_00647D1C__002FAD54;
    iVar7 = 4;
    puVar6 = (u32 *)((int)param_1 + 0xfc);
    *(u32 *)((int)param_1 + 0x2c) = D_006852C8__002FAD54;
    *(u32 *)((int)param_1 + 0x30) = D_006852CC__002FAD54;
    *(u32 *)((int)param_1 + 0x34) = D_006852D0__002FAD54;
    *(u32 *)((int)param_1 + 0x38) = D_006852C8__002FAD54;
    *(u32 *)((int)param_1 + 0x3c) = D_006852CC__002FAD54;
    *(u32 *)((int)param_1 + 0x40) = D_006852D0__002FAD54;
    fVar9 = -D_006852AC__002FAD54;
    fVar8 = -D_006852B0__002FAD54;
    *(float *)((int)param_1 + 0x68) = -D_006852A8__002FAD54;
    *(float *)((int)param_1 + 0x6c) = fVar9;
    *(float *)((int)param_1 + 0x70) = fVar8;
    *(u32 *)((int)param_1 + 0x44) = D_006852C8__002FAD54;
    *(u32 *)((int)param_1 + 0x48) = D_006852CC__002FAD54;
    *(u32 *)((int)param_1 + 0x4c) = D_006852D0__002FAD54;
    *(u32 *)((int)param_1 + 0x84) = uVar2;
    *(u32 *)((int)param_1 + 0x80) = uVar3;
    *(u32 *)((int)param_1 + 0x88) = uVar4;
    *(u8 *)((int)param_1 + 0x154) = 1;
    *(u32 *)((int)param_1 + 0x74) = 0;
    *(u32 *)((int)param_1 + 0x134) = 0;
    *(u32 *)((int)param_1 + 0x138) = 0;
    *(u32 *)((int)param_1 + 0x13c) = uVar1;
    *(u32 *)((int)param_1 + 0x140) = uVar1;
    *(u32 *)((int)param_1 + 0x144) = uVar1;
    *(u32 *)((int)param_1 + 0xc4) = uVar1;
    *(u32 *)((int)param_1 + 0xd0) = 0;
    *(u32 *)((int)param_1 + 0xd4) = 0;
    *(u32 *)((int)param_1 + 0xd8) = 0;
    *(u8 *)((int)param_1 + 0x156) = 0;
    *(float *)((int)param_1 + 0xdc) = D_006852A8__002FAD54;
    *(float *)((int)param_1 + 0xe0) = D_006852AC__002FAD54;
    *(float *)((int)param_1 + 0xe4) = D_006852B0__002FAD54;
    *(u32 *)((int)param_1 + 0xbc) = uVar1;
    *(u32 *)((int)param_1 + 0xc0) = uVar5;
    *(u32 *)((int)param_1 + 0xe8) = 0;
    *(u8 *)((int)param_1 + 0x155) = 0;
    do {
      *puVar6 = 0;
      iVar7 = iVar7 + -1;
      puVar6 = puVar6 + -1;
    } while (-1 < iVar7);
    *(u32 *)((int)param_1 + 0x98) = 0;
    *(u32 *)((int)param_1 + 0x148) = 0;
    uVar2 = D_00647D10__002FAD54;
    uVar1 = D_00647D0C__002FAD54;
    *(u32 *)((int)param_1 + 200) = D_00647D0C__002FAD54;
    *(u32 *)((int)param_1 + 0xc) = *(u32 *)((int)param_1 + 0xc) | 0x1000;
    *(u32 *)((int)param_1 + 0x90) = uVar2;
    *(u32 *)((int)param_1 + 0x94) = uVar1;
    *(u32 *)((int)param_1 + 0xcc) = 0;
    *(u32 *)((int)param_1 + 0x8c) = 0;
  }
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FAD54);
#endif

extern "C" M2C_UNK func_002FFD80();
extern "C" M2C_UNK func_0030201C(void *, M2C_UNK);
extern "C" s32 func_00302130(void *);
extern "C" M2C_UNK func_0030245C(void *, M2C_UNK);
extern "C" M2C_UNK func_00303118(void *);
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006289A8;
extern "C" M2C_UNK D_0064BF78;

extern "C" void func_002FAFBC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064BF78;
    if (D_005E1CB8 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
            func_002FFD80();
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) & 0x80000) {
            func_0030245C(arg0, 1);
        }
        if (func_00302130(arg0) != 0) {
            func_0030201C(arg0, 1);
        }
        func_00303118(arg0);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006289A8;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_002FFD80();
extern "C" M2C_UNK func_0030245C(void *, M2C_UNK);
extern "C" M2C_UNK func_00303118(void *);

extern "C" void func_002FB070(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        func_002FFD80();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x80000) {
        func_0030245C(arg0, 1);
    }
    func_00303118(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00302A60__002FB0C8(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__002FB0C8(void *, void *) __asm__("func_00302DFC");
extern "C" M2C_UNK D_006852C8__002FB0C8 __asm__("D_006852C8");

extern "C" void func_002FB0C8(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    func_00302A60__002FB0C8(arg0, &D_006852C8__002FB0C8, 0);
    temp_2 = arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 8);
    func_00302DFC__002FB0C8(arg0, &D_006852C8__002FB0C8);
    temp_2_2 = arg0 + 0x44;
    temp_3 = arg0 + 0x50;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 0);
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FB0C8, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FB0C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 192/192 seeds, cover 0.99 */
extern "C" M2C_UNK func_0030AD58__002FB16C(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_003DE140__002FB16C(f32 *, s32) __asm__("func_003DE140");
extern "C" s32 func_003DE2A0__002FB16C(s32, M2C_UNK) __asm__("func_003DE2A0");
extern "C" M2C_UNK func_003DE2C8__002FB16C(s32, s32, void *) __asm__("func_003DE2C8");

extern "C" s32 func_002FB16C(void *arg0, s32 arg1) {
    s64 sp[2];
    f32 sp10[8];
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    s32 var_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002FB16C(temp_16);
    }
    func_003DE2C8__002FB16C(arg1, M2C_FIELD(temp_16, s32 *, 0x30) + 0x30, sp);
    func_003DE140__002FB16C(sp10, arg1);
    temp_f5 = (*(f32 *)((u8 *)sp + 0x0)) / sp10[0];
    temp_f0 = (*(f32 *)((u8 *)sp + 0x4)) / M2C_FIELD(sp10, f32 *, 4);
    spv20.x = temp_f5;
    temp_f2 = (*(f32 *)((u8 *)sp + 0x8)) / M2C_FIELD(sp10, f32 *, 8);
    temp_f4 = fabsf(temp_f5);
    temp_f1 = fabsf(temp_f0);
    spv20.y = temp_f0;
    spv20.z = temp_f2;
    if ((temp_f1 <= temp_f4) && (fabsf(temp_f2) <= temp_f4)) {
        if (temp_f5 > 0.0f) {
            return func_003DE2A0__002FB16C(arg1, 0);
        }
        return func_003DE2A0__002FB16C(arg1, 1);
    }
    temp_f4_2 = fabsf(spv20.y);
    if ((fabsf(spv20.x) <= temp_f4_2) && (fabsf(spv20.z) <= temp_f4_2)) {
        if (spv20.y > 0.0f) {
            return func_003DE2A0__002FB16C(arg1, 2);
        }
        return func_003DE2A0__002FB16C(arg1, 3);
    }
    temp_f1_2 = fabsf(spv20.z);
    var_2 = -1;
    if ((fabsf(spv20.x) <= temp_f1_2) && (fabsf(spv20.y) <= temp_f1_2)) {
        if (spv20.z > 0.0f) {
            return func_003DE2A0__002FB16C(arg1, 4);
        }
        var_2 = func_003DE2A0__002FB16C(arg1, 5);
        
        return var_2;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FB16C);
#endif

extern "C" u32 func_0040FD8C(u32);
extern "C" s32 func_002FB338(void *arg0)
{
  s32 temp_2;
  s32 var_17;
  var_17 = 0;
  temp_2 = func_0040FD8C(arg0 + 0xB4);
  if (!(temp_2 == 0))
  {
    var_17 = temp_2;
  }
  else
  {
    *((u32 *) (((s8 *) arg0) + 0xB4)) = 0;
  }
  return var_17;
}

extern "C" s32 func_0040FD8C__002FB37C(s32) __asm__("func_0040FD8C");
extern "C" s32 func_002FB37C(void *arg0)
{
  s32 var_17;
  s32 temp_2;
  var_17 = 0;
  temp_2 = func_0040FD8C__002FB37C(arg0 + 0xB8);
  if (!(temp_2 == 0))
  {
    var_17 = temp_2;
  }
  else
  {
    *((s32 *) (((u8 *) arg0) + 0xB8)) = 0;
  }
  return var_17;
}

struct O_002FB3C0 { char pad[0x38]; s32 h; s32 handle() const { return h; } };
static inline s32 handle_of_002FB3C0(O_002FB3C0 *o) { return o ? o->handle() : 0; }
extern "C" void func_002FB3C0(char *param_1, O_002FB3C0 *o) {
    *(s32 *)(param_1 + 0xB8) = handle_of_002FB3C0(o);
}

/* m2c --context */
extern "C" s32 func_00302E54__002FB3D4(void *) __asm__("func_00302E54");
extern "C" void *func_002FE2A8__002FB3D4(void *) __asm__("func_002FE2A8");

extern "C" s32 func_002FB3D4(void *arg0) {
    void *temp_2;
    s32 var_2 = -1;
    if (func_00302E54__002FB3D4(arg0) != 0) {
        temp_2 = func_002FE2A8__002FB3D4(arg0);
        if (temp_2 != NULL) {
            return M2C_FIELD(temp_2, u8 *, 0x5D);
        }
        return M2C_FIELD(arg0, s32 *, 0x7C);
    }
    return var_2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002FA2C4", D_00647D1C);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_0010BB94__002FB414(void *) __asm__("func_0010BB94");
extern "C" void func_002FB3C0__002FB414(void *, s32) __asm__("func_002FB3C0");
extern "C" void func_002FF56C__002FB414(void *, void *) __asm__("func_002FF56C");
extern "C" s32 func_00302130__002FB414(void *) __asm__("func_00302130");
extern "C" u8 *func_00302900__002FB414(void *) __asm__("func_00302900");
extern "C" void func_00302924__002FB414(void *, void *) __asm__("func_00302924");
extern "C" void func_00303914__002FB414(f32) __asm__("func_00303914");
extern "C" void func_0030B168__002FB414(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002FB414(void *) __asm__("func_0030B1E4");
extern "C" u8 *D_005E1148__002FB414 __asm__("D_005E1148");
extern "C" u8 *D_005E2710__k __asm__("D_005E2710");
extern "C" s32 D_005F2A40__002FB414[] __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__k __asm__("D_0060A4E4");
extern "C" f32 D_00647D24__k __asm__("D_00647D24");
extern "C" f32 D_00647D28__002FB414 __asm__("D_00647D28");
extern "C" f32 D_00647D2C__002FB414 __asm__("D_00647D2C");
extern "C" f32 D_00647D30__002FB414 __asm__("D_00647D30");

static inline u8 *call_002FB414(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 count_002FB414(u8 *v) { return (*(s32 *)(v + 4) - *(s32 *)v) >> 2; }
/* scratch memory comes from a stack, and goes back in the reverse order */
static inline u32 take_002FB414(s32 *pool, s32 size) {
    if (pool[3] == pool[2]) D_0060A4E4__k = 1;
    size = (size + pool[1] - 1) & -pool[1];
    pool[3] = pool[3] + size;
    return pool[3] - size;
}
static inline void give_002FB414(s32 *pool, s32 size) {
    size = (size + pool[1] - 1) & -pool[1];
    pool[3] = pool[3] - size;
    if (pool[3] == pool[2]) D_0060A4E4__k = 0;
}
static inline f32 world_002FB414(void) {
    f32 *v = (f32 *)(D_005E2710__k + 0x1A4);
    return v[0] * v[1] * v[2];
}
/* how fast time runs for a body */
static inline f32 rate_002FB414(u8 *body) {
    u8 *info;
    s32 kind, how;
    f32 k;
    if (call_002FB414(body, 0x1F8) == 0) return world_002FB414();
    info = call_002FB414(body, 0x200);
    kind = *(s32 *)(info + 0x2C);
    how = *(s32 *)(info + 0x30);
    how = how != 0 && how != 2;
    if (kind == 0) k = world_002FB414();
    else if (kind == 1) k = *(f32 *)(info + 0xC);
    else if (kind == 2) k = world_002FB414() * *(f32 *)(info + 0xC);
    else return how ? *(f32 *)(info + 0x10) : D_00647D24__k;
    return how ? k * *(f32 *)(info + 0x10) : k;
}
static inline void matrix_002FB414(f32 *to, f32 *from) {
    f32 t[16];
    s32 i;
    for (i = 0; i < 16; i++) t[i] = from[i];
    for (i = 0; i < 16; i++) to[i] = t[i];
}
extern "C" void func_002FB414(f32 dt) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *list, *o, *b, *part;
    u8 **objs, **bodies, **it, **end;
    f32 ***from;
    f32 *steps;
    f32 t;
    s32 i, n;

    func_00303914__002FB414(dt);
    list = D_005E1148__002FB414;
    if (list == 0 || *(u8 ***)list == *(u8 ***)(list + 4)) return;
    objs = (u8 **)take_002FB414(D_005F2A40__002FB414, count_002FB414(list) * 4);
    bodies = (u8 **)take_002FB414(D_005F2A40__002FB414, count_002FB414(list) * 4);
    steps = (f32 *)take_002FB414(D_005F2A40__002FB414, count_002FB414(list) * 4);
    end = *(u8 ***)(list + 4);
    n = 0;
    for (it = *(u8 ***)list; it != end; it++) {
        objs[n] = *it;
        b = *(u8 **)(*it + 4);
        bodies[n] = b;
        steps[n] = dt * rate_002FB414(b);
        n++;
    }
    for (i = 0; i < n; i++) {
        o = objs[i];
        b = bodies[i];
        *(s32 *)(o + 0xC) = *(s32 *)(o + 0xC) & ~0x20 & ~0x40;
        func_002FB3C0__002FB414(o, 0);
        call_002FB414(b, 0x4B0);
    }
    for (i = 0; i < n; i++) {
        o = objs[i];
        if (o == 0) continue;
        *(f32 *)(o + 0xCC) = *(f32 *)(o + 0xCC) - steps[i];
        if (*(f32 *)(o + 0xCC) < 0.0f) *(f32 *)(o + 0xCC) = 0.0f;
        *(f32 *)(o + 0x98) = *(f32 *)(o + 0x98) - dt;
        if (*(f32 *)(o + 0x98) < 0.0f) *(f32 *)(o + 0x98) = 0.0f;
        if (*(f32 *)(o + 0x98) <= 0.0f && D_00647D28__002FB414 <= *(f32 *)(o + 0x148)) {
            *(f32 *)(o + 0x90) = D_00647D2C__002FB414;
            *(f32 *)(o + 0x94) = D_00647D24__k;
        }
        t = 0.0f;
        if (*(s32 *)(o + 0xC) & 0x80000) {
            func_00302924__002FB414(v, o);
            if (v[0] * v[0] + v[1] * v[1] + v[2] * v[2] < D_00647D30__002FB414) t = *(f32 *)(o + 0x148) + dt;
        }
        *(f32 *)(o + 0x148) = t;
    }
    for (i = 0; i < n; i++) {
        t = steps[i];
        o = objs[i];
        b = bodies[i];
        if (o == 0 || !(*(s32 *)(o + 0xC) & 1) || (*(s32 *)(o + 0xC) & 2)) continue;
        if (func_00302130__002FB414(o) == 0) {
            part = *(u8 **)o;
            ((void (*)(void *, f32))*(u32 *)(part + 0x5C))(o + *(s16 *)(part + 0x58), t);
        } else if (*(s32 *)(b + 4) & 4) {
            it = *(u8 ***)(b + 0xD0);
            end = 0;
            if (it != 0) end = it + *(u16 *)(b + 0xD4);
            from = *(f32 ****)(o + 0x14C);
            for (f32 **m = (f32 **)*from; it != end; it++, m++) {
                part = *it;
                matrix_002FB414(*(f32 **)(part + 0x30), *m);
                *(s32 *)(part + 8) |= 0x40;
            }
            *(s32 *)(b + 8) |= 0x40;
            *(s32 *)(b + 0x11C) |= 1;
        } else {
            from = *(f32 ****)(o + 0x14C);
            matrix_002FB414(*(f32 **)(b + 0xC), **from);
            func_0030B168__002FB414(b, 0);
            func_0030B1E4__002FB414(b);
            call_002FB414(b, 0x58);
        }
    }
    for (i = 0; i < n; i++) {
        o = objs[i];
        b = bodies[i];
        if (*(s32 *)(o + 0xC) & 0x80000) {
            if (call_002FB414(b, 0x208) != 0) func_0010BB94__002FB414(call_002FB414(b, 0x210));
            b = func_00302900__002FB414(o);
            if (*(s32 *)(b + 0x1A20) != 0) {
                *(s32 *)(o + 0xC) |= 0x60;
                func_002FB3C0__002FB414(o, 0);
                func_002FF56C__002FB414(o, b + 0x1A24);
            }
        }
        *(u32 *)(o + 0xC) &= 0xFFFF7FFF;
    }
    list = D_005E1148__002FB414;
    give_002FB414(D_005F2A40__002FB414, count_002FB414(list) * 4);
    give_002FB414(D_005F2A40__002FB414, count_002FB414(list) * 4);
    give_002FB414(D_005F2A40__002FB414, n * 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FB414);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void *func_002FB37C__002FBDC0(void *) __asm__("func_002FB37C");
extern "C" void func_002FF6A4__002FBDC0(void *, void *, void *, void *, void *, void *, void *, void *) __asm__("func_002FF6A4");
extern "C" void func_002FFD00__002FBDC0(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030AD58__002FBDC0(void *) __asm__("func_0030AD58");
extern "C" void func_0030C0D0__002FBDC0(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 func_003E6000__002FBDC0(void *, void *, void *) __asm__("func_003E6000");
extern "C" s32 func_00439C14__002FBDC0(f32 *, f32 *, s32, s32, f32 *, f32 *, void *, void *, void *) __asm__("func_00439C14");
extern "C" u8 *D_005E2710__002FBDC0 __asm__("D_005E2710");
extern "C" f32 D_00647D34__002FBDC0 __asm__("D_00647D34");
extern "C" f32 D_00647D38__002FBDC0 __asm__("D_00647D38");
extern "C" f32 D_00647D3C__002FBDC0 __asm__("D_00647D3C");
extern "C" f32 D_00647D40__002FBDC0 __asm__("D_00647D40");
extern "C" f32 D_00647D44__002FBDC0 __asm__("D_00647D44");
extern "C" f32 D_006852C8__002FBDC0[] __asm__("D_006852C8");

static inline u8 *call_002FBDC0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_002FBDC0(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_002FBDC0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_002FBDC0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_002FBDC0(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_002FBDC0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_002FBDC0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002FBDC0(o);
    return *(f32 **)(o + 0x30);
}
static inline f32 size_002FBDC0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((f32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void solid_002FBDC0(u8 *o, s32 on) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E0 + 4))(o + *(s16 *)(vt + 0x3E0), on, 0);
}
static inline void unit_002FBDC0(f32 *v) {
    f32 n = dot_002FBDC0(v, v), k;
    if (D_00647D34__002FBDC0 < n) {
        k = EE_RSQRT(D_00647D38__002FBDC0, n);
        times_002FBDC0(v, v, k);
    }
}
struct Work_002FBDC0 {
    f32 way[4], hit[4], normal[4], from[4], to[4], more[4], v[4];
    void *who;
    f32 *want;
    s32 was;
};
#define BODY_002FBDC0 (*(u8 **)(self + 4))
#define CRAWL_002FBDC0 (call_002FBDC0(BODY_002FBDC0, 0x3D8) != 0 && (*(s32 *)(self + 0xC) & 0x60))
/* a mover's step from one place to the next: what it would run into, and where it ends up instead */
extern "C" void func_002FBDC0(u8 *self, f32 *was, f32 *want, f32 *next, f32 *speed, f32 *out, f32 *left) {
    Work_002FBDC0 f __attribute__((aligned(16)));
    u8 *o;
    f32 r;
    s32 i, ok;

    for (i = 0; i < 16; i++) ((s32 *)out)[i] = ((s32 *)next)[i];
    for (i = 0; i < 3; i++) ((s32 *)left)[i] = ((s32 *)speed)[i];
    if (*(s32 *)(self + 0xC) < 0) {                          /* not to be moved: wait for its owner */
        o = *(u8 **)(BODY_002FBDC0 + 0x3C);
        if (o != 0 && call_002FBDC0(o, 0xA0) != 0 && call_002FBDC0(*(u8 **)(BODY_002FBDC0 + 0x3C), 0x80) == 0 && self[0x154] != 0) {
            func_0030C0D0__002FBDC0(BODY_002FBDC0, 0);
            put_002FBDC0(left, D_006852C8__002FBDC0);
            func_002FFD00__002FBDC0(self, 1);
            put_002FBDC0((f32 *)(self + 0x2C), D_006852C8__002FBDC0);
            *(s32 *)(self + 0xC) &= 0x7FFFFFFF;
        }
        ok = 1;
        o = *(u8 **)(BODY_002FBDC0 + 0x3C);
        if (o != 0 && call_002FBDC0(o, 0xA0) != 0) ok = (s32)call_002FBDC0(*(u8 **)(BODY_002FBDC0 + 0x3C), 0x80);
        self[0x154] = ok != 0;
        return;
    }
    sub_002FBDC0(f.way, next + 12, was + 12);
    unit_002FBDC0(f.way);
    for (i = 0; i < 3; i++) f.hit[i] = 0.0f;
    for (i = 0; i < 3; i++) f.normal[i] = 0.0f;
    f.who = 0;
    f.want = want;
    f.was = (*(s32 *)(BODY_002FBDC0 + 4) & 0x4000) != 0;
    solid_002FBDC0(BODY_002FBDC0, 0);
    times_002FBDC0(f.to, f.way, D_00647D3C__002FBDC0);
    sub_002FBDC0(f.from, was + 12, f.to);
    r = size_002FBDC0(BODY_002FBDC0, 0x360);
    if (r < D_00647D40__002FBDC0) {
        o = *(u8 **)(BODY_002FBDC0 + 0x40);
        if (o != 0 && call_002FBDC0(o, 0xA8) != 0) r = size_002FBDC0(o, 0x360);
    }
    r = r * D_00647D44__002FBDC0;
    if (r < D_00647D3C__002FBDC0) r = D_00647D3C__002FBDC0;
    if (!CRAWL_002FBDC0) {
        times_002FBDC0(f.more, f.way, r);
        add_002FBDC0(f.to, next + 12, f.more);
        if (func_00439C14__002FBDC0(f.from, f.to, func_003E6000__002FBDC0(*(void **)(D_005E2710__002FBDC0 + 0x1C4), f.from, 0), 5, f.hit, f.normal, 0, &f.who, 0) == 0) goto done;
    }
    if (CRAWL_002FBDC0) {                                    /* on a wall: it knows what it stands on */
        o = BODY_002FBDC0;
        put_002FBDC0(f.normal, (f32 *)(self + 0x5C));
        put_002FBDC0(f.hit, place_002FBDC0(o) + 12);
        f.who = func_002FB37C__002FBDC0(self);
    }
    unit_002FBDC0(f.normal);
    put_002FBDC0(f.v, f.want);
    if (dot_002FBDC0(f.want, f.way) < D_00647D40__002FBDC0) put_002FBDC0(f.v, D_006852C8__002FBDC0);
    func_002FF6A4__002FBDC0(self, f.hit, f.normal, f.who, was, f.v, out, left);
done:
    solid_002FBDC0(BODY_002FBDC0, f.was);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FBDC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 461/461 seeds, cover 0.98; arm 24/24 states, cover 0.35 (drafted by LLM) */
extern "C" f32 D_00647D48__002FC4B0 __asm__("D_00647D48");
extern "C" f32 D_00647D4C__002FC4B0 __asm__("D_00647D4C");

extern "C" void func_002FB0C8__002FC4B0(void *) __asm__("func_002FB0C8");
extern "C" void func_002FC6D4__002FC4B0(void *, f32) __asm__("func_002FC6D4");
extern "C" void func_0030245C__002FC4B0(void *, s32) __asm__("func_0030245C");
extern "C" void func_00303C70__002FC4B0(void *, f32) __asm__("func_00303C70");
extern "C" void func_0030AD58__002FC4B0(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__002FC4B0(void *, void *) __asm__("func_0030CCD8");
extern "C" s32 func_003108AC__002FC4B0(s32) __asm__("func_003108AC");
extern "C" void func_00319CA8__002FC4B0(void *, s32) __asm__("func_00319CA8");
extern "C" void func_003D89B8__002FC4B0(s32) __asm__("func_003D89B8");

extern "C" void func_002FC4B0(void *arg0, f32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *other;
    u8 *transform;
    f32 pos[3];
    s32 flags;

    *(s32 *)(self + 0x7C) = -1;

    if (!func_003108AC__002FC4B0(*(s32 *)(self + 0x04)))
        return;

    obj = *(u8 **)(self + 0x04);
    vt = *(u8 **)(obj + 0x00);

    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
        (obj + *(s16 *)(vt + 0x208)))
    {
        obj = *(u8 **)(self + 0x04);

        if (*(s32 *)(obj + 0x04) & 0x200)
        {
            vt = *(u8 **)(obj + 0x00);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
                (obj + *(s16 *)(vt + 0x210));

            vt = *(u8 **)(other + 0x00);
            if (!((s32 (*)(void *))*(u32 *)(vt + 0x2DC))
                (other + *(s16 *)(vt + 0x2D8)))
                goto normal;
        }

        func_00303C70__002FC4B0(self, arg1);
        return;
    }

normal:
    other = *(u8 **)(self + 0xD0);
    flags = *(s32 *)(self + 0x0C);

    if (other && flags >= 0)
    {
        vt = *(u8 **)(other + 0x1C);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))
            (other + *(s16 *)(vt + 0x18), arg1);
        flags = *(s32 *)(self + 0x0C);
    }

    obj = *(u8 **)(self + 0x04);
    *(s32 *)(self + 0x0C) = flags & ~0x80;

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__002FC4B0(obj);

    transform = *(u8 **)(obj + 0x30);

    if (*(f32 *)(transform + 0x34) < D_00647D48__002FC4B0)
    {
        if (*(s32 *)(self + 0x0C) & 0x80000)
            func_0030245C__002FC4B0(self, 0);

        func_002FB0C8__002FC4B0(self);

        obj = *(u8 **)(self + 0x04);
        if (*(s32 *)(obj + 0x08) & 0x10000000)
            func_0030AD58__002FC4B0(obj);

        transform = *(u8 **)(obj + 0x30);
        obj = *(u8 **)(self + 0x04);

        pos[0] = *(f32 *)(transform + 0x30);
        pos[1] = *(f32 *)(transform + 0x34);
        pos[1] = D_00647D4C__002FC4B0;
        pos[2] = *(f32 *)(transform + 0x38);

        func_0030CCD8__002FC4B0(obj, pos);
        return;
    }

    if (*(s32 *)(self + 0x0C) & 0x80000)
    {
        func_00319CA8__002FC4B0(*(u8 **)(self + 0x04), 1);

        obj = *(u8 **)(self + 0x04);
        vt = *(u8 **)(obj + 0x00);
        ((void (*)(void *))*(u32 *)(vt + 0x524))
            (obj + *(s16 *)(vt + 0x520));
        return;
    }

    obj = *(u8 **)(self + 0x04);
    func_003D89B8__002FC4B0(*(s32 *)(obj + 0x38));

    if (*(s32 *)(self + 0x0C) & 0x20000)
        func_002FC6D4__002FC4B0(self, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FC4B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 440/440 seeds, cover 0.97; arm 24/24 states, cover 0.77 (drafted by LLM) */
extern "C" void func_0030AD58__002FC6D4(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__002FC6D4(void *, void *) __asm__("func_0030C9E8");
extern "C" u8 *func_0040FCB8__002FC6D4(void *) __asm__("func_0040FCB8");
extern "C" void func_00448F88__002FC6D4(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void *func_00449180__002FC6D4(void *, void *, void *) __asm__("func_00449180");
extern "C" f32 D_006852A8__002FC6D4[] __asm__("D_006852A8");
extern "C" f32 D_00647D50__002FC6D4 __asm__("D_00647D50");
extern "C" f32 D_00647D54__002FC6D4 __asm__("D_00647D54");
extern "C" f32 D_00647D58__002FC6D4 __asm__("D_00647D58");
extern "C" f32 D_00647D5C__002FC6D4 __asm__("D_00647D5C");

extern "C" void func_002FC6D4(void *self) {
    struct Frame {
        f32 up[4];
        f32 dir[4];
        f32 pos[4];
        f32 tmp[8];
        f32 mtx[16];
    } s;
    u8 *thisp = (u8 *)self;
    u8 *obj;
    u8 *slot;
    u8 *p;
    s32 i;

    f32 ux = D_006852A8__002FC6D4[0];
    f32 eps = D_00647D50__002FC6D4;
    f32 uz = D_006852A8__002FC6D4[2];
    f32 uy = D_006852A8__002FC6D4[1];
    s.up[0] = ux;
    s.up[1] = uy;
    s.up[2] = uz;
    f32 one = D_00647D54__002FC6D4;

    slot = thisp + 0xEC;
    for (i = 4; i >= 0; i--, slot += 4) {
        p = *(u8 **)slot;
        if (p != 0 && *(s8 *)(p + 0x30) != 0) {
            u8 *item;
            u8 *target;
            u8 *other;

            obj = *(u8 **)(thisp + 4);
            if (*(s32 *)(obj + 8) & 0x10000000) {
                func_0030AD58__002FC6D4(obj);
            }
            target = *(u8 **)(obj + 0x30) + 0x30;
            item = *(u8 **)slot;
            other = func_0040FCB8__002FC6D4(item);
            if (other != 0) {
                if (*(s32 *)(other + 8) & 0x10000000) {
                    func_0030AD58__002FC6D4(other);
                }
                func_00449180__002FC6D4(s.tmp, *(u8 **)(other + 0x30), item + 4);
                *(f32 *)(item + 0x10) = s.tmp[0];
                *(f32 *)(item + 0x14) = s.tmp[1];
                *(f32 *)(item + 0x18) = s.tmp[2];
            }
            f32 px = *(f32 *)(item + 0x10);
            s.pos[0] = px;
            f32 py = *(f32 *)(item + 0x14);
            s.pos[1] = py;
            f32 pz = *(f32 *)(item + 0x18);
            s.pos[2] = pz;

            f32 dz = *(f32 *)(target + 8) - pz;
            f32 dx = *(f32 *)(target + 0) - px;
            f32 dy = *(f32 *)(target + 4) - py;
            s.dir[2] = dz;
            s.dir[1] = dy;
            f32 len = dx * dx + dy * dy + dz * dz;
            s.dir[0] = dx;
            if (eps < len) {
                f32 inv = EE_DIV(one, EE_SQRT(len));
                s.dir[2] = dz * inv;
                s.dir[0] = dx * inv;
                s.dir[1] = dy * inv;
            }
            f32 a = s.dir[0];
            f32 b = s.dir[1];
            f32 c = s.dir[2];
            s.up[0] = a;
            s.up[1] = b;
            s.up[2] = c;
        }
    }

    obj = *(u8 **)(thisp + 4);
    if (*(s32 *)(obj + 8) & 0x10000000) {
        func_0030AD58__002FC6D4(obj);
    }
    f32 *row = (f32 *)(*(u8 **)(obj + 0x30) + 0x20);
    f32 vx = row[0];
    s.dir[0] = vx;
    f32 vy = row[1];
    s.dir[1] = vy;
    f32 vz = row[2];
    s.dir[2] = vz;
    f32 dot = vx * s.up[0] + vy * s.up[1] + vz * s.up[2];

    if (D_00647D58__002FC6D4 < dot) {
        obj = *(u8 **)(thisp + 4);
        if (*(s32 *)(obj + 8) & 0x10000000) {
            func_0030AD58__002FC6D4(obj);
        }
        f32 *r = (f32 *)(*(u8 **)(obj + 0x30) + 0x10);
        f32 nx = -r[0];
        f32 nz = -r[2];
        f32 ny = -r[1];
        s.dir[0] = nx;
        s.pos[0] = nx;
        s.dir[2] = nz;
        s.dir[1] = ny;
        s.pos[1] = ny;
        s.pos[2] = nz;
    } else if (dot < D_00647D5C__002FC6D4) {
        obj = *(u8 **)(thisp + 4);
        if (*(s32 *)(obj + 8) & 0x10000000) {
            func_0030AD58__002FC6D4(obj);
        }
        f32 *r = (f32 *)(*(u8 **)(obj + 0x30) + 0x10);
        s.dir[0] = r[0];
        s.dir[1] = r[1];
        s.dir[2] = r[2];
    }

    obj = *(u8 **)(thisp + 4);
    if (*(s32 *)(obj + 8) & 0x10000000) {
        func_0030AD58__002FC6D4(obj);
    }
    func_00448F88__002FC6D4(s.mtx, s.dir, s.up, *(u8 **)(obj + 0x30) + 0x30);
    func_0030C9E8__002FC6D4(*(u8 **)(thisp + 4), s.mtx);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FC6D4);
#endif

extern "C" M2C_UNK func_002FCA38__002FCA18(void *, s32, f32, s32) __asm__("func_002FCA38");
extern "C" void func_002FCA18(void *arg0, s32 arg1) {
    func_002FCA38__002FCA18(arg0, arg1, 0.0f, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.90 (structured inputs) */
extern "C" s32 func_002FB16C__002FCA38(u8 *, s32) __asm__("func_002FB16C");
extern "C" f32 func_002FE174__002FCA38(u8 *) __asm__("func_002FE174");
extern "C" void func_002FE224__002FCA38(u8 *, s32) __asm__("func_002FE224");
extern "C" s32 func_002FE2A8__002FCA38(u8 *) __asm__("func_002FE2A8");
extern "C" void func_002FE39C__002FCA38(u8 *, f32 *, f32 *, f32 *, f32 *, f32) __asm__("func_002FE39C");
extern "C" void func_00302924__002FCA38(f32 *, u8 *) __asm__("func_00302924");
extern "C" void func_00302A60__002FCA38(u8 *, f32 *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__002FCA38(u8 *, f32 *) __asm__("func_00302DFC");
extern "C" s32 func_00302E54__002FCA38(u8 *) __asm__("func_00302E54");
extern "C" void func_00303DBC__002FCA38(u8 *) __asm__("func_00303DBC");
extern "C" void func_0030AD58__002FCA38(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__002FCA38(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002FCA38(void *) __asm__("func_0030B1E4");
extern "C" s32 func_0030EE00__002FCA38(u8 *) __asm__("func_0030EE00");
extern "C" s32 func_003108AC__002FCA38(u8 *) __asm__("func_003108AC");
extern "C" u8 *func_00324558__002FCA38(u8 *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002FCA38(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002FCA38(void *, const char *, s32) __asm__("func_003B2608");
extern "C" f32 func_003E57B4__002FCA38(u8 *, f32 *, f32 *, s32 *, s32 *) __asm__("func_003E57B4");
extern "C" void func_003E5868__002FCA38(f32 *, u8 *, f32 *, f32 *, s32 *, s32 *) __asm__("func_003E5868");
extern "C" void func_00448F88__002FCA38(f32 *, f32 *, f32 *, f32 *) __asm__("func_00448F88");
extern "C" f32 *func_00449A54__002FCA38(f32 *) __asm__("func_00449A54");
extern "C" s32 func_0044A548__002FCA38(f32 *, f32 *, f32) __asm__("func_0044A548");
extern "C" u32 D_005E1AB4__002FCA38 __asm__("D_005E1AB4");
extern "C" u8 *D_005E2710__002FCA38 __asm__("D_005E2710");
extern "C" f32 D_00647DA0__002FCA38 __asm__("D_00647DA0");
extern "C" f32 D_00651AE0__002FCA38[] __asm__("D_00651AE0");
extern "C" f32 D_00651B10__002FCA38[] __asm__("D_00651B10");
extern "C" f32 D_006852A8__002FCA38[] __asm__("D_006852A8");
extern "C" f32 D_006852C8__002FCA38[] __asm__("D_006852C8");
static inline void bone_002FCA38(f32 *o, f32 *a, f32 *b) {                /* o = a * b, then a clean last column */
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (a[k] * b[i * 4] + a[4 + k] * b[i * 4 + 1]) + a[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((a[k] * b[12] + a[4 + k] * b[13]) + a[8 + k] * b[14]) + a[12 + k] * b[15];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
    o[3] = 0.0f;
    o[7] = 0.0f;
    o[11] = 0.0f;
    o[15] = 1.0f;
}
static inline void ready_002FCA38(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__002FCA38(n); }
#define F_002FCA38(o) (*(f32 *)(self + (o)))
#define I_002FCA38(o) (*(s32 *)(self + (o)))
#define NODE_002FCA38 (*(u8 **)(self + 4))
static inline void *ask_002FCA38(u8 *n, s32 at) { u8 *vt = *(u8 **)n; return (*(void *(**)(u8 *))(vt + at + 4))(n + *(s16 *)(vt + at)); }
static inline void set_002FCA38(f32 *d, f32 *s) { f32 x = s[0], y = s[1], z = s[2]; d[0] = x; d[1] = y; d[2] = z; }
static inline f32 *world_002FCA38(u8 *n) { ready_002FCA38(n); return *(f32 **)(n + 0x30); }
static inline f32 length2_002FCA38(f32 *v) { return (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]; }
static inline f32 shrink_002FCA38(f32 *v) {
    f32 d = (v[0] * v[0] + v[1] * v[1]) + D_00651AE0__002FCA38[0] * (v[2] * v[2]);
    return d == 0.0f ? D_00651B10__002FCA38[0] : EE_RSQRT(1.0f, d);
}
static inline void cross_002FCA38(f32 *o, f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - b[1] * a[2], y = a[2] * b[0] - b[2] * a[0], z = a[0] * b[1] - b[0] * a[1];
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = 0.0f;
}
/* stand a matrix up along `up`, still looking where it did */
static inline void stand_002FCA38(f32 *m, f32 *up, f32 *look, f32 *a, f32 *b) {
    f32 d;
    s32 i;
    set_002FCA38(look, m + 8);
    d = length2_002FCA38(look);
    if (D_00647DA0__002FCA38 < d) {
        d = EE_RSQRT(1.0f, d);
        for (i = 0; i < 3; i++) look[i] = look[i] * d;
    }
    set_002FCA38(a, look);
    set_002FCA38(b, up);
    if (func_0044A548__002FCA38(a, b, 0.01f) != 0) set_002FCA38(look, m + 4);
    func_00448F88__002FCA38(m, look, up, m + 12);
    d = shrink_002FCA38(m);
    for (i = 0; i < 4; i++) m[i] = m[i] * d;
    cross_002FCA38(m + 8, m, m + 4);
    d = shrink_002FCA38(m + 8);
    for (i = 8; i < 12; i++) m[i] = m[i] * d;
    cross_002FCA38(m + 4, m + 8, m);
}
/* give the thing the world matrix `m` */
static inline void put_002FCA38(u8 *self, f32 *m) {
    u8 *n = *(u8 **)(NODE_002FCA38 + 0x3C);
    f32 *to;
    s32 i;
    if (n != 0) bone_002FCA38(m, func_00449A54__002FCA38(world_002FCA38(n)), m);
    n = NODE_002FCA38;
    to = *(f32 **)(n + 0xC);
    for (i = 0; i < 16; i++) to[i] = m[i];
    func_0030B168__002FCA38(n, 0);
    func_0030B1E4__002FCA38(n);
    ask_002FCA38(n, 0x58);
    func_00303DBC__002FCA38(self);
}
/* the ground's height below `at`; `hit` and `what`: what is there */
static inline void below_002FCA38(u8 *self, f32 *at, s32 *hit, s32 *what) {
    f32 h;
    F_002FCA38(0xD4) = F_002FCA38(0xD8);
    *hit = 0;
    *what = 0;
    h = func_003E57B4__002FCA38(*(u8 **)(D_005E2710__002FCA38 + 0x1C4), at, (f32 *)(self + 0xDC), hit, what);
    F_002FCA38(0xD8) = h;
    if (h != -10000.0f && (at[1] + 10.0f < h || h < -10010.0f)) {
        F_002FCA38(0xD8) = *(s8 *)(self + 0x156) ? at[1] - func_002FE174__002FCA38(self) : -10000.0f;
        *hit = 0;
        *what = 0;
    }
    if (*what != 0) I_002FCA38(0x7C) = func_002FB16C__002FCA38(self, *what);
}
/* is the thing on the ground? if so, stand it there */
extern "C" void func_002FCA38(u8 *self, s32 how, s32 integrate, f32 dt) {
    struct { f32 step[4], v[4], at[4], ground[4], w[44]; s32 hit, what; } f __attribute__((aligned(16)));      /* (`w` and what `at` starts are shared by the branches, as in the game) */
    f32 *id = f.at, *big = f.w + 16, *flat = f.w + 4, *a = f.w + 24, *b = f.w + 28, to[3], up[3];
    u8 *n;
    f32 *m, r, gap, lim;
    s32 i, near;
    if (!(I_002FCA38(0xC) & 0x1000) || func_003108AC__002FCA38(NODE_002FCA38) == 0) return;
    set_002FCA38(f.step, D_006852C8__002FCA38);
    func_00302924__002FCA38(f.v, self);
    if (integrate != 0 && !(I_002FCA38(0xC) & 0x80000)) {
        for (i = 0; i < 16; i++) id[i] = i % 5 == 0 ? 1.0f : 0.0f;
        m = world_002FCA38(NODE_002FCA38);
        func_00302924__002FCA38(f.w + 8, self);
        func_002FE39C__002FCA38(self, m, f.w + 8, id, f.v, dt);
        f.step[0] = 0.0f;
        f.step[1] = id[13] - m[13];
        f.step[2] = 0.0f;
    }
    if (!(I_002FCA38(0xC) & 0x80000) && how == 0 && !(I_002FCA38(0xC) & 0x200) && !(*(s32 *)(NODE_002FCA38 + 8) & 0x200) && ask_002FCA38(NODE_002FCA38, 0x208) != 0) {
        s32 other;
        n = NODE_002FCA38;
        if (*(s32 *)(n + 4) & 0x8000) other = func_0030EE00__002FCA38(n);
        else other = *(u32 *)(n + 0x6C) != D_005E1AB4__002FCA38;
        if (other != 0) {
            if (!(*(s32 *)(NODE_002FCA38 + 4) & 0x200)) return;
            if (func_00302E54__002FCA38(self) != 0 && func_002FE2A8__002FCA38(self) == 0 && length2_002FCA38((f32 *)(self + 0x20)) < 0.0001f) {
                if (ask_002FCA38(NODE_002FCA38, 0x4F8) == 0) return;
                m = (f32 *)ask_002FCA38(NODE_002FCA38, 0x508);
                if (length2_002FCA38(m + 12) < 0.0001f) return;
            }
        }
    }
    if (!(*(s32 *)(NODE_002FCA38 + 4) & 4) || ask_002FCA38(NODE_002FCA38, 0x170) != 0 || ask_002FCA38(NODE_002FCA38, 0x1C0) != 0) return;
    if (ask_002FCA38(NODE_002FCA38, 0x208) != 0 && ask_002FCA38((u8 *)ask_002FCA38(NODE_002FCA38, 0x210), 0x2D8) != 0) goto off;
    if (I_002FCA38(0xC) & 0x80000) {
        func_002FE224__002FCA38(self, 0);
        *(u8 *)(self + 0x156) = 0;
        if (*(s32 *)(*(u8 **)(self + 0x150) + 0x444) == 0 && !(0.25f <= F_002FCA38(0x148))) goto end;
        m = world_002FCA38(NODE_002FCA38);
        for (i = 0; i < 3; i++) f.at[i] = m[12 + i] + f.step[i];
        n = NODE_002FCA38;
        if (*(s32 *)(n + 4) & 4) {
            func_003B239C__002FCA38(f.ground);
            func_003B2608__002FCA38(f.ground, "BIP01 PELVIS", 0x2C);
            n = func_00324558__002FCA38(n, f.ground, 1);
            if (n != 0) {
                m = world_002FCA38(n);
                for (i = 0; i < 3; i++) f.at[i] = m[12 + i] + f.step[i];
            }
        }
        below_002FCA38(self, f.at, &f.hit, &f.what);
        r = func_002FE174__002FCA38(self);
        if ((f.at[1] - r) - F_002FCA38(0xD8) < 0.5f) *(u8 *)(self + 0x156) = 1;
        goto end;
    }
    near = how != 0 || I_002FCA38(0xC) & 0x400;
    m = world_002FCA38(NODE_002FCA38);
    for (i = 0; i < 3; i++) f.at[i] = m[12 + i] + f.step[i];
    if (I_002FCA38(0xC) & 0x200) {
        f32 x, y, z;
        F_002FCA38(0xD4) = F_002FCA38(0xD8);
        set_002FCA38((f32 *)(self + 0xDC), world_002FCA38(NODE_002FCA38) + 4);
        f.hit = 0;
        f.what = 0;
        func_003E5868__002FCA38(f.ground, *(u8 **)(D_005E2710__002FCA38 + 0x1C4), f.at, (f32 *)(self + 0xDC), &f.hit, &f.what);
        if (!(-1e30f < f.ground[0] && f.ground[0] < 1e30f && -1e30f < f.ground[1] && f.ground[1] < 1e30f && -1e30f < f.ground[2] && f.ground[2] < 1e30f)) {
            set_002FCA38((f32 *)(self + 0xDC), world_002FCA38(NODE_002FCA38) + 4);
            if (*(s8 *)(self + 0x156) != 0) {
                r = func_002FE174__002FCA38(self);
                for (i = 0; i < 3; i++) f.ground[i] = f.at[i] - r * F_002FCA38(0xDC + i * 4);
            } else for (i = 0; i < 3; i++) f.ground[i] = -10000.0f;
            f.hit = 0;
            f.what = 0;
        }
        if (f.what != 0) I_002FCA38(0x7C) = func_002FB16C__002FCA38(self, f.what);
        F_002FCA38(0xD8) = f.ground[1];
        r = func_002FE174__002FCA38(self);
        x = f.ground[0] - f.at[0];
        y = f.ground[1] - f.at[1];
        z = f.ground[2] - f.at[2];
        gap = EE_SQRT((x * x + y * y) + z * z) - r;
        if (!(-10000.0f < F_002FCA38(0xD8)) || !(gap < 10.0f)) goto off;
        if (!(near && __builtin_fabsf(gap) < 100.0f) && !(gap < 0.55f)) goto off;
        if (f.hit != 0) set_002FCA38(up, world_002FCA38(NODE_002FCA38) + 4);
        else set_002FCA38(up, (f32 *)(self + 0xDC));
        for (i = 0; i < 3; i++) to[i] = f.ground[i] + r * up[i];
        m = world_002FCA38(NODE_002FCA38);
        for (i = 0; i < 16; i++) big[i] = m[i];
        r = (big[4] * F_002FCA38(0xDC) + big[5] * F_002FCA38(0xE0)) + big[6] * F_002FCA38(0xE4);
        if (r < (*(s32 *)(NODE_002FCA38 + 8) & 0x200 ? 1.0f : 0.9999f)) stand_002FCA38(big, (f32 *)(self + 0xDC), f.w + 4, f.w + 8, f.w + 32);
        set_002FCA38(big + 12, to);
        put_002FCA38(self, big);
        *(u8 *)(self + 0x156) = 1;
        func_00302A60__002FCA38(self, D_006852C8__002FCA38, 0);
        func_00302DFC__002FCA38(self, D_006852C8__002FCA38);
        set_002FCA38((f32 *)(self + 0x44), D_006852C8__002FCA38);
        set_002FCA38((f32 *)(self + 0x50), D_006852C8__002FCA38);
    } else {
        if (!(I_002FCA38(0xC) & 4) || !(F_002FCA38(0x6C) < 0.0f)) goto off;
        below_002FCA38(self, f.at, &f.hit, &f.what);
        gap = (f.at[1] - func_002FE174__002FCA38(self)) - F_002FCA38(0xD8);
        if (f.v[1] <= 0.01f) lim = *(s8 *)(self + 0x157) != 0 ? 1.0f : 0.2f;
        else lim = 0.0001f;
        if (!(near && -10000.0f < F_002FCA38(0xD8)) && !(gap < lim)) goto off;
        to[0] = f.at[0];
        to[1] = f.at[1] - gap;
        to[2] = f.at[2];
        m = world_002FCA38(NODE_002FCA38);
        for (i = 0; i < 16; i++) flat[i] = m[i];
        if ((flat[4] * D_006852A8__002FCA38[0] + flat[5] * D_006852A8__002FCA38[1]) + flat[6] * D_006852A8__002FCA38[2] < 0.99f) stand_002FCA38(flat, D_006852A8__002FCA38, f.w + 20, a, b);
        set_002FCA38(flat + 12, to);
        world_002FCA38(NODE_002FCA38);
        put_002FCA38(self, flat);
        if (!(f.v[1] <= 1.0f) || !(F_002FCA38(0x3C) <= 1.0f) || !(F_002FCA38(0x98) <= 0.0f)) goto off;
        *(u8 *)(self + 0x156) = 1;
        func_00302924__002FCA38(a, self);
        if (a[1] < 0.0f) a[1] = 0.0f;
        func_00302A60__002FCA38(self, a, 0);
        set_002FCA38(b, (f32 *)(self + 0x38));
        if (b[1] < 0.0f) b[1] = 0.0f;
        func_00302DFC__002FCA38(self, b);
        if (F_002FCA38(0x48) < 0.0f) F_002FCA38(0x48) = 0.0f;
        if (F_002FCA38(0x54) < 0.0f) F_002FCA38(0x54) = 0.0f;
    }
    if (ask_002FCA38(NODE_002FCA38, 0x208) != 0) func_002FE224__002FCA38(self, f.hit);
    goto end;
off:
    *(u8 *)(self + 0x156) = 0;
    if (ask_002FCA38(NODE_002FCA38, 0x208) != 0) func_002FE224__002FCA38(self, 0);
end:
    if (*(u8 *)(self + 0x156) != *(u8 *)(self + 0x157)) *(u8 *)(self + 0x157) = *(u8 *)(self + 0x156);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FA2C4", func_002FCA38);
#endif
