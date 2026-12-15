#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef s32 code_001DEF60(...);

extern "C" void func_001DEF60(int param_1) {
  int *piVar1;
  s32 lVar2;
  
  piVar1 = (int *)(**(code_001DEF60 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  lVar2 = (**(code_001DEF60 **)(*piVar1 + 0x28c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x288));
  if (lVar2 != 0) {
    *(f32 *)(param_1 + 0x4c) = 1000.5f;
  }
  else {
    *(f32 *)(param_1 + 0x4c) = 0.0f;
  }
  return;
}

/* m2c --context */
extern "C" void func_00104D80__001DEFC4(void *, s32) __asm__("func_00104D80");
extern "C" void func_001C8910__001DEFC4(void *, s32) __asm__("func_001C8910");
struct func_001DEFC4_V1B { char pad[16]; };
struct func_001DEFC4_V1 : func_001DEFC4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001DEFC4_V2B { char pad[16]; };
struct func_001DEFC4_V2 : func_001DEFC4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001DEFC4_V3B { char pad[16]; };
struct func_001DEFC4_V3 : func_001DEFC4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001DEFC4_V4B { char pad[16]; };
struct func_001DEFC4_V4 : func_001DEFC4_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001DEFC4_V5B { char pad[16]; };
struct func_001DEFC4_V5 : func_001DEFC4_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001DEFC4_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual s32 f(); };
extern "C" void func_001DEFC4(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5_3)(void *);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_5;
    void *temp_5_2;

    func_001C8910__001DEFC4(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001DEFC4(((func_001DEFC4_V1 *)arg0)->f(), 1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(((func_001DEFC4_V2 *)arg0)->f(), s32 *, 0x18) & 0x200) {
        M2C_FIELD(arg0, s8 *, 0x58) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x58) = 0;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001DEFC4_V3 *)arg0)->f();
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & ~0x200);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = ((func_001DEFC4_V4 *)arg0)->f();
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) | 0x40000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = ((func_001DEFC4_V5 *)arg0)->f();
    temp_3_4 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *), 0x94);
    ((func_001DEFC4_V6 *)temp_2_3)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001C895C__001DF0A8(void *, s32) __asm__("func_001C895C");
extern "C" void func_001DF0A8(void *arg0, void *arg1) {
    M2C_UNK (*temp_5_3)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 var_2;
    void **(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_4;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x28C);
    if ((temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x288), temp_5) != 0) && ((arg1 == NULL) || (M2C_FIELD(arg1, s32 *, 0x14) != 0x28))) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
        temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x2A8), 0x1D);
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
        temp_3_6 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_6, void **(**)(void *, M2C_UNK), 0x28C);
        temp_2_4 = temp_5_2((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x288), temp_5_2);
        temp_3_7 = *temp_2_4;
        temp_7 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
        temp_7((void *)temp_2_4 + M2C_FIELD(temp_3_7, s16 *, 0x2B0), 1, 1);
    }
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x58) != 0) {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x18) | 0x200;
    } else {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x18) & ~0x200;
    }
    M2C_FIELD(temp_4, s32 *, 0x18) = var_2;
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60));
    M2C_FIELD(temp_2_5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_10, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60));
    temp_3_11 = *temp_2_6;
    temp_5_3 = M2C_FIELD(temp_3_11, M2C_UNK (**)(void *), 0x8C);
    temp_5_3((void *)temp_2_6 + M2C_FIELD(temp_3_11, s16 *, 0x88));
    func_001C895C__001DF0A8(arg0, (s32) arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DEF60", func_001DF0A8);
#endif

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DF220(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DF23C(void) {
    func_001C8BCC();
}

/* m2c --context */
extern "C" s32 func_001C87AC__001DF258(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001DF258 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00635958__001DF258 __asm__("D_00635958");

struct func_001DF258_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void f(); };
extern "C" s32 *func_001DF258(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_5)(void *);
    void **temp_3;
    void *temp_2;

    func_001C87AC__001DF258(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_00635958__001DF258;
    if (D_005E1CB8__001DF258 == 0) {
        temp_3 = M2C_SFIELD(arg0, void ***, 0);
        temp_2 = *temp_3;
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x314);
        ((func_001DF258_V1 *)temp_3)->f();
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8888__001DF2B0(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635958__001DF2B0 __asm__("D_00635958");

extern "C" void func_001DF2B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635958__001DF2B0;
    func_001C8888__001DF2B0(arg0, arg1);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001DF2D8(void) {
    func_001C88E0();
}
