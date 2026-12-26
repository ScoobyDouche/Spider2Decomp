#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0013A734__00204184(void *) __asm__("func_0013A734");
extern "C" void func_00204184(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    if (arg4 != 0) {
        M2C_SFIELD(arg0, s8 *, 0x1CE) = 1;
    } else {
        M2C_SFIELD(arg0, s8 *, 0x1CE) = 0;
    }
    if (arg5 != 0) {
        M2C_SFIELD(arg0, s8 *, 0x1CF) = 1;
    } else {
        M2C_SFIELD(arg0, s8 *, 0x1CF) = 0;
    }
    func_0013A734__00204184(arg0 + 0x164);
    M2C_SFIELD(arg0, s32 *, 0x150) = 0;
    temp_2 = arg0 + 0x150;
    M2C_SFIELD(temp_2, s32 *, 4) = 0;
    M2C_SFIELD(arg0, s32 *, 0x158) = 0;
    M2C_SFIELD(temp_2, s32 *, 0xC) = -1;
    M2C_SFIELD(temp_2, s32 *, 0x10) = 0;
    temp_3 = arg0 + 0x2C;
    M2C_SFIELD(arg0, s32 *, 0x150) = arg1;
    M2C_SFIELD(arg0, s32 *, 0x154) = arg3;
    temp_4 = arg0 + 0x40;
    M2C_SFIELD(arg0, s32 *, 0x158) = arg2;
    M2C_SFIELD(arg0, f32 *, 0x2C) = 1.0f;
    M2C_SFIELD(temp_3, s32 *, 0x10) = 0;
    M2C_SFIELD(temp_3, f32 *, 4) = -1.0f;
    M2C_SFIELD(temp_3, s32 *, 8) = 0;
    M2C_SFIELD(temp_3, s32 *, 0xC) = 0;
    M2C_SFIELD(arg0, f32 *, 0x40) = 1.0f;
    M2C_SFIELD(temp_4, f32 *, 4) = -1.0f;
    M2C_SFIELD(temp_4, s32 *, 0x10) = 0;
    M2C_SFIELD(temp_4, s32 *, 8) = 0;
    M2C_SFIELD(temp_4, s32 *, 0xC) = 0;
    M2C_SFIELD(arg0, s8 *, 0x1D1) = 1;
    M2C_SFIELD(arg0, f32 *, 0x1C0) = 1.0f;
    M2C_SFIELD(arg0, s32 *, 0x16C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204184);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00204278(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x2C, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = 1.0f;
    arg0 = (u8 *)arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204278);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002042E0(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x40, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
    arg0 = (u8 *)arg0 + 0x40;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002042E0);
#endif

struct Unk00204348_0;
struct Unk00204348_0 {
    char pad0[0x1C0];
    float f1C0;
};

extern "C" void func_00204348(Unk00204348_0* a4, float f12) {
    a4->f1C0 = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.86; ARM 24/24 states, cover 0.60 */
/* ghidra */
struct code_00204350 {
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
extern "C" u32 D_00608940__00204350 __asm__("D_00608940");
extern "C" void func_0013A734__00204350(void *) __asm__("func_0013A734");
extern "C" s32 func_002045D8__00204350(int, s32, u32, u32) __asm__("func_002045D8");
extern "C" s32 func_002046D8__00204350(int) __asm__("func_002046D8");
extern "C" int func_00254484__00204350(int, s32, int, int, s32, int, int, int, s32, s32) __asm__("func_00254484");
extern "C" s32 func_0040FD8C__00204350(void *) __asm__("func_0040FD8C");
extern "C" s32 func_004326F8__00204350(s32, s32) __asm__("func_004326F8");

struct func_00204350_GV1B { char pad[16]; };
struct func_00204350_GV1 : func_00204350_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_00204350_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual s32 f(); };
struct func_00204350_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual s32 f(); };
extern "C" s32 func_00204350(s32 param_1,u32 param_2,s32 param_3,u32 param_4, u32 param_5,s32 param_6,s32 param_7,s32 param_8,int param_9) {
  u32 *puVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  u32 uVar5;
  int *piVar6;
  s32 uVar7;
  s32 uVar8;
  s32 uVar9;
  u32 uVar10;
  int iVar11;
  s32 lVar12;
  s32 sv19;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_68 = *(u32 *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  u32 &uStack_60 = *(u32 *)(_frame + 0x10);
  
  iVar11 = (int)param_1;
  if ((((int *)**(int **)(iVar11 + 0x168) == *(int **)(iVar11 + 0x168)) || (param_6 != 0)) ||
     (param_9 != 0)) {
    lVar12 = 0;
    uStack_68 = param_4;
    uStack_64 = param_2;
    uStack_60 = param_5;
    if (param_9 != 0) {
      iVar3 = (**(code_00204350 **)(*(int *)(iVar11 + 0x10) + 0x6c))
                        (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x68));
      if ((*(u32 *)(iVar3 + 8) & 0x200) != 0) {
        puVar1 = *(u32 **)(iVar11 + 0x168);
        puVar4 = (u32 *)*puVar1;
        if (((u32)puVar4 ^ (u32)puVar1) != 0) {
          uVar10 = 0;
          if (((u32)puVar4 ^ (u32)puVar1) != 0) {
            do {
              puVar4 = (u32 *)*puVar4;
              uVar10 = uVar10 + 1;
            } while (puVar4 != puVar1);
          }
          uVar5 = func_004326F8__00204350(D_00608940__00204350,0x23);
          if (uVar5 <= uVar10) {
            return 0;
          }
        }
      }
      lVar12 = 0;
      if ((param_9 != 0) && (param_6 == 0)) {
        lVar12 = func_002046D8__00204350(param_1);
      }
    }
    sv19 = lVar12;
    if (lVar12 == 0) {
      iVar3 = *(int *)(iVar11 + 0x10);
    }
    else {
      iVar3 = 0;
      for (puVar2 = (u32 *)**(u32 **)(iVar11 + 0x168);
          puVar2 != *(u32 **)(iVar11 + 0x168); puVar2 = (u32 *)*puVar2) {
        iVar3 = iVar3 + 1;
      }
      if (iVar3 < 1) {
        iVar3 = *(int *)(iVar11 + 0x10);
      }
      else {
        if (*(int *)((int)lVar12 + 0x70) < 0) {
          return 0;
        }
        iVar3 = *(int *)(iVar11 + 0x10);
      }
    }
    piVar6 = (int *)((func_00204350_GV1 *)(iVar11))->f();
    lVar12 = ((func_00204350_GV2 *)(piVar6))->f();
    if (lVar12 == 0) {
      lVar12 = 0;
    }
    else {
      piVar6 = (int *)(**(code_00204350 **)(*(int *)(iVar11 + 0x10) + 100))
                                (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x60));
      uVar9 = ((func_00204350_GV3 *)(piVar6))->f();
      uVar7 = (**(code_00204350 **)(*(int *)(iVar11 + 0x10) + 0x6c))
                        (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x68));
      uVar8 = func_0040FD8C__00204350(&uStack_68);
      lVar12 = func_00254484__00204350(uVar9,uVar7,uStack_64,param_3,uVar8,param_1,param_6,param_7, param_8, sv19);
    }
    if (lVar12 != 0) {
      if ((param_9 == 0) || ((*(int *)((int)lVar12 + 0x70) >> 0xc & 1U) != 0)) {
        func_0013A734__00204350(iVar11 + 0x164);
      }
      uVar9 = func_002045D8__00204350(param_1,lVar12,uStack_68,uStack_60);
      return uVar9;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204350);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 1.00 */
struct val_002045D8 { s32 a, b, c, d, e; };
struct node_002045D8 { node_002045D8 *next, *prev; val_002045D8 v; };
extern "C" node_002045D8 *func_00139810__002045D8(s32) __asm__("func_00139810");

extern "C" s32 func_002045D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    val_002045D8 v;
    node_002045D8 *end, *n;

    if (arg1 == 0) return 0;
    end = M2C_FIELD(arg0, node_002045D8 **, 0x168);
    v.a = arg1;
    v.d = -1;
    v.b = arg3;
    v.c = arg2;
    v.e = 0;
    n = func_00139810__002045D8(sizeof(node_002045D8));
    if (&n->v != 0) {
        n->v = v;
    }
    n->next = end;
    n->prev = end->prev;
    end->prev->next = n;
    end->prev = n;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002045D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00204678(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_6;
    s32 var_3;
    s32 var_4;

    temp_2 = M2C_FIELD(arg0, s32 **, 0x168);
    var_3 = *temp_2;
    temp_6 = var_3 ^ (s32) temp_2;
    s32 sm2_b10 = temp_6 == 0;
    if (sm2_b10) {
        goto block_9;
    }
    if (arg1 != 0) {
        goto block_3;
    }
block_2:
    return M2C_FIELD(var_3, s32 *, 8);
block_3:
    var_4 = 0;
    if (temp_6 == 0) {
        goto block_8;
    }
    if (arg1 <= 0) {
        goto block_8;
    }
loop_6:
    var_3 = *(s32 *)var_3;
    var_4 += 1;
    if ((s32) (var_3) == (s32) (temp_2)) {
        goto block_8;
    }
    if (var_4 < arg1) {
        goto loop_6;
    }
block_8:
    if ((s32) (var_3) != (s32) (temp_2)) {
        goto block_2;
    }
block_9:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204678);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_002046D8(int param_1) {
  int *piVar1;
  u32 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x168);
  if ((int *)*piVar1 == piVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(u32 *)(piVar1[1] + 8);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002046D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__00204704(void *, s32) __asm__("func_001395AC");
extern "C" void func_00204704(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    M2C_UNK **sp10;
    M2C_UNK *sp20;
    M2C_UNK *sp30;
    M2C_UNK **temp_2;
    M2C_UNK **temp_2_3;
    M2C_UNK **temp_4_2;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    s32 var_6;
    void *temp_4;

    temp_4 = arg0 + 0x164;
    temp_2 = M2C_FIELD(temp_4, M2C_UNK ***, 4);
    temp_3 = *temp_2;
    if (temp_3 != temp_2) {
        sp0 = temp_3;
        temp_4_2 = M2C_FIELD(temp_4, M2C_UNK ***, 4);
        sp10 = temp_4_2;
        if (arg1 > 0) {
            var_6 = 0;
            if (temp_3 != temp_4_2) {
loop_4:
                var_6 += 1;
                temp_2_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
                sp0 = temp_2_2;
                if (temp_2_2 != temp_4_2) {
                    if (var_6 < arg1) {
                        goto loop_4;
                    }
                }
            }
        }
        if (sp0 != sp10) {
            sp30 = sp0;
            temp_16 = M2C_FIELD(sp0, M2C_UNK **, 0);
            temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
            *temp_2_3 = temp_16;
            M2C_FIELD(temp_16, M2C_UNK ***, 4) = temp_2_3;
            if (sp0 != NULL) {
                func_001395AC__00204704(sp0, 0x1C);
            }
            sp0 = temp_16;
            sp20 = temp_16;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204704);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002047A4);

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.92 */
extern "C" f32 D_00638D2C__002087C8 __asm__("D_00638D2C");
extern "C" f32 D_00638D30__002087C8 __asm__("D_00638D30");
extern "C" void func_0010B8AC__002087C8(s32, s32, void *) __asm__("func_0010B8AC");
extern "C" void func_00126698__002087C8(void *, s32, s32, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__002087C8(void *, s32) __asm__("func_0012676C");
extern "C" void func_003B239C__002087C8(s32) __asm__("func_003B239C");
extern "C" void func_003B2608__002087C8(s32, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__002087C8(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_00419D04__002087C8(void *) __asm__("func_00419D04");
extern "C" void func_00457AB0__002087C8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002087C8(void *, s32) __asm__("func_00457DD0");
typedef s32 (*vfn_002087C8)(void *, s32, s32, s32);

extern "C" void func_002087C8(u8 *p, s32 param_2, s32 parg2, s32 parg3) {
  u8 fr[0x90] __attribute__((aligned(16)));
  u8 *vt = *(u8 **)(p + 0x10);
  s32 r = ((vfn_002087C8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), param_2, parg2, parg3);
  func_00126698__002087C8(fr, r, 9, parg3, D_00638D2C__002087C8, D_00638D30__002087C8);
  vt = *(u8 **)(p + 0x10);
  *(s32 *)(fr + 0x3c) = *(s32 *)(p + 0x170);
  u8 *o = (u8 *)((vfn_002087C8)*(void **)(vt + 0x6c))(p + *(s16 *)(vt + 0x68), (s32)vt, 9, parg3);
  u8 *vt2 = *(u8 **)o;
  s32 fn = *(s32 *)(vt2 + 0x48c);
  s32 a1 = *(s32 *)(p + 0x174);
  *(s32 *)(fr + 0x80) = ((vfn_002087C8)fn)(o + *(s16 *)(vt2 + 0x488), a1, fn, parg3);
  u8 *q = func_00419D04__002087C8(fr + 0x80);
  s32 a2 = 0;
  if (q != 0) {
    u8 *vt3 = *(u8 **)(q + 0x70);
    ((void (*)(void *, u8 *, u8 *, s32))*(void **)(vt3 + 0x54))(fr + 0x60, q + *(s16 *)(vt3 + 0x50), q, parg3);
    func_00457AB0__002087C8(fr + 0x50, fr + 0x60, -1);
    if (*(s32 *)(fr + 0xc) == 0) {
      s32 m = func_003C7EA0__002087C8(0x20);
      func_003B239C__002087C8(m);
      *(s32 *)(fr + 0xc) = m;
    }
    func_003B2608__002087C8(*(s32 *)(fr + 0xc), *(s32 *)(fr + 0x50), 0x30);
    func_00457DD0__002087C8(fr + 0x50, 2);
    a1 = 2; a2 = 0x30;
  }
  vt = *(u8 **)(p + 0x10);
  r = ((vfn_002087C8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), a1, a2, parg3);
  func_0010B8AC__002087C8(r, param_2, fr);
  func_0012676C__002087C8(fr, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002087C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0010B8AC__00208928(void *, void *, void *) __asm__("func_0010B8AC");
extern "C" void func_00126698__00208928(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__00208928(void *, s32) __asm__("func_0012676C");
extern "C" void func_0013A734__00208928(void *) __asm__("func_0013A734");
extern "C" void func_001C0A84__00208928(void *) __asm__("func_001C0A84");
extern "C" u8 *func_001C0AD8__00208928(void *) __asm__("func_001C0AD8");
extern "C" void func_0020C440__00208928(void *) __asm__("func_0020C440");
extern "C" void func_00253A6C__00208928(void *) __asm__("func_00253A6C");
extern "C" s32 func_00286E78__00208928(void *) __asm__("func_00286E78");
extern "C" void func_00286EB4__00208928(void *) __asm__("func_00286EB4");
extern "C" void func_002FCA18__00208928(void *, s32) __asm__("func_002FCA18");
extern "C" s32 func_00302E54__00208928(void *) __asm__("func_00302E54");
extern "C" void func_0030C460__00208928(void *, s32) __asm__("func_0030C460");
extern "C" void func_0030E600__00208928(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__00208928(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_0037F7AC__00208928(void *, void *) __asm__("func_0037F7AC");
extern "C" u8 *func_0040FD8C__00208928(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_00419D04__00208928(void *) __asm__("func_00419D04");
extern "C" u8 *D_005E20C0__00208928 __asm__("D_005E20C0");
extern "C" f32 D_00638D34__00208928 __asm__("D_00638D34");
extern "C" f32 D_00638D38__00208928 __asm__("D_00638D38");

static inline u8 *call_00208928(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00208928(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00208928(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
struct Work_00208928 {
    s32 pad0[4];
    s32 event[20];
    s32 id, id2, who;
};
#define ME_00208928 mine_00208928(self, 0x60)
#define BODY_00208928 mine_00208928(self, 0x68)
#define N_00208928(at) (*(s32 *)(self + (at)))
/* the move it was making is cut short: what it was hitting with still counts */
static inline void cut_00208928(u8 *self, Work_00208928 *f) {
    u8 *next = func_001C0AD8__00208928(self), *vt, *clip, *move;
    s32 bits;
    if (next == 0) return;
    vt = *(u8 **)(next + 0x10);
    if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x13C))(next + *(s16 *)(vt + 0x138), N_00208928(0x150)) == 0) return;
    clip = func_00419D04__00208928(&f->id);
    vt = *(u8 **)(next + 0x10);
    ((void (*)(void *, void *, s32, s32, s32, void *, void *, s32, f32, s32, s32))*(u32 *)(vt + 0x144))(
        next + *(s16 *)(vt + 0x140), self, N_00208928(0x150), 0, N_00208928(0x158), clip, self + 0x1D6, 0, 0.0f, 1, N_00208928(0x174));
    f->id = with_00208928(BODY_00208928, 0x488, N_00208928(0x174));
    if (self[0x1D6] != 0) self[0x1D8] = 1;
    move = *(u8 **)(self + 0x150);
    if (move == 0) return;
    bits = *(s32 *)(move + 0x70);
    if (!((bits >> 19) & 1) || ((bits >> 20) & 1) || self[0x1CD] != 0) return;
    if (self[0x1D8] == 0 && (self[0x1CC] == 0 || !((bits >> 24) & 1))) return;
    if (*(void **)(move + 0xEC) != 0) func_00253A6C__00208928(*(void **)(move + 0xEC));
    self[0x1CD] = 1;
}
/* leaves the attack, and puts everything back the way it was */
extern "C" void func_00208928(u8 *self) {
    Work_00208928 f __attribute__((aligned(16)));
    u8 *o, *me;
    s32 *list, *v;

    if (N_00208928(0x1BC) != 0) {
        me = BODY_00208928;
        func_0030C460__00208928(me, N_00208928(0x1BC));
        N_00208928(0x1BC) = 0;
    }
    me = BODY_00208928;
    f.id = with_00208928(me, 0x488, N_00208928(0x174));
    cut_00208928(self, &f);
    me = BODY_00208928;
    with_00208928(me, 0x470, N_00208928(0x174));
    f.id2 = with_00208928(BODY_00208928, 0x488, 0);
    o = func_00419D04__00208928(&f.id2);
    if (o != 0) {
        u8 *vt = *(u8 **)(o + 0x70);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(o + *(s16 *)(vt + 0x18), 0.0f);
    }
    me = ME_00208928;
    if (self[0x1D4] != 0) *(s32 *)(me + 0x18) |= 0x200;
    else *(s32 *)(me + 0x18) &= ~0x200;
    me = ME_00208928;
    if (self[0x1D5] != 0) *(s32 *)(me + 0x18) |= 0x2000000;
    else *(s32 *)(me + 0x18) &= ~0x2000000;
    me = ME_00208928;
    *(s32 *)(me + 0x18) &= ~0x40000;
    with_00208928(ME_00208928, 0xF0, 0);
    with_00208928(ME_00208928, 0x188, 0);
    f.who = N_00208928(0x158);
    o = func_0040FD8C__00208928(&f.who);
    if (o != 0 && call_00208928(o, 0x208) != 0) {            /* tells who it held that it let go */
        func_00126698__00208928(f.event, ME_00208928, 0xA, D_00638D34__00208928, D_00638D38__00208928);
        f.event[15] = N_00208928(0x170);
        me = ME_00208928;
        func_0010B8AC__00208928(me, call_00208928(o, 0x210), f.event);
        func_0012676C__00208928(f.event, 2);
    }
    with_00208928(ME_00208928, 0x250, 0);
    N_00208928(0x150) = 0;
    N_00208928(0x154) = 0;
    N_00208928(0x158) = 0;
    N_00208928(0x15C) = -1;
    N_00208928(0x160) = 0;
    func_0013A734__00208928(self + 0x164);
    N_00208928(0x170) = 0;
    func_0020C440__00208928(self);
    func_0030E600__00208928(func_0030F1FC__00208928(BODY_00208928, 1), N_00208928(0x1B8));
    list = *(s32 **)(BODY_00208928 + 0xA4);
    if (list != 0) {
        v = (s32 *)list[1];
        if (v != 0) v[1] = v[0];
    }
    if (*(s32 *)(ME_00208928 + 0x44) != 0 && *(s32 *)(*(u8 **)(ME_00208928 + 0x44) + 0xC) == 3) {
        o = *(u8 **)(ME_00208928 + 0x44);
        if (func_00286E78__00208928(o) != 0) func_00286EB4__00208928(o);
    }
    if (call_00208928(BODY_00208928, 0x228) != 0) {
        o = call_00208928(BODY_00208928, 0x230);
        func_002FCA18__00208928(o, func_00302E54__00208928(call_00208928(BODY_00208928, 0x230)));
    }
    if (!(*(s32 *)(BODY_00208928 + 8) & 0x200)) {
        o = D_005E20C0__00208928;
        me = BODY_00208928;
        func_0037F7AC__00208928(*(void **)(o + 0x14), me);
    }
    me = BODY_00208928;
    *(s32 *)(me + 8) &= ~0x4000;
    self[0x1D1] = 0;
    func_001C0A84__00208928(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00208928);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00104D80__00208F9C(void *, s32) __asm__("func_00104D80");
extern "C" void func_001C0AB0__00208F9C(void *) __asm__("func_001C0AB0");
extern "C" void func_00203F10__00208F9C(void *, void *) __asm__("func_00203F10");
extern "C" void func_002097A0__00208F9C(void *, s32, s32) __asm__("func_002097A0");
extern "C" void func_0020C440__00208F9C(void *) __asm__("func_0020C440");
extern "C" s32 func_0030E51C__00208F9C(void *, s32, s32, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__00208F9C(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_00208F9C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_4;
    void **temp_4_2;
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
    void *temp_5;

    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    func_001C0AB0__00208F9C(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x18) & 0x200)) {
        M2C_FIELD(arg0, s8 *, 0x1D4) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1D4) = 1;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3_2, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x1D4) != 0) {
        var_2 = M2C_FIELD(arg0, s8 *, 0x1CE) != 0;
    } else {
        var_2 = 0;
    }
    temp_2 = M2C_FIELD(temp_4, s32 *, 0x18);
    if (var_2 != 0) {
        var_2_2 = temp_2 | 0x200;
    } else {
        var_2_2 = temp_2 & ~0x200;
    }
    M2C_FIELD(temp_4, s32 *, 0x18) = var_2_2;
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), s32 *, 0x18) & 0x02000000)) {
        M2C_FIELD(arg0, s8 *, 0x1D5) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1D5) = 1;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_4_2 = M2C_FIELD(temp_3_4, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x1D5) != 0) {
        var_2_3 = M2C_FIELD(arg0, s8 *, 0x1CF) != 0;
    } else {
        var_2_3 = 0;
    }
    if (var_2_3 != 0) {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x02000000);
    } else {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) & 0xFDFFFFFF);
    }
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    func_0020C440__00208F9C(arg0);
    M2C_FIELD(arg0, s8 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 7;
    M2C_FIELD(arg0, s8 *, 0x1D9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D3) = 0;
    func_002097A0__00208F9C(arg0, 1, 0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00208F9C(M2C_FIELD(temp_3_5, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), 1);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_6, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) | 0x40000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void **(**)(void *, void *), 0x64)((char *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    temp_3_7 = *temp_2_3;
    temp_6 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK), 0xF4);
    temp_6((char *)temp_2_3 + M2C_FIELD(temp_3_7, s16 *, 0xF0), 1);
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_8, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60));
    temp_3_9 = *temp_2_4;
    temp_6_2 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK), 0x18C);
    temp_6_2((char *)temp_2_4 + M2C_FIELD(temp_3_9, s16 *, 0x188), 1);
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x1B8) = func_0030E51C__00208F9C(func_0030F1FC__00208F9C(M2C_FIELD(temp_3_10, void *(**)(void *), 0x6C)((char *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68)), 1), (s32) func_00203F10__00208F9C, (s32) arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x1D1) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00208F9C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 * func_00250348__002091D0(void *, void *, void *) __asm__("func_00250348");

