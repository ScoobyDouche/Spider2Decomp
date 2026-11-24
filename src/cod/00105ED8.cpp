#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00105ED8);

extern "C" M2C_UNK func_0013040C__00105F6C(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");
extern "C" M2C_UNK func_0013091C__00105F6C(void *) __asm__("func_0013091C");

struct func_00105F6C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void * f(s32); };
extern "C" void func_00105F6C(void **arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_00105F6C_V1 *)arg0)->f(arg1);
    if (temp_2 != NULL) {
        func_0013040C__00105F6C(temp_2, 0, arg1, 0, 1, 1.0f);
        M2C_FIELD(temp_2, f32 *, 0x58) = fparg1;
        M2C_FIELD(temp_2, f32 *, 0x5C) = fparg0;
        func_0013091C__00105F6C(temp_2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00105FFC);

extern "C" M2C_UNK func_001309F8__00106098(void *) __asm__("func_001309F8");

extern "C" void func_00106098(void **arg0) {
    s32 var_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg0;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_3 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_3 = 1;
        }
        if (var_3 != 0) {
            func_001309F8__00106098(temp_2);
        }
    }
}

extern "C" M2C_UNK func_00130F90__00106118(s32, s32) __asm__("func_00130F90");

struct func_00106118_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual s32 f(); };
extern "C" void func_00106118(void **arg0, s32 arg1) {
    s32 temp_2;
    void *temp_5;

    temp_5 = *arg0;
    temp_2 = ((func_00106118_V1 *)arg0)->f();
    if (temp_2 != 0) {
        func_00130F90__00106118(temp_2, arg1);
    }
}

extern "C" M2C_UNK func_0013102C__0010615C(s32, s32) __asm__("func_0013102C");

struct func_0010615C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual s32 f(); };
extern "C" void func_0010615C(void **arg0, s32 arg1) {
    s32 temp_2;
    void *temp_5;

    temp_5 = *arg0;
    temp_2 = ((func_0010615C_V1 *)arg0)->f();
    if (temp_2 != 0) {
        func_0013102C__0010615C(temp_2, arg1);
    }
}

struct V3_10 { f32 x, y, z; };
struct V10 { char pad[0x430]; s16 d430; s16 p432; char *(*f434)(void *); };
struct O10 { V10 *vt; };
extern "C" void func_001061A0(O10 *o, V3_10 *v) {
    char *p = o->vt->f434((char *)o + o->vt->d430);
    if (p != 0) {
        V3_10 *d = (V3_10 *)(p + 0x68);
        d->x = v->x;
        d->y = v->y;
        d->z = v->z;
    }
}

extern "C" s32 func_001061F8(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x78) != 0;
}

extern "C" s32 func_00106254(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7A) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);

extern "C" u32 func_001062B0(int *param_1) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  
  lVar3 = (**(code **)(*param_1 + 0x42c))((int)param_1 + (int)*(short *)(*param_1 + 0x428));
  uVar2 = 0;
  if ((lVar3 != 0) &&
     ((iVar1 = (**(code **)(*param_1 + 0x434))((int)param_1 + (int)*(short *)(*param_1 + 0x430)),
      *(char *)(iVar1 + 0x78) != '\0' || (uVar2 = 0, *(char *)(iVar1 + 0x7a) != '\0')))) {
    uVar2 = 1;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_001062B0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106324);

extern "C" M2C_UNK func_00130C44__0010645C(void *, void *) __asm__("func_00130C44");
extern "C" M2C_UNK D_00680D28__0010645C __asm__("D_00680D28");

extern "C" void *func_0010645C(void *arg0, void **arg1) {
    s32 var_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = *arg1;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg1;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg1 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_4 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_4 = 1;
        }
        if (var_4 != 0) {
            temp_3_3 = *arg1;
            func_00130C44__0010645C(arg0, M2C_FIELD(temp_3_3, void *(**)(void *), 0x434)((void *)arg1 + M2C_FIELD(temp_3_3, s16 *, 0x430)));
        } else {
            goto block_6;
        }
    } else {
block_6:
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00680D28__0010645C, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__0010645C, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__0010645C, f32 *, 8);
    }
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00130390__00106528(void *, f32, f32) __asm__("func_00130390");

extern "C" void func_00106528(void **arg0, f32 fparg0, f32 fparg1) {
    s32 var_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg0;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_4 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_4 = 1;
        }
        if (var_4 != 0) {
            temp_3_3 = *arg0;
            func_00130390__00106528(M2C_FIELD(temp_3_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x430)), fparg0, fparg1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106528);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00130390__001065DC(void *, f32, f32) __asm__("func_00130390");
extern "C" f32 func_001303FC__001065DC(void *) __asm__("func_001303FC");

