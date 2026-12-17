#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B3D80);

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 0.99 */
/* ghidra */
struct code_002B51A4 {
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
extern "C" u32 D_006444D0__002B51A4 __asm__("D_006444D0");
extern "C" float D_006444D4__002B51A4 __asm__("D_006444D4");
extern "C" float D_006444D8__002B51A4 __asm__("D_006444D8");
extern "C" void func_001D0DFC__002B51A4(void *, f32) __asm__("func_001D0DFC");
extern "C" s32 func_00302E54__002B51A4(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__002B51A4(void *) __asm__("func_0030AD58");

extern "C" void func_002B51A4(void *param_1,float param_2) {
  char cVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  s32 lVar5;
  
  if (*(char *)((int)param_1 + 0x9c) == '\0') {
    if (*(char *)((int)param_1 + 0x114) != '\0') {
      iVar4 = *(int *)((int)param_1 + 0x10);
      goto LAB_002b51f0;
    }
    if (0.0f < *(float *)((int)param_1 + 0x120)) goto LAB_002b51ec;
    *(u32 *)((int)param_1 + 0x4c) = 0;
  }
  else {
LAB_002b51ec:
    iVar4 = *(int *)((int)param_1 + 0x10);
LAB_002b51f0:
    piVar2 = (int *)(**(code_002B51A4 **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
    lVar5 = (**(code_002B51A4 **)(*piVar2 + 0x28c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x288));
    if (lVar5 == 0) {
      iVar4 = (**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      if ((*(u32 *)(iVar4 + 0x1c) & 0x40) == 0) {
        func_001D0DFC__002B51A4(param_1,param_2);
        *(u32 *)((int)param_1 + 0x4c) = D_006444D0__002B51A4;
        if (*(char *)((int)param_1 + 0x118) == '\0') {
          if (*(float *)((int)param_1 + 0x80) <= D_006444D4__002B51A4) {
            cVar1 = *(char *)((int)param_1 + 0x116);
            goto LAB_002b528c;
          }
          *(u32 *)((int)param_1 + 0x4c) = 0;
        }
      }
      else {
        *(u32 *)((int)param_1 + 0x4c) = 0;
      }
    }
    else {
      *(u32 *)((int)param_1 + 0x4c) = 0;
    }
  }
  cVar1 = *(char *)((int)param_1 + 0x116);
LAB_002b528c:
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_1 + 0x11b);
  }
  else {
    pvVar3 = (void *)(**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)
                               );
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__002B51A4(pvVar3);
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    if (*(float *)(iVar4 + 0x14) <= D_006444D8__002B51A4) {
      cVar1 = *(char *)((int)param_1 + 0x11b);
    }
    else {
      piVar2 = (int *)(**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                ((int)param_1 +
                                 (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      lVar5 = (**(code_002B51A4 **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
      if (lVar5 == 0) {
        cVar1 = *(char *)((int)param_1 + 0x11b);
      }
      else {
        piVar2 = (int *)(**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                  ((int)param_1 +
                                   (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
        pvVar3 = (void *)(**(code_002B51A4 **)(*piVar2 + 0x234))
                                   ((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
        lVar5 = func_00302E54__002B51A4(pvVar3);
        if (lVar5 != 0) {
          *(u32 *)((int)param_1 + 0x4c) = 0;
        }
        cVar1 = *(char *)((int)param_1 + 0x11b);
      }
    }
  }
  if (cVar1 == '\0') {
    *(u8 *)((int)param_1 + 0x114) = 0;
  }
  else {
    piVar2 = (int *)(**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    iVar4 = (**(code_002B51A4 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    if ((*(u32 *)(iVar4 + 0xc) & 0x80000) == 0) {
      *(u32 *)((int)param_1 + 0x4c) = 0;
    }
    *(u8 *)((int)param_1 + 0x114) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B51A4);
#endif

extern "C" s32 func_002B53C4(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s8 *, 0x9E) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) > 0)) {
        var_3 = 1;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.99 */
/* m2c --context */
extern "C" void func_00104D80__002B53E8(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__002B53E8(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C8910__002B53E8(void *, s32) __asm__("func_001C8910");
extern "C" void func_001D1530__002B53E8(void *, s32) __asm__("func_001D1530");
extern "C" void func_003B2608__002B53E8(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_006444E0__002B53E8 __asm__("D_006444E0");

extern "C" void func_002B53E8(void *arg0, s32 arg1) {
    M2C_UNK sp10[8];
    M2C_UNK (*temp_5_3)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void *temp_16;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x228), temp_5) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        M2C_FIELD(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_2), s32 *, 0xCC) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x115) != 0) {
        M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x120) = 0.15f;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *), 0x1AC);
    temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x1A8));
    M2C_FIELD(arg0, s8 *, 0x117) = 0;
    if (M2C_FIELD(arg0, f32 *, 0x120) > 0.0f) {
        func_001C8910__002B53E8(arg0, arg1);
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
        temp_3_8 = *temp_2_4;
        temp_5_4 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x228), temp_5_4) != 0) {
            temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
            temp_3_10 = *temp_2_5;
            temp_5_5 = M2C_FIELD(temp_3_10, void *(**)(void *, M2C_UNK), 0x234);
            if (!(M2C_FIELD(temp_5_5((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x230), temp_5_5), s32 *, 0xC) & 0x80000)) {
                goto block_9;
            }
        } else {
block_9:
            temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
            func_003B2608__002B53E8(sp10, (s32) &D_006444E0__002B53E8, 1);
            func_00106CC4__002B53E8(temp_16, (s32) sp10, 0, 0x805, 0, 0, 0, 0, 1);
            temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
            func_00104D80__002B53E8(M2C_FIELD(temp_3_11, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60)), 1);
        }
        M2C_FIELD(arg0, s8 *, 0x9E) = 0;
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0xA4) = 1;
        func_001D1530__002B53E8(arg0, arg1);
    }
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_12, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x60));
    temp_3_13 = *temp_2_6;
    temp_6 = M2C_FIELD(temp_3_13, M2C_UNK (**)(void *, M2C_UNK), 0x104);
    temp_6((void *)temp_2_6 + M2C_FIELD(temp_3_13, s16 *, 0x100), 1);
    temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        temp_2_7 = M2C_FIELD(temp_3_14, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x60));
        temp_3_15 = *temp_2_7;
        temp_6_2 = M2C_FIELD(temp_3_15, M2C_UNK (**)(void *, s32), 0xCC);
        temp_6_2((void *)temp_2_7 + M2C_FIELD(temp_3_15, s16 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xC0));
    }
    temp_2_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_16 = *temp_2_8;
    temp_6_3 = M2C_FIELD(temp_3_16, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    temp_6_3((void *)temp_2_8 + M2C_FIELD(temp_3_16, s16 *, 0x400), 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B53E8);
#endif

/* m2c --context */
extern "C" void func_001C895C__002B5670(void *, s32) __asm__("func_001C895C");
extern "C" void func_001D2C8C__002B5670(void *, void *) __asm__("func_001D2C8C");
extern "C" void func_0030245C__002B5670(void *, s32) __asm__("func_0030245C");
struct func_002B5670_V1B { char pad[16]; };
struct func_002B5670_V1 : func_002B5670_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002B5670_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
struct func_002B5670_V3B { char pad[16]; };
struct func_002B5670_V3 : func_002B5670_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002B5670_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_002B5670_V5B { char pad[16]; };
struct func_002B5670_V5 : func_002B5670_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002B5670_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_002B5670_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual s32 f(s32); };
extern "C" void func_002B5670(void *arg0, void *arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_5_3;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    M2C_FIELD(arg0, s8 *, 0x115) = 0;
    M2C_FIELD(arg0, s8 *, 0x114) = 0;
    if (M2C_FIELD(arg0, f32 *, 0x120) <= 0.0f) {
        func_001D2C8C__002B5670(arg0, arg1);
    } else {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = ((func_002B5670_V1 *)arg0)->f();
        temp_3_2 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        ((func_002B5670_V2 *)temp_2)->f(0);
        func_001C895C__002B5670(arg0, (s32) arg1);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
    temp_2_2 = ((func_002B5670_V3 *)arg0)->f();
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    if (((func_002B5670_V4 *)temp_2_2)->f() != 0) {
        temp_2_3 = ((func_002B5670_V5 *)arg0)->f();
        temp_3_6 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_4 = ((func_002B5670_V6 *)temp_2_3)->f();
        if ((M2C_FIELD(temp_2_4, s32 *, 0xC) & 0x80000) && ((arg1 == NULL) || ((temp_5_3 = M2C_FIELD(arg1, s32 *, 0x14), (temp_5_3 != 0x2E)) && (temp_5_3 != 0x27) && (temp_5_3 != 0x28) && (temp_5_3 != 0x2F) && (temp_5_3 != 0x2A) && (temp_5_3 != 0x37)))) {
            func_0030245C__002B5670(temp_2_4, 0);
        }
    }
    temp_2_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_7 = *temp_2_5;
    temp_6_2 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    ((func_002B5670_V7 *)temp_2_5)->f(1);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.94; ARM 24/24 states, cover 0.72 */
extern "C" s32 func_00108C30__002B57E0(void *, M2C_UNK) __asm__("func_00108C30");
extern "C" void *func_00159BD0__002B57E0(void *) __asm__("func_00159BD0");
extern "C" s32 func_00302E54__002B57E0(s32) __asm__("func_00302E54");
extern "C" void func_0030AD58__002B57E0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0037F440__002B57E0(s32, s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" void func_003B239C__002B57E0(M2C_UNK *) __asm__("func_003B239C");
extern "C" void func_003B2608__002B57E0(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_003FC198__002B57E0(f32 *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__002B57E0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32) __asm__("func_003FC2C8");
extern "C" s32 D_005E0E40__002B57E0 __asm__("D_005E0E40");
extern "C" void *D_005E20C0__002B57E0 __asm__("D_005E20C0");
extern "C" M2C_UNK D_006444F0__002B57E0 __asm__("D_006444F0");
extern "C" M2C_UNK D_00683870__002B57E0 __asm__("D_00683870");
extern "C" M2C_UNK D_00683F00__002B57E0 __asm__("D_00683F00");
extern "C" M2C_UNK D_00683F10__002B57E0 __asm__("D_00683F10");

extern "C" void func_002B57E0(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    void *r_p;
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s32 &sp70 = *(s32 *)(_sm2f + 0x70);
    s32 &sp78 = *(s32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    s8 &sp80 = *(s8 *)(_sm2f + 0x80);
    s8 &sp81 = *(s8 *)(_sm2f + 0x81);
    s8 &sp82 = *(s8 *)(_sm2f + 0x82);
    s8 &sp83 = *(s8 *)(_sm2f + 0x83);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f9;
    f32 var_f1;
    f32 var_f20;
    f32 var_f2;
    s32 temp_21;
    s32 temp_5;
    s32 var_3;
    u8 temp_4;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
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

    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    if (arg3 == 0) {
        goto block_2;
    }
    M2C_FIELD(arg0, s8 *, 0x118) = 1;
    goto block_3;
block_2:
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
block_3:
    if (arg5 == 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s8 *, 0x119) = 1;
    goto block_6;
block_5:
    M2C_FIELD(arg0, s8 *, 0x119) = 0;
block_6:
    M2C_FIELD(arg0, s8 *, 0x11C) = 0;
    if (arg7 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, s8 *, 0x11D) = 1;
    goto block_9;
block_8:
    M2C_FIELD(arg0, s8 *, 0x11D) = 0;
block_9:
    M2C_FIELD(arg0, s8 *, 0x114) = 1;
    M2C_FIELD(arg0, f32 *, 0x110) = 3.0f;
    temp_2 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x58);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (!(temp_f0_2 > 9.9999994e-11f)) {
        goto block_11;
    }
    temp_f2 = 1.0f / sqrtf(temp_f0_2);
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) (temp_f3 * temp_f2);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
block_11:
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg2;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        goto block_15;
    }
    if (arg7 != 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, s8 *, 0x115) = 0;
    goto block_16;
block_14:
block_15:
    M2C_FIELD(arg0, s8 *, 0x115) = 1;
block_16:
    if (arg4 == NULL) {
        goto block_45;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg4, s32 *, 0x38);
    if (!(M2C_FIELD(arg4, s32 *, 8) & 0x10000000)) {
        goto block_19;
    }
    func_0030AD58__002B57E0(arg4);
block_19:
    temp_2_2 = M2C_FIELD(arg4, void **, 0x30);
    temp_3 = arg0 + 0xE8;
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    if (M2C_FIELD(arg0, s8 *, 0x119) == 0) {
        goto block_48;
    }
    if (!(M2C_FIELD(arg4, s32 *, 8) & 0x10000000)) {
        goto block_22;
    }
    func_0030AD58__002B57E0(arg4);
block_22:
    temp_2_4 = M2C_FIELD(arg4, void **, 0x30);
    temp_3_2 = arg0 + 0x100;
    M2C_FIELD(arg0, f32 *, 0x100) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_2_5 = temp_2_4 + 0x30;
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    if (arg7 == 0) {
        goto block_24;
    }
    M2C_FIELD(arg0, f32 *, 0x104) = (f32) M2C_FIELD(func_00159BD0__002B57E0(arg0), f32 *, 4);
block_24:
    temp_3_3 = M2C_FIELD(arg4, void **, 0);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x22C)((void *)arg4 + M2C_FIELD(temp_3_3, s16 *, 0x228)) == 0) {
        goto block_48;
    }
    temp_3_4 = M2C_FIELD(arg4, void **, 0);
    if (func_00302E54__002B57E0(M2C_FIELD(temp_3_4, s32 (**)(void *), 0x234)((void *)arg4 + M2C_FIELD(temp_3_4, s16 *, 0x230))) == 0) {
        goto block_48;
    }
    M2C_FIELD(arg0, s8 *, 0x11C) = 1;
    temp_2_6 = func_00159BD0__002B57E0(arg0);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x100) - M2C_FIELD(temp_2_6, f32 *, 0);
    sp10 = temp_f4;
    sp14 = M2C_FIELD(temp_3_2, f32 *, 4) - M2C_FIELD(temp_2_6, f32 *, 4);
    sp18 = M2C_FIELD(temp_3_2, f32 *, 8) - M2C_FIELD(temp_2_6, f32 *, 8);
    temp_f1_2 = M2C_FIELD(&sp10, f32 *, 4);
    temp_f0_3 = M2C_FIELD(&sp10, f32 *, 8);
    temp_f20 = sqrtf((temp_f4 * temp_f4) + (temp_f1_2 * temp_f1_2) + (temp_f0_3 * temp_f0_3));
    if (!(temp_f20 > 0.0001f)) {
        goto block_28;
    }
    temp_f0_4 = 1.0f / temp_f20;
    M2C_FIELD(&sp10, f32 *, 8) = (f32) (M2C_FIELD(&sp10, f32 *, 8) * temp_f0_4);
    sp10 = temp_f4 * temp_f0_4;
    M2C_FIELD(&sp10, f32 *, 4) = (f32) (M2C_FIELD(&sp10, f32 *, 4) * temp_f0_4);
