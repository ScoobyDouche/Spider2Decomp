#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 461/461 seeds, cover 0.99 */
/* ghidra */
struct code_00212C9C {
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
extern "C" float D_006390A4__00212C9C __asm__("D_006390A4");
extern "C" float D_006390A8__00212C9C __asm__("D_006390A8");
extern "C" u32 D_006390AC__00212C9C __asm__("D_006390AC");
extern "C" int D_005E0654__00212C9C __asm__("D_005E0654");
extern "C" float D_006390B0__00212C9C __asm__("D_006390B0");
extern "C" u8 D_006825C8__00212C9C __asm__("D_006825C8");
extern "C" u32 D_006829A0__00212C9C __asm__("D_006829A0");
extern "C" s32 func_00159BD0__00212C9C(void *) __asm__("func_00159BD0");
extern "C" void * func_001C0AD8__00212C9C(void *) __asm__("func_001C0AD8");
extern "C" s32 func_002F6DF4__00212C9C(void *, void *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__00212C9C(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_0030AD58__00212C9C(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__00212C9C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__00212C9C(void *) __asm__("func_0040FD8C");

extern "C" u8 D_00638AF0__00212C9C __asm__("D_00638AF0");
extern "C" u8 D_006385A0__00212C9C __asm__("D_006385A0");
struct func_00212C9C_GV1 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_00212C9C_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00212C9C_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual s32 f(); };
struct func_00212C9C_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual s32 f(); };
extern "C" s32 func_00212C9C(void *param_1) {
  float *pfVar1;
  void *pvVar2;
  void *pvVar3;
  s32 lVar4;
  s32 lVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  lVar4 = func_0040FD8C__00212C9C((void *)((int)param_1 + 0x44));
  lVar5 = 0;
  if (lVar4 != 0) {
    piVar7 = (int *)lVar4;
    if ((piVar7[2] & 0x10000000U) == 0) {
      iVar6 = piVar7[0xc];
    }
    else {
      func_0030AD58__00212C9C(piVar7);
      iVar6 = piVar7[0xc];
    }
    lVar4 = func_00159BD0__00212C9C(param_1);
    pfVar1 = (float *)lVar4;
    fStack_58 = *(float *)(iVar6 + 0x38) - pfVar1[2];
    fStack_60 = *(float *)(iVar6 + 0x30) - *pfVar1;
    fStack_5c = *(float *)(iVar6 + 0x34) - pfVar1[1];
    fVar8 = fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60;
    if (fVar8 < *(float *)((int)param_1 + 0x50) * *(float *)((int)param_1 + 0x50)) {
      if (D_006390A4__00212C9C < fVar8) {
        fVar8 = D_006390A8__00212C9C / sqrtf(fVar8);
        fStack_60 = fStack_60 * fVar8;
        fStack_5c = fStack_5c * fVar8;
        fStack_58 = fStack_58 * fVar8;
      }
      if (*(char *)((int)param_1 + 0x55) != '\0') {
        *(u32 *)((int)param_1 + 0x2c) = D_006390AC__00212C9C;
      }
      lVar4 = ((func_00212C9C_GV1 *)(piVar7))->f();
      if (lVar4 != 0) {
        if (D_005E0654__00212C9C == 0) {
          func_003B2608__00212C9C(&D_006825C8__00212C9C,((s32)&D_00638AF0__00212C9C),0x18);
          D_005E0654__00212C9C = 1;
        }
        pvVar2 = (void *)((func_00212C9C_GV2 *)(piVar7))->f();
        func_002F6DF4__00212C9C(pvVar2, &D_006825C8__00212C9C, D_006390B0__00212C9C, D_006390B0__00212C9C, D_006390B0__00212C9C, D_006390B0__00212C9C, D_006390B0__00212C9C, (f32)0, (f32)0, (f32)0);
      }
      pvVar2 = func_001C0AD8__00212C9C(param_1);
      if (pvVar2 == (void *)0x0) {
        iVar6 = *piVar7;
      }
      else {
        pvVar2 = func_001C0AD8__00212C9C(param_1);
        lVar4 = (**(code_00212C9C **)(*(int *)((int)pvVar2 + 0x10) + 0x11c))
                          ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x118));
        if (lVar4 == 0) {
          iVar6 = *piVar7;
        }
        else {
          pvVar2 = func_001C0AD8__00212C9C(param_1);
          (**(code_00212C9C **)(*(int *)((int)pvVar2 + 0x10) + 0x124))
                    ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 0x10) + 0x120),
                     *(u32 *)((int)param_1 + 0x44),
                     (int)((float)*(int *)((int)param_1 + 0x40) * *(float *)((int)param_1 + 0x3c)),
                     *(u32 *)((int)param_1 + 0x4c),0);
          iVar6 = *piVar7;
        }
      }
      lVar4 = ((func_00212C9C_GV3 *)(piVar7))->f();
      if (lVar4 == 0) {
        lVar5 = 1;
      }
      else {
        pvVar2 = (void *)((func_00212C9C_GV4 *)(piVar7))->f();
        pvVar3 = (void *)(**(code_00212C9C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                   ((int)param_1 +
                                    (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
        lVar4 = func_00159BD0__00212C9C(param_1);
        func_003B2608__00212C9C(auStack_50,((s32)&D_006385A0__00212C9C),1);
        func_002F8A14__00212C9C(pvVar2,pvVar3,
                      (s32)(int)((float)*(int *)((int)param_1 + 0x40) *
                                 *(float *)((int)param_1 + 0x3c)),
                      (s32)*(int *)((int)param_1 + 0x4c),(void *)lVar4,&fStack_60,0,auStack_50,
                      &D_006829A0__00212C9C);
        lVar5 = 1;
      }
    }
    else {
      lVar5 = 0;
    }
  }
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00212C9C", func_00212C9C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001C09C8__00212F88(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063E6B0__00212F88 __asm__("D_0063E6B0");

extern "C" void *func_00212F88(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_4;

    func_001C09C8__00212F88(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E6B0__00212F88;
    temp_3 = arg0 + 0x4C;
    temp_4 = arg0 + 0x60;
    M2C_FIELD(temp_3, s32 *, 0x10) = 0;
    M2C_FIELD(temp_3, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    M2C_FIELD(temp_4, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_4, s32 *, 8) = 0;
    M2C_FIELD(temp_4, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(arg0, s8 *, 0x76) = 0;
    M2C_FIELD(arg0, s8 *, 0x77) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00212C9C", func_00212F88);
#endif

extern "C" void func_0021301C(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x77) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x77) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = fparg1;
}
