#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 204/204 seeds, cover 1.00 */
/* ghidra */
struct code_002DC4DC {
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
extern "C" int D_005E2710__002DC4DC __asm__("D_005E2710");
extern "C" int D_005E0F98__002DC4DC __asm__("D_005E0F98");
extern "C" int D_005E20C0__002DC4DC __asm__("D_005E20C0");
extern "C" s64 D_00683E88__002DC4DC __asm__("D_00683E88");
extern "C" s32 func_00108BBC__002DC4DC(void *, void *) __asm__("func_00108BBC");
extern "C" void func_002DC4A8__002DC4DC(void *) __asm__("func_002DC4A8");
extern "C" void func_003B239C__002DC4DC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002DC4DC(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002DC4DC(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_0043F2A8__002DC4DC() __asm__("func_0043F2A8");

extern "C" u8 D_00644168__002DC4DC __asm__("D_00644168");
extern "C" void func_002DC4DC() {
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *pvVar4;
  s64 lVar5;
  s64 *plVar6;
  u32 uVar7;
  u8 *puVar8;
  s64 *plVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x0);
  
  plVar6 = alStack_50;
  if (((D_005E2710__002DC4DC != 0) && (piVar1 = *(int **)(D_005E2710__002DC4DC + 0x1c8), piVar1 != (int *)0x0)) &&
     (lVar5 = (**(code_002DC4DC **)(*piVar1 + 0x20c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x208)),
     lVar5 != 0)) {
    if (D_005E0F98__002DC4DC == 0) {
      func_003B239C__002DC4DC(&D_00683E88__002DC4DC);
      func_003B2608__002DC4DC(&D_00683E88__002DC4DC,((s32)&D_00644168__002DC4DC),0x2f);
      D_005E0F98__002DC4DC = 1;
    }
    plVar9 = &D_00683E88__002DC4DC;
    iVar2 = **(int **)(D_005E2710__002DC4DC + 0x1c8);
    pvVar4 = (void *)(**(code_002DC4DC **)(iVar2 + 0x214))
                               ((int)*(int **)(D_005E2710__002DC4DC + 0x1c8) +
                                (int)*(short *)(iVar2 + 0x210));
    lVar5 = func_00108BBC__002DC4DC(pvVar4,&D_00683E88__002DC4DC);
    puVar8 = (u8 *)((int)(void *)lVar5 + 0x20);
    if (lVar5 != 0) {
      func_003B239C__002DC4DC(alStack_50);
      if ((s64 *)puVar8 != alStack_50) {
        func_003B23C4__002DC4DC(alStack_50,puVar8);
      }
      uVar7 = 0;
      do {
        bVar3 = false;
        if (*plVar6 != *plVar9) goto LAB_002dc5f0;
        uVar7 = uVar7 + 1;
        plVar9 = plVar9 + 1;
        plVar6 = plVar6 + 1;
      } while (uVar7 < 4);
      bVar3 = true;
LAB_002dc5f0:
      if (bVar3) {
        func_002DC4A8__002DC4DC((void *)lVar5);
        func_0043F2A8__002DC4DC();
      }
    }
    (**(code_002DC4DC **)(*(int *)(D_005E20C0__002DC4DC + 0x184) + 0x24))
              (D_005E20C0__002DC4DC + *(short *)(*(int *)(D_005E20C0__002DC4DC + 0x184) + 0x20));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DC4DC", func_002DC4DC);
#endif

/* m2c --context */
struct func_002DC644_V1B { char pad[16]; };
struct func_002DC644_V1 : func_002DC644_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void f(); };
extern "C" void func_002DC644(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x598) = arg1;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x1CC);
    ((func_002DC644_V1 *)arg0)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 99/99 seeds, cover 0.95; arm 24/24 states, cover 0.95 */
/* ghidra */
struct code__002DC670 {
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
extern "C" u32 D_00608D28__002DC670 __asm__("D_00608D28");
extern "C" void func_001395AC__002DC670(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__002DC670(s32) __asm__("func_00139810");
extern "C" void func_0013A3D0__002DC670(void *) __asm__("func_0013A3D0");
extern "C" void func_00448128__002DC670(s32, void *) __asm__("func_00448128");

extern "C" void func_002DC670() {
  u32 uVar1;
  u8 _sm2f[0x50] __attribute__((aligned(16)));
  u32 &uStack_50 = *(u32 *)(_sm2f + 0x0);
  u32 &uStack_4c = *(u32 *)(_sm2f + 0x4);
  u8 (&auStack_48)[4] = *(u8 (*)[4])(_sm2f + 0x8);
  int &iStack_44 = *(int *)(_sm2f + 0xC);
  
  uVar1 = D_00608D28__002DC670;
  uStack_50 = 0xba;
  uStack_4c = 0;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xbb;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xbc;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xbd;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xbe;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xbf;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xc0;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xc1;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xc2;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xc3;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_50 = 0xc4;
  uStack_4c = 1;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 0xc5;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 0xc6;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 199;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 200;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 0xc9;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 0xca;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 0xcb;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xcc;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xcd;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DC670(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DC670(uVar1,&uStack_50);
  func_0013A3D0__002DC670(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DC670(iStack_44,0x14);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DC4DC", func_002DC670);
#endif

extern "C" M2C_UNK func_00448354(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" s32 D_00608D28;

extern "C" void func_002DCC9C(void) {
    s32 temp_16;

    temp_16 = D_00608D28;
    func_00448354(temp_16, 0xBA, 1, 0xA);
    func_00448354(temp_16, 0xBA, 2, 0xA);
    func_00448354(temp_16, 0xBA, 3, 0xA);
    func_00448354(temp_16, 0xBA, 4, 0xA);
    func_00448354(temp_16, 0xBC, 1, 0xB);
    func_00448354(temp_16, 0xBC, 2, 0xB);
    func_00448354(temp_16, 0xBC, 3, 0xB);
    func_00448354(temp_16, 0xBC, 4, 0xB);
    func_00448354(temp_16, 0xBB, 1, 0xD);
    func_00448354(temp_16, 0xBB, 2, 0xD);
    func_00448354(temp_16, 0xBB, 3, 0xD);
    func_00448354(temp_16, 0xBB, 4, 0xD);
    func_00448354(temp_16, 0xBD, 1, 0xE);
    func_00448354(temp_16, 0xBD, 2, 0xE);
    func_00448354(temp_16, 0xBD, 3, 0xE);
    func_00448354(temp_16, 0xBD, 4, 0xE);
    func_00448354(temp_16, 0xBE, 1, 0x11);
    func_00448354(temp_16, 0xBE, 2, 0x11);
    func_00448354(temp_16, 0xBE, 3, 0x11);
    func_00448354(temp_16, 0xBE, 4, 0x11);
    func_00448354(temp_16, 0xBF, 1, 0x13);
    func_00448354(temp_16, 0xBF, 2, 0x13);
    func_00448354(temp_16, 0xBF, 3, 0x13);
    func_00448354(temp_16, 0xBF, 4, 0x13);
    func_00448354(temp_16, 0xC0, 1, 9);
    func_00448354(temp_16, 0xC0, 2, 9);
    func_00448354(temp_16, 0xC0, 3, 9);
    func_00448354(temp_16, 0xC0, 4, 9);
    func_00448354(temp_16, 0xC1, 1, 0x10);
    func_00448354(temp_16, 0xC1, 2, 0x10);
    func_00448354(temp_16, 0xC1, 3, 0x10);
    func_00448354(temp_16, 0xC1, 4, 0x10);
    func_00448354(temp_16, 0xC2, 1, 0x12);
    func_00448354(temp_16, 0xC2, 2, 0x12);
    func_00448354(temp_16, 0xC2, 3, 0x12);
    func_00448354(temp_16, 0xC2, 4, 0x12);
    func_00448354(temp_16, 0xC3, 1, 6);
    func_00448354(temp_16, 0xC3, 2, 6);
    func_00448354(temp_16, 0xC3, 3, 6);
    func_00448354(temp_16, 0xC3, 4, 6);
    func_00448354(temp_16, 0xC4, 1, 5);
    func_00448354(temp_16, 0xC4, 2, 5);
    func_00448354(temp_16, 0xC4, 3, 5);
    func_00448354(temp_16, 0xC4, 4, 5);
    func_00448354(temp_16, 0xC5, 1, 4);
    func_00448354(temp_16, 0xC5, 2, 4);
    func_00448354(temp_16, 0xC5, 3, 4);
    func_00448354(temp_16, 0xC5, 4, 4);
    func_00448354(temp_16, 0xC6, 1, 8);
    func_00448354(temp_16, 0xC6, 2, 8);
    func_00448354(temp_16, 0xC6, 3, 8);
    func_00448354(temp_16, 0xC6, 4, 8);
    func_00448354(temp_16, 0xC7, 1, 7);
    func_00448354(temp_16, 0xC7, 2, 7);
    func_00448354(temp_16, 0xC7, 3, 7);
    func_00448354(temp_16, 0xC7, 4, 7);
    func_00448354(temp_16, 0xC8, 1, 1);
    func_00448354(temp_16, 0xC8, 2, 1);
    func_00448354(temp_16, 0xC8, 3, 1);
    func_00448354(temp_16, 0xC8, 4, 1);
    func_00448354(temp_16, 0xC9, 1, 0);
    func_00448354(temp_16, 0xC9, 2, 0);
    func_00448354(temp_16, 0xC9, 3, 0);
    func_00448354(temp_16, 0xC9, 4, 0);
    func_00448354(temp_16, 0xCA, 1, 3);
    func_00448354(temp_16, 0xCA, 2, 3);
    func_00448354(temp_16, 0xCA, 3, 3);
    func_00448354(temp_16, 0xCA, 4, 3);
    func_00448354(temp_16, 0xCB, 1, 2);
    func_00448354(temp_16, 0xCB, 2, 2);
    func_00448354(temp_16, 0xCB, 3, 2);
    func_00448354(temp_16, 0xCB, 4, 2);
    func_00448354(temp_16, 0xCC, 1, 0x14);
    func_00448354(temp_16, 0xCC, 2, 0x14);
    func_00448354(temp_16, 0xCC, 3, 0x14);
    func_00448354(temp_16, 0xCC, 4, 0x14);
    func_00448354(temp_16, 0xCD, 1, 0x15);
    func_00448354(temp_16, 0xCD, 2, 0x15);
    func_00448354(temp_16, 0xCD, 3, 0x15);
    func_00448354(temp_16, 0xCD, 4, 0x15);
}

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 0.96; arm 24/24 states, cover 0.96 */
/* ghidra */
struct code__002DD300 {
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
extern "C" u32 D_00608D28__002DD300 __asm__("D_00608D28");
extern "C" void func_001395AC__002DD300(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__002DD300(s32) __asm__("func_00139810");
extern "C" void func_0013A3D0__002DD300(void *) __asm__("func_0013A3D0");
extern "C" void func_00448128__002DD300(s32, void *) __asm__("func_00448128");

extern "C" void func_002DD300() {
  u32 uVar1;
  u8 _sm2f[0x50] __attribute__((aligned(16)));
  u32 &uStack_50 = *(u32 *)(_sm2f + 0x0);
  u32 &uStack_4c = *(u32 *)(_sm2f + 0x4);
  u8 (&auStack_48)[4] = *(u8 (*)[4])(_sm2f + 0x8);
  int &iStack_44 = *(int *)(_sm2f + 0xC);
  
  uVar1 = D_00608D28__002DD300;
  uStack_50 = 0xaa;
  uStack_4c = 0;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xab;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xac;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xad;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xae;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xaf;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xb0;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xb1;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xb2;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xb3;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_50 = 0xb4;
  uStack_4c = 1;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 0xb5;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 0xb8;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 1;
  uStack_50 = 0xb9;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xb6;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  uStack_4c = 0;
  uStack_50 = 0xb7;
  iStack_44 = 0;
  iStack_44 = func_00139810__002DD300(0x14);
  *(int *)iStack_44 = iStack_44;
  *(int *)(iStack_44 + 4) = iStack_44;
  func_00448128__002DD300(uVar1,&uStack_50);
  func_0013A3D0__002DD300(auStack_48);
  if (iStack_44 != 0) {
    func_001395AC__002DD300(iStack_44,0x14);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DC4DC", func_002DD300);
#endif

extern "C" M2C_UNK func_00448354(s32, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" s32 D_00608D28;

extern "C" void func_002DD7FC(void) {
    s32 temp_16;

    temp_16 = D_00608D28;
    func_00448354(temp_16, 0xAA, 1, 0xA);
    func_00448354(temp_16, 0xAB, 1, 0xB);
    func_00448354(temp_16, 0xAC, 1, 0xE);
    func_00448354(temp_16, 0xAD, 1, 0xD);
    func_00448354(temp_16, 0xAE, 1, 0x10);
    func_00448354(temp_16, 0xAF, 1, 0x12);
    func_00448354(temp_16, 0xB0, 1, 6);
    func_00448354(temp_16, 0xB1, 1, 0x11);
    func_00448354(temp_16, 0xB2, 1, 0x13);
    func_00448354(temp_16, 0xB3, 1, 9);
    func_00448354(temp_16, 0xB4, 1, 3);
    func_00448354(temp_16, 0xB5, 1, 2);
    func_00448354(temp_16, 0xB8, 1, 8);
    func_00448354(temp_16, 0xB9, 1, 7);
    func_00448354(temp_16, 0xB6, 1, 0x14);
    func_00448354(temp_16, 0xB7, 1, 0x15);
}

#ifdef NON_MATCHING
/* equivalent: eq 173/173 seeds, cover 1.00; arm 24/24 states, cover 0.98 (drafted by LLM) */
extern "C" void func_0039734C__002DD960(void *, s32) __asm__("func_0039734C");
extern "C" void func_003973B8__002DD960(void *, s32) __asm__("func_003973B8");
extern "C" void func_00397434__002DD960(void *, void *) __asm__("func_00397434");
extern "C" void func_003974E8__002DD960(void *, void *) __asm__("func_003974E8");
extern "C" s32 func_004326D8__002DD960(s32, s32) __asm__("func_004326D8");
extern "C" u8 D_005E20A8__002DD960[] __asm__("D_005E20A8");
extern "C" s32 D_005E0E0C__002DD960 __asm__("D_005E0E0C");
extern "C" s32 D_00608940__002DD960 __asm__("D_00608940");
extern "C" f32 D_00659EC4__002DD960 __asm__("D_00659EC4");
extern "C" f32 D_00659F00__002DD960 __asm__("D_00659F00");
extern "C" f32 D_00659F04__002DD960 __asm__("D_00659F04");

extern "C" void func_002DD960(u8 *self)
{
    struct Frame {
        s32 objects[0x30];
        volatile s32 flag;
        u8 * volatile ptr334;
        u8 * volatile ptr3E4;
        u8 * volatile ptr410;
        u8 * volatile ptr38C;
        u8 * volatile ptr3B8;
        u8 * volatile ptr468;
        s32 padding;
    } frame;
    u8 *tmp = (u8 *)&frame;
    u8 *p;
    u8 *config;
    s32 mode;
    s32 flag2;
    s32 id;
    s32 i;
    f32 value;

    switch (*(s32 *)(self + 0x598)) {
    case 1:
        mode = 2;
        break;
    case 2:
        mode = 3;
        break;
    case 3:
        mode = 4;
        break;
    default:
        *(s32 *)(self + 0x598) = 0;
        mode = 1;
        break;
    }

    value = D_00659EC4__002DD960;
    p = self + 0x308;
    *(s32 *)(p + 0x04) = mode;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x28) = 0;
    *(f32 *)(p + 0x24) = value;
    *(s32 *)(p + 0x20) = 0;

    p = self + 0x334;
    *(s32 *)(p + 0x04) = mode;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x14) = 0;
    frame.ptr334 = p;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x28) = 0;
    frame.ptr38C = self + 0x38C;
    *(f32 *)(p + 0x24) = value;
    frame.ptr3B8 = self + 0x3B8;
    *(s32 *)(p + 0x20) = 0;
    frame.ptr3E4 = self + 0x3E4;
    frame.ptr410 = self + 0x410;

    p = self + 0x360;
    *(s32 *)(p + 0x04) = mode;
    frame.ptr468 = self + 0x468;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x28) = 0;
    *(f32 *)(p + 0x24) = value;
    *(s32 *)(p + 0x20) = 0;

    for (i = 0; i < 5; i++) {
        p = self + 0x38C + i * 0x2C;
        *(s32 *)(p + 0x04) = mode;
        *(s32 *)(p + 0x18) = 0;
        *(s32 *)(p + 0x14) = 0;
        *(s32 *)(p + 0x1C) = 0;
        *(s16 *)(p + 0x28) = 0;
        *(f32 *)(p + 0x24) = value;
        *(s32 *)(p + 0x20) = 0;
    }

    *(s32 *)(self + 0x4C4) = mode;
    *(s32 *)(self + 0x4F4) = mode;
    *(s32 *)(self + 0x494) = mode;

    p = self + 0x468;
    *(s32 *)(p + 0x04) = mode;
    *(f32 *)(p + 0x24) = value;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x20) = 0;

    config = *(u8 **)(D_005E20A8__002DD960 + 0x1C);
    frame.flag = config != 0 && *(s8 *)(config + 0x5C) != 0;
    config = *(u8 **)(D_005E20A8__002DD960 + 0x1C);
    flag2 = config != 0 && *(s8 *)(config + 0x5D) != 0;

    p = self + 0x4C4;
    *(s32 *)(p + 0x04) = 0xC8;
    *(s8 *)(p + 0x2D) = 1;
    *(f32 *)(p + 0x20) = D_00659F00__002DD960;
    *(f32 *)(p + 0x14) = D_00659F04__002DD960;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x10) = 0;
    id = frame.flag ? 0xBF : 0xC2;
    *(s32 *)(p + 0x0C) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s8 *)(p + 0x2C) = 0;

    p = self + 0x4F4;
    *(s32 *)(p + 0x04) = 0xC9;
    *(s8 *)(p + 0x2D) = 1;
    *(f32 *)(p + 0x20) = D_00659F00__002DD960;
    *(f32 *)(p + 0x14) = D_00659F04__002DD960;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x0C) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s8 *)(p + 0x2C) = 0;

    p = self + 0x494;
    *(s32 *)(p + 0x04) = 0xC8;
    *(s8 *)(p + 0x2D) = 1;
    *(f32 *)(p + 0x20) = D_00659F00__002DD960;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x0C) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(f32 *)(p + 0x14) = D_00659F04__002DD960;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x28) = 0;

    *(s32 *)(tmp + 0x00) = 4;
    *(s32 *)(tmp + 0x04) = 1;
    *(s32 *)(tmp + 0x0C) = 0;
    *(s32 *)(tmp + 0x10) = 0;
    *(s16 *)(tmp + 0x2A) = 0;
    *(s8 *)(p + 0x2C) = 0;
    func_003973B8__002DD960(tmp, id);

    *(s32 *)(tmp + 0x18) = 0;
    *(s32 *)(tmp + 0x14) = 0;
    *(f32 *)(tmp + 0x24) = D_00659EC4__002DD960;
    *(s32 *)(tmp + 0x1C) = 0;
    *(s16 *)(tmp + 0x28) = 0;
    *(s32 *)(tmp + 0x20) = 0;

    *(s32 *)(tmp + 0x34) = 1;
    *(s32 *)(tmp + 0x30) = 3;
    *(s32 *)(tmp + 0x38) = 0;
    *(s32 *)(tmp + 0x3C) = 0;
    *(s32 *)(tmp + 0x40) = 0;
    *(s16 *)(tmp + 0x5A) = 0;
    func_00397434__002DD960(tmp + 0x30, tmp);
    func_003974E8__002DD960(tmp + 0x30, tmp);

    *(s32 *)(tmp + 0x48) = 0;
    *(s32 *)(tmp + 0x44) = 0;
    *(f32 *)(tmp + 0x54) = D_00659EC4__002DD960;
    *(s32 *)(tmp + 0x4C) = 0;
    *(s16 *)(tmp + 0x58) = 0;
    *(s32 *)(tmp + 0x50) = 0;

    func_003973B8__002DD960(self + 0x308, flag2 ? 0xBC : 0xBA);
    func_003973B8__002DD960(frame.ptr334, flag2 ? 0xBD : 0xBB);

    if (func_004326D8__002DD960(D_00608940__002DD960, 0x8B) != 0)
        func_003973B8__002DD960(self + 0x360, flag2 ? 0xBA : 0xBC);
    else
        func_003973B8__002DD960(self + 0x360, 0);

    D_005E0E0C__002DD960 = func_004326D8__002DD960(D_00608940__002DD960, 0x8B);

    id = flag2 ? 0xBA : 0xBC;
    func_003973B8__002DD960(frame.ptr38C, id);
    func_003973B8__002DD960(frame.ptr3B8, id);
    func_003973B8__002DD960(frame.ptr3E4, id);
    func_003973B8__002DD960(frame.ptr410, flag2 ? 0xBB : 0xBD);

    *(s32 *)(tmp + 0x64) = 1;
    *(s32 *)(tmp + 0x60) = 4;
    *(s32 *)(tmp + 0x6C) = 0;
    *(s32 *)(tmp + 0x70) = 0;
    *(s16 *)(tmp + 0x8A) = 0;
    func_003973B8__002DD960(tmp + 0x60, flag2 ? 0xBB : 0xBD);

    id = frame.flag ? 0xBF : 0xC2;
    *(s32 *)(tmp + 0x78) = 0;
    *(f32 *)(tmp + 0x84) = D_00659EC4__002DD960;
    *(s32 *)(tmp + 0x74) = 0;
    *(s32 *)(tmp + 0x7C) = 0;
    *(s16 *)(tmp + 0x88) = 0;
    *(s32 *)(tmp + 0x80) = 0;

    *(s32 *)(tmp + 0x94) = 1;
    *(s32 *)(tmp + 0x90) = 4;
    *(s32 *)(tmp + 0x9C) = 0;
    *(s32 *)(tmp + 0xA0) = 0;
    *(s16 *)(tmp + 0xBA) = 0;
    func_003973B8__002DD960(tmp + 0x90, id);

    *(s32 *)(tmp + 0xA8) = 0;
    *(s32 *)(tmp + 0xA4) = 0;
    *(f32 *)(tmp + 0xB4) = D_00659EC4__002DD960;
    *(s32 *)(tmp + 0xAC) = 0;
    *(s16 *)(tmp + 0xB8) = 0;
    *(s32 *)(tmp + 0xB0) = 0;

    p = self + 0x43C;
    func_00397434__002DD960(p, tmp + 0x60);
    func_003974E8__002DD960(p, tmp + 0x90);

    *(s32 *)(p + 0x00) = 4;
    *(f32 *)(p + 0x24) = D_00659EC4__002DD960;
    *(s32 *)(p + 0x18) = 0;
    id = frame.flag ? 0xBE : 0xC1;
    *(s32 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x1C) = 0;
    *(s16 *)(p + 0x28) = 0;

    func_003973B8__002DD960(frame.ptr468, id);

    func_0039734C__002DD960(tmp + 0x90, 2);
    func_0039734C__002DD960(tmp + 0x60, 2);
    func_0039734C__002DD960(tmp + 0x30, 2);
    func_0039734C__002DD960(tmp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DC4DC", func_002DD960);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 0.99 */
extern "C" void func_0028A21C__002DDEEC(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0028A21C");
extern "C" void func_002B0404__002DDEEC(void *) __asm__("func_002B0404");
extern "C" void func_0043C370__002DDEEC(void *) __asm__("func_0043C370");
extern "C" void *D_00608D28__002DDEEC __asm__("D_00608D28");

extern "C" void func_002DDEEC(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_5_6)(void *);
    M2C_UNK (*temp_5_9)(void *);
    M2C_UNK (*temp_6)(void *, s32);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_3)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_5)(void *, M2C_UNK);
    s32 (*temp_5_7)(void *, M2C_UNK);
    s32 temp_4_2;
    s32 temp_5_10;
    s32 var_17;
    s32 var_3;
    s8 *var_2;
    void **(*temp_5_4)(void *, M2C_UNK);
    void **(*temp_5_8)(void *, M2C_UNK);
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_12;
    void **temp_2_13;
    void **temp_2_14;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_2;
    void *temp_2_15;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_19;
    void *temp_3_20;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_5 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x1C);
    temp_5((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x18));
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x284);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x280), temp_5_2) != 0) {
        temp_2_3 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        temp_3_4 = *temp_2_3;
        temp_7 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
        temp_7((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x2B0), 1, 1);
    }
    temp_2_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    temp_3_5 = *temp_2_4;
    temp_5_3 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x28C);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5_3((void *)temp_2_4 + M2C_FIELD(temp_3_5, s16 *, 0x288), temp_5_3) != 0) {
        temp_2_5 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
        temp_3_7 = *temp_2_5;
        temp_5_4 = M2C_FIELD(temp_3_7, void **(**)(void *, M2C_UNK), 0x28C);
        temp_2_6 = temp_5_4((void *)temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x288), temp_5_4);
        temp_3_8 = *temp_2_6;
        temp_7_2 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
        temp_7_2((void *)temp_2_6 + M2C_FIELD(temp_3_8, s16 *, 0x2B0), 1, 1);
    }
    temp_2_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    temp_3_9 = *temp_2_7;
    temp_5_5 = M2C_FIELD(temp_3_9, s32 (**)(void *, M2C_UNK), 0x2DC);
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5_5((void *)temp_2_7 + M2C_FIELD(temp_3_9, s16 *, 0x2D8), temp_5_5) != 0) {
        temp_2_8 = M2C_FIELD(temp_3_10, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60));
        temp_3_11 = *temp_2_8;
        temp_5_6 = M2C_FIELD(temp_3_11, M2C_UNK (**)(void *), 0x304);
        temp_5_6((void *)temp_2_8 + M2C_FIELD(temp_3_11, s16 *, 0x300));
    }
    temp_2_9 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    temp_3_12 = *temp_2_9;
    temp_5_7 = M2C_FIELD(temp_3_12, s32 (**)(void *, M2C_UNK), 0x2D4);
    var_17 = 0;
    if (temp_5_7((void *)temp_2_9 + M2C_FIELD(temp_3_12, s16 *, 0x2D0), temp_5_7) != 0) {
        temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_10 = M2C_FIELD(temp_3_13, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
        temp_3_14 = *temp_2_10;
        temp_5_8 = M2C_FIELD(temp_3_14, void **(**)(void *, M2C_UNK), 0x2D4);
        temp_2_11 = temp_5_8((void *)temp_2_10 + M2C_FIELD(temp_3_14, s16 *, 0x2D0), temp_5_8);
        temp_3_15 = *temp_2_11;
        temp_5_9 = M2C_FIELD(temp_3_15, M2C_UNK (**)(void *), 0x304);
        temp_5_9((void *)temp_2_11 + M2C_FIELD(temp_3_15, s16 *, 0x300));
        var_17 = 0;
    }
    do {
        temp_3_16 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_12 = M2C_FIELD(temp_3_16, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_16, s16 *, 0x68));
        temp_3_17 = *temp_2_12;
        temp_5_10 = var_17;
        var_17 += 1;
        temp_6 = M2C_FIELD(temp_3_17, M2C_UNK (**)(void *, s32), 0x474);
        temp_6((void *)temp_2_12 + M2C_FIELD(temp_3_17, s16 *, 0x470), temp_5_10);
    } while (var_17 < 0x10);
    var_2 = arg0 + 0x524;
    var_3 = 3;
    do {
        *var_2 = 1;
        var_3 -= 1;
        var_2 += 1;
    } while (var_3 >= 0);
    func_002B0404__002DDEEC(arg0 + 0x564);
    temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_13 = M2C_FIELD(temp_3_18, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x60));
    M2C_FIELD(temp_2_13, s32 *, 0x20) = (s32) (M2C_FIELD(temp_2_13, s32 *, 0x20) & ~1);
    M2C_FIELD(arg0, s8 *, 0x7C6) = 1;
    temp_3_19 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x7AB) = 1;
    M2C_FIELD(arg0, s8 *, 0x7AF) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B2) = 0;
    M2C_FIELD(arg0, s8 *, 0x7B7) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C0) = 1;
    M2C_FIELD(arg0, s8 *, 0x7C1) = 1;
    M2C_FIELD(arg0, s8 *, 0x7C3) = 1;
    M2C_FIELD(arg0, s8 *, 0x7C4) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C5) = 1;
    M2C_FIELD(arg0, s8 *, 0x7CD) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CE) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CF) = 0;
    temp_2_14 = M2C_FIELD(temp_3_19, void **(**)(void *, M2C_UNK), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_19, s16 *, 0x68), -2);
    temp_3_20 = *temp_2_14;
    temp_7_3 = M2C_FIELD(temp_3_20, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
    temp_7_3((void *)temp_2_14 + M2C_FIELD(temp_3_20, s16 *, 0x3E0), 1, 1);
    temp_2_15 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x7D0) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D2) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D3) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D5) = 0;
    M2C_FIELD(temp_2_15, M2C_UNK (**)(...), 0x19C)((void *)arg0 + M2C_FIELD(temp_2_15, s16 *, 0x198), 1);
    temp_4 = M2C_FIELD(D_00608D28__002DDEEC, void **, 4);
    if ((temp_4 != NULL) && (M2C_FIELD(temp_4, s32 *, 0x60) != 0)) {
        func_0043C370__002DDEEC(temp_4);
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x5B0);
    if (temp_4_2 != 0) {
        func_0028A21C__002DDEEC(temp_4_2, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DC4DC", func_002DDEEC);
#endif

extern "C" M2C_UNK func_001D8494(s32);
extern "C" M2C_UNK func_002B01A0(s32);
extern "C" M2C_UNK func_002B9CE8();
extern "C" M2C_UNK func_003390E4(s32);
extern "C" M2C_UNK func_0039734C(s32, M2C_UNK);

extern "C" void func_002DE22C(s32 arg0) {
    func_002B9CE8();
    func_0039734C(arg0 + 0x308, 2);
    func_0039734C(arg0 + 0x334, 2);
    func_0039734C(arg0 + 0x360, 2);
    func_0039734C(arg0 + 0x38C, 2);
    func_0039734C(arg0 + 0x3B8, 2);
    func_0039734C(arg0 + 0x3E4, 2);
    func_0039734C(arg0 + 0x410, 2);
    func_0039734C(arg0 + 0x43C, 2);
    func_0039734C(arg0 + 0x468, 2);
    func_003390E4(arg0 + 0x168);
    func_003390E4(arg0 + 0x1D0);
    func_003390E4(arg0 + 0x238);
    func_003390E4(arg0 + 0x2A0);
    func_002B01A0(arg0 + 0x564);
    func_001D8494(arg0);
}
