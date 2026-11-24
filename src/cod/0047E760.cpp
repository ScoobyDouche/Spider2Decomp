#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047E760);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E870(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047E88C);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E948(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_003128D0__0047E964(void *, s32) __asm__("func_003128D0");
extern "C" s32 func_0040FCB8__0047E964(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047E964(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047E964(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3_2, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x208)) == 0) {
            func_003128D0__0047E964((void *) temp_2, 1);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047E9E4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_001037B4__0047EA00(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_0040FCB8__0047EA00(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047EA00(s32 arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_2;
    s32 var_18;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x18;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047EA00(temp_17);
    if (temp_2 == 0) return 1;
    {
        temp_f1 = M2C_FIELD(temp_17, f32 *, 0x14);
        var_18 = 0;
        if (temp_f1 == 2.0f) {
            var_18 = 2;
        } else if (temp_f1 == 1.0f) {
            var_18 = 1;
        }
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_001037B4__0047EA00(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), temp_17 + 4, var_18, 1, 0, M2C_FIELD(temp_17, f32 *, 0x10));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EADC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_001037B4__0047EAF8(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_0040FCB8__0047EAF8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047EAF8(s32 arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_2;
    s32 var_18;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x18;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047EAF8(temp_17);
    if (temp_2 == 0) return 1;
    {
        temp_f1 = M2C_FIELD(temp_17, f32 *, 0x14);
        var_18 = 0;
        if (temp_f1 == 2.0f) {
            var_18 = 2;
        } else if (temp_f1 == 1.0f) {
            var_18 = 1;
        }
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_001037B4__0047EAF8(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), temp_17 + 4, var_18, 1, 1, M2C_FIELD(temp_17, f32 *, 0x10));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EBD4(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code_0047EBF0(...);
extern "C" void * func_00108C30__0047EBF0(void *, s32) __asm__("func_00108C30");
extern "C" void func_0017923C__0047EBF0(void *) __asm__("func_0017923C");
extern "C" s32 func_0040FCB8__0047EBF0(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047EBF0(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__0047EBF0(pvVar3);
  if (lVar2 == 0) {
    return 1;
  }
  iVar1 = *(int *)lVar2;
  pvVar3 = (void *)(**(code_0047EBF0 **)(iVar1 + 0x214))
                             ((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x210));
  pvVar3 = func_00108C30__0047EBF0(pvVar3,0x32);
  func_0017923C__0047EBF0(pvVar3);
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EC4C(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047EC68);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047ED40(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0047ED5C(...);
extern "C" void * func_00108C30__0047ED5C(void *, s32) __asm__("func_00108C30");
extern "C" void func_0017B6E0__0047ED5C(void *, s32) __asm__("func_0017B6E0");
extern "C" s32 func_0040FCB8__0047ED5C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047ED5C(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  void *pvVar4;
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar4 = (void *)(iVar1 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar4;
  lVar2 = func_0040FCB8__0047ED5C(pvVar4);
  lVar3 = func_0040FCB8__0047ED5C((void *)(iVar1 + -4));
  if ((lVar2 != 0) && (lVar3 != 0)) {
    iVar1 = *(int *)lVar2;
    pvVar4 = (void *)(**(code_0047ED5C **)(iVar1 + 0x214))
                               ((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x210));
    pvVar4 = func_00108C30__0047ED5C(pvVar4,0x32);
    func_0017B6E0__0047ED5C(pvVar4,(s32)*(int *)((int)lVar3 + 0x38));
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047ED5C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EDDC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0040FCB8__0047EDF8(void *) __asm__("func_0040FCB8");

struct func_0047EDF8_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_0047EDF8_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_0047EDF8_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_0047EDF8_GV4B { char pad[336]; };
struct func_0047EDF8_GV4 : func_0047EDF8_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void f(s32, s32); };
extern "C" u32 func_0047EDF8(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  int *piVar5;
  
  pvVar4 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar4;
  lVar3 = func_0040FCB8__0047EDF8(pvVar4);
  if (lVar3 != 0) {
    piVar5 = (int *)lVar3;
    lVar3 = ((func_0047EDF8_GV1 *)(piVar5))->f();
    if ((lVar3 != 0) &&
       (iVar1 = ((func_0047EDF8_GV2 *)(piVar5))->f(),
       *(int *)(iVar1 + 0x44) != 0)) {
      iVar2 = ((func_0047EDF8_GV3 *)(piVar5))->f();
      iVar1 = *(int *)(*(int *)(iVar2 + 0x44) + 0x150);
      ((func_0047EDF8_GV4 *)(*(int *)(iVar2 + 0x44)))->f(0, 1);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047E760", func_0047EDF8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EEA4(void) {
    func_0041C22C();
}
