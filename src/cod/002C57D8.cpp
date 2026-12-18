#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C57D8);

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.82 */
/* ghidra */
struct code_002C5FC8 {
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
extern "C" u32 D_00608940__002C5FC8 __asm__("D_00608940");
extern "C" s32 * func_001599C8__002C5FC8(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_00204678__002C5FC8(int, int) __asm__("func_00204678");
extern "C" int func_00254484__002C5FC8(int, s32, int, int, s32, int, int, int, s32, s32) __asm__("func_00254484");
extern "C" s32 func_0040FD8C__002C5FC8(void *) __asm__("func_0040FD8C");
extern "C" s32 func_004326D8__002C5FC8(s32, s32) __asm__("func_004326D8");

struct func_002C5FC8_GV1B { char pad[16]; };
struct func_002C5FC8_GV1 : func_002C5FC8_GV1B {  virtual s32 f(s32); };
struct func_002C5FC8_GV2B { char pad[16]; };
struct func_002C5FC8_GV2 : func_002C5FC8_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_002C5FC8_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual s32 f(); };
struct func_002C5FC8_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual s32 f(); };
extern "C" u32 func_002C5FC8(s32 param_1) {
  int iVar1;
  int *piVar2;
  u32 uVar3;
  s32 lVar4;
  s32 uVar5;
  s32 uVar6;
  s32 uVar7;
  s32 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = (int)param_1;
  if (*(int *)(iVar10 + 0x5b8) == 0) {
    iVar11 = *(int *)(iVar10 + 0x10);
  }
  else {
    if (*(int *)(*(int *)(iVar10 + 0x5b8) + 0x68) == 3) {
      return 1;
    }
    iVar11 = *(int *)(iVar10 + 0x10);
  }
  lVar4 = ((func_002C5FC8_GV1 *)(iVar10))->f(*(u32 *)(iVar10 + 0x5bc));
  uVar3 = 0;
  if (lVar4 != 0) {
    uVar5 = func_001599C8__002C5FC8(param_1,*(u32 *)(iVar10 + 0x5bc));
    iVar11 = (int)uVar5;
    if ((*(int *)(iVar11 + 0x150) == 0) ||
       (uVar3 = 1, *(int *)(*(int *)(iVar11 + 0x150) + 0x68) != 3)) {
      lVar4 = func_00204678__002C5FC8(uVar5,0);
      if (lVar4 == 0) {
        iVar1 = *(int *)(iVar10 + 0x10);
      }
      else {
        iVar1 = func_00204678__002C5FC8(uVar5,0);
        if (*(int *)(iVar1 + 0x68) == 3) {
          return 1;
        }
        iVar1 = *(int *)(iVar10 + 0x10);
      }
      piVar2 = (int *)((func_002C5FC8_GV2 *)(iVar10))->f();
      lVar4 = ((func_002C5FC8_GV3 *)(piVar2))->f();
      if (lVar4 != 0) {
        piVar2 = (int *)(**(code_002C5FC8 **)(*(int *)(iVar10 + 0x10) + 100))
                                  (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x60));
        uVar6 = ((func_002C5FC8_GV4 *)(piVar2))->f();
        uVar7 = (**(code_002C5FC8 **)(*(int *)(iVar10 + 0x10) + 0x6c))
                          (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x68));
        if (*(int *)(iVar11 + 0x158) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = func_0040FD8C__002C5FC8(iVar11 + 0x158);
        }
        lVar4 = func_00254484__002C5FC8(uVar6,uVar7,3,0,uVar8,uVar5,0,0, 1, 0);
        if (lVar4 != 0) {
          return 1;
        }
      }
      lVar4 = func_004326D8__002C5FC8(D_00608940__002C5FC8,0x8c);
      uVar3 = 0;
      if (lVar4 != 0) {
        piVar2 = *(int **)(iVar11 + 0x168);
        piVar9 = (int *)*piVar2;
        if (piVar9 == piVar2) {
          uVar3 = 0;
        }
        else {
          iVar10 = piVar9[2];
          while (uVar3 = 1, *(int *)(iVar10 + 0x68) != 3) {
            piVar9 = (int *)*piVar9;
            if (piVar9 == piVar2) {
              return 0;
            }
            iVar10 = piVar9[2];
          }
        }
      }
    }
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C5FC8);
#endif

/* m2c --context */
extern "C" s32 * func_001599C8__002C61A8(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_0040FD8C__002C61A8(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00254484__002C61A8(s32, s32, M2C_UNK, M2C_UNK, s32, s32 *, M2C_UNK, M2C_UNK, s32, s32) __asm__("func_00254484");
extern "C" s32 func_002BA8E4__002C61A8(void *, M2C_UNK, M2C_UNK) __asm__("func_002BA8E4");

extern "C" s32 func_002C61A8(void *arg0) {
    s32 (*temp_5)(void *);
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_3;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 8), M2C_FIELD(arg0, s32 *, 0x5BC)) == 0) && (M2C_FIELD(arg0, s32 *, 0x5B8) == 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_3_3 = *temp_2_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x574);
        temp_2_3 = temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x570));
        if (temp_2_3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x5B4) = func_002BA8E4__002C61A8(arg0, 4, 0);
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_17 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_16 = func_0040FD8C__002C61A8(arg0 + 0x5B4);
            temp_2 = func_00254484__002C61A8(temp_2_3, temp_17, 6, 0, temp_16, func_001599C8__002C61A8(arg0, M2C_FIELD(arg0, s32 *, 0x5BC)), 0, 0, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x5B8) = temp_2;
            return temp_2 != 0;
        }
        
        return 0;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.25 */
