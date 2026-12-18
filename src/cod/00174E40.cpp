#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code__00174E40 {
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
extern "C" s32 func_00106CC4__00174E40(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00174E40(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00174E40(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00174E40(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00174E40(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0045801C__00174E40(s32, s32) __asm__("func_0045801C");

extern "C" u8 D_00628E68__00174E40 __asm__("D_00628E68");
extern "C" u8 D_0062AC30__00174E40 __asm__("D_0062AC30");
extern "C" u8 D_006295A0__00174E40 __asm__("D_006295A0");
extern "C" u8 D_0062A870__00174E40 __asm__("D_0062A870");
extern "C" void func_00174E40(void *param_1) {
  int *piVar1;
  int iVar2;
  s32 uVar3;
  s32 lVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_60)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  piVar1 = (int *)(**(code__00174E40 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  (**(code__00174E40 **)(*piVar1 + 0x3e4))((int)piVar1 + (int)*(short *)(*piVar1 + 0x3e0),0,1);
  piVar1 = (int *)(**(code__00174E40 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  iVar2 = (**(code__00174E40 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
  *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) & 0xffffefff;
  func_00457AB0__00174E40((s32)(int)auStack_60,((s32)&D_00628E68__00174E40),-1);
  lVar4 = (s32)(int)auStack_60;
  if (*(char *)((int)param_1 + 0x91) != '\0') {
    func_0045801C__00174E40(lVar4,((s32)&D_0062AC30__00174E40));
    lVar4 = (s32)(int)auStack_60;
  }
  func_0045801C__00174E40(lVar4,((s32)&D_006295A0__00174E40));
  func_0045801C__00174E40((s32)(int)auStack_60,((s32)&D_0062A870__00174E40));
  uVar3 = (**(code__00174E40 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_003B2608__00174E40(auStack_50,auStack_60[0],1);
  func_00106CC4__00174E40(uVar3,auStack_50,4,0xa01,0,0,0,0, 1);
  func_001C0AB0__00174E40(param_1);
  func_00457DD0__00174E40((s32)(int)auStack_60,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00174E40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002FB0C8__00174F98(void *) __asm__("func_002FB0C8");
extern "C" void func_0030B168__00174F98(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00174F98(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00174F98(void *) __asm__("func_0030B3C0");
extern "C" void * func_00459F8C__00174F98(void *, s32, f32) __asm__("func_00459F8C");
extern "C" s32 func_00174F98(void *arg0, f32 fparg0, s32 parg1, s32 parg2, s32 parg3) {
    s64 sp[2];
    f32 temp_f0;
    s32 var_2;
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x80) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *, s32, s32, s32), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68), parg1, parg2, parg3);
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
    func_002FB0C8__00174F98(temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5));
    func_00459F8C__00174F98(sp, (s32) (arg0 + 0x2C), 1.0f - (EE_DIV(M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x7C))));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *, s32, s32, s32), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68), parg1, parg2, parg3);
    if (M2C_FIELD(temp_2_2, u8 *, 0x5A) & 1) {
        func_0030B3C0__00174F98(temp_2_2);
    }
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0xC);
    M2C_FIELD(temp_2_3, f32 *, 0x30) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2_3, f32 *, 0x34) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2_3, f32 *, 0x38) = (*(f32 *)((u8 *)sp + 0x8));
    func_0030B168__00174F98(temp_2_2, 0);
    func_0030B1E4__00174F98(temp_2_2);
    temp_3_4 = M2C_FIELD(temp_2_2, void **, 0);
    M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, s32, s32, s32), 0x5C)((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x58), parg1, parg2, parg3);
    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x80) <= 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00174F98);
#endif

struct O175;
struct R175 { char pad[0x38]; s32 v; };
struct VT175 { char pad[0x68]; s16 adj; s16 p; R175 *(*fn)(O175 *); };
struct O175 { char pad[0x10]; VT175 *vt; };
extern "C" s32 D_005DF970__001750D4 __asm__("D_005DF970");

extern "C" void func_001750D4(O175 *p) {
    s32 *g = &D_005DF970__001750D4;
    s32 v;
    if (p != 0) {
        v = p->vt->fn((O175 *)((char *)p + p->vt->adj))->v;
    } else {
        v = 0;
    }
    *g = v;
}

/* ghidra */
typedef s32 code(...);
extern "C" void * func_00108C30__00175124(void *, s32) __asm__("func_00108C30");
extern "C" s32 func_0040FD8C__00175124(void *) __asm__("func_0040FD8C");