block_28:
    temp_f1_3 = sp10 * 9.0f;
    temp_f3_2 = M2C_FIELD(&sp10, f32 *, 4) * 9.0f;
    temp_f2_2 = M2C_FIELD(&sp10, f32 *, 8) * 9.0f;
    temp_f9 = M2C_FIELD(arg0, f32 *, 0x100);
    temp_f4_2 = M2C_FIELD(temp_3_2, f32 *, 4);
    temp_f5 = M2C_FIELD(temp_3_2, f32 *, 8);
    sp54 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 4);
    sp50 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 0);
    sp58 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 8);
    sp5C = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 0);
    sp60 = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 4);
    sp64 = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 8);
    sp82 = 0;
    temp_f11 = temp_f9 + temp_f1_3;
    sp83 = 0;
    temp_f12 = temp_f4_2 + temp_f3_2;
    sp80 = 0;
    temp_f10 = temp_f5 + temp_f2_2;
    sp81 = 0;
    sp78 = 0;
    sp7C = 0;
    sp6C = 0;
    sp44 = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 0);
    sp48 = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 4);
    sp4C = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 8);
    sp38 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 0);
    sp3C = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 4);
    sp40 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 8);
    sp68 = 0;
    sp70 = 0;
    sp20 = temp_f9;
    sp24 = temp_f4_2;
    sp28 = temp_f5;
    spA0 = temp_f1_3;
    sp2C = temp_f11;
    sp30 = temp_f12;
    sp34 = temp_f10;
    spA4 = temp_f3_2;
    spA8 = temp_f2_2;
    sp90 = temp_f11;
    sp94 = temp_f12;
    sp98 = temp_f10;
    if (func_003FC2C8__002B57E0(&sp20, 0x4003, 0, 0, temp_f12, M2C_FIELD(&D_00683F10__002B57E0, f32 *, 0), M2C_FIELD(&D_00683F10__002B57E0, f32 *, 8)) == 0) {
        goto block_30;
    }
    var_f2 = sp3C;
    M2C_FIELD(arg0, f32 *, 0x100) = sp38;
    var_f1 = sp40;
    goto block_31;
