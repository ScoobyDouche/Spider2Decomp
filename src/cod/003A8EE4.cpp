#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 176/176 seeds, cover 0.97 */
/* ghidra */
struct code_003A8EE4 {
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
extern "C" u32 D_00608314__003A8EE4 __asm__("D_00608314");
extern "C" float D_005DF9B4__003A8EE4 __asm__("D_005DF9B4");
extern "C" int D_005DED44__003A8EE4 __asm__("D_005DED44");
extern "C" int D_005E1AB4__003A8EE4 __asm__("D_005E1AB4");
extern "C" float D_0065A7AC__003A8EE4 __asm__("D_0065A7AC");
extern "C" float D_0065A7B0__003A8EE4 __asm__("D_0065A7B0");
extern "C" void func_0030AD58__003A8EE4(s32) __asm__("func_0030AD58");
extern "C" s32 func_0030EE00__003A8EE4(void *) __asm__("func_0030EE00");
extern "C" s32 func_003E7534__003A8EE4(void *, s32) __asm__("func_003E7534");

struct func_003A8EE4_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_003A8EE4_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_003A8EE4_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_003A8EE4_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
struct func_003A8EE4_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_003A8EE4_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_003A8EE4_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_003A8EE4_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_003A8EE4_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
extern "C" u32 func_003A8EE4(s32 param_1,s32 param_2) {
  u32 uVar1;
  int iVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  u32 uVar6;
  int iVar7;
  s32 lVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar9 = (int *)param_2;
  if ((piVar9[2] & 0x200U) != 0) {
    return 1;
  }
  lVar4 = ((func_003A8EE4_GV1 *)(piVar9))->f();
  if (lVar4 == 0) {
    iVar2 = *piVar9;
  }
  else {
    if ((piVar9[1] & 0x200U) == 0) {
      return 0;
    }
    iVar2 = *piVar9;
  }
  lVar8 = 0;
  fVar12 = 0.0f;
  lVar4 = ((func_003A8EE4_GV2 *)(piVar9))->f();
  if (lVar4 == 0) {
    uVar1 = piVar9[2];
  }
  else {
    piVar3 = (int *)((func_003A8EE4_GV3 *)(piVar9))->f();
    lVar4 = ((func_003A8EE4_GV4 *)(piVar3))->f();
    if (lVar4 != 0) {
      uVar1 = piVar9[2];
      goto LAB_003a9050;
    }
    uVar1 = piVar9[2];
  }
  if ((uVar1 & 0x10000000) == 0) {
    iVar2 = piVar9[0xc];
  }
  else {
    func_0030AD58__003A8EE4(param_2);
    iVar2 = piVar9[0xc];
  }
  uVar5 = func_003E7534__003A8EE4(D_00608314__003A8EE4,0);
  iVar7 = (int)uVar5;
  if ((*(u32 *)(iVar7 + 8) & 0x10000000) == 0) {
    iVar7 = *(int *)(iVar7 + 0x30);
  }
  else {
    func_0030AD58__003A8EE4(uVar5);
    iVar7 = *(int *)(iVar7 + 0x30);
  }
  fVar12 = *(float *)(iVar2 + 0x30) - *(float *)(iVar7 + 0x30);
  fVar11 = *(float *)(iVar2 + 0x38) - *(float *)(iVar7 + 0x38);
  fVar10 = *(float *)(iVar2 + 0x34) - *(float *)(iVar7 + 0x34);
  fVar12 = fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12;
  lVar8 = ((func_003A8EE4_GV5 *)(piVar9))->f();
  uVar1 = piVar9[2];
LAB_003a9050:
  if ((uVar1 & 0x4000000) != 0) {
    piVar9[2] = uVar1 & 0xfbffffff;
    return 1;
  }
  if (lVar8 == 0) {
    uVar1 = piVar9[1];
  }
  else {
    if (D_005DF9B4__003A8EE4 * D_005DF9B4__003A8EE4 < fVar12) {
      return 0;
    }
    iVar2 = ((func_003A8EE4_GV6 *)(piVar9))->f();
    if (*(int *)(iVar2 + 0x74) == D_005DED44__003A8EE4) {
      return 0;
    }
    uVar1 = piVar9[1];
  }
  if ((uVar1 & 0x8000) == 0) {
    uVar6 = (u32)(piVar9[0x1b] != D_005E1AB4__003A8EE4);
  }
  else {
    uVar6 = func_0030EE00__003A8EE4(param_2);
  }
  if (uVar6 == 0) {
    if (fVar12 < D_0065A7AC__003A8EE4) {
      return 1;
    }
    iVar2 = *piVar9;
  }
  else {
    iVar2 = *piVar9;
  }
  lVar4 = ((func_003A8EE4_GV7 *)(piVar9))->f();
  if (lVar4 == 0) {
    uVar1 = piVar9[2];
  }
  else {
    piVar3 = (int *)((func_003A8EE4_GV8 *)(piVar9))->f();
    lVar4 = ((func_003A8EE4_GV9 *)(piVar3))->f();
    if ((lVar4 != 0) && (fVar12 < D_0065A7B0__003A8EE4)) {
      return 1;
    }
    uVar1 = piVar9[2];
  }
  if ((uVar1 & 0x200) == 0) {
    return 0;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A8EE4", func_003A8EE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
struct code__003A91BC {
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
extern "C" void func_001395AC__003A91BC(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__003A91BC(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003A91BC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003A91BC(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__003A91BC(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" int func_003A91BC(int param_1,u32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 *puVar7;
  u32 uVar8;
  int *piVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar9 = (int *)(param_1 + 500);
  puVar7 = *(u32 **)(param_1 + 0x1f8);
  if (puVar7 == *(u32 **)(param_1 + 0x200)) {
    aiStack_48[0] = 1;
    iStack_4c = (int)puVar7 - *(int *)(param_1 + 500) >> 2;
    piVar3 = aiStack_48;
    if (iStack_4c != 0) {
      piVar3 = &iStack_4c;
    }
    uVar4 = (iStack_4c + *piVar3) * 4;
    if (iStack_4c + *piVar3 == 0) {
      puVar5 = (u32 *)0x0;
      uVar4 = 0;
    }
    else if (uVar4 < 0x81) {
      puVar5 = (u32 *)func_00139810__003A91BC(uVar4);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__003A91BC(uVar4);
    }
    puVar1 = (u32 *)*piVar9;
    if (puVar7 == puVar1) {
      puVar7 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__003A91BC(puVar5,puVar1,(int)puVar7 - (int)puVar1);
      puVar7 = (u32 *)(iVar6 + ((int)puVar7 - (int)puVar1));
    }
    for (iVar6 = aiStack_48[0]; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = param_2;
      puVar7 = puVar7 + 1;
    }
    pvVar2 = (void *)*piVar9;
    if ((s32)(int)pvVar2 != 0) {
      uVar8 = (u32)((*(int *)(param_1 + 0x200) - (int)pvVar2 >> 2) << 2);
      if (uVar8 < 0x81) {
        func_001395AC__003A91BC(pvVar2,uVar8);
      }
      else {
        func_003C7EF0__003A91BC((s32)(int)pvVar2);
      }
    }
    *piVar9 = (int)puVar5;
    *(u32 *)(param_1 + 0x200) = uVar4 + (int)puVar5;
    *(u32 **)(param_1 + 0x1f8) = puVar7;
  }
  else {
    if (puVar7 != (u32 *)0x0) {
      *puVar7 = param_2;
    }
    *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + 4;
  }
  return *(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500) >> 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A8EE4", func_003A91BC);
#endif