extern "C" void func_001065DC(void **arg0, f32 fparg0, f32 fparg1) {
    s32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg0;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_4 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_4 = 1;
        }
        if (var_4 != 0) {
            temp_3_3 = *arg0;
            temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x430));
            func_00130390__001065DC(temp_2_2, func_001303FC__001065DC(temp_2_2) + fparg0, fparg1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_001065DC);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" f32 func_001303FC__0010669C(void *) __asm__("func_001303FC");

extern "C" float func_0010669C(int *param_1) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  float fVar5;
  
  lVar4 = (**(code **)(*param_1 + 0x42c))((int)param_1 + (int)*(short *)(*param_1 + 0x428));
  if (lVar4 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x434))((int)param_1 + (int)*(short *)(*param_1 + 0x430));
    bVar1 = false;
    if ((*(char *)(iVar2 + 0x78) != '\0') || (*(char *)(iVar2 + 0x7a) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      pvVar3 = (void *)(**(code **)(*param_1 + 0x434))
                                 ((int)param_1 + (int)*(short *)(*param_1 + 0x430));
      fVar5 = func_001303FC__0010669C(pvVar3);
      return fVar5;
    }
  }
  return 0.0;
}

/* ghidra */
typedef s32 code(...);
extern "C" f32 func_00130404__00106738(void *) __asm__("func_00130404");

extern "C" float func_00106738(int *param_1) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  float fVar5;
  
  lVar4 = (**(code **)(*param_1 + 0x42c))((int)param_1 + (int)*(short *)(*param_1 + 0x428));
  if (lVar4 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x434))((int)param_1 + (int)*(short *)(*param_1 + 0x430));
    bVar1 = false;
    if ((*(char *)(iVar2 + 0x78) != '\0') || (*(char *)(iVar2 + 0x7a) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      pvVar3 = (void *)(**(code **)(*param_1 + 0x434))
                                 ((int)param_1 + (int)*(short *)(*param_1 + 0x430));
      fVar5 = func_00130404__00106738(pvVar3);
      return fVar5;
    }
  }
  return 0.0;
}

extern "C" s32 func_001067D4(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7B) != 0;
}

struct func_00106830_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void * f(); };
extern "C" void func_00106830(void **arg0, s32 arg1) {
    void *temp_2;
    void *temp_5;

    temp_5 = *arg0;
    temp_2 = ((func_00106830_V1 *)arg0)->f();
    if (temp_2 != NULL) {
        if (arg1 != 0) {
            M2C_FIELD(temp_2, s8 *, 0x7B) = 1;
            return;
        }
        M2C_FIELD(temp_2, s8 *, 0x7B) = 0;
    }
}

extern "C" s32 func_00106884(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7C) != 0;
}

struct func_001068E0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void * f(); };
extern "C" void func_001068E0(void **arg0, s32 arg1) {
    void *temp_2;
    void *temp_5;

    temp_5 = *arg0;
    temp_2 = ((func_001068E0_V1 *)arg0)->f();
    if (temp_2 != NULL) {
        if (arg1 != 0) {
            M2C_FIELD(temp_2, s8 *, 0x7C) = 1;
            return;
        }
        M2C_FIELD(temp_2, s8 *, 0x7C) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106934);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106990);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106CC4);

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106DC0);

/* m2c --context */
extern "C" s32 func_00106FC0__00106F20(void *, s32, s32, f32) __asm__("func_00106FC0");
extern "C" s32 * func_00304E0C__00106F20(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
struct func_00106F20_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual s32 f(s32); };
struct func_00106F20_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void * f(); };
extern "C" s32 func_00106F20(void *arg0, s32 arg1, f32 fparg0) {
    void **temp_5;
    void **temp_6;
    void *temp_3;
    void *temp_3_2;

    temp_6 = M2C_FIELD(arg0, void ***, 4);
    temp_3_2 = *temp_6;
    if (((func_00106F20_V1 *)temp_6)->f(arg1) == 0) {
        goto block_2;
    }
    temp_5 = M2C_FIELD(arg0, void ***, 4);
    goto block_4;
block_2:
    return 0;
block_4:
    temp_3 = *temp_5;
    return func_00106FC0__00106F20(arg0, arg1, func_00304E0C__00106F20(((func_00106F20_V2 *)temp_5)->f(), (void *) arg1, -1, 0, 0), fparg0);
}

extern "C" s32 func_00314514(s32, s32);

extern "C" s32 func_00106FC0(void *arg0, s32, s32 arg2) {
    if (arg2 == 0) {
        return 0;
    }
    return func_00314514(M2C_FIELD(arg0, s32 *, 4), arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106FEC);

/* m2c --context */
extern "C" M2C_UNK func_003A8EE4__00107078(s32, s32) __asm__("func_003A8EE4");
extern "C" s32 D_005E2710__00107078 __asm__("D_005E2710");

extern "C" void func_00107078(void *arg0) {
    s32 v = M2C_FIELD(arg0, s32 *, 4);
    func_003A8EE4__00107078(D_005E2710__00107078, v);
}