extern "C" void * func_00175124(s32 param_1) {
  void *pvVar1;
  void *pvVar2;
  s32 lVar3;
  int *piVar4;
  u32 auStack_20 [4];
  
  auStack_20[0] = (u32)param_1;
  if (param_1 != 0) {
    lVar3 = func_0040FD8C__00175124(auStack_20);
    s32 sm2_b15 = lVar3 == 0;
    if (sm2_b15) {
      return (void *)0x0;
    }
    piVar4 = (int *)lVar3;
    lVar3 = (**(code **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar3 == 0) {
      return (void *)0x0;
    }
    pvVar1 = (void *)(**(code **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
    pvVar2 = func_00108C30__00175124(pvVar1,0x32);
    pvVar1 = (void *)0x0;
    if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + 0x14) == 0x32)) {
      pvVar1 = pvVar2;
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
  }
  return (void *)0x0;
}

extern "C" M2C_UNK func_00175124__ext(s32) __asm__("func_00175124");
extern "C" s32 D_005DF970;

extern "C" void func_001751BC(void) {
    func_00175124__ext(D_005DF970);
}

/* m2c --context */
extern "C" s32 func_00175124__001751DC(s32) __asm__("func_00175124");
extern "C" void *D_005E2710__001751DC __asm__("D_005E2710");

struct func_001751DC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
extern "C" s32 func_001751DC() {
    void **temp_6;
    void *temp_2;
    void *temp_5;

    temp_6 = M2C_FIELD(D_005E2710__001751DC, void ***, 0x1C8);
    temp_5 = *temp_6;
    temp_2 = M2C_FIELD(M2C_FIELD(((func_001751DC_V1 *)temp_6)->f(), void **, 0x44), void **, 0x1CDC);
    if (!(temp_2 == NULL)) {
        return func_00175124__001751DC(M2C_FIELD(temp_2, s32 *, 0x6F4));
    }
    return 0;
    return func_00175124__001751DC(M2C_FIELD(temp_2, s32 *, 0x6F4));
}

extern "C" s32 func_00175250__00175230(void *, M2C_UNK) __asm__("func_00175250");

extern "C" s32 func_00175230(void *arg0) {
    return func_00175250__00175230(arg0, 1) ^ 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* ghidra */
typedef void code_00175250(...);
extern "C" s32 func_001751BC__00175250() __asm__("func_001751BC");
extern "C" s32 func_0044EE30__00175250(void *, s32) __asm__("func_0044EE30");
extern "C" s32 func_0044F0CC__00175250(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_0044F0E4__00175250(void *) __asm__("func_0044F0E4");

extern "C" u8 func_00175250(int param_1,s32 param_2) {
  short sVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  s32 lVar5;
  s32 lVar6;
  s32 lVar7;
  s32 lVar8;
  int iVar9;
  
  lVar5 = func_001751BC__00175250();
  if (lVar5 == 0) {
    return 0;
  }
  iVar9 = (int)lVar5;
  if (param_2 == 0) {
    iVar2 = *(int *)(iVar9 + 0x58);
    goto LAB_00175390;
  }
  iVar2 = *(int *)(iVar9 + 0x58);
  bVar4 = true;
  if (((iVar2 != param_1) && (bVar4 = false, iVar2 != 0)) && (param_1 != 0)) {
    lVar5 = func_0044EE30__00175250(iVar2,0);
    if (lVar5 != 0) {
      lVar5 = func_0044EE30__00175250(param_1,0);
      bVar4 = false;
      if (lVar5 == 0) goto LAB_00175384;
      if (*(int *)(iVar2 + 0x68) != *(int *)(param_1 + 0x68)) {
        lVar5 = func_0044F0CC__00175250(iVar2,1);
        lVar6 = func_0044F0E4__00175250(param_1);
        lVar7 = func_0044F0E4__00175250(iVar2);
        lVar8 = func_0044F0CC__00175250(param_1,1);
        if (lVar5 != 0) {
          if (lVar6 == 0) {
            bVar4 = false;
          }
          else if (lVar7 == 0) {
            bVar4 = false;
          }
          else if (lVar8 == 0) {
            bVar4 = false;
          }
          else {
            bVar3 = false;
            if ((lVar6 == lVar5) ||
               ((sVar1 = *(short *)((int)lVar5 + 0x50), sVar1 != 0 &&
                (sVar1 == *(short *)((int)lVar6 + 0x50))))) {
              bVar3 = true;
            }
            bVar4 = false;
            if (bVar3) {
              bVar3 = false;
              if ((lVar8 == lVar7) ||
                 ((sVar1 = *(short *)((int)lVar7 + 0x50), sVar1 != 0 &&
                  (sVar1 == *(short *)((int)lVar8 + 0x50))))) {
                bVar3 = true;
              }
              bVar4 = true;
              if (bVar3) goto LAB_00175380;
            }
          }
          goto LAB_00175384;
        }
      }
    }
LAB_00175380:
    bVar4 = false;
  }
LAB_00175384:
  if (bVar4) {
    return 1;
  }
  iVar2 = *(int *)(iVar9 + 0x58);
LAB_00175390:
  if (iVar2 == param_1) {
    return 1;
  }
  if (*(int *)(iVar9 + 0x5c) == param_1) {
    return 1;
  }
  iVar9 = *(int *)(iVar9 + 0x100);
  if (iVar9 == param_1) {
    return 1;
  }
  if (iVar9 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  lVar5 = func_0044EE30__00175250(iVar9,0);
  if (lVar5 != 0) {
    lVar5 = func_0044EE30__00175250(param_1,0);
    if (lVar5 == 0) {
      return 0;
    }
    if (*(int *)(iVar9 + 0x68) != *(int *)(param_1 + 0x68)) {
      lVar5 = func_0044F0CC__00175250(iVar9,1);
      lVar6 = func_0044F0E4__00175250(param_1);
      lVar7 = func_0044F0E4__00175250(iVar9);
      lVar8 = func_0044F0CC__00175250(param_1,1);
      if (lVar5 != 0) {
        if (lVar6 == 0) {
          return 0;
        }
        if (lVar7 == 0) {
          return 0;
        }
        if (lVar8 == 0) {
          return 0;
        }
        bVar4 = false;
        if ((lVar6 == lVar5) ||
           ((sVar1 = *(short *)((int)lVar5 + 0x50), sVar1 != 0 &&
            (sVar1 == *(short *)((int)lVar6 + 0x50))))) {
          bVar4 = true;
        }
        if (!bVar4) {
          return 0;
        }
        bVar4 = false;
        if ((lVar8 == lVar7) ||
           ((sVar1 = *(short *)((int)lVar7 + 0x50), sVar1 != 0 &&
            (sVar1 == *(short *)((int)lVar8 + 0x50))))) {
          bVar4 = true;
        }
        if (!bVar4) {
          return 1;
        }
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00175250);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00175834__001754CC(void *) __asm__("func_00175834");
extern "C" void func_0018E908__001754CC(void *, s32, s32) __asm__("func_0018E908");
extern "C" s32 func_0058E6C8__001754CC() __asm__("func_0058E6C8");
extern "C" s32 D_005E1CB8__001754CC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062F8B8__001754CC __asm__("D_0062F8B8");

extern "C" void *func_001754CC(void *arg0, s32 parg1, s32 parg2) {
    s32 temp_f0;

    func_0018E908__001754CC(arg0, (s32)parg1, (s32)parg2);
    M2C_FIELD(arg0, s8 *, 0x98) = 0;
    M2C_FIELD(arg0, s8 *, 0x99) = 0;
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xAD) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F8B8__001754CC;
    M2C_FIELD(arg0, s8 *, 0xAE) = 0;
    M2C_FIELD(arg0, s8 *, 0xAF) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xB8) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0xBC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (((((f32) func_0058E6C8__001754CC() * 9.313226e-10f) - 1.0f) * 0.25f) + 1.0f);
    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) (((((f32) func_0058E6C8__001754CC() * 9.313226e-10f) - 1.0f) * 0.75f) + 2.0f);
    temp_f0 = func_0058E6C8__001754CC();
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = -1;
    M2C_FIELD(arg0, s32 *, 0xE0) = 3;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = -1;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) (((((f32) temp_f0 * 9.313226e-10f) - 1.0f) * 0.5f) + 1.5f);
    if (D_005E1CB8__001754CC == 0) {
        func_00175834__001754CC(arg0);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_001754CC);
#endif

extern "C" M2C_UNK func_00175CD8();
extern "C" M2C_UNK func_0018E9DC(void *, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0062F8B8;

extern "C" void func_00175648(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F8B8;
    if (D_005E1CB8 == 0) {
        func_00175CD8();
    }
    func_0018E9DC(arg0, arg1);
}

struct Unk001756A0_0;
struct Unk001756A0_0 {
    char pad0[0xB0];
    float fB0;
};

extern "C" void func_001756A0(Unk001756A0_0* a4, float f12) {
    a4->fB0 = f12;
}
