#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 720/720 seeds, cover 0.91 */
/* ghidra */
struct code_00243E74 {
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
extern "C" int D_005E0754__00243E74 __asm__("D_005E0754");
extern "C" float D_0063AFC0__00243E74 __asm__("D_0063AFC0");
extern "C" int D_005E0758__00243E74 __asm__("D_005E0758");
extern "C" u8 D_00682860__00243E74 __asm__("D_00682860");
extern "C" u8 D_00682880__00243E74 __asm__("D_00682880");
extern "C" u32 D_006829A0__00243E74 __asm__("D_006829A0");
extern "C" void * func_001C0AD8__00243E74(void *) __asm__("func_001C0AD8");
extern "C" void * func_00231530__00243E74(void *) __asm__("func_00231530");
extern "C" s32 func_00231AD0__00243E74(void *, void *) __asm__("func_00231AD0");
extern "C" s32 func_00232520__00243E74(s32, s32) __asm__("func_00232520");
extern "C" void func_00242914__00243E74(void *, void *) __asm__("func_00242914");
extern "C" s32 func_002F6DF4__00243E74(void *, void *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__00243E74(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_003B2608__00243E74(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__00243E74(void *) __asm__("func_0040FCB8");

extern "C" u8 D_006385A0__00243E74 __asm__("D_006385A0");
extern "C" u8 D_00638AF0__00243E74 __asm__("D_00638AF0");
extern "C" u8 D_00638AD8__00243E74 __asm__("D_00638AD8");
struct func_00243E74_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual s32 f(); };
struct func_00243E74_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual s32 f(); };
struct func_00243E74_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual s32 f(); };
struct func_00243E74_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual s32 f(); };
struct func_00243E74_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual s32 f(); };
struct func_00243E74_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual s32 f(); };
struct func_00243E74_GV7 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_00243E74_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual s32 f(); };
struct func_00243E74_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
struct func_00243E74_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_00243E74(void *param_1) {
  short sVar1;
  u32 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  s32 lVar6;
  s32 uVar7;
  s32 lVar8;
  s32 lVar9;
  int *piVar10;
  s32 lVar11;
  u8 _frame[0xD0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_d0)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x20);
  u32 &uStack_ac = *(u32 *)(_frame + 0x24);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x28);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x30);
  u32 &uStack_9c = *(u32 *)(_frame + 0x34);
  u32 &uStack_98 = *(u32 *)(_frame + 0x38);
  u32 &uStack_90 = *(u32 *)(_frame + 0x40);
  u32 &uStack_8c = *(u32 *)(_frame + 0x44);
  u32 &uStack_88 = *(u32 *)(_frame + 0x48);
  u32 &uStack_80 = *(u32 *)(_frame + 0x50);
  u32 &uStack_7c = *(u32 *)(_frame + 0x54);
  u32 &uStack_78 = *(u32 *)(_frame + 0x58);
  u32 &uStack_70 = *(u32 *)(_frame + 0x60);
  u32 &uStack_6c = *(u32 *)(_frame + 0x64);
  u32 &uStack_68 = *(u32 *)(_frame + 0x68);
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_frame + 0x70);
  
  lVar6 = func_0040FCB8__00243E74((void *)((int)param_1 + 0x54));
  if (lVar6 != 0) {
    *(u32 *)((int)param_1 + 0x88) = 1;
    func_00231AD0__00243E74(auStack_d0,*(void **)((int)param_1 + 0x50));
    puVar2 = func_00231530__00243E74(*(void **)((int)param_1 + 0x50));
    uStack_90 = *puVar2;
    uStack_8c = puVar2[1];
    uStack_88 = puVar2[2];
    uStack_80 = uStack_a0;
    uStack_7c = uStack_9c;
    uStack_70 = uStack_b0;
    uStack_78 = uStack_98;
    uStack_6c = uStack_ac;
    uStack_68 = uStack_a8;
    func_00232520__00243E74((s32)*(int *)((int)param_1 + 0x50),(s32)*(int *)((int)param_1 + 0x98));
    *(u32 *)((int)param_1 + 0x98) = 0;
    piVar10 = (int *)lVar6;
    lVar6 = ((func_00243E74_GV1 *)(piVar10))->f();
    if (lVar6 == 0) {
      lVar6 = ((func_00243E74_GV2 *)(piVar10))->f();
      if ((lVar6 == 0) && (0 < *(int *)((int)param_1 + 0x7c))) {
        lVar11 = 0;
        lVar6 = 3;
        if (*(int *)((int)param_1 + 0x80) != 0) {
          lVar6 = 6;
        }
        lVar9 = 0;
        lVar8 = ((func_00243E74_GV3 *)(piVar10))->f();
        if (lVar8 != 0) {
          lVar11 = (s32)(int)(float)*(int *)((int)param_1 + 0x7c);
          pvVar3 = (void *)((func_00243E74_GV4 *)(piVar10))->f();
          pvVar4 = (void *)(**(code_00243E74 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                     ((int)param_1 +
                                      (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
          func_003B2608__00243E74(auStack_60,((s32)&D_006385A0__00243E74),1);
          lVar9 = func_002F8A14__00243E74(pvVar3,pvVar4,lVar11,lVar6,&uStack_80,&uStack_70,0,auStack_60,
                                &D_006829A0__00243E74);
          pvVar3 = (void *)(**(code_00243E74 **)(*(int *)((int)param_1 + 0x10) + 100))
                                     ((int)param_1 +
                                      (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
          func_00242914__00243E74(pvVar3,piVar10);
        }
        iVar5 = *piVar10;
        if (lVar9 < 1) {
          lVar8 = ((func_00243E74_GV5 *)(piVar10))->f();
          if (lVar8 == 0) {
            return;
          }
          iVar5 = ((func_00243E74_GV6 *)(piVar10))->f();
          if (*(char *)(iVar5 + 0xaa) == '\0') {
            return;
          }
          iVar5 = *piVar10;
        }
        lVar8 = ((func_00243E74_GV7 *)(piVar10))->f();
        if (lVar8 != 0) {
          iVar5 = ((func_00243E74_GV8 *)(piVar10))->f();
          if (*(char *)(iVar5 + 0xaa) == '\0') {
            if (D_005E0758__00243E74 == 0) {
              func_003B2608__00243E74(&D_00682880__00243E74,((s32)&D_00638AF0__00243E74),0x18);
              D_005E0758__00243E74 = 1;
            }
            pvVar3 = (void *)((func_00243E74_GV9 *)(piVar10))->f();
            func_002F6DF4__00243E74(pvVar3, &D_00682880__00243E74, D_0063AFC0__00243E74, D_0063AFC0__00243E74, D_0063AFC0__00243E74, D_0063AFC0__00243E74, D_0063AFC0__00243E74, (f32)0, (f32)0, (f32)0);
          }
          else {
            if (D_005E0754__00243E74 == 0) {
              func_003B2608__00243E74(&D_00682860__00243E74,((s32)&D_00638AD8__00243E74),0x18);
              D_005E0754__00243E74 = 1;
            }
            pvVar3 = (void *)((func_00243E74_GV10 *)(piVar10))->f();
            func_002F6DF4__00243E74(pvVar3, &D_00682860__00243E74, D_0063AFC0__00243E74, D_0063AFC0__00243E74, D_0063AFC0__00243E74, D_0063AFC0__00243E74, D_0063AFC0__00243E74, (f32)0, (f32)0, (f32)0);
          }
        }
        pvVar3 = func_001C0AD8__00243E74(param_1);
        if (pvVar3 != (void *)0x0) {
          pvVar3 = func_001C0AD8__00243E74(param_1);
          lVar8 = (**(code_00243E74 **)(*(int *)((int)pvVar3 + 0x10) + 0x11c))
                            ((int)pvVar3 + (int)*(short *)(*(int *)((int)pvVar3 + 0x10) + 0x118));
          if (lVar8 != 0) {
            pvVar3 = func_001C0AD8__00243E74(param_1);
            (**(code_00243E74 **)(*(int *)((int)pvVar3 + 0x10) + 0x124))
                      ((int)pvVar3 + (int)*(short *)(*(int *)((int)pvVar3 + 0x10) + 0x120),
                       *(u32 *)((int)param_1 + 0x54),lVar11,lVar6,0);
          }
        }
      }
    }
    else {
      iVar5 = *piVar10;
      sVar1 = *(short *)(iVar5 + 0x540);
      uVar7 = (**(code_00243E74 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      (**(code_00243E74 **)(iVar5 + 0x544))((int)piVar10 + (int)sVar1,uVar7);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00243E74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 206/206 seeds, cover 1.00; arm 24/24 states, cover 0.65 (2026-12-20) */
extern "C" void func_001C0A84__0024424C(void *) __asm__("func_001C0A84");
extern "C" void func_00232520__0024424C(void *, void *) __asm__("func_00232520");
extern "C" s32 func_002380B4__0024424C(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024424C(void *, s32) __asm__("func_00238174");
extern "C" void func_00230EA0__0024424C(void *, float, float) __asm__("func_00230EA0");
extern "C" void func_002384AC__0024424C(void *, s32) __asm__("func_002384AC");
extern "C" void func_0022E5C8__0024424C(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_0037F6D0__0024424C(void *, void *) __asm__("func_0037F6D0");
extern "C" u8 *D_005E20C0__0024424C __asm__("D_005E20C0");

extern "C" void func_0024424C__def(u8 *arg0) __asm__("func_0024424C");
extern "C" void func_0024424C__def(u8 *arg0) {
    func_001C0A84__0024424C(arg0);
    func_00232520__0024424C(M2C_FIELD(arg0, void **, 0x50), M2C_FIELD(arg0, void **, 0x98));
    void *mgr = M2C_FIELD(arg0, void **, 0x9C);
    s32 id = func_002380B4__0024424C(mgr, M2C_FIELD(arg0, void **, 0x50));
    if (func_00238174__0024424C(mgr, id) == 0) {
        func_00230EA0__0024424C(M2C_FIELD(arg0, void **, 0x50), 0.0f, 0.5f);
        u8 *obj = M2C_FIELD(arg0, u8 **, 0x50);
        M2C_FIELD(obj, u32 *, 0xC0) &= ~1U;
        void *mgr2 = M2C_FIELD(arg0, void **, 0x9C);
        s32 id2 = func_002380B4__0024424C(mgr2, M2C_FIELD(arg0, void **, 0x50));
        func_002384AC__0024424C(mgr2, id2);
    }
    u8 col[4];
    col[0] = 0xFF;
    col[1] = 0xFF;
    col[2] = 0xFF;
    col[3] = 0;
    func_0022E5C8__0024424C(M2C_FIELD(arg0, void **, 0x50), col);
    func_0037F6D0__0024424C(M2C_FIELD(D_005E20C0__0024424C, void **, 0x14), M2C_FIELD(arg0, void **, 0x94));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024424C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00244324 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0063AFC8__00244324 __asm__("D_0063AFC8");
extern "C" float D_0063AFCC__00244324 __asm__("D_0063AFCC");
extern "C" float D_0063AFD0__00244324 __asm__("D_0063AFD0");
extern "C" float D_00682980__00244324 __asm__("D_00682980");
extern "C" float D_00682988__00244324 __asm__("D_00682988");
extern "C" float D_00682984__00244324 __asm__("D_00682984");
extern "C" float D_0063AFD4__00244324 __asm__("D_0063AFD4");
extern "C" int D_005E0770__00244324 __asm__("D_005E0770");
extern "C" float D_006828A0__00244324 __asm__("D_006828A0");
extern "C" float D_006828A8__00244324 __asm__("D_006828A8");
extern "C" float D_006828A4__00244324 __asm__("D_006828A4");
extern "C" u32 D_005E077C__00244324 __asm__("D_005E077C");
extern "C" u32 D_005E075C__00244324 __asm__("D_005E075C");
extern "C" u32 D_005E0764__00244324 __asm__("D_005E0764");
extern "C" u32 D_005E0760__00244324 __asm__("D_005E0760");
extern "C" u32 D_005E076C__00244324 __asm__("D_005E076C");
extern "C" u32 D_005E0768__00244324 __asm__("D_005E0768");
extern "C" u32 D_005E0774__00244324 __asm__("D_005E0774");
extern "C" u32 D_005E0778__00244324 __asm__("D_005E0778");
extern "C" s32 func_00159C28__00244324(void *) __asm__("func_00159C28");
extern "C" s32 func_00159C7C__00244324(void *) __asm__("func_00159C7C");
extern "C" s32 func_00159CD4__00244324(void *) __asm__("func_00159CD4");
extern "C" void func_00230EA0__00244324(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void * func_00231530__00244324(void *) __asm__("func_00231530");
extern "C" s32 func_00232450__00244324(void *, void *) __asm__("func_00232450");
extern "C" void * func_0023338C__00244324(void *, s32) __asm__("func_0023338C");
extern "C" void func_002333E8__00244324(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002333E8");
extern "C" s32 func_002380B4__00244324(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238610__00244324(void *, void *, void *, void *) __asm__("func_00238610");
extern "C" void func_00239200__00244324(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__00244324(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_003B2608__00244324(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__00244324(s32) __asm__("func_003C7EA0");

extern "C" u8 D_0063AF60__00244324 __asm__("D_0063AF60");
extern "C" void func_00244324(void *param_1) {
  void *pvVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  float fVar7;
  void *pvVar8;
  float *pfVar9;
  float *pfVar10;
  s64 lVar11;
  s64 lVar12;
  float fVar13;
  float fVar14;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_c0 = *(float *)(_frame + 0x0);
  float &fStack_bc = *(float *)(_frame + 0x4);
  float &fStack_b8 = *(float *)(_frame + 0x8);
  float &fStack_b0 = *(float *)(_frame + 0x10);
  float &fStack_ac = *(float *)(_frame + 0x14);
  float &fStack_a8 = *(float *)(_frame + 0x18);
  float &fStack_a0 = *(float *)(_frame + 0x20);
  float &fStack_9c = *(float *)(_frame + 0x24);
  float &fStack_98 = *(float *)(_frame + 0x28);
  u32 &uStack_90 = *(u32 *)(_frame + 0x30);
  u32 &uStack_8c = *(u32 *)(_frame + 0x34);
  u32 &uStack_88 = *(u32 *)(_frame + 0x38);
  float &fStack_80 = *(float *)(_frame + 0x40);
  float &fStack_7c = *(float *)(_frame + 0x44);
  float &fStack_78 = *(float *)(_frame + 0x48);
  float &fStack_70 = *(float *)(_frame + 0x50);
  float &fStack_6c = *(float *)(_frame + 0x54);
  float &fStack_68 = *(float *)(_frame + 0x58);
  float &fStack_60 = *(float *)(_frame + 0x60);
  float &fStack_5c = *(float *)(_frame + 0x64);
  float &fStack_58 = *(float *)(_frame + 0x68);
  float &fStack_50 = *(float *)(_frame + 0x70);
  float &fStack_4c = *(float *)(_frame + 0x74);
  float &fStack_48 = *(float *)(_frame + 0x78);
  
  fVar7 = D_0063AFCC__00244324;
  fVar13 = D_0063AFC8__00244324;
  fVar14 = D_0063AFD0__00244324;
  func_00230EA0__00244324(*(void **)((int)param_1 + 0x50),D_0063AFC8__00244324,D_0063AFCC__00244324);
  pvVar8 = (void *)func_003C7EA0__00244324(0x6c);
  pvVar8 = func_0023338C__00244324(pvVar8,(s64)*(int *)((int)param_1 + 0x50));
  pfVar9 = func_00231530__00244324(*(void **)((int)param_1 + 0x50));
  fStack_a0 = D_00682980__00244324 + D_00682980__00244324;
  fStack_98 = D_00682988__00244324 + D_00682988__00244324;
  fStack_9c = D_00682984__00244324 + D_00682984__00244324;
  fStack_a8 = pfVar9[2] + fStack_98;
  fStack_b0 = *pfVar9 + fStack_a0;
  fStack_ac = pfVar9[1] + fStack_9c;
  func_00159C28__00244324(param_1);
  uStack_90 = 0;
  fStack_c0 = fStack_b0;
  fStack_bc = fStack_ac;
  fStack_b8 = fStack_a8;
  uStack_8c = 0;
  uStack_88 = 0;
  lVar11 = func_00159CD4__00244324(param_1);
  pfVar9 = (float *)lVar11;
  fStack_78 = -pfVar9[2];
  fStack_80 = -*pfVar9;
  fStack_7c = -pfVar9[1];
  func_002333E8__00244324(pvVar8,&fStack_c0,&fStack_80,0,0,0,fVar14,D_0063AFD4__00244324,0.0f,0.0f,fVar13);
  lVar11 = func_00232450__00244324(*(void **)((int)param_1 + 0x50),pvVar8);
  *(int *)((int)param_1 + 0x98) = (int)lVar11;
  uVar6 = D_005E076C__00244324;
  uVar5 = D_005E0768__00244324;
  uVar4 = D_005E0764__00244324;
  uVar3 = D_005E0760__00244324;
  uVar2 = D_005E075C__00244324;
  if (D_005E0770__00244324 == 0) {
    D_005E0770__00244324 = 1;
    D_006828A0__00244324 = 0.0f;
    D_006828A4__00244324 = fVar14;
    D_006828A8__00244324 = 0.0f;
  }
  *(u32 *)((int)pvVar8 + 0x3c) = D_005E077C__00244324;
  *(u32 *)((int)pvVar8 + 0x40) = uVar2;
  *(u32 *)((int)pvVar8 + 0x34) = uVar3;
  *(u32 *)((int)pvVar8 + 0x38) = uVar4;
  *(u32 *)((int)pvVar8 + 0x48) = uVar5;
  *(u32 *)((int)pvVar8 + 0x44) = uVar6;
  pfVar9 = func_00231530__00244324(*(void **)((int)param_1 + 0x50));
  lVar11 = func_00159C7C__00244324(param_1);
  pfVar10 = (float *)lVar11;
  fStack_68 = D_006828A4__00244324 * pfVar10[2];
  fStack_70 = D_006828A4__00244324 * *pfVar10;
  fStack_6c = D_006828A4__00244324 * pfVar10[1];
  fStack_98 = pfVar9[2] + fStack_68;
  fStack_a0 = *pfVar9 + fStack_70;
  fStack_9c = pfVar9[1] + fStack_6c;
  lVar11 = func_00159C28__00244324(param_1);
  pfVar9 = (float *)lVar11;
  fStack_58 = D_006828A0__00244324 * pfVar9[2];
  fStack_60 = D_006828A0__00244324 * *pfVar9;
  fStack_5c = D_006828A0__00244324 * pfVar9[1];
  fStack_b0 = fStack_a0 + fStack_60;
  fStack_ac = fStack_9c + fStack_5c;
  fStack_a8 = fStack_98 + fStack_58;
  lVar11 = func_00159CD4__00244324(param_1);
  uVar3 = D_005E0778__00244324;
  uVar2 = D_005E0774__00244324;
  pfVar9 = (float *)lVar11;
  fStack_48 = D_006828A0__00244324 * pfVar9[2];
  fStack_50 = D_006828A0__00244324 * *pfVar9;
  fStack_4c = D_006828A0__00244324 * pfVar9[1];
  fStack_c0 = fStack_b0 + fStack_50;
  fStack_bc = fStack_ac + fStack_4c;
  fStack_b8 = fStack_a8 + fStack_48;
  *(float *)((int)pvVar8 + 0x1c) = fStack_c0;
  *(float *)((int)pvVar8 + 0x20) = fStack_bc;
  *(float *)((int)pvVar8 + 0x24) = fStack_b8;
  *(u32 *)((int)pvVar8 + 100) = uVar3;
  *(u32 *)((int)pvVar8 + 0x68) = uVar2;
  lVar12 = (s64)*(int *)((int)param_1 + 0x9c);
  *(u32 *)((int)param_1 + 0x8c) = *(u32 *)((int)param_1 + 0x90);
  *(u32 *)((int)param_1 + 0x78) = 0;
  lVar11 = func_002380B4__00244324(lVar12,(s64)*(int *)((int)param_1 + 0x50));
  func_00239200__00244324(lVar12,lVar11,fVar13,fVar7);
  func_00239298__00244324(lVar12,lVar11,fVar13,fVar7);
  pvVar8 = *(void **)((int)param_1 + 0x50);
  pvVar1 = *(void **)((int)param_1 + 0x9c);
  func_003B2608__00244324(&fStack_c0,((s32)&D_0063AF60__00244324),0x18);
  func_00238610__00244324(pvVar1,pvVar8,&fStack_c0,(void *)0x0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244324);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 0.97 */
/* hand repair: frame (delta sp+0, pos sp+0x10, name sp+0x20, handle sp+0x40); f13 = 0.0; live a1-a3 into virtual calls */
extern "C" void func_00230EA0__002446EC(s32, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__002446EC(s32, s32) __asm__("func_00231074");
extern "C" void func_00231870__002446EC(void *, s32) __asm__("func_00231870");
extern "C" s32 func_00232450__002446EC(s32, s32) __asm__("func_00232450");
extern "C" s32 func_00233C44__002446EC(s32, s32) __asm__("func_00233C44");
extern "C" void func_00233CA0__002446EC(s32, void *, s32, f32) __asm__("func_00233CA0");
extern "C" s32 func_002380B4__002446EC(s32, s32) __asm__("func_002380B4");
extern "C" void func_00238610__002446EC(s32, s32, void *, s32) __asm__("func_00238610");
extern "C" void func_00239200__002446EC(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__002446EC(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_002449A0__002446EC(void *) __asm__("func_002449A0");
extern "C" void func_003B2608__002446EC(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__002446EC(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FCB8__002446EC(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_0041005C__002446EC(void *) __asm__("func_0041005C");
extern "C" u8 D_0063AF60__002446EC[] __asm__("D_0063AF60");
extern "C" f32 D_0063AFD8__002446EC __asm__("D_0063AFD8");
extern "C" f32 D_0063AFDC__002446EC __asm__("D_0063AFDC");
typedef u8 *(*fn_002446EC)(void *, s32, s32, s32);

static inline u8 *vc_002446EC(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_002446EC)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}
static inline u8 *vc5_002446EC(u8 *o, s32 slot, s32 a2, s32 a3, s32 *r5) {
    u8 *vt = *(u8 **)o;
    s32 fp = *(s32 *)(vt + slot + 4);
    *r5 = fp;
    return ((fn_002446EC)fp)(o + *(s16 *)(vt + slot), fp, a2, a3);
}

extern "C" void func_002446EC(u8 *p, s32 r5, s32 r6, s32 r7) {
    u8 f[0x50] __attribute__((aligned(16)));
    f32 *d = (f32 *)f, *s = (f32 *)(f + 0x10);
    u8 *g = p + 0x58;
    func_00231870__002446EC(s, *(s32 *)(p + 0x50));
    f32 y = *(f32 *)(g + 4) - s[1];
    f32 z = *(f32 *)(g + 8) - s[2];
    f32 x = *(f32 *)(p + 0x58) - s[0];
    d[1] = y;
    s32 o = *(s32 *)(p + 0x50);
    d[2] = z;
    d[0] = x;
    *(f32 *)(p + 0x6C) = EE_DIV(__builtin_sqrtf(x * x + y * y + z * z), *(f32 *)(p + 0x64)) * *(f32 *)(p + 0x68);
    func_00231074__002446EC(o, 1);
    func_00230EA0__002446EC(o, D_0063AFD8__002446EC, 0.0f);
    s32 c = func_00233C44__002446EC(func_003C7EA0__002446EC(0x30), *(s32 *)(p + 0x50));
    func_00233CA0__002446EC(c, g, -1, *(f32 *)(p + 0x64));
    *(s32 *)(p + 0x98) = func_00232450__002446EC(*(s32 *)(p + 0x50), c);
    func_002449A0__002446EC(p);
    r5 = c; r6 = -1;
    u8 *q = func_0040FCB8__002446EC(p + 0x54);
    if (q != 0 && vc_002446EC(q, 0, 0x1C0, r5, r6, r7) != 0) {
        *(s32 *)(f + 0x40) = *(s32 *)(q + 0xE0);
        u8 *h = func_0041005C__002446EC(f + 0x40);
        if (h != 0) {
            u8 *qvt = *(u8 **)q;
            s32 dd = *(s16 *)(qvt + 0x568);
            s32 who = 0;
            if (vc_002446EC(h, 0, 0x5F0, dd, r6, r7) != 0)
                who = *(s32 *)(vc_002446EC(h, 0, 0x5F0, 0, r6, r7) + 0x38);
            r5 = who;
            s32 tgt;
            if (vc5_002446EC(vc_002446EC(p, 0x10, 0x60, r5, r6, r7), 0x2D0, r6, r7, &r5) != 0)
                tgt = *(s32 *)(vc5_002446EC(vc_002446EC(p, 0x10, 0x60, r5, r6, r7), 0x2D0, r6, r7, &r5) + 4);
            else
                tgt = (s32)vc_002446EC(p, 0x10, 0x68, r5, r6, r7);
            ((fn_002446EC)*(void **)(qvt + 0x56C))(q + dd, who, tgt, r7);
        }
    }
    s32 a = *(s32 *)(p + 0x9C);
    *(s32 *)(p + 0x78) = 1;
    s32 k = func_002380B4__002446EC(a, *(s32 *)(p + 0x50));
    func_00239200__002446EC(a, k, 0.0f, D_0063AFDC__002446EC);
    func_00239298__002446EC(a, k, 0.0f, D_0063AFDC__002446EC);
    s32 m = *(s32 *)(p + 0x50);
    s32 n = *(s32 *)(p + 0x9C);
    func_003B2608__002446EC(f + 0x20, D_0063AF60__002446EC, 0x18);
    func_00238610__002446EC(n, m, f + 0x20, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002446EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 227/227 seeds, cover 0.99 */
extern "C" s32 func_00108C30__002449A0(s32, M2C_UNK) __asm__("func_00108C30");
extern "C" M2C_UNK func_00231870__002449A0(f32 *, void *) __asm__("func_00231870");
extern "C" s32 func_002380B4__002449A0(s32, void *) __asm__("func_002380B4");
extern "C" s32 func_0037F440__002449A0(s32, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" void *func_0040FCB8__002449A0(s32) __asm__("func_0040FCB8");
extern "C" void *D_005E20C0__002449A0 __asm__("D_005E20C0");

extern "C" void func_002449A0(void *arg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 var_f21;
    s32 temp_16;
    s32 temp_18;
    void *temp_2;
    void *temp_3;
    void *temp_5;
    void *temp_5_2;

    temp_5 = func_0040FCB8__002449A0(arg0 + 0x54);
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        if ((temp_5 != NULL) && (M2C_FIELD(temp_5, s32 *, 8) & 0x200) && (M2C_FIELD(arg0, s8 *, 0x30) != 0)) {
            temp_3 = M2C_FIELD(temp_5, void **, 0);
            temp_18 = func_00108C30__002449A0(M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5), 0x39);
            func_00231870__002449A0(&spv20.x, M2C_FIELD(arg0, void **, 0x50));
            temp_2 = arg0 + 0x58;
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x58) - spv20.x;
            spv10.x = temp_f0;
            spv10.y = M2C_FIELD(temp_2, f32 *, 4) - spv20.y;
            spv10.z = M2C_FIELD(temp_2, f32 *, 8) - spv20.z;
            temp_f0_2 = M2C_FIELD(&spv10.x, f32 *, 8);
            temp_f1 = M2C_FIELD(&spv10.x, f32 *, 4);
            var_f21 = (sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f0_2 * temp_f0_2)) / M2C_FIELD(arg0, f32 *, 0x64)) + M2C_FIELD(arg0, f32 *, 0x8C);
            if (var_f21 < 0.01f) {
                var_f21 = 0.01f;
            }
            if (var_f21 >= 0.0f) {
                temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
                temp_f20 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), f32 *, 0xBC);
                temp_16 = M2C_FIELD(temp_5_2, s32 (**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x68), temp_5_2);
                M2C_FIELD(arg0, s32 *, 0x94) = func_0037F440__002449A0(M2C_FIELD(D_005E20C0__002449A0, s32 *, 0x14), temp_18, temp_16, 0, 0, -1, arg0 + 0x30, 1, temp_f20, var_f21, 1.0f, 0, func_002380B4__002449A0(M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, void **, 0x50)));
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002449A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 45/45 seeds, cover 1.00 */
/* ghidra */
struct code_00244B68 {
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
extern "C" float D_0063AFE8__00244B68 __asm__("D_0063AFE8");
extern "C" void func_001C0AB0__00244B68(void *) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__00244B68(void *, void *) __asm__("func_0022E5C8");
extern "C" s32 func_002380B4__00244B68(s32, s32) __asm__("func_002380B4");
extern "C" void func_00238434__00244B68(void *, s32) __asm__("func_00238434");
extern "C" void func_00244324__00244B68(void *) __asm__("func_00244324");
extern "C" void func_002446EC__00244B68(void *) __asm__("func_002446EC");
extern "C" s32 func_0040FCB8__00244B68(void *) __asm__("func_0040FCB8");

extern "C" void func_00244B68(void *param_1,s32 param_2) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_30 = *(u8 *)(_frame + 0x0);
  u8 &uStack_2f = *(u8 *)(_frame + 0x1);
  u8 &uStack_2e = *(u8 *)(_frame + 0x2);
  u8 &uStack_2d = *(u8 *)(_frame + 0x3);
  
  func_001C0AB0__00244B68(param_1);
  pvVar1 = *(void **)((int)param_1 + 0x9c);
  lVar3 = func_002380B4__00244B68((s32)(int)pvVar1,(s32)*(int *)((int)param_1 + 0x50));
  func_00238434__00244B68(pvVar1,lVar3);
  *(u32 *)(*(int *)((int)param_1 + 0x50) + 0xc0) =
       *(u32 *)(*(int *)((int)param_1 + 0x50) + 0xc0) | 1;
  uStack_2e = 0xff;
  uStack_30 = 0xff;
  uStack_2f = 0xff;
  uStack_2d = 0;
  func_0022E5C8__00244B68(*(void **)((int)param_1 + 0x50),&uStack_30);
  *(u32 *)((int)param_1 + 0x84) = 0;
  *(u32 *)((int)param_1 + 0x94) = 0;
  lVar3 = func_0040FCB8__00244B68((void *)((int)param_1 + 0x54));
  if ((*(float *)((int)param_1 + 0x90) <= D_0063AFE8__00244B68) ||
     ((lVar3 != 0 &&
      (iVar2 = *(int *)lVar3,
      lVar3 = (**(code_00244B68 **)(iVar2 + 0x1c4))((int)(int *)lVar3 + (int)*(short *)(iVar2 + 0x1c0)),
      lVar3 != 0)))) {
    func_002446EC__00244B68(param_1);
  }
  else {
    func_00244324__00244B68(param_1);
  }
  *(u32 *)((int)param_1 + 0x88) = 0;
  *(u32 *)((int)param_1 + 0x74) = 1;
  *(u32 *)((int)param_1 + 0x70) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244B68);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__00244C5C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063C020__00244C5C __asm__("D_0063C020");

extern "C" void *func_00244C5C(void *arg0, s32 arg1) {
    func_001C09C8__00244C5C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063C020__00244C5C;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 1.00; arm 24/24 states, cover 0.66 (2026-12-20) */
extern "C" void func_00232520__00244C94(void *, void *) __asm__("func_00232520");
extern "C" void func_0022E5C8__00244C94(void *, void *) __asm__("func_0022E5C8");
extern "C" s32 func_002380B4__00244C94(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00244C94(void *, s32) __asm__("func_00238174");
extern "C" void func_00230EA0__00244C94(void *, float, float) __asm__("func_00230EA0");
extern "C" void func_002384AC__00244C94(void *, s32) __asm__("func_002384AC");
extern "C" void func_001C0A84__00244C94(void *) __asm__("func_001C0A84");

extern "C" void func_00244C94(u8 *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x58);
    if (p != NULL) {
        func_00232520__00244C94(M2C_FIELD(arg0, void **, 0x2C), p);
    }
    u8 col[4];
    col[0] = 0xFF;
    col[1] = 0xFF;
    col[2] = 0xFF;
    col[3] = 0;
    M2C_FIELD(arg0, void **, 0x58) = NULL;
    func_0022E5C8__00244C94(M2C_FIELD(arg0, void **, 0x2C), col);
    void *mgr = M2C_FIELD(arg0, void **, 0x5C);
    s32 id = func_002380B4__00244C94(mgr, M2C_FIELD(arg0, void **, 0x2C));
    if (func_00238174__00244C94(mgr, id) == 0) {
        func_00230EA0__00244C94(M2C_FIELD(arg0, void **, 0x2C), 0.0f, 0.5f);
        u8 *obj = M2C_FIELD(arg0, u8 **, 0x2C);
        M2C_FIELD(obj, u32 *, 0xC0) &= ~1U;
        void *mgr2 = M2C_FIELD(arg0, void **, 0x5C);
        s32 id2 = func_002380B4__00244C94(mgr2, M2C_FIELD(arg0, void **, 0x2C));
        func_002384AC__00244C94(mgr2, id2);
    }
    func_001C0A84__00244C94(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244C94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00244D68 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0063AFF0__00244D68 __asm__("D_0063AFF0");
extern "C" float D_00682980__00244D68 __asm__("D_00682980");
extern "C" float D_00682988__00244D68 __asm__("D_00682988");
extern "C" float D_00682984__00244D68 __asm__("D_00682984");
extern "C" float D_0063AFF4__00244D68 __asm__("D_0063AFF4");
extern "C" float D_0063AFF8__00244D68 __asm__("D_0063AFF8");
extern "C" float D_0063AFFC__00244D68 __asm__("D_0063AFFC");
extern "C" float D_0063B008__00244D68 __asm__("D_0063B008");
extern "C" float D_0063B000__00244D68 __asm__("D_0063B000");
extern "C" float D_0063B004__00244D68 __asm__("D_0063B004");
extern "C" float D_0063B00C__00244D68 __asm__("D_0063B00C");
extern "C" s32 func_00159C28__00244D68(void *) __asm__("func_00159C28");
extern "C" s32 func_00159CD4__00244D68(void *) __asm__("func_00159CD4");
extern "C" void func_001C0AB0__00244D68(void *) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__00244D68(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__00244D68(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void * func_00231530__00244D68(void *) __asm__("func_00231530");
extern "C" s32 func_00232450__00244D68(void *, void *) __asm__("func_00232450");
extern "C" void * func_0023338C__00244D68(void *, s32) __asm__("func_0023338C");
extern "C" void func_002333E8__00244D68(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002333E8");
extern "C" void * func_00234A24__00244D68(void *, s32) __asm__("func_00234A24");
extern "C" void func_00234B04__00244D68(void *, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_00234B04");
extern "C" s32 func_002380B4__00244D68(s32, s32) __asm__("func_002380B4");
extern "C" void func_00238434__00244D68(void *, s32) __asm__("func_00238434");
extern "C" s32 func_003C7EA0__00244D68(s32) __asm__("func_003C7EA0");

extern "C" void func_00244D68(void *param_1) {
  void *pvVar1;
  float *pfVar2;
  void *pvVar3;
  s32 lVar4;
  float fVar5;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_90 = *(float *)(_frame + 0x0);
  float &fStack_8c = *(float *)(_frame + 0x4);
  float &fStack_88 = *(float *)(_frame + 0x8);
  float &fStack_80 = *(float *)(_frame + 0x10);
  float &fStack_7c = *(float *)(_frame + 0x14);
  float &fStack_78 = *(float *)(_frame + 0x18);
  float &fStack_70 = *(float *)(_frame + 0x20);
  float &fStack_6c = *(float *)(_frame + 0x24);
  float &fStack_68 = *(float *)(_frame + 0x28);
  float &fStack_60 = *(float *)(_frame + 0x30);
  float &fStack_5c = *(float *)(_frame + 0x34);
  float &fStack_58 = *(float *)(_frame + 0x38);
  float &fStack_50 = *(float *)(_frame + 0x40);
  float &fStack_4c = *(float *)(_frame + 0x44);
  float &fStack_48 = *(float *)(_frame + 0x48);
  u8 &uStack_40 = *(u8 *)(_frame + 0x50);
  u8 &uStack_3f = *(u8 *)(_frame + 0x51);
  u8 &uStack_3e = *(u8 *)(_frame + 0x52);
  u8 &uStack_3d = *(u8 *)(_frame + 0x53);
  
  fVar5 = D_0063AFF0__00244D68;
  func_001C0AB0__00244D68(param_1);
  pvVar1 = *(void **)((int)param_1 + 0x5c);
  lVar4 = func_002380B4__00244D68((s32)(int)pvVar1,(s32)*(int *)((int)param_1 + 0x2c));
  func_00238434__00244D68(pvVar1,lVar4);
  uStack_40 = 0xff;
  uStack_3e = 0xff;
  uStack_3f = 0xff;
  uStack_3d = 0;
  func_0022E5C8__00244D68(*(void **)((int)param_1 + 0x2c),&uStack_40);
  *(u32 *)(*(int *)((int)param_1 + 0x2c) + 0xc0) =
       *(u32 *)(*(int *)((int)param_1 + 0x2c) + 0xc0) | 1;
  func_00230EA0__00244D68(*(void **)((int)param_1 + 0x2c),fVar5,*(float *)((int)param_1 + 0x4c));
  *(u32 *)((int)param_1 + 0x48) = 0;
  pvVar1 = (void *)func_003C7EA0__00244D68(0x6c);
  pvVar1 = func_0023338C__00244D68(pvVar1,(s32)*(int *)((int)param_1 + 0x2c));
  pfVar2 = func_00231530__00244D68(*(void **)((int)param_1 + 0x2c));
  fStack_6c = *(float *)((int)param_1 + 0x50);
  fStack_70 = fStack_6c * D_00682980__00244D68;
  fStack_68 = fStack_6c * D_00682988__00244D68;
  fStack_6c = fStack_6c * D_00682984__00244D68;
  fStack_78 = pfVar2[2] + fStack_68;
  fStack_80 = *pfVar2 + fStack_70;
  fStack_7c = pfVar2[1] + fStack_6c;
  lVar4 = func_00159C28__00244D68(param_1);
  fStack_5c = *(float *)((int)param_1 + 0x54);
  pfVar2 = (float *)lVar4;
  fStack_58 = fStack_5c * pfVar2[2];
  fStack_60 = fStack_5c * *pfVar2;
  fStack_5c = fStack_5c * pfVar2[1];
  fStack_90 = fStack_80 + fStack_60;
  fStack_8c = fStack_7c + fStack_5c;
  fStack_88 = fStack_78 + fStack_58;
  lVar4 = func_00159CD4__00244D68(param_1);
  pfVar2 = (float *)lVar4;
  fStack_48 = -pfVar2[2];
  fStack_50 = -*pfVar2;
  fStack_4c = -pfVar2[1];
  func_002333E8__00244D68(pvVar1,&fStack_90,&fStack_50,0,0,0,D_0063AFF4__00244D68,D_0063AFF8__00244D68,0.0f,0.0f,fVar5);
  pvVar3 = (void *)func_003C7EA0__00244D68(0x44);
  pvVar3 = func_00234A24__00244D68(pvVar3,(s32)*(int *)((int)param_1 + 0x2c));
  func_00234B04__00244D68(pvVar3,1,0,D_0063AFFC__00244D68,D_0063B000__00244D68,D_0063AFFC__00244D68,D_0063B004__00244D68,D_0063B008__00244D68,
                D_0063B00C__00244D68);
  (**(code_00244D68 **)(*(int *)((int)pvVar1 + 0x18) + 0x1c))
            ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x18) + 0x18),pvVar3);
  lVar4 = func_00232450__00244D68(*(void **)((int)param_1 + 0x2c),pvVar1);
  *(u32 *)((int)param_1 + 0x48) = 0;
  *(int *)((int)param_1 + 0x58) = (int)lVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244D68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.52 */
extern "C" M2C_UNK func_0010B3AC__00244FE8(void *, s32, M2C_UNK) __asm__("func_0010B3AC");
extern "C" void *func_00159BD0__00244FE8(void *, s32) __asm__("func_00159BD0");
extern "C" void *func_00159CD4__00244FE8(void *) __asm__("func_00159CD4");
extern "C" s32 func_0040FCB8__00244FE8(s32) __asm__("func_0040FCB8");

extern "C" void func_00244FE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x44) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x50) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg4;
    temp_2 = func_0040FCB8__00244FE8(arg0 + 0x30);
    if (temp_2 != 0) {
        func_0010B3AC__00244FE8(&spv0, temp_2, 1);
        temp_2_2 = arg0 + 0x34;
        M2C_FIELD(arg0, f32 *, 0x34) = spv0.x;
        M2C_FIELD(temp_2_2, f32 *, 4) = spv0.y;
        M2C_FIELD(temp_2_2, f32 *, 8) = spv0.z;
        return;
    }
    temp_16 = func_00159BD0__00244FE8(arg0, temp_2);
    temp_2_3 = func_00159CD4__00244FE8(arg0);
    temp_f5 = M2C_FIELD(temp_2_3, f32 *, 8) * 5.0f;
    temp_3 = arg0 + 0x34;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 0) * 5.0f;
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 4) * 5.0f;
    spv10.z = temp_f5;
    spv10.x = temp_f3;
    spv10.y = temp_f4;
    temp_f0 = M2C_FIELD(temp_16, f32 *, 0) + temp_f3;
    temp_f2 = M2C_FIELD(temp_16, f32 *, 4) + temp_f4;
    spv0.z = M2C_FIELD(temp_16, f32 *, 8) + temp_f5;
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f0;
    spv0.x = temp_f0;
    spv0.y = temp_f2;
    M2C_FIELD(temp_3, f32 *, 4) = temp_f2;
    M2C_FIELD(temp_3, f32 *, 8) = spv0.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00244FE8);
#endif

extern "C" void func_002450E8(void *arg0, s32 arg1, s32 arg2, void *arg3, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    temp_2 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x44) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x50) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x54) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 240/240 seeds, cover 1.00 */
extern "C" M2C_UNK func_0010B3AC__00245128(void *, s32, M2C_UNK) __asm__("func_0010B3AC");
extern "C" M2C_UNK func_001596C4__00245128(void *, f32) __asm__("func_001596C4");
extern "C" void *func_00159C28__00245128(void *) __asm__("func_00159C28");
extern "C" void *func_00159C7C__00245128(void *) __asm__("func_00159C7C");
extern "C" void *func_00231530__00245128(void *) __asm__("func_00231530");
extern "C" void *func_0023167C__00245128(void *) __asm__("func_0023167C");
extern "C" M2C_UNK func_002321D4__00245128(void *, f32 *) __asm__("func_002321D4");
extern "C" void *func_002324D0__00245128(void *, s32) __asm__("func_002324D0");
extern "C" s32 func_002380B4__00245128(s32, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00245128(s32, s32) __asm__("func_00238174");
extern "C" M2C_UNK func_00238434__00245128(s32, s32) __asm__("func_00238434");
extern "C" s32 func_0040FCB8__00245128(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_004141F0__00245128(f32 *, M2C_UNK *, f32) __asm__("func_004141F0");
extern "C" M2C_UNK func_00448F88__00245128(f32 *, f32 *, f32 *, M2C_UNK *) __asm__("func_00448F88");
extern "C" f32 func_00584E48__00245128(f32, f32) __asm__("func_00584E48");
extern "C" M2C_UNK D_006829A0__00245128 __asm__("D_006829A0");

extern "C" s32 func_00245128(void *arg0, f32 fparg0) {
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    M2C_UNK &spB4 = *(M2C_UNK *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    M2C_UNK &spBC = *(M2C_UNK *)(_sm2f + 0xBC);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f9;
    f32 var_f0;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_5;
    s32 var_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x5C);
    var_2 = 1;
    if (!(func_00238174__00245128(temp_16, func_002380B4__00245128(temp_16, M2C_FIELD(arg0, void **, 0x2C))) == 0)) {
        return var_2;
    }
    func_001596C4__00245128(arg0, fparg0);
    temp_2 = func_0040FCB8__00245128(arg0 + 0x30);
    if (temp_2 != 0) {
        func_0010B3AC__00245128(sp, temp_2, 1);
        temp_2_2 = arg0 + 0x34;
        M2C_FIELD(arg0, f32 *, 0x34) = sp0;
        M2C_FIELD(temp_2_2, f32 *, 4) = sp4;
        M2C_FIELD(temp_2_2, f32 *, 8) = sp8;
    }
    temp_2_3 = func_002324D0__00245128(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(arg0, s32 *, 0x58));
    if (temp_2_3 != NULL) {
        temp_2_4 = func_00159C28__00245128(arg0);
        temp_f2 = M2C_FIELD(temp_2_4, f32 *, 0);
        sp0 = temp_f2;
        temp_f3 = M2C_FIELD(temp_2_4, f32 *, 4);
        sp4 = temp_f3;
        temp_f1 = M2C_FIELD(temp_2_4, f32 *, 8);
        temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
        sp8 = temp_f1;
        if (temp_f4 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f4);
            sp8 = temp_f1 * temp_f0;
            sp0 = temp_f2 * temp_f0;
            sp4 = temp_f3 * temp_f0;
        }
        temp_2_5 = func_002380B4__00245128(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, void **, 0x2C));
        if ((temp_2_5 == 1) || (temp_2_5 == 3)) {
            sp0 = -sp0;
            sp4 = -sp4;
            sp8 = -sp8;
        }
        temp_2_6 = func_00159C7C__00245128(arg0);
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x50);
        temp_f5 = temp_f0_2 * M2C_FIELD(temp_2_6, f32 *, 8);
        temp_f4_2 = temp_f0_2 * M2C_FIELD(temp_2_6, f32 *, 0);
        temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x54);
        temp_f0_3 = temp_f0_2 * M2C_FIELD(temp_2_6, f32 *, 4);
        temp_f1_2 = temp_f3_2 * sp0;
        temp_f2_2 = temp_f3_2 * sp4;
        sp20 = temp_f4_2;
        sp24 = temp_f0_3;
        temp_f3_3 = temp_f3_2 * sp8;
        sp28 = temp_f5;
        sp30 = temp_f1_2;
        sp34 = temp_f2_2;
        sp38 = temp_f3_3;
        sp10 = temp_f4_2 + temp_f1_2;
        sp14 = temp_f0_3 + temp_f2_2;
        sp18 = temp_f5 + temp_f3_3;
        temp_2_7 = func_00231530__00245128(M2C_FIELD(arg0, void **, 0x2C));
        temp_f7 = (sp10 * sp10) + (sp14 * sp14) + (sp18 * sp18);
        sp28 = M2C_FIELD(temp_2_7, f32 *, 8) + sp18;
        sp20 = M2C_FIELD(temp_2_7, f32 *, 0) + sp10;
        sp24 = M2C_FIELD(temp_2_7, f32 *, 4) + sp14;
        if (temp_f7 > 9.9999994e-11f) {
            temp_f0_4 = 1.0f / sqrtf(temp_f7);
            sp18 *= temp_f0_4;
            sp10 *= temp_f0_4;
            sp14 *= temp_f0_4;
        }
        temp_2_8 = func_00231530__00245128(M2C_FIELD(arg0, void **, 0x2C));
        temp_3 = arg0 + 0x34;
        temp_f3_4 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2_8, f32 *, 8);
        temp_f4_3 = M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2_8, f32 *, 4);
        temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(temp_2_8, f32 *, 0);
        temp_f0_5 = (sp10 * temp_f2_3) + (sp14 * temp_f4_3) + (sp18 * temp_f3_4);
        temp_f1_3 = temp_f0_5 * sp18;
        temp_f5_2 = temp_f0_5 * sp10;
        temp_f3_5 = temp_f3_4 - temp_f1_3;
        temp_f0_6 = temp_f0_5 * sp14;
        temp_f2_4 = temp_f2_3 - temp_f5_2;
        sp68 = temp_f1_3;
        sp60 = temp_f5_2;
        temp_f4_4 = temp_f4_3 - temp_f0_6;
        sp64 = temp_f0_6;
        sp58 = temp_f3_5;
        sp50 = temp_f2_4;
        sp54 = temp_f4_4;
        sp40 = temp_f2_4;
        sp44 = temp_f4_4;
        sp48 = temp_f3_5;
        if (((temp_f2_4 * temp_f2_4) + (temp_f4_4 * temp_f4_4) + (temp_f3_5 * temp_f3_5)) > 0.01f) {
            func_00448F88__00245128(&sp70, &sp40, &sp10, &D_006829A0__00245128);
            temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x48) + (M2C_FIELD(arg0, f32 *, 0x44) * fparg0);
            M2C_FIELD(arg0, f32 *, 0x48) = temp_f1_4;
            if (temp_f1_4 >= 0.0f) {
                var_f0 = func_00584E48__00245128(temp_f1_4, 6.2831855f);
            } else {
                var_f0 = 6.2831855f - func_00584E48__00245128(-temp_f1_4, 6.2831855f);
            }
            M2C_FIELD(arg0, f32 *, 0x48) = var_f0;
            func_004141F0__00245128(&spB0, &spB4, var_f0);
            func_004141F0__00245128(&spB8, &spBC, 2.0f * M2C_FIELD(arg0, f32 *, 0x48));
            temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x40);
            temp_f20 = temp_f1_5 * spB0;
            temp_f3_6 = temp_f20 * M2C_FIELD(&sp70, f32 *, 8);
            temp_2_9 = temp_2_3 + 0x28;
            temp_f0_7 = temp_f20 * sp70;
            temp_f20_2 = temp_f20 * M2C_FIELD(&sp70, f32 *, 4);
            temp_f6 = sp28 + temp_f3_6;
            temp_f7_2 = sp20 + temp_f0_7;
            temp_f9 = sp24 + temp_f20_2;
            sp58 = temp_f3_6;
            sp50 = temp_f0_7;
            sp54 = temp_f20_2;
            sp28 = temp_f6;
            sp20 = temp_f7_2;
            sp24 = temp_f9;
            temp_f1_6 = temp_f1_5 * spB8 * 0.25f;
            temp_f5_3 = -sp40;
            temp_f0_8 = -sp48;
            sp58 = temp_f0_8;
            sp50 = temp_f5_3;
            sp54 = -sp44;
            sp20 = temp_f7_2 + (temp_f1_6 * sp80);
            sp28 = temp_f6 + (temp_f1_6 * M2C_FIELD(&sp80, f32 *, 8));
            sp24 = temp_f9 + (temp_f1_6 * M2C_FIELD(&sp80, f32 *, 4));
            M2C_FIELD(temp_2_3, f32 *, 0x28) = temp_f5_3;
            M2C_FIELD(temp_2_9, f32 *, 4) = sp54;
            M2C_FIELD(temp_2_9, f32 *, 8) = temp_f0_8;
            temp_f3_7 = M2C_FIELD(temp_2_3, f32 *, 0x28);
            temp_f0_9 = (temp_f3_7 * temp_f3_7) + (sp54 * sp54) + (temp_f0_8 * temp_f0_8);
            if (temp_f0_9 > 9.9999994e-11f) {
                temp_f2_5 = 1.0f / sqrtf(temp_f0_9);
                M2C_FIELD(temp_2_3, f32 *, 0x28) = (f32) (temp_f3_7 * temp_f2_5);
                M2C_FIELD(temp_2_9, f32 *, 4) = (f32) (M2C_FIELD(temp_2_9, f32 *, 4) * temp_f2_5);
                M2C_FIELD(temp_2_9, f32 *, 8) = (f32) (M2C_FIELD(temp_2_9, f32 *, 8) * temp_f2_5);
            }
            temp_2_10 = temp_2_3 + 0x1C;
            M2C_FIELD(temp_2_3, f32 *, 0x1C) = sp20;
            M2C_FIELD(temp_2_10, f32 *, 4) = sp24;
            M2C_FIELD(temp_2_10, f32 *, 8) = sp28;
        }
        temp_2_11 = func_0023167C__00245128(M2C_FIELD(arg0, void **, 0x2C));
        sp58 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2_11, f32 *, 8);
        sp50 = M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(temp_2_11, f32 *, 0);
        sp54 = M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2_11, f32 *, 4);
        func_002321D4__00245128(M2C_FIELD(arg0, void **, 0x2C), &sp50);
    }
    temp_16_2 = M2C_FIELD(arg0, s32 *, 0x5C);
    func_00238434__00245128(temp_16_2, func_002380B4__00245128(temp_16_2, M2C_FIELD(arg0, void **, 0x2C)));
    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    var_2 = temp_2_3 == NULL;
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) | 1);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00245128);
#endif

/* m2c --context */
extern "C" void func_002432FC__002456BC(void *, s32) __asm__("func_002432FC");
extern "C" M2C_UNK D_0063BF50__002456BC __asm__("D_0063BF50");

extern "C" void *func_002456BC(void *arg0, s32 arg1) {
    func_002432FC__002456BC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BF50__002456BC;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00243398__002456F4(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_00243398");
extern "C" void func_002456F4(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2) {
    func_00243398__002456F4(arg0, arg1, 0, arg2, arg3, 0, fparg0, fparg1, fparg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002456F4);
#endif

extern "C" s32 func_002380B4__0024571C(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024571C(s32, s32) __asm__("func_00238174");
extern "C" s32 func_0024351C__0024571C(void *, f32) __asm__("func_0024351C");

extern "C" s32 func_0024571C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    s32 temp_16;
    s32 var_2;
    s32 var_4;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x9C);
    var_2 = 1;
    if (!(func_00238174__0024571C(temp_16, func_002380B4__0024571C(temp_16, M2C_FIELD(arg0, s32 *, 0x50))) == 0)) {
        return var_2;
    }
    var_4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 3) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xA0) - fparg0;
        M2C_FIELD(arg0, f32 *, 0xA0) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
        }
        if (M2C_FIELD(arg0, f32 *, 0xA0) <= 0.0f) {
            M2C_FIELD(arg0, s32 *, 0x78) = 2;
        }
    } else {
        var_4 = func_0024351C__0024571C(arg0, fparg0);
    }
    var_2 = var_4;
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_002457D4);

extern "C" M2C_UNK func_0024424C();

extern "C" void func_00246830(void) {
    func_0024424C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002380B4__0024684C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__0024684C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__0024684C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_00244B68__0024684C(void *, s32) __asm__("func_00244B68");
extern "C" s32 func_0040FCB8__0024684C(void *) __asm__("func_0040FCB8");
extern "C" void func_0024684C(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_3;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    func_00244B68__0024684C(arg0, arg1);
    temp_2 = func_0040FCB8__0024684C(arg0 + 0x54);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
            M2C_FIELD(temp_2_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x20) & ~1);
        }
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 0x9C);
    temp_2_3 = func_002380B4__0024684C(temp_16, M2C_FIELD(arg0, s32 *, 0x50));
    func_00239200__0024684C(temp_16, temp_2_3, 0.8f, 0.5f);
    func_00239298__0024684C(temp_16, temp_2_3, 0.8f, 0.5f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024684C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" M2C_UNK func_001C09C8__00246928(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK func_003FCC74__00246928(void *, M2C_UNK *, void *, void *, void *, void *, void *, void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_0063BE88__00246928 __asm__("D_0063BE88");
extern "C" M2C_UNK D_00682990__00246928 __asm__("D_00682990");
extern "C" M2C_UNK D_006829A0__00246928 __asm__("D_006829A0");

extern "C" void *func_00246928(void *arg0, s32 arg1) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_001C09C8__00246928(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BE88__00246928;
    temp_11 = arg0 + 0x34;
    temp_6 = arg0 + 0x40;
    temp_7 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 0);
    temp_8 = arg0 + 0x4C;
    temp_9 = arg0 + 0x64;
    temp_10 = arg0 + 0x70;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x96) = 0;
    M2C_FIELD(arg0, s8 *, 0x97) = 0;
    M2C_FIELD(arg0, s8 *, 0x94) = 0;
    M2C_FIELD(arg0, s8 *, 0x95) = 0;
    M2C_FIELD(temp_11, s32 *, 0x58) = 0;
    M2C_FIELD(temp_11, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246928, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__00246928, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = 0;
    M2C_FIELD(temp_11, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x96) != 0) {
        func_003FCC74__00246928(temp_11, &D_00682990__00246928, temp_6, temp_7, temp_8, temp_9, temp_10, temp_11);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00246928);
#endif

/* m2c --context */
extern "C" void func_003FCC74__00246A54(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00682990__00246A54 __asm__("D_00682990");
extern "C" M2C_UNK D_006829A0__00246A54 __asm__("D_006829A0");

extern "C" void func_00246A54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    temp_11 = arg0 + 0x34;
    temp_10 = arg0 + 0x70;
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x98) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x30) = arg4;
    temp_6 = arg0 + 0x58;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    temp_7 = arg0 + 0x4C;
    M2C_FIELD(arg0, s8 *, 0x94) = 0;
    temp_8 = arg0 + 0x64;
    M2C_FIELD(arg0, s8 *, 0x95) = 0;
    M2C_FIELD(temp_11, s32 *, 0x58) = 0;
    M2C_FIELD(temp_11, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__00246A54, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00682990__00246A54, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = 0;
    M2C_FIELD(temp_11, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x96) != 0) {
        func_003FCC74__00246A54(temp_11);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 1381/1381 seeds, cover 0.93; arm 69/69 states, cover 0.87 (drafted by LLM) */
extern "C" s32 *func_0010B3AC__00246B30(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_001596C4__00246B30(void *, f32) __asm__("func_001596C4");
extern "C" u8 *func_001C0AD8__00246B30(void *) __asm__("func_001C0AD8");
extern "C" u8 *func_00231530__00246B30(void *) __asm__("func_00231530");
extern "C" void func_002315E8__00246B30(void *, void *) __asm__("func_002315E8");
extern "C" u8 *func_0023167C__00246B30(void *) __asm__("func_0023167C");
extern "C" void func_002321D4__00246B30(void *, void *) __asm__("func_002321D4");
extern "C" s32 func_002380B4__00246B30(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00246B30(void *, s32) __asm__("func_00238174");
extern "C" void func_00238434__00246B30(void *, s32) __asm__("func_00238434");
extern "C" s32 func_00238610__00246B30(void *, void *, void *, void *) __asm__("func_00238610");
extern "C" void func_00239200__00246B30(void *, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__00246B30(void *, s32, f32, f32) __asm__("func_00239298");
extern "C" f32 func_00239728__00246B30(void *, s32) __asm__("func_00239728");
extern "C" void func_00242914__00246B30(void *, void *) __asm__("func_00242914");
extern "C" s32 func_002F6DF4__00246B30(void *, void *, s32, s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__00246B30(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_003B2608__00246B30(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_003FC2C8__00246B30(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FCB8__00246B30(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058E6C8__00246B30() __asm__("func_0058E6C8");
extern "C" s32 D_005E0780__00246B30 __asm__("D_005E0780");
extern "C" s32 D_005E0784__00246B30 __asm__("D_005E0784");
extern "C" u8 D_006385A0__00246B30[] __asm__("D_006385A0");
extern "C" u8 D_00638AD8__00246B30[] __asm__("D_00638AD8");
extern "C" u8 D_00638AF0__00246B30[] __asm__("D_00638AF0");
extern "C" u8 D_0063AF60__00246B30[] __asm__("D_0063AF60");
extern "C" f32 D_0063B05C__00246B30 __asm__("D_0063B05C");
extern "C" f32 D_0063B060__00246B30 __asm__("D_0063B060");
extern "C" f32 D_0063B064__00246B30 __asm__("D_0063B064");
extern "C" f32 D_0063B068__00246B30 __asm__("D_0063B068");
extern "C" f32 D_0063B06C__00246B30 __asm__("D_0063B06C");
extern "C" f32 D_0063B070__00246B30 __asm__("D_0063B070");
extern "C" f32 D_0063B074__00246B30 __asm__("D_0063B074");
extern "C" f32 D_0063B078__00246B30 __asm__("D_0063B078");
extern "C" f32 D_0063B07C__00246B30 __asm__("D_0063B07C");
extern "C" u8 D_006828B0__00246B30[] __asm__("D_006828B0");
extern "C" u8 D_006828D0__00246B30[] __asm__("D_006828D0");
extern "C" u8 D_00682980__00246B30[] __asm__("D_00682980");
extern "C" u8 D_006829A0__00246B30[] __asm__("D_006829A0");

extern "C" s32 func_00246B30(u8 *self, f32 dt)
{
    u8 frame[0x90];
    u8 *manager;
    u8 *object;
    u8 *target;
    u8 *vt;
    u8 *p;
    u8 *q;
    u8 *effect;
    u8 *owner;
    u8 *source;
    u8 *start = self + 0x34;
    u8 *end = self + 0x40;
    u8 *normal = self + 0x58;
    f32 *v20 = (f32 *)(frame + 0x20);
    f32 *v30 = (f32 *)(frame + 0x30);
    f32 *v40 = (f32 *)(frame + 0x40);
    f32 *v50 = (f32 *)(frame + 0x50);
    f32 *v60 = (f32 *)(frame + 0x60);
    f32 *v70 = (f32 *)(frame + 0x70);
    f32 radius;
    f32 scale;
    f32 one;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 length;
    f32 inverse;
    f32 step;
    f32 factor;
    f32 value;
    s32 index;
    s32 state;
    s32 amount;
    s32 result;
    s32 hit;
    s32 active;
    s32 effectArg;

    manager = *(u8 **)(self + 0xA4);
    index = func_002380B4__00246B30(manager, *(u8 **)(self + 0x2C));
    if (func_00238174__00246B30(manager, index))
        return 1;

    func_001596C4__00246B30(self, dt);
    target = func_0040FCB8__00246B30(self + 0x30);
    if (!target)
        return 1;

    func_0010B3AC__00246B30(frame + 0x10, target, 1);
    manager = *(u8 **)(self + 0xA4);
    index = func_002380B4__00246B30(manager, *(u8 **)(self + 0x2C));
    radius = func_00239728__00246B30(manager, index);
    state = *(s32 *)(self + 0x9C);

    switch (state) {
    case 0:
        scale = D_0063B05C__00246B30;
        x = (f32)func_0058E6C8__00246B30() * scale;
        one = D_0063B060__00246B30;
        x = x - one;
        y = (f32)func_0058E6C8__00246B30() * scale - one;
        z = (f32)func_0058E6C8__00246B30() * scale - one;
        v20[0] = x;
        v20[1] = y;
        v20[2] = z;
        length = x * x + y * y + z * z;
        if (D_0063B064__00246B30 < length) {
            inverse = EE_DIV(one, EE_SQRT(length));
            v20[2] = z * inverse;
            v20[0] = x * inverse;
            v20[1] = y * inverse;
        }

        p = func_00231530__00246B30(*(u8 **)(self + 0x2C));
        *(f32 *)(start + 0x0) = *(f32 *)(p + 0x0);
        *(f32 *)(start + 0x4) = *(f32 *)(p + 0x4);
        *(f32 *)(start + 0x8) = *(f32 *)(p + 0x8);
        v40[0] = radius * v20[0];
        v40[1] = radius * v20[1];
        v40[2] = radius * v20[2];
        x = *(f32 *)(start + 0x0) + v40[0];
        y = *(f32 *)(start + 0x4) + v40[1];
        z = *(f32 *)(start + 0x8) + v40[2];
        *(f32 *)(end + 0x0) = x;
        v30[0] = x;
        v30[2] = z;
        v30[1] = y;
        *(f32 *)(end + 0x4) = y;
        *(f32 *)(end + 0x8) = z;

        if (func_003FC2C8__00246B30(start, 1, 0, 0)) {
            *(s32 *)(self + 0x9C) = 1;
        } else if (*(s8 *)(self + 0x94) == 0) {
            v20[0] = *(f32 *)(D_00682980__00246B30 + 0x0);
            v20[1] = *(f32 *)(D_00682980__00246B30 + 0x4);
            v20[2] = *(f32 *)(D_00682980__00246B30 + 0x8);
            p = func_0023167C__00246B30(*(u8 **)(self + 0x2C));
            *(f32 *)(start + 0x0) = *(f32 *)(p + 0x0);
            *(f32 *)(start + 0x4) = *(f32 *)(p + 0x4);
            *(f32 *)(start + 0x8) = *(f32 *)(p + 0x8);
            v50[0] = radius * v20[0];
            v50[1] = radius * v20[1];
            v50[2] = radius * v20[2];
            x = *(f32 *)(start + 0x0) + v50[0];
            y = *(f32 *)(start + 0x4) + v50[1];
            z = *(f32 *)(start + 0x8) + v50[2];
            v30[1] = y;
            v30[2] = z;
            *(f32 *)(end + 0x0) = x;
            v30[0] = x;
            *(f32 *)(end + 0x4) = y;
            *(f32 *)(end + 0x8) = z;

            hit = func_003FC2C8__00246B30(start, 1, 0, 0);
            if (hit) {
                dx = *(f32 *)(start + 0x0) - *(f32 *)(self + 0x4C);
                dy = *(f32 *)(start + 0x4) - *(f32 *)(self + 0x50);
                dz = *(f32 *)(start + 0x8) - *(f32 *)(self + 0x54);
                v30[0] = dx;
                v30[1] = dy;
                v30[2] = dz;
                length = EE_SQRT(dx * dx + dy * dy + dz * dz);
                if (radius < length)
                    hit = 0;
            }

            if (hit) {
                *(s32 *)(self + 0x9C) = 1;
            } else {
                x = -*(f32 *)(D_00682980__00246B30 + 0x0);
                y = -*(f32 *)(D_00682980__00246B30 + 0x4);
                z = -*(f32 *)(D_00682980__00246B30 + 0x8);
                v20[0] = x;
                v20[2] = z;
                v20[1] = y;
                v40[0] = x;
                v40[1] = y;
                v40[2] = z;
                p = func_0023167C__00246B30(*(u8 **)(self + 0x2C));
                *(f32 *)(start + 0x0) = *(f32 *)(p + 0x0);
                *(f32 *)(start + 0x4) = *(f32 *)(p + 0x4);
                *(f32 *)(start + 0x8) = *(f32 *)(p + 0x8);
                v60[0] = radius * v20[0];
                v60[1] = radius * v20[1];
                v60[2] = radius * v20[2];
                x = *(f32 *)(start + 0x0) + v60[0];
                y = *(f32 *)(start + 0x4) + v60[1];
                z = *(f32 *)(start + 0x8) + v60[2];
                v40[1] = y;
                v40[2] = z;
                *(f32 *)(end + 0x0) = x;
                v40[0] = x;
                *(f32 *)(end + 0x8) = z;
                *(f32 *)(end + 0x4) = y;
                if (func_003FC2C8__00246B30(start, 1, 0, 0))
                    *(s32 *)(self + 0x9C) = 1;
                else
                    *(s32 *)(self + 0x9C) = 4;
            }
        }

        if (*(s32 *)(self + 0x9C) == 1) {
            p = func_0023167C__00246B30(*(u8 **)(self + 0x2C));
            factor = D_0063B068__00246B30;
            v30[0] = *(f32 *)(p + 0x0);
            v30[1] = *(f32 *)(p + 0x4);
            v30[2] = *(f32 *)(p + 0x8);
            v50[0] = *(f32 *)(normal + 0x0) * factor;
            v50[2] = *(f32 *)(normal + 0x8) * factor;
            v50[1] = *(f32 *)(normal + 0x4) * factor;
            v40[0] = *(f32 *)(self + 0x4C) + v50[0];
            v40[2] = *(f32 *)(self + 0x54) + v50[2];
            v40[1] = *(f32 *)(self + 0x50) + v50[1];
            dx = v40[0] - v30[0];
            dy = v40[1] - v30[1];
            dz = v40[2] - v30[2];
            v50[0] = dx;
            v50[2] = dz;
            v50[1] = dy;
            length = EE_SQRT(dx * dx + dy * dy + dz * dz);
            if (D_0063B06C__00246B30 < length)
                *(s32 *)(self + 0x9C) = 2;
        }
        break;

    case 1:
    case 2:
    case 3:
        if (target) {
            vt = *(u8 **)target;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
                    (target + *(s16 *)(vt + 0x208))) {
                vt = *(u8 **)target;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
                    (target + *(s16 *)(vt + 0x210));
                if ((*(s32 *)(p + 0x20) & 1) == 0) {
                    manager = *(u8 **)(self + 0xA4);
                    index = func_002380B4__00246B30(manager, *(u8 **)(self + 0x2C));
                    func_00239200__00246B30(manager, index, 0.0f, D_0063B068__00246B30);
                    func_00239298__00246B30(manager, index, 0.0f, D_0063B068__00246B30);
                    *(s32 *)(self + 0x9C) = 4;
                    break;
                }
            }
        }

        v20[0] = -*(f32 *)(normal + 0x0);
        v20[1] = -*(f32 *)(normal + 0x4);
        v20[2] = -*(f32 *)(normal + 0x8);
        func_002321D4__00246B30(*(u8 **)(self + 0x2C), v20);

        if (state == 3)
            step = dt * D_0063B06C__00246B30;

        p = func_0023167C__00246B30(*(u8 **)(self + 0x2C));
        factor = state == 3 ? D_0063B07C__00246B30 : D_0063B068__00246B30;
        x = *(f32 *)(p + 0x0);
        y = *(f32 *)(p + 0x4);
        z = *(f32 *)(p + 0x8);
        v20[0] = x;
        v20[1] = y;
        v20[2] = z;

        if (state == 2)
            step = dt * D_0063B074__00246B30;

        v40[0] = *(f32 *)(normal + 0x0) * factor;
        v40[1] = *(f32 *)(normal + 0x4) * factor;
        v40[2] = *(f32 *)(normal + 0x8) * factor;
        v30[0] = *(f32 *)(self + 0x4C) + v40[0];
        v30[2] = *(f32 *)(self + 0x54) + v40[2];
        v30[1] = *(f32 *)(self + 0x50) + v40[1];
        dx = v30[0] - x;
        dy = v30[1] - y;
        dz = v30[2] - z;
        v40[0] = dx;
        v40[2] = dz;
        v40[1] = dy;
        length = EE_SQRT(dx * dx + dy * dy + dz * dz);

        if (state == 1) {
            if (D_0063B06C__00246B30 < length) {
                manager = *(u8 **)(self + 0xA4);
                object = *(u8 **)(self + 0x2C);
                *(s32 *)(self + 0x9C) = 2;
                func_003B2608__00246B30(frame + 0x70, D_0063AF60__00246B30, 0x18);
                func_00238610__00246B30(manager, object, frame + 0x70, 0);
            } else {
                object = *(u8 **)(self + 0x2C);
                inverse = EE_DIV(D_0063B060__00246B30, length);
                step = dt * D_0063B070__00246B30;
                v40[2] = dz * inverse;
                v40[0] = dx * inverse;
                v40[1] = dy * inverse;
                v70[0] = step * v40[0];
                v70[2] = step * v40[2];
                v70[1] = step * v40[1];
                v20[2] = z - v70[2];
                v20[0] = x - v70[0];
                v20[1] = y - v70[1];
                func_002315E8__00246B30(object, v20);
            }
            break;
        }

        if (!(length < step)) {
            object = *(u8 **)(self + 0x2C);
            inverse = EE_DIV(D_0063B060__00246B30, length);
            v40[2] = dz * inverse;
            v40[0] = dx * inverse;
            v40[1] = dy * inverse;
            v50[0] = step * v40[0];
            v50[2] = step * v40[2];
            v50[1] = step * v40[1];
            v20[0] = x + v50[0];
            v20[2] = z + v50[2];
            v20[1] = y + v50[1];
            func_002315E8__00246B30(object, v20);
            break;
        }

        v20[0] = v30[0];
        v20[1] = v30[1];
        v20[2] = v30[2];
        func_002315E8__00246B30(*(u8 **)(self + 0x2C), v20);

        if (state == 3) {
            *(s32 *)(self + 0x9C) = 4;
            break;
        }

        amount = 0;
        result = 0;
        effectArg = 1;
        vt = *(u8 **)target;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))
                (target + *(s16 *)(vt + 0x218))) {
            amount = (s32)(f32)*(s32 *)(self + 0x98);
            vt = *(u8 **)target;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))
                (target + *(s16 *)(vt + 0x220));
            vt = *(u8 **)(self + 0x10);
            source = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
                (self + *(s16 *)(vt + 0x68));
            func_003B2608__00246B30(frame + 0x50, D_006385A0__00246B30, 1);
            effectArg = amount;
            result = func_002F8A14__00246B30(p, source, amount, 3, v20, normal,
                                   0, frame + 0x50, D_006829A0__00246B30);
            vt = *(u8 **)(self + 0x10);
            q = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
                (self + *(s16 *)(vt + 0x60));
            func_00242914__00246B30(q, target);
        }

        active = result > 0;
        if (!active) {
            vt = *(u8 **)target;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))
                    (target + *(s16 *)(vt + 0x218))) {
                vt = *(u8 **)target;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))
                    (target + *(s16 *)(vt + 0x220));
                active = *(s8 *)(p + 0xAA) != 0;
            }
        }

        if (active) {
            vt = *(u8 **)target;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))
                    (target + *(s16 *)(vt + 0x18))) {
                vt = *(u8 **)target;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))
                    (target + *(s16 *)(vt + 0x220));
                if (*(s8 *)(p + 0xAA)) {
                    effect = D_006828B0__00246B30;
                    if (!D_005E0780__00246B30) {
                        effectArg = 0x18;
                        func_003B2608__00246B30(effect, D_00638AD8__00246B30, 0x18);
                        D_005E0780__00246B30 = 1;
                    }
                } else {
                    effect = D_006828D0__00246B30;
                    if (!D_005E0784__00246B30) {
                        effectArg = 0x18;
                        func_003B2608__00246B30(effect, D_00638AF0__00246B30, 0x18);
                        D_005E0784__00246B30 = 1;
                    }
                }

                vt = *(u8 **)target;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))
                    (target + *(s16 *)(vt + 0x20));
                value = D_0063B078__00246B30;
                func_002F6DF4__00246B30(p, effect, effectArg, 3, v20,
                              value, value, value, value, value);
            }

            if (func_001C0AD8__00246B30(self)) {
                owner = func_001C0AD8__00246B30(self);
                vt = *(u8 **)(owner + 0x10);
                if (((s32 (*)(void *))*(u32 *)(vt + 0x11C))
                        (owner + *(s16 *)(vt + 0x118))) {
                    owner = func_001C0AD8__00246B30(self);
                    vt = *(u8 **)(owner + 0x10);
                    ((void (*)(void *, s32, s32, s32, s32))*(u32 *)(vt + 0x124))
                        (owner + *(s16 *)(vt + 0x120),
                         *(s32 *)(self + 0x30), amount, 3, 0x2000);
                }
            }
        }

        *(s32 *)(self + 0x9C) = 3;
        break;

    case 4:
    default:
        break;
    }

    manager = *(u8 **)(self + 0xA4);
    index = func_002380B4__00246B30(manager, *(u8 **)(self + 0x2C));
    func_00238434__00246B30(manager, index);
    object = *(u8 **)(self + 0x2C);
    *(s32 *)(object + 0xC0) |= 1;
    return *(s32 *)(self + 0x9C) == 4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00246B30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 207/207 seeds, cover 1.00; arm 24/24 states, cover 0.62 (2026-12-20) */