block_30:
    var_f2 = sp30;
    M2C_FIELD(arg0, f32 *, 0x100) = sp2C;
    var_f1 = sp34;
block_31:
    M2C_FIELD(temp_3_2, f32 *, 4) = var_f2;
    M2C_FIELD(temp_3_2, f32 *, 8) = var_f1;
    temp_f3_3 = M2C_FIELD(&sp10, f32 *, 8);
    temp_f2_3 = M2C_FIELD(&sp10, f32 *, 4);
    sp90 = sp10;
    sp94 = temp_f2_3;
    sp98 = temp_f3_3;
    M2C_FIELD(arg0, f32 *, 0x100) = (f32) (M2C_FIELD(arg0, f32 *, 0x100) - sp10);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) (M2C_FIELD(temp_3_2, f32 *, 4) - temp_f2_3);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) (M2C_FIELD(temp_3_2, f32 *, 8) - temp_f3_3);
    if (arg6 == 0) {
        goto block_44;
    }
    if (arg4 == NULL) {
        goto block_44;
    }
    if (!(M2C_FIELD(arg4, s32 *, 8) & 0x200)) {
        goto block_44;
    }
    temp_3_5 = M2C_FIELD(arg4, void **, 0);
    temp_17 = M2C_FIELD(temp_3_5, void *(**)(...), 0x214)((void *)arg4 + M2C_FIELD(temp_3_5, s16 *, 0x210));
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    r_p = M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    temp_4 = M2C_FIELD(temp_17, u8 *, 0x24);
    temp_5 = M2C_FIELD(r_p, s32 *, 0x24);
    var_3 = 0;
    if (temp_4 != (temp_5 & 0xFF)) {
        goto block_36;
    }
    if (temp_4 != 0) {
        goto block_37;
    }
