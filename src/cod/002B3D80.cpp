#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B3D80);

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B51A4);

extern "C" s32 func_002B53C4(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s8 *, 0x9E) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) > 0)) {
        var_3 = 1;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B53E8);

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

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B57E0);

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