extern "C" void func_001C0A84__0024799C(void *) __asm__("func_001C0A84");
extern "C" void func_00232520__0024799C(void *, void *) __asm__("func_00232520");
extern "C" void func_0022E5C8__0024799C(void *, void *) __asm__("func_0022E5C8");
extern "C" s32 func_002380B4__0024799C(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__0024799C(void *, s32) __asm__("func_00238174");
extern "C" void func_00230EA0__0024799C(void *, float, float) __asm__("func_00230EA0");
extern "C" void func_002384AC__0024799C(void *, s32) __asm__("func_002384AC");

extern "C" void func_0024799C(u8 *arg0) {
    func_001C0A84__0024799C(arg0);
    void *p = M2C_FIELD(arg0, void **, 0xA0);
    if (p != NULL) {
        func_00232520__0024799C(M2C_FIELD(arg0, void **, 0x2C), p);
    }
    u8 col[4];
    col[0] = 0xFF;
    col[1] = 0xFF;
    col[2] = 0xFF;
    col[3] = 0;
    M2C_FIELD(arg0, void **, 0xA0) = NULL;
    func_0022E5C8__0024799C(M2C_FIELD(arg0, void **, 0x2C), col);
    void *mgr = M2C_FIELD(arg0, void **, 0xA4);
    s32 id = func_002380B4__0024799C(mgr, M2C_FIELD(arg0, void **, 0x2C));
    if (func_00238174__0024799C(mgr, id) == 0) {
        func_00230EA0__0024799C(M2C_FIELD(arg0, void **, 0x2C), 0.0f, 0.5f);
        u8 *obj = M2C_FIELD(arg0, u8 **, 0x2C);
        M2C_FIELD(obj, u32 *, 0xC0) &= ~1U;
        void *mgr2 = M2C_FIELD(arg0, void **, 0xA4);
        s32 id2 = func_002380B4__0024799C(mgr2, M2C_FIELD(arg0, void **, 0x2C));
        func_002384AC__0024799C(mgr2, id2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_0024799C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_001C0AB0__00247A70(void *) __asm__("func_001C0AB0");
extern "C" s32 func_002380B4__00247A70(void *, void *) __asm__("func_002380B4");
extern "C" void func_00238434__00247A70(void *, s32) __asm__("func_00238434");
extern "C" void func_0022E5C8__00247A70(void *, void *) __asm__("func_0022E5C8");
extern "C" void func_00231074__00247A70(void *, s32) __asm__("func_00231074");
extern "C" void func_00230EA0__00247A70(void *, float, float) __asm__("func_00230EA0");
extern "C" void *func_003C7EA0__00247A70(s32) __asm__("func_003C7EA0");
extern "C" void *func_00235CF4__00247A70(void *, void *) __asm__("func_00235CF4");
extern "C" void func_00235D50__00247A70(void *, void *, s32, s32, float, float) __asm__("func_00235D50");
extern "C" void *func_00232450__00247A70(void *, void *) __asm__("func_00232450");
extern "C" char D_006829A0__00247A70[] __asm__("D_006829A0");

extern "C" void func_00247A70(u8 *arg0) {
    func_001C0AB0__00247A70(arg0);
    void *mgr = M2C_FIELD(arg0, void **, 0xA4);
    s32 id = func_002380B4__00247A70(mgr, M2C_FIELD(arg0, void **, 0x2C));
    func_00238434__00247A70(mgr, id);
    u8 col[4];
    col[0] = 0xFF;
    col[1] = 0xFF;
    col[2] = 0xFF;
    col[3] = 0;
    func_0022E5C8__00247A70(M2C_FIELD(arg0, void **, 0x2C), col);
    u8 *obj = M2C_FIELD(arg0, u8 **, 0x2C);
    M2C_FIELD(obj, u32 *, 0xC0) |= 1U;
    void *obj2 = M2C_FIELD(arg0, void **, 0x2C);
    func_00231074__00247A70(obj2, 1);
    func_00230EA0__00247A70(obj2, 1.0f, 0.0f);
    void *anim = func_00235CF4__00247A70(func_003C7EA0__00247A70(0x30), M2C_FIELD(arg0, void **, 0x2C));
    func_00235D50__00247A70(anim, D_006829A0__00247A70, 1, 0, 0.1000000015f, 1.0f);
    M2C_FIELD(arg0, void **, 0xA0) = func_00232450__00247A70(M2C_FIELD(arg0, void **, 0x2C), anim);
    M2C_FIELD(arg0, u32 *, 0x9C) = ((s8)arg0[0x94] != 0) ? 1U : 0U;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00243E74", func_00247A70);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__00247B74(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063BDC0__00247B74 __asm__("D_0063BDC0");

extern "C" void *func_00247B74(void *arg0, s32 arg1) {
    func_001C09C8__00247B74(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BDC0__00247B74;
    return arg0;
}