block_36:
    var_3 = (M2C_FIELD(temp_17, s32 *, 0x28) & 0xFFFFFF00 & temp_5) != 0;
block_37:
    if (var_3 == 0) {
        goto block_44;
    }
    temp_3_7 = M2C_FIELD(arg4, void **, 0);
    var_f20 = temp_f20 * 0.05f;
    temp_21 = func_00108C30__002B57E0(M2C_FIELD(temp_3_7, void *(**)(void *, s32), 0x214)((void *)arg4 + M2C_FIELD(temp_3_7, s16 *, 0x210), temp_5), 0x39);
    if (!(var_f20 < 0.01f)) {
        goto block_40;
    }
    var_f20 = 0.01f;
block_40:
    if (!(var_f20 >= 0.0f)) {
        goto block_44;
    }
    if (D_005E0E40__002B57E0 != 0) {
        goto block_43;
    }
    func_003B239C__002B57E0(&D_00683870__002B57E0);
    func_003B2608__002B57E0(&D_00683870__002B57E0, &D_006444F0__002B57E0, 0x2F);
    D_005E0E40__002B57E0 = 1;
block_43:
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    r_p = M2C_FIELD(temp_3_8, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0x10C) = func_0037F440__002B57E0(M2C_FIELD(D_005E20C0__002B57E0, s32 *, 0x14), temp_21, r_p, 0, 0, -1, &D_00683870__002B57E0, 1, M2C_FIELD(arg0, f32 *, 0xFC), var_f20, 1.0f, 0, -1);
block_44:
    func_003FC198__002B57E0(&sp20);
    return;