extern "C" bool func_002091D0(int param_1,u32 param_2) {
  int iVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_20[0] = param_2;
  iVar1 = func_00250348__002091D0(*(u32 *)(param_1 + 0x17c),*(u32 *)(param_1 + 0x180),auStack_20
                       );
  return iVar1 != *(int *)(param_1 + 0x180);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002091D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 247/247 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_001395AC__00209214(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00209214(s32) __asm__("func_00139810");
extern "C" s32 func_002091D0__00209214(void *, s32) __asm__("func_002091D0");
extern "C" void func_003C7EF0__00209214(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FD8C__00209214(void *) __asm__("func_0040FD8C");
extern "C" s32 func_003C7EA0__00209214(u32, s32 *) __asm__("func_003C7EA0");

extern "C" void func_00209214(void *arg0, s32 arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    s32 &sp8 = *(s32 *)(_sm2f + 0x8);
    s32 *temp_4;
    s32 *var_3_3;
    s32 *var_4;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_16;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4_2;
    u32 temp_2_2;
    u32 temp_5_3;
    u32 var_20;
    void *temp_17;

    var_2 = 0;
    sp0 = arg1;
    if (arg1 == 0) {
        goto block_2;
    }
    var_2 = func_0040FD8C__00209214(sp) != 0;
block_2:
    if (var_2 == 0) {
        goto block_36;
    }
    temp_17 = arg0 + 0x17C;
    if ((func_002091D0__00209214(arg0, sp0) ^ 1) == 0) {
        goto block_36;
    }
    temp_5 = M2C_FIELD(temp_17, s32 *, 4);
    if (temp_5 != M2C_FIELD(temp_17, s32 *, 0xC)) {
        goto block_6;
    }
    goto block_10;
block_6:
    if (temp_5 == 0) {
        goto block_9;
    }
    *(s32 *)temp_5 = sp0;
block_9:
    M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) + 4);
    return;
block_10:
    sp8 = 1;
    temp_3 = (s32) ((s32) (temp_5) - (s32) (M2C_FIELD(arg0, s32 **, 0x17C))) >> 2;
    sp4 = temp_3;
    temp_2 = temp_3 + *((temp_3 != 0) ? &sp4 : &sp8);
    temp_2_2 = temp_2 * 4;
    if (temp_2 == 0) {
        goto block_14;
    }
    var_20 = temp_2_2;
    if (temp_2_2 < 0x81U) {
        goto block_13;
    }
    var_2_2 = func_003C7EA0__00209214(var_20, &sp4);
    goto block_15;
block_13:
    var_2_2 = func_00139810__00209214((s32) var_20);
    goto block_15;
block_14:
    var_2_2 = 0;
    var_20 = 0;
block_15:
    var_4 = M2C_FIELD(arg0, s32 **, 0x17C);
    var_3 = var_2_2;
    if ((s32) (var_4) == (s32) (temp_5)) {
        goto block_19;
    }
loop_16:
    if (var_3 == 0) {
        goto block_18;
    }
    *(s32 *)var_3 = (s32) *var_4;
block_18:
    var_4 += 1;
    var_3 += 4;
    if ((s32) (var_4) != (s32) (temp_5)) {
        goto loop_16;
    }
block_19:
    var_4_2 = sp8;
    if (var_4_2 != 1) {
        goto block_24;
    }
    if (var_3 != 0) {
        goto block_22;
    }
    var_16 = var_3 + 4;
    goto block_29;
block_22:
    *(s32 *)var_3 = (s32) *sp;
    var_16 = var_3 + 4;
    goto block_29;
block_24:
    var_3_2 = var_3;
    if (var_4_2 == 0) {
        goto block_28;
    }
loop_25:
    var_4_2 -= 1;
    if (var_3_2 == 0) {
        goto block_27;
    }
    *(s32 *)var_3_2 = (s32) *sp;
block_27:
    var_3_2 += 4;
    if (var_4_2 != 0) {
        goto loop_25;
    }
block_28:
    var_16 = var_3_2;
block_29:
    var_3_3 = M2C_FIELD(arg0, s32 **, 0x17C);
    temp_5_2 = M2C_FIELD(temp_17, s32 *, 4);
    temp_4 = var_3_3;
    if ((s32) (temp_4) == (s32) (temp_5_2)) {
        goto block_31;
    }
loop_30:
    var_3_3 += 1;
    if ((s32) (var_3_3) != (s32) (temp_5_2)) {
        goto loop_30;
    }
block_31:
    if (temp_4 == NULL) {
        goto block_35;
    }
    temp_5_3 = ((s32) ((s32) (M2C_FIELD(temp_17, s32 *, 0xC)) - (s32) (temp_4)) >> 2) * 4;
    if (temp_5_3 < 0x81U) {
        goto block_34;
    }
    func_003C7EF0__00209214((s32) temp_4);
    goto block_35;
block_34:
    func_001395AC__00209214(temp_4, (s32) temp_5_3);
block_35:
    M2C_FIELD(arg0, s32 **, 0x17C) = (s32 *) var_2_2;
    M2C_FIELD(temp_17, s32 *, 0xC) = (s32) (var_20 + var_2_2);
    M2C_FIELD(temp_17, s32 *, 4) = var_16;
block_36:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00209214);
#endif