/* ghidra */
struct code_002C62BC {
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
extern "C" s32 * func_001599C8__002C62BC(void *, s32) __asm__("func_001599C8");
extern "C" int func_00254484__002C62BC(int, s32, int, int, s32, int, int, int, s32, s32) __asm__("func_00254484");
extern "C" s32 func_0040FD8C__002C62BC(void *) __asm__("func_0040FD8C");

extern "C" void func_002C62BC(s32 param_1,int *param_2) {
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  s32 lVar6;
  s32 lVar7;
  s32 uVar8;
  s32 uVar9;
  s32 uVar10;
  int iVar11;
  u32 *puVar12;
  int iVar13;
  int iVar14;
  
  iVar11 = (int)param_1;
  lVar6 = (**(code_002C62BC **)(*(int *)(iVar11 + 0x10) + 0xc))
                    (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 8),
                     *(u32 *)(iVar11 + 0x5bc));
  if ((lVar6 == 0) && (*(int *)(iVar11 + 0x5b8) == 0)) {
    piVar2 = (int *)(**(code_002C62BC **)(*(int *)(iVar11 + 0x10) + 100))
                              (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x60));
    lVar6 = (**(code_002C62BC **)(*piVar2 + 0x574))((int)piVar2 + (int)*(short *)(*piVar2 + 0x570));
    if (lVar6 != 0) {
      iVar14 = -1;
      iVar13 = 0;
      puVar12 = (u32 *)(iVar11 + 0x76c);
      do {
        piVar2 = (int *)*param_2;
        if (piVar2 == (int *)0x0) {
          *puVar12 = 0;
        }
        else {
          lVar7 = (**(code_002C62BC **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208));
          if (lVar7 == 0) {
            *puVar12 = 0;
          }
          else {
            iVar3 = (**(code_002C62BC **)(*(int *)(iVar11 + 0x10) + 100))
                              (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x60));
            iVar4 = *(int *)*param_2;
            iVar4 = (**(code_002C62BC **)(iVar4 + 0x214))(*param_2 + (int)*(short *)(iVar4 + 0x210));
            bVar1 = false;
            if ((((u32)*(u8 *)(iVar3 + 0x24) != (*(u32 *)(iVar4 + 0x24) & 0xff)) ||
                (*(u8 *)(iVar3 + 0x24) == 0)) &&
               (bVar1 = true, (*(u32 *)(iVar3 + 0x28) & 0xffffff00 & *(u32 *)(iVar4 + 0x24)) == 0)
               ) {
              bVar1 = false;
            }
            if (bVar1) {
              *puVar12 = *(u32 *)(*param_2 + 0x38);
              iVar14 = iVar13;
            }
            else {
              *puVar12 = 0;
            }
          }
        }
        iVar13 = iVar13 + 1;
        puVar12 = puVar12 + 1;
        param_2 = param_2 + 1;
      } while (iVar13 < 4);
      *(u32 *)(iVar11 + 0x5b4) = *(u32 *)(iVar14 * 4 + iVar11 + 0x76c);
      uVar8 = (**(code_002C62BC **)(*(int *)(iVar11 + 0x10) + 0x6c))
                        (iVar11 + *(short *)(*(int *)(iVar11 + 0x10) + 0x68));
      uVar9 = func_0040FD8C__002C62BC(iVar11 + 0x5b4);
      uVar10 = func_001599C8__002C62BC(param_1,*(u32 *)(iVar11 + 0x5bc));
      uVar5 = func_00254484__002C62BC(lVar6,uVar8,8,0,uVar9,uVar10,0,0, 0, 0);
      *(u32 *)(iVar11 + 0x5b8) = uVar5;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C62BC);
#endif

/* m2c --context */
extern "C" s32 * func_001599C8__002C64BC(void *, s32) __asm__("func_001599C8");
extern "C" s32 func_0040FD8C__002C64BC(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00254484__002C64BC(s32, s32, M2C_UNK, M2C_UNK, s32, s32 *, M2C_UNK, M2C_UNK, s32, s32) __asm__("func_00254484");

extern "C" void func_002C64BC(void *arg0, void *arg1) {
    s32 (*temp_5)(void *);
    s32 temp_16;
    s32 temp_17;
    s32 temp_2_2;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *, s32), 0xC)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 8), M2C_FIELD(arg0, s32 *, 0x5BC)) == 0) && (M2C_FIELD(arg0, s32 *, 0x5B8) == 0) && (arg1 != NULL)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_3_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x574);
        temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x570));
        if (temp_2_2 != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(arg0, s32 *, 0x5B4) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
            temp_17 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_16 = func_0040FD8C__002C64BC(arg0 + 0x5B4);
            M2C_FIELD(arg0, s32 *, 0x5B8) = func_00254484__002C64BC(temp_2_2, temp_17, 9, 0, temp_16, func_001599C8__002C64BC(arg0, M2C_FIELD(arg0, s32 *, 0x5BC)), 0, 0, 0, 0);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C65C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct C_2C6FDC { char pad[0x530]; f32 v; char p2[0x544 - 0x534]; f32 t[3]; s32 i; };
extern "C" f32 func_002C6FDC(C_2C6FDC *a) {
    if (EE_DIV(a->v, a->t[a->i]) >= 0.975f) return 1.5f;
    return 1.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C57D8", func_002C6FDC);
#endif