block_45:
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    temp_2_7 = M2C_FIELD(temp_3_9, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2_7, s32 *, 8) & 0x10000000)) {
        goto block_47;
    }
    func_0030AD58__002B57E0(temp_2_7);
block_47:
    temp_2_8 = M2C_FIELD(temp_2_7, void **, 0x30);
    temp_3_10 = arg0 + 0xE8;
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(temp_2_8, f32 *, 0x30);
    temp_2_9 = temp_2_8 + 0x30;
    M2C_FIELD(temp_3_10, f32 *, 4) = (f32) M2C_FIELD(temp_2_9, f32 *, 4);
    M2C_FIELD(temp_3_10, f32 *, 8) = (f32) M2C_FIELD(temp_2_9, f32 *, 8);
block_48:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B57E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
/* ghidra */
typedef s32 code_002B5E30(...);
extern "C" s64 D_00684030__002B5E30 __asm__("D_00684030");
extern "C" s32 func_003244C0__002B5E30(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B23C4__002B5E30(void *, void *) __asm__("func_003B23C4");

extern "C" s64 * func_002B5E30(void *param_1) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s64 lVar4;
  int iVar5;
  s64 *plVar6;
  s64 *plVar7;
  u32 uVar8;
  void *pvVar9;
  
  uVar8 = 0;
  plVar6 = (s64 *)((int)param_1 + 200);
  plVar7 = &D_00684030__002B5E30;
  do {
    uVar8 = uVar8 + 1;
    if (*plVar6 != *plVar7) {
      bVar1 = false;
      goto LAB_002b5e84;
    }
    plVar7 = plVar7 + 1;
    plVar6 = plVar6 + 1;
  } while (uVar8 < 4);
  bVar1 = true;
LAB_002b5e84:
  iVar5 = *(int *)((int)param_1 + 0x10);
  if (!bVar1) {
    iVar2 = (**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
    iVar5 = *(int *)((int)param_1 + 0x10);
    if ((*(u32 *)(iVar2 + 4) & 4) != 0) {
      pvVar9 = (void *)((int)param_1 + 200);
      pvVar3 = (void *)(**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
      lVar4 = func_003244C0__002B5E30(pvVar3,(s64)(int)pvVar9,1);
      if ((lVar4 == 0) &&
         (lVar4 = (**(code_002B5E30 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)),
         (s64)(int)pvVar9 != ((s32)&D_00684030__002B5E30))) {
        func_003B23C4__002B5E30(pvVar9,&D_00684030__002B5E30);
      }
      return (s64 *)lVar4;
    }
  }
  plVar6 = (s64 *)(**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
  return plVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B5E30);
#endif

extern "C" void func_002B5F44(void) {
}

extern "C" M2C_UNK func_001D3084();

extern "C" void func_002B5F4C(void) {
    func_001D3084();
}

/* m2c --context */
extern "C" void func_001D30A0__002B5F68(void *, s32, s32) __asm__("func_001D30A0");
extern "C" void func_002B5F68(void *arg0, s32 arg1, s32 arg2) {
    func_001D30A0__002B5F68(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x114) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x115) = 0;
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
}
