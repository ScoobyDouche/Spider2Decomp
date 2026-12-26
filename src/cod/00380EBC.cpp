#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_00351104 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00380EBC {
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
extern "C" s32 func_0034A930__00380EBC(int, s32) __asm__("func_0034A930");
extern "C" s32 func_0034AA94__00380EBC(void *, s32) __asm__("func_0034AA94");
extern "C" void func_00351104__00380EBC(int) __asm__("func_00351104");
extern "C" s32 func_00457AB0__00380EBC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457D84__00380EBC(s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00380EBC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0045801C__00380EBC(s32, s32) __asm__("func_0045801C");
extern "C" s32 func_00458338__00380EBC(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_00655AF0__00380EBC __asm__("D_00655AF0");
extern "C" u8 D_00655AF8__00380EBC __asm__("D_00655AF8");
extern "C" u8 D_00652060__00380EBC __asm__("D_00652060");
extern "C" u8 D_00655B08__00380EBC __asm__("D_00655B08");
extern "C" u8 D_00655B20__00380EBC __asm__("D_00655B20");
extern "C" u8 D_00655B38__00380EBC __asm__("D_00655B38");
extern "C" u8 D_00655B48__00380EBC __asm__("D_00655B48");
extern "C" void func_00380EBC(int param_1,s32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x10);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  
  iVar3 = 1;
  puVar2 = (u32 *)(param_1 + 100);
  func_00351104__00380EBC(param_1);
  uVar1 = func_0034A930__00380EBC(param_2,((s32)&D_00655AF0__00380EBC));
  *(u32 *)(param_1 + 0x60) = uVar1;
  uVar1 = func_0034AA94__00380EBC(param_2,0);
  *(u32 *)(param_1 + 0x9c) = uVar1;
  do {
    func_00457AB0__00380EBC(auStack_90,((s32)&D_00655AF8__00380EBC),0xffffffffffffffff);
    if (iVar3 < 10) {
      func_0045801C__00380EBC(auStack_90,((s32)&D_00652060__00380EBC));
    }
    func_00457D84__00380EBC(auStack_70,iVar3);
    iVar3 = iVar3 + 1;
    func_00458338__00380EBC(auStack_80,auStack_90,auStack_70);
    uVar1 = func_0034A930__00380EBC(param_2,auStack_80[0]);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    func_00457DD0__00380EBC(auStack_80,2);
    func_00457DD0__00380EBC(auStack_70,2);
    func_00457DD0__00380EBC(auStack_90,2);
  } while (iVar3 < 0xb);
  uVar1 = func_0034A930__00380EBC(param_2,((s32)&D_00655B08__00380EBC));
  *(u32 *)(param_1 + 0x8c) = uVar1;
  uVar1 = func_0034A930__00380EBC(param_2,((s32)&D_00655B20__00380EBC));
  *(u32 *)(param_1 + 0x90) = uVar1;
  uVar1 = func_0034A930__00380EBC(param_2,((s32)&D_00655B38__00380EBC));
  *(u32 *)(param_1 + 0x94) = uVar1;
  iVar3 = func_0034A930__00380EBC(param_2,((s32)&D_00655B48__00380EBC));
  *(int *)(param_1 + 0x98) = iVar3;
  (**(code_00380EBC **)(*(int *)(iVar3 + 0x4c) + 0x154))
            (iVar3 + *(short *)(*(int *)(iVar3 + 0x4c) + 0x150),param_1 + 0xf8,auStack_60);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00380EBC);
#endif

extern "C" s32 func_0034A930__0038105C(s32, M2C_UNK *) __asm__("func_0034A930");
extern "C" M2C_UNK func_00382CF0__0038105C(void *, M2C_UNK) __asm__("func_00382CF0");

extern "C" void func_0038105C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA0) = func_0034A930__0038105C(arg1, ((void *)"arcade_db_back"));
    M2C_FIELD(arg0, s32 *, 0xA4) = func_0034A930__0038105C(arg1, ((void *)"arcade_db_scroll_arrow_up"));
    M2C_FIELD(arg0, s32 *, 0xA8) = func_0034A930__0038105C(arg1, ((void *)"arcade_db_scroll_arrow_down"));
    M2C_FIELD(arg0, s32 *, 0xAC) = func_0034A930__0038105C(arg1, ((void *)"arcade_db_scroll_bar"));
    M2C_FIELD(arg0, s32 *, 0xB0) = func_0034A930__0038105C(arg1, ((void *)"arcade_db_scroll_indicator"));
    func_00382CF0__0038105C(arg0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00352E78__003810F8(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_006544E8__003810F8 __asm__("D_006544E8");

extern "C" void func_003810F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, u16 *, 0x108) = (u16) (M2C_FIELD(arg0, u16 *, 0x108) & 0xFFDF);
    func_00352E78__003810F8((s32) &D_006544E8__003810F8, 1.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003810F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 533/533 seeds, cover 0.99; arm 24/24 states, cover 0.47 */
/* ghidra */
struct code_00381138 {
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
extern "C" float D_00655BF4__00381138 __asm__("D_00655BF4");
extern "C" float D_00655BF8__00381138 __asm__("D_00655BF8");
extern "C" float D_00655BFC__00381138 __asm__("D_00655BFC");
extern "C" int D_005E20C0__00381138 __asm__("D_005E20C0");
extern "C" float D_00655C00__00381138 __asm__("D_00655C00");
extern "C" float D_00655C04__00381138 __asm__("D_00655C04");
extern "C" void func_0034BC58__00381138(void *, f32) __asm__("func_0034BC58");
extern "C" void func_00351464__00381138(void *, f32) __asm__("func_00351464");
extern "C" s32 func_00352E78__00381138(f32, s32) __asm__("func_00352E78");
extern "C" void func_00382DF4__00381138(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00382DF4");
extern "C" void func_00382FD8__00381138(s32) __asm__("func_00382FD8");
extern "C" void * func_003BABC0__00381138(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__00381138(void *, f32) __asm__("func_003BC164");

extern "C" u8 D_00655BE8__00381138 __asm__("D_00655BE8");
extern "C" void func_00381138(void *param_1,float param_2) {
  int iVar1;
  u16 uVar2;
  void *pvVar3;
  s32 lVar4;
  float fVar5;
  float fVar6;
  u8 _sm2f[0x30] __attribute__((aligned(16)));
  u32 &uStack_30 = *(u32 *)(_sm2f + 0x0);
  float &fStack_2c = *(float *)(_sm2f + 0x4);
  
  func_00351464__00381138(param_1,param_2);
  func_0034BC58__00381138(*(void **)((int)param_1 + 0x9c),param_2);
  uVar2 = *(u16 *)((int)param_1 + 0x108);
  if (*(char *)(*(int *)((int)param_1 + 0x9c) + 0x21) == '\0') {
    if ((uVar2 & 0x20) == 0) {
      if (*(float *)((int)param_1 + 0x104) == 0.0f) {
        pvVar3 = func_003BABC0__00381138((void *)((int)param_1 + 0xcc));
        if (pvVar3 == (void *)0x0) {
          fVar5 = *(float *)((int)param_1 + 0x104);
        }
        else {
          pvVar3 = func_003BABC0__00381138((void *)((int)param_1 + 0xcc));
          func_003BC164__00381138(pvVar3, (f32)param_2);
          fVar5 = *(float *)((int)param_1 + 0x104);
        }
      }
      else {
        fVar5 = *(float *)((int)param_1 + 0x104);
      }
    }
    else {
      func_00382FD8__00381138((s32)(int)param_1);
      fVar5 = *(float *)((int)param_1 + 0x104);
    }
    fVar6 = D_00655BF4__00381138;
    if (fVar5 < D_00655BF4__00381138) {
      *(float *)((int)param_1 + 0x104) = fVar5 + param_2;
      uVar2 = *(u16 *)((int)param_1 + 0x108);
    }
    else {
      uVar2 = *(u16 *)((int)param_1 + 0x108);
    }
    if ((uVar2 & 0x80) == 0) {
LAB_00381240:
      uVar2 = *(u16 *)((int)param_1 + 0x108);
    }
    else if ((uVar2 & 0x20) == 0) {
      if (fVar6 <= *(float *)((int)param_1 + 0x104)) {
        pvVar3 = func_003BABC0__00381138((void *)((int)param_1 + 0xcc));
        if (pvVar3 == (void *)0x0) {
          func_00382DF4__00381138(param_1, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
          *(u16 *)((int)param_1 + 0x108) = *(u16 *)((int)param_1 + 0x108) | 0x20;
          goto LAB_00381240;
        }
        uVar2 = *(u16 *)((int)param_1 + 0x108);
      }
      else {
        uVar2 = *(u16 *)((int)param_1 + 0x108);
      }
    }
    else {
      uVar2 = *(u16 *)((int)param_1 + 0x108);
    }
  }
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (((uVar2 & 2) == 0) || (0.0f <= *(float *)((int)param_1 + 0x100))) {
    if ((uVar2 & 1) == 0) {
      return;
    }
    if ((uVar2 & 4) == 0) {
      return;
    }
    fVar5 = *(float *)((int)param_1 + 0xfc);
    if (*(float *)((int)param_1 + 0x100) <= fVar5) {
      return;
    }
    fVar6 = *(float *)((int)param_1 + 0x100) - param_2 * D_00655BF8__00381138;
    *(float *)((int)param_1 + 0x100) = fVar6;
    if (fVar6 < fVar5) {
      *(float *)((int)param_1 + 0x100) = fVar5;
    }
    fStack_2c = (*(float *)((int)param_1 + 0x100) / *(float *)((int)param_1 + 0xfc)) * D_00655BFC__00381138
                + D_00655C00__00381138;
    if (*(char *)(*(int *)(D_005E20C0__00381138 + 0x4c) + 0xc4) != '\0') {
      iVar1 = *(int *)((int)param_1 + 0xb0);
      uStack_30 = *(u32 *)((int)param_1 + 0xf8);
      goto joined_r0x00381390;
    }
LAB_003813c0:
    uStack_30 = *(u32 *)((int)param_1 + 0xf8);
  }
  else {
    fVar5 = *(float *)((int)param_1 + 0x100) + param_2 * D_00655BF8__00381138;
    *(float *)((int)param_1 + 0x100) = fVar5;
    if (0.0f < fVar5) {
      *(u32 *)((int)param_1 + 0x100) = 0;
    }
    fStack_2c = (*(float *)((int)param_1 + 0x100) / *(float *)((int)param_1 + 0xfc)) * D_00655BFC__00381138
                + D_00655C00__00381138;
    if (*(char *)(*(int *)(D_005E20C0__00381138 + 0x4c) + 0xc4) == '\0') goto LAB_003813c0;
    iVar1 = *(int *)((int)param_1 + 0xb0);
    uStack_30 = *(u32 *)((int)param_1 + 0xf8);
joined_r0x00381390:
    if (iVar1 != 0) {
      (**(code_00381138 **)(*(int *)(iVar1 + 0x4c) + 0x134))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x130),&uStack_30);
      goto LAB_003813e8;
    }
  }
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x98) + 0x4c);
  (**(code_00381138 **)(iVar1 + 0x134))
            (*(int *)((int)param_1 + 0x98) + (int)*(short *)(iVar1 + 0x130),&uStack_30);
LAB_003813e8:
  pvVar3 = func_003BABC0__00381138((void *)((int)param_1 + 0xd0));
  if (pvVar3 == (void *)0x0) {
    lVar4 = func_00352E78__00381138(D_00655C04__00381138,((s32)&D_00655BE8__00381138));
    *(int *)((int)param_1 + 0xd0) = (int)lVar4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381138);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.91; ARM 24/24 states, cover 0.08 */
/* 2026-12-15: pointer stepped too far (stride_lint.py) */
/* m2c --context */
extern "C" void func_00351328__0038142C(void *) __asm__("func_00351328");
extern "C" void func_00457DD0__0038142C(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0051A4D0__0038142C(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A570__0038142C(s32) __asm__("func_0051A570");
extern "C" void func_0051A580__0038142C(s32) __asm__("func_0051A580");
extern "C" void func_0051BC6C__0038142C(f32, f32, f32, f32) __asm__("func_0051BC6C");
extern "C" s32 func_0051C73C__0038142C(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__0038142C(s32) __asm__("func_0051C7E0");
extern "C" s32 func_0058C4C0__0038142C(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_005E20A8__0038142C __asm__("D_005E20A8");
extern "C" M2C_UNK D_00651D58__0038142C __asm__("D_00651D58");

extern "C" void func_0038142C(void *arg0) {
    s64 sp[2];
    void (*temp_5_10)(void *);
    void (*temp_5_15)(void *);
    void (*temp_5_16)(void *);
    void (*temp_5_17)(void *);
    void (*temp_5_18)(void *);
    void (*temp_5_3)(void *);
    void (*temp_5_4)(void *);
    void (*temp_5_5)(void *);
    void (*temp_5_6)(void *);
    void (*temp_5_7)(void *);
    void (*temp_5_8)(void *);
    void (*temp_5_9)(void *);
    void (*temp_6)(void *, void *);
    M2C_UNK *var_4;
    s32 temp_16;
    s32 temp_16_2;
    s32 var_16_2;
    s32 var_18;
    s32 var_18_2;
    void **var_16;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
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
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *temp_5_11;
    void *temp_5_12;
    void *temp_5_13;
    void *temp_5_14;
    void *temp_5_2;
    void *temp_6_2;
    void *temp_7;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s8 *, 0x21) != 0) {
        goto block_2;
    }
    if (M2C_FIELD(arg0, s16 *, 0x108) & 0x20) {
        goto block_33;
    }
block_2:
    func_0051C73C__0038142C(0);
    func_0051A4D0__0038142C(0);
    func_0051A580__0038142C(0);
    func_0051A570__0038142C(0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s8 *, 0x21) != 0) {
        goto block_5;
    }
    var_4 = &D_005E20A8__0038142C;
    if (!(M2C_FIELD(arg0, f32 *, 0x104) >= 0.75f)) {
        goto block_6;
    }
    func_00351328__0038142C(arg0);
block_5:
    var_4 = &D_005E20A8__0038142C;
block_6:
    var_16 = arg0 + 0x60;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(var_4, void **, 0x18), void **, 0x4C), s8 *, 0xC4) == 0) {
        goto block_9;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0xA0);
    var_18 = 0xA;
    if (temp_5 == NULL) {
        goto loop_10;
    }
    temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x94)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x90), temp_5);
    goto block_11;
block_9:
    var_18 = 0xA;
loop_10:
    temp_5_2 = *var_16;
    var_18 -= 1;
    temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
    var_16 += 1;
    M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x94)((void *)temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), temp_5_2);
    if (var_18 >= 0) {
        goto loop_10;
    }
block_11:
    if (!(M2C_FIELD(arg0, s16 *, 0x108) & 1)) {
        goto block_21;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(&D_005E20A8__0038142C, void **, 0x18), void **, 0x4C), s8 *, 0xC4) != 0) {
        goto block_14;
    }
    goto block_19;
block_14:
    if (M2C_FIELD(arg0, void **, 0xAC) != NULL) {
        goto block_17;
    }
    goto block_19;
block_17:
    temp_3 = M2C_FIELD(arg0, void **, 0xA4);
    temp_2_3 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x94);
    temp_5_3((void *)temp_3 + M2C_FIELD(temp_2_3, s16 *, 0x90));
    temp_3_2 = M2C_FIELD(arg0, void **, 0xA8);
    temp_2_4 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5_4 = M2C_FIELD(temp_2_4, void (**)(void *), 0x94);
    temp_5_4((void *)temp_3_2 + M2C_FIELD(temp_2_4, s16 *, 0x90));
    temp_3_3 = M2C_FIELD(arg0, void **, 0xAC);
    temp_2_5 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_5_5 = M2C_FIELD(temp_2_5, void (**)(void *), 0x94);
    temp_5_5((void *)temp_3_3 + M2C_FIELD(temp_2_5, s16 *, 0x90));
    temp_3_4 = M2C_FIELD(arg0, void **, 0xB0);
    temp_2_6 = M2C_FIELD(temp_3_4, void **, 0x4C);
    temp_5_6 = M2C_FIELD(temp_2_6, void (**)(void *), 0x94);
    temp_5_6((void *)temp_3_4 + M2C_FIELD(temp_2_6, s16 *, 0x90));
    goto block_21;
block_19:
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s8 *, 0x21) != 0) {
        goto block_21;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x8C);
    temp_2_7 = M2C_FIELD(temp_3_5, void **, 0x4C);
    temp_5_7 = M2C_FIELD(temp_2_7, void (**)(void *), 0x94);
    temp_5_7((void *)temp_3_5 + M2C_FIELD(temp_2_7, s16 *, 0x90));
    temp_3_6 = M2C_FIELD(arg0, void **, 0x90);
    temp_2_8 = M2C_FIELD(temp_3_6, void **, 0x4C);
    temp_5_8 = M2C_FIELD(temp_2_8, void (**)(void *), 0x94);
    temp_5_8((void *)temp_3_6 + M2C_FIELD(temp_2_8, s16 *, 0x90));
    temp_3_7 = M2C_FIELD(arg0, void **, 0x94);
    temp_2_9 = M2C_FIELD(temp_3_7, void **, 0x4C);
    temp_5_9 = M2C_FIELD(temp_2_9, void (**)(void *), 0x94);
    temp_5_9((void *)temp_3_7 + M2C_FIELD(temp_2_9, s16 *, 0x90));
    temp_3_8 = M2C_FIELD(arg0, void **, 0x98);
    temp_2_10 = M2C_FIELD(temp_3_8, void **, 0x4C);
    temp_5_10 = M2C_FIELD(temp_2_10, void (**)(void *), 0x94);
    temp_5_10((void *)temp_3_8 + M2C_FIELD(temp_2_10, s16 *, 0x90));
block_21:
    func_0051C7E0__0038142C(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s8 *, 0x21) != 0) {
        goto block_33;
    }
    func_0051C73C__0038142C(0);
    func_0051A4D0__0038142C(0);
    func_0051A580__0038142C(0);
    func_0051A570__0038142C(0);
    if (!(M2C_FIELD(arg0, s16 *, 0x108) & 1)) {
        goto block_28;
    }
    var_16_2 = 0;
    func_0051BC6C__0038142C(180.0f, 140.0f, 460.0f, 310.0f);
    temp_5_11 = M2C_FIELD(arg0, void **, 0xB4);
    temp_3_9 = M2C_FIELD(temp_5_11, void **, 0x4C);
    if (M2C_FIELD(temp_3_9, s32 (**)(void *, void *), 0x184)((void *)temp_5_11 + M2C_FIELD(temp_3_9, s16 *, 0x180), temp_5_11) <= 0) {
        goto block_25;
    }
    temp_5_12 = M2C_FIELD(arg0, void **, 0xB4);
    temp_3_10 = M2C_FIELD(temp_5_12, void **, 0x4C);
    var_16_2 = (M2C_FIELD(temp_3_10, s32 (**)(void *, void *), 0x184)((void *)temp_5_12 + M2C_FIELD(temp_3_10, s16 *, 0x180), temp_5_12) + 1) * 0x14;
block_25:
    temp_2_11 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), void **, 0x4C);
    M2C_FIELD(temp_2_11, void (**)(void *, void *, f32, f32), 0xFC)(M2C_FIELD(arg0, void **, 0xB4) + M2C_FIELD(temp_2_11, s16 *, 0xF8), M2C_FIELD(arg0, void **, 0xB4), 320.0f, M2C_FIELD(arg0, f32 *, 0x100) + 140.0f);
    temp_5_13 = M2C_FIELD(arg0, void **, 0xC0);
    temp_3_11 = M2C_FIELD(temp_5_13, void **, 0x4C);
    M2C_FIELD(temp_3_11, void (**)(void *, void *, f32, f32), 0xFC)((void *)temp_5_13 + M2C_FIELD(temp_3_11, s16 *, 0xF8), temp_5_13, 320.0f, (f32) (var_16_2 + 0x8C) + M2C_FIELD(arg0, f32 *, 0x100));
    temp_3_12 = M2C_FIELD(arg0, void **, 0xB4);
    temp_2_12 = M2C_FIELD(temp_3_12, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_2_12, void (**)(void *, void *), 0x144);
    var_18_2 = (s32) (-M2C_FIELD(arg0, f32 *, 0x100) / 20.0f) - 1;
    temp_6(sp, (void *)temp_3_12 + M2C_FIELD(temp_2_12, s16 *, 0x140));
    temp_16 = func_0058C4C0__0038142C((*(s32 *)((u8 *)sp + 0x0)), &D_00651D58__0038142C, 0x400) != 0;
    func_00457DD0__0038142C((s32) sp, 2);
    if (temp_16 == 0) {
        goto block_27;
    }
    temp_3_13 = M2C_FIELD(arg0, void **, 0xB4);
    temp_2_13 = M2C_FIELD(temp_3_13, void **, 0x4C);
    M2C_FIELD(temp_2_13, void (**)(void *), 0x84)((void *)temp_3_13 + M2C_FIELD(temp_2_13, s16 *, 0x80));
    temp_5_14 = M2C_FIELD(arg0, void **, 0xB4);
    temp_3_14 = M2C_FIELD(temp_5_14, void **, 0x4C);
    var_18_2 -= M2C_FIELD(temp_3_14, s32 (**)(void *, void *), 0x184)((void *)temp_5_14 + M2C_FIELD(temp_3_14, s16 *, 0x180), temp_5_14);
block_27:
    temp_7 = M2C_FIELD(arg0, void **, 0xC0);
    temp_2_14 = M2C_FIELD(temp_7, void **, 0x4C);
    M2C_FIELD(temp_2_14, void (**)(void *, s32, s32, void *), 0x214)((void *)temp_7 + M2C_FIELD(temp_2_14, s16 *, 0x210), var_18_2, var_18_2 + 0xA, temp_7);
    goto block_32;
block_28:
    temp_3_15 = M2C_FIELD(arg0, void **, 0xC0);
    temp_2_15 = M2C_FIELD(temp_3_15, void **, 0x4C);
    temp_5_15 = M2C_FIELD(temp_2_15, void (**)(void *), 0x84);
    temp_5_15((void *)temp_3_15 + M2C_FIELD(temp_2_15, s16 *, 0x80));
    temp_6_2 = M2C_FIELD(arg0, void **, 0xB4);
    temp_2_16 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_16, void (**)(void *, void *, void *), 0x144)(sp, (void *)temp_6_2 + M2C_FIELD(temp_2_16, s16 *, 0x140), temp_6_2);
    temp_16_2 = func_0058C4C0__0038142C((*(s32 *)((u8 *)sp + 0x0)), &D_00651D58__0038142C, 0x400) != 0;
    func_00457DD0__0038142C((s32) sp, 2);
    if (temp_16_2 == 0) {
        goto block_30;
    }
    temp_3_16 = M2C_FIELD(arg0, void **, 0xB4);
    temp_2_17 = M2C_FIELD(temp_3_16, void **, 0x4C);
    temp_5_16 = M2C_FIELD(temp_2_17, void (**)(void *), 0x84);
    temp_5_16((void *)temp_3_16 + M2C_FIELD(temp_2_17, s16 *, 0x80));
block_30:
    if (!(M2C_FIELD(arg0, s16 *, 0x108) & 8)) {
        goto block_32;
    }
    temp_3_17 = M2C_FIELD(arg0, void **, 0xB8);
    temp_2_18 = M2C_FIELD(temp_3_17, void **, 0x4C);
    temp_5_17 = M2C_FIELD(temp_2_18, void (**)(void *), 0x84);
    temp_5_17((void *)temp_3_17 + M2C_FIELD(temp_2_18, s16 *, 0x80));
    temp_3_18 = M2C_FIELD(arg0, void **, 0xBC);
    temp_2_19 = M2C_FIELD(temp_3_18, void **, 0x4C);
    temp_5_18 = M2C_FIELD(temp_2_19, void (**)(void *), 0x84);
    temp_5_18((void *)temp_3_18 + M2C_FIELD(temp_2_19, s16 *, 0x80));
block_32:
    func_0051C7E0__0038142C(arg0);
block_33:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_0038142C);
#endif

struct B_00381914 { char pad[0x4C]; };
struct V_00381914 : B_00381914 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();  virtual void f(); };
extern "C" u8 *D_005E20C0__00381914 __asm__("D_005E20C0");
extern "C" void func_00381914(u8 *self) {
    if (*(s8 *)(*(u8 **)(D_005E20C0__00381914 + 0x4C) + 0xC4) != 0) {
        V_00381914 *o = *(V_00381914 **)(self + 0xA0);
        if (o != 0) {
            o->f();
            return;
        }
    }
    V_00381914 **p = (V_00381914 **)(self + 0x60);
    s32 i = 10;
    do {
        i--;
        (*p)->f();
        p++;
    } while (i >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 272/272 seeds, cover 1.00; arm 24/24 states, cover 0.30 */
extern "C" void func_00352E78__003819A8(const char *, f32) __asm__("func_00352E78");
extern "C" void func_00382DF4__003819A8(void *) __asm__("func_00382DF4");
extern "C" u8 D_005E20A8__003819A8[] __asm__("D_005E20A8");
extern "C" const char D_00655C28__003819A8[] __asm__("D_00655C28");
extern "C" const char D_00655C30__003819A8[] __asm__("D_00655C30");

extern "C" void func_003819A8(u8 *a0) {
    if (*(s8 *)(*(u8 **)(a0 + 0x9C) + 0x21) != 0) {
        return;
    }
    if (*(f32 *)(a0 + 0x104) < 0.75f) {
        return;
    }
    if ((*(s16 *)(a0 + 0x108) & 0x80) != 0) {
        return;
    }
    u8 *g = *(u8 **)(D_005E20A8__003819A8 + 0x18);
    if (*(s8 *)(g + 0x17F) == 0) {
        *(s32 *)(a0 + 0xC8) = 3;
    }
    s32 st = *(s32 *)(a0 + 0xC4);
    if (st == 2) {
        return;
    }
    if (st == 0) {
        if (*(s32 *)(a0 + 0xC) == *(s32 *)a0) {
            if (*(s8 *)(*(u8 **)(D_005E20A8__003819A8 + 0x18) + 0x17F) == 0) {
                *(s32 *)(a0 + 0xC8) = 0;
            }
            func_00352E78__003819A8(D_00655C28__003819A8, 1.0f);
        } else {
            if (*(s8 *)(*(u8 **)(D_005E20A8__003819A8 + 0x18) + 0x17F) == 0) {
                *(s32 *)(a0 + 0xC8) = 1;
            }
            func_00352E78__003819A8(D_00655C30__003819A8, 1.0f);
        }
    } else {
        if (*(s8 *)(*(u8 **)(D_005E20A8__003819A8 + 0x18) + 0x17F) == 0) {
            *(s32 *)(a0 + 0xC8) = 2;
        }
        func_00352E78__003819A8(D_00655C28__003819A8, 1.0f);
    }
    func_00382DF4__003819A8(a0);
    u8 *g2 = *(u8 **)(D_005E20A8__003819A8 + 0x18);
    if (*(s8 *)(g2 + 0x179) != 0) {
        *(s8 *)(g2 + 0x17D) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003819A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 198/198 seeds, cover 0.98 */
/* m2c --context */
extern "C" void *D_005E20C0__00381AF0 __asm__("D_005E20C0");

extern "C" void func_00381AF0(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_5;
    void *temp_5_2;

    if ((M2C_FIELD(arg0, s16 *, 0x108) & 1) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s8 *, 0x21) == 0)) {
        M2C_FIELD(arg0, s16 *, 0x108) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x108) | 2);
        if ((M2C_FIELD(M2C_FIELD(D_005E20C0__00381AF0, void **, 0x4C), s8 *, 0xC4) != 0) && (temp_5 = M2C_FIELD(arg0, void **, 0xA4), (temp_5 != NULL))) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *, f32), 0x104)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x100), temp_5, arg0, 1.0f);
        } else {
            temp_5_2 = M2C_FIELD(arg0, void **, 0x8C);
            temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *, f32), 0x104)((void *)temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x100), temp_5_2, arg0, 1.0f);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381AF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 198/198 seeds, cover 0.98 */
/* m2c --context */
extern "C" void *D_005E20C0__00381BA0 __asm__("D_005E20C0");

extern "C" void func_00381BA0(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_5;
    void *temp_5_2;

    if ((M2C_FIELD(arg0, s16 *, 0x108) & 1) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s8 *, 0x21) == 0)) {
        M2C_FIELD(arg0, s16 *, 0x108) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x108) | 4);
        if ((M2C_FIELD(M2C_FIELD(D_005E20C0__00381BA0, void **, 0x4C), s8 *, 0xC4) != 0) && (temp_5 = M2C_FIELD(arg0, void **, 0xA8), (temp_5 != NULL))) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *, f32), 0x104)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x100), temp_5, arg0, 1.0f);
        } else {
            temp_5_2 = M2C_FIELD(arg0, void **, 0x90);
            temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *, f32), 0x104)((void *)temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x100), temp_5_2, arg0, 1.0f);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381BA0);
#endif

/* m2c --context */
struct func_00381C50_V1B { char pad[92]; };
struct func_00381C50_V1 : func_00381C50_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void f(); };
extern "C" void func_00381C50(void *arg0) {
    void *temp_2;

    if ((M2C_FIELD(arg0, s32 *, 0xC4) == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s8 *, 0x21) == 0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        ((func_00381C50_V1 *)arg0)->f();
    }
}

/* m2c --context */
struct func_00381C98_V1B { char pad[92]; };
struct func_00381C98_V1 : func_00381C98_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void f(); };
extern "C" void func_00381C98(void *arg0) {
    void *temp_2;

    if ((M2C_FIELD(arg0, s32 *, 0xC4) == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s8 *, 0x21) == 0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        ((func_00381C98_V1 *)arg0)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 78/78 seeds, cover 1.00 */
/* ghidra */
typedef void code__00381CE0(...);
extern "C" int D_005E20C0__00381CE0 __asm__("D_005E20C0");

extern "C" void func_00381CE0(u32 *param_1) {
  if (*(char *)(D_005E20C0__00381CE0 + 0x179) != '\0') {
    (**(code__00381CE0 **)(param_1[0x17] + 0xf4))
              ((int)param_1 + (int)*(short *)(param_1[0x17] + 0xf0),*(u32 *)*param_1,1);
    (**(code__00381CE0 **)(param_1[0x17] + 0x5c))((int)param_1 + (int)*(short *)(param_1[0x17] + 0x58),1);
    *(u8 *)(D_005E20C0__00381CE0 + 0x17d) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381CE0);
#endif

#ifdef NON_MATCHING
extern "C" s32 D_005E20C0__00381D60 __asm__("D_005E20C0");

extern "C" void func_00381D60(s32 a0, s32 a1, s32 a2) {
    if (*(s8*)(*(s32*)(a0 + 0x9C) + 0x21) != 0) {
        return;
    }
    if ((*(u16*)(a0 + 0x108) & 1U) == 0) {
        return;
    }
    if (a2 == 2) {
        *(u16*)(a0 + 0x108) &= 0xFFFDU;
        s32 g = D_005E20C0__00381D60;
        s32 obj;
        if (*(s8*)(*(s32*)(g + 0x4C) + 0xC4) != 0 && *(s32*)(a0 + 0xA8) != 0) {
            obj = *(s32*)(a0 + 0xA4);
        } else {
            obj = *(s32*)(a0 + 0x8C);
        }
        s32 vt = *(s32*)(obj + 0x4C);
        ((void (*)(s32, f32))*(s32*)(vt + 0x104))(obj + *(s16*)(vt + 0x100), 0.5f);
    }
    if (a2 == 3) {
        *(u16*)(a0 + 0x108) &= 0xFFFBU;
        s32 g = D_005E20C0__00381D60;
        s32 obj;
        if (*(s8*)(*(s32*)(g + 0x4C) + 0xC4) != 0 && *(s32*)(a0 + 0xA8) != 0) {
            obj = *(s32*)(a0 + 0xA8);
        } else {
            obj = *(s32*)(a0 + 0x90);
        }
        s32 vt = *(s32*)(obj + 0x4C);
        ((void (*)(s32, f32))*(s32*)(vt + 0x104))(obj + *(s16*)(vt + 0x100), 0.5f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381D60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
extern "C" M2C_UNK func_0017EB70__00381EB0(void *) __asm__("func_0017EB70");
extern "C" M2C_UNK func_0034BE34__00381EB0(s32, M2C_UNK, M2C_UNK) __asm__("func_0034BE34");
extern "C" M2C_UNK func_00382CF0__00381EB0(void *, M2C_UNK) __asm__("func_00382CF0");
extern "C" void *D_005E20C0__00381EB0 __asm__("D_005E20C0");

extern "C" void func_00381EB0(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_2;
    u16 var_2;

    func_0017EB70__00381EB0(arg0);
    if (M2C_FIELD(M2C_FIELD(D_005E20C0__00381EB0, void **, 0x4C), s8 *, 0xC4) != 0) {
        func_00382CF0__00381EB0(arg0, 1);
    } else if (arg2 == 0) {
        func_0034BE34__00381EB0(M2C_FIELD(arg0, s32 *, 0x9C), 0, 0);
    }
    temp_2 = M2C_FIELD(arg0, u16 *, 0x108);
    if (arg1 != 0) {
        var_2 = temp_2 | 8;
    } else {
        var_2 = temp_2 & 0xFFF7;
    }
    M2C_FIELD(arg0, u16 *, 0x108) = var_2;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, u16 *, 0x108) = (u16) (M2C_FIELD(arg0, u16 *, 0x108) & 0xFF7E);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381EB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct B_00381F50 { s32 w[4]; };
extern "C" M2C_UNK func_00382084__00381F50(s32, B_00381F50 *, s32, B_00381F50 *, s32, s32, s32, s32) __asm__("func_00382084");
extern "C" void *func_0038D450__00381F50(s32, s32) __asm__("func_0038D450");
extern "C" M2C_UNK func_00457AB0__00381F50(B_00381F50 *, void *, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__00381F50 __asm__("D_00608314");
extern "C" M2C_UNK D_00651D58__00381F50 __asm__("D_00651D58");

extern "C" void func_00381F50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    B_00381F50 a;
    B_00381F50 b;
    B_00381F50 c;
    void *temp_16;
    void *temp_16_2;

    temp_16 = func_0038D450__00381F50(M2C_FIELD(D_00608314__00381F50, s32 *, 0x100), arg1);
    if (arg3 == 0) {
        func_00457AB0__00381F50(&a, temp_16, -1);
        func_00457AB0__00381F50(&b, &D_00651D58__00381F50, -1);
        func_00382084__00381F50(arg0, &a, arg2, &b, arg4, arg5, arg6, 0);
        return;
    }
    temp_16_2 = func_0038D450__00381F50(M2C_FIELD(D_00608314__00381F50, s32 *, 0x100), arg3);
    func_00457AB0__00381F50(&a, temp_16, -1);
    func_00457AB0__00381F50(&c, temp_16_2, -1);
    func_00382084__00381F50(arg0, &a, arg2, &c, arg4, arg5, arg6, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00381F50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0034F8F4__00382084(void *, void *) __asm__("func_0034F8F4");
extern "C" void func_003541D4__00382084(void *) __asm__("func_003541D4");
extern "C" void func_00381EB0__00382084(void *, s32, s32) __asm__("func_00381EB0");
extern "C" void func_00382CF0__00382084(void *, s32) __asm__("func_00382CF0");
extern "C" void func_00457CF8__00382084(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00382084(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__00382084(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_0058C4C0__00382084(void *, void *, s32) __asm__("func_0058C4C0");
extern "C" u8 *D_005E20A8__00382084[] __asm__("D_005E20A8");
extern "C" u8 *D_00608314__00382084 __asm__("D_00608314");
extern "C" u8 D_00651D58__00382084[] __asm__("D_00651D58");
extern "C" f32 D_00655C4C__00382084 __asm__("D_00655C4C");
extern "C" f32 D_00655C50__00382084 __asm__("D_00655C50");
extern "C" f32 D_00655C54__00382084 __asm__("D_00655C54");
extern "C" f32 D_00655C58__00382084 __asm__("D_00655C58");
extern "C" f32 D_00655C5C__k __asm__("D_00655C5C");
extern "C" f32 D_00655C60__k __asm__("D_00655C60");
extern "C" f32 D_00655C64__00382084 __asm__("D_00655C64");
extern "C" f32 D_00655C68__00382084 __asm__("D_00655C68");

static inline u32 code_00382084(u8 *o, s32 at, s32 slot) { return *(u32 *)(*(u8 **)(o + at) + slot + 4); }
static inline u8 *part_00382084(u8 *o, s32 at, s32 slot) { return o + *(s16 *)(*(u8 **)(o + at) + slot); }
/* the box's own frame, or the wide one: two bars and the picture between them */
static inline void frame_00382084(u8 *left, u8 *right, u8 *pic, f32 *at, f32 x) {
    ((void (*)(void *, f32))code_00382084(left, 0x4C, 0x100))(part_00382084(left, 0x4C, 0x100), D_00655C5C__k);
    ((void (*)(void *, f32))code_00382084(right, 0x4C, 0x100))(part_00382084(right, 0x4C, 0x100), D_00655C5C__k);
    at[0] = x;
    at[1] = D_00655C60__k;
    ((void (*)(void *, void *))code_00382084(pic, 0x4C, 0x130))(part_00382084(pic, 0x4C, 0x130), at);
}
static inline s32 ready_00382084(u8 *menu) { return *(s32 *)(menu + 0x14) == 12 || *(s8 *)(menu + 0x63) != 0; }

/* puts up a message box; both strings are the callee's to free */
extern "C" void func_00382084(u8 *self, void *title, s32 kind, s32 *text, s32 again, s32 mode, s32 reuse, s32 quiet) {
    struct {
        s32 made[4];
        union {
            s32 text[4];
            f32 at[4];
        } u;
        u32 colour;
        s32 quiet;
        s32 pad[2];
    } f __attribute__((aligned(16)));
    u8 *o, *menu;
    f32 y, w;
    s32 lines, more;

    if (*(s32 *)(D_00608314__00382084 + 0x204) == 0) {
        f.quiet = quiet;
        if (ready_00382084(D_005E20A8__00382084[7]) && reuse != 0) {
            again = 1;
            mode = 1;
            self[0x10A] = 1;
        } else {
            func_00457E14__00382084(self + 0xD4, title);
            func_00457E14__00382084(self + 0xE0, text);
            *(s32 *)(self + 0xEC) = kind;
            self[0x10B] = 0;
            self[0x10A] = 0;
        }
        func_00381EB0__00382084(self, 0, mode);
        if (again != 0) *(u16 *)(self + 0x108) |= 0x40;
        else *(u16 *)(self + 0x108) &= 0xFFBF;
        *(u16 *)(self + 0x108) &= 0xFFDF;
        more = 0;
        func_00457CF8__00382084(f.u.text, title);
        func_0034F8F4__00382084(f.made, f.u.text);
        func_00457CF8__00382084(f.u.text, f.made);
        o = *(u8 **)(self + 0xC0);
        ((void (*)(void *, void *, s32, f32))code_00382084(o, 0x4C, 0x2B0))(part_00382084(o, 0x4C, 0x2B0), f.u.text, 0x118, D_00655C4C__00382084);
        func_00457CF8__00382084(f.u.text, text);
        o = *(u8 **)(self + 0xB4);
        ((void (*)(void *, void *, s32, f32))code_00382084(o, 0x4C, 0x290))(part_00382084(o, 0x4C, 0x290), f.u.text, 0x118, D_00655C4C__00382084);
        o = *(u8 **)(self + 0xC0);
        f.colour = 0xFFB4B4B4;
        ((void (*)(void *, u32))code_00382084(o, 0x4C, 0x120))(part_00382084(o, 0x4C, 0x120), f.colour);
        o = *(u8 **)(self + 0xC0);
        lines = ((s32 (*)(void *))code_00382084(o, 0x4C, 0x180))(part_00382084(o, 0x4C, 0x180));
        if (func_0058C4C0__00382084(*(void **)text, D_00651D58__00382084, 0x400) != 0) {
            o = *(u8 **)(self + 0xB4);
            more = ((s32 (*)(void *))code_00382084(o, 0x4C, 0x180))(part_00382084(o, 0x4C, 0x180)) + 1;
        }
        lines += more;
        if (lines >= 9) *(u16 *)(self + 0x108) |= 1;
        else *(u16 *)(self + 0x108) &= 0xFFFE;
        *(s32 *)(self + 0xC4) = kind;
        if (lines >= 9) lines = 8;
        if (*(s8 *)(*(u8 **)(D_005E20A8__00382084[6] + 0x4C) + 0xC4) != 0) func_00382CF0__00382084(self, 1);
        if (kind == 0) {
            o = *(u8 **)self;
            lines++;
            ((void (*)(void *, s32))code_00382084(o, 0x40, 0x70))(part_00382084(o, 0x40, 0x70), 0x24);
            y = (f32)(lines * 10 + 240);
            o = *(u8 **)self;
            ((void (*)(void *, f32, f32))code_00382084(o, 0x40, 0x60))(part_00382084(o, 0x40, 0x60), D_00655C50__00382084, y);
            o = **(u8 ***)self;
            ((void (*)(void *, f32, f32))code_00382084(o, 0x40, 0x60))(part_00382084(o, 0x40, 0x60), D_00655C54__00382084, y);
        } else if (kind == 1) {
            o = *(u8 **)self;
            lines++;
            ((void (*)(void *, s32))code_00382084(o, 0x40, 0x70))(part_00382084(o, 0x40, 0x70), 0x26);
            y = (f32)(lines * 10 + 240);
            o = *(u8 **)self;
            ((void (*)(void *, f32, f32))code_00382084(o, 0x40, 0x60))(part_00382084(o, 0x40, 0x60), D_00655C58__00382084, y);
        }
        o = *(u8 **)self;
        ((void (*)(void *, s32))code_00382084(o, 0x40, 0x48))(part_00382084(o, 0x40, 0x48), kind == 2);
        o = **(u8 ***)self;
        ((void (*)(void *, s32))code_00382084(o, 0x40, 0x48))(part_00382084(o, 0x40, 0x48), kind != 0);
        o = ***(u8 ****)self;
        ((void (*)(void *, s32))code_00382084(o, 0x40, 0x48))(part_00382084(o, 0x40, 0x48), 1);
        ((void (*)(void *, void *, s32))code_00382084(self, 0x5C, 0xF0))(part_00382084(self, 0x5C, 0xF0), *(void **)self, 1);
        if (*(u16 *)(self + 0x108) & 1) {
            *(s32 *)(self + 0x100) = 0;
            *(u16 *)(self + 0x108) &= 0xFFF9;
            o = *(u8 **)(self + 0xC0);
            w = ((f32 (*)(void *))code_00382084(o, 0x4C, 0x1A0))(part_00382084(o, 0x4C, 0x1A0));
            *(f32 *)(self + 0xFC) = (f32)(170 - (s32)(w + (f32)(more * 20)));
            if (*(s8 *)(*(u8 **)(D_005E20A8__00382084[6] + 0x4C) + 0xC4) != 0 && *(u8 **)(self + 0xA4) != 0)
                frame_00382084(*(u8 **)(self + 0xA4), *(u8 **)(self + 0xA8), *(u8 **)(self + 0xB0), f.u.at, *(f32 *)(self + 0xF8));
            else
                frame_00382084(*(u8 **)(self + 0x8C), *(u8 **)(self + 0x90), *(u8 **)(self + 0x98), f.u.at, *(f32 *)(self + 0xF8));
            o = *(u8 **)(self + 0xC0);
            ((void (*)(void *, s32))code_00382084(o, 0x4C, 0xA0))(part_00382084(o, 0x4C, 0xA0), 0x100);
            o = *(u8 **)(self + 0xB4);
            ((void (*)(void *, s32))code_00382084(o, 0x4C, 0xA0))(part_00382084(o, 0x4C, 0xA0), 0x100);
        } else {
            o = *(u8 **)(self + 0xC0);
            ((void (*)(void *, s32))code_00382084(o, 0x4C, 0xA0))(part_00382084(o, 0x4C, 0xA0), 0x100);
            o = *(u8 **)(self + 0xB4);
            ((void (*)(void *, s32))code_00382084(o, 0x4C, 0xA0))(part_00382084(o, 0x4C, 0xA0), 0x100);
            y = ((f32)lines + D_00655C5C__k) * D_00655C64__00382084;
            o = *(u8 **)(self + 0xC0);
            ((void (*)(void *, f32, f32))code_00382084(o, 0x4C, 0xF8))(part_00382084(o, 0x4C, 0xF8), D_00655C58__00382084, (f32)(more * 20 + 240) - y);
            o = *(u8 **)(self + 0xB4);
            ((void (*)(void *, f32, f32))code_00382084(o, 0x4C, 0xF8))(part_00382084(o, 0x4C, 0xF8), D_00655C58__00382084, D_00655C68__00382084 - y);
        }
        if (f.quiet == 0) {
            menu = D_005E20A8__00382084[7];
            if (*(s32 *)(menu + 0x14) >= 0 && !ready_00382084(menu)) {
                func_003541D4__00382084(menu);
            } else {
                menu = D_005E20A8__00382084[7];
                ((void (*)(void *, s32, s32, s32, s32, s32))code_00382084(menu, 0x3C, 0x98))(part_00382084(menu, 0x3C, 0x98), 0, 12, again, 0, 0);
            }
        }
        func_00457DD0__00382084(f.made, 2);
    }
    func_00457DD0__00382084(title, 2);
    func_00457DD0__00382084(text, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00382084);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 658/658 seeds, cover 0.98; arm 24/24 states, cover 0.09 (drafted by LLM) */
extern "C" u8 *D_00608314__003827D0 __asm__("D_00608314");
extern "C" u8 *D_005E20C4__003827D0 __asm__("D_005E20C4");
extern "C" u8 D_00655C70__003827D0[] __asm__("D_00655C70");

extern "C" void func_00381EB0__003827D0(void *, s32, s32) __asm__("func_00381EB0");
extern "C" s32 func_00383154__003827D0(void *, void *, f32) __asm__("func_00383154");
extern "C" s32 func_0038D450__003827D0(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__003827D0(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void *func_00457CF8__003827D0(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003827D0(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__003827D0(void *, s32) __asm__("func_00457E60");
extern "C" s32 func_00457FF4__003827D0(void *, void *) __asm__("func_00457FF4");
extern "C" s32 func_00458394__003827D0(void *, void *, void *) __asm__("func_00458394");
extern "C" s32 func_0050CA58__003827D0(void) __asm__("func_0050CA58");

extern "C" void func_003827D0(u8 *self, f32 a, f32 b)
{
    u8 stack[0x50];
    u8 *obj;
    u8 *vt;
    u8 *adjusted;
    u32 fn;
    s32 width;
    s32 value;
    s32 color;
    s32 id;
    u16 flags;

    if (*(s32 *)(D_00608314__003827D0 + 0x204) != 0)
        return;

    *(f32 *)(self + 0xF0) = a;
    *(u8 *)(self + 0x10B) = 1;
    *(f32 *)(self + 0xF4) = b;
    *(u8 *)(self + 0x10A) = 0;

    func_00381EB0__003827D0(self, 1, 0);

    id = (b <= a) ? 0x6A : 0x6B;

    obj = *(u8 **)(self + 0xC0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x2AC))(
        obj + *(s16 *)(vt + 0x2A8), id, 0x118, -1.0f);

    obj = *(u8 **)(self + 0xB4);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(
        obj + *(s16 *)(vt + 0xE8), 0x67);

    flags = *(u16 *)(self + 0x108);
    obj = *(u8 **)(self + 0x00);
    *(s32 *)(self + 0xC4) = 1;
    *(u16 *)(self + 0x108) = flags & 0xFFBF;

    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x74))(
        obj + *(s16 *)(vt + 0x70), 0x26);

    obj = *(u8 **)(self + 0x00);
    vt = *(u8 **)(obj + 0x40);
    adjusted = obj + *(s16 *)(vt + 0x60);
    width = func_0050CA58__003827D0();
    fn = *(u32 *)(vt + 0x64);
    ((void (*)(void *, u32, f32, f32))fn)(
        adjusted, fn, (f32)(width / 2), 300.0f);

    obj = *(u8 **)(self + 0x00);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), 0);

    obj = *(u8 **)(self + 0x00);
    obj = *(u8 **)(obj + 0x00);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), 1);

    obj = *(u8 **)(self + 0x00);
    obj = *(u8 **)(obj + 0x00);
    obj = *(u8 **)(obj + 0x00);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x4C))(
        obj + *(s16 *)(vt + 0x48), 1);

    vt = *(u8 **)(self + 0x5C);
    ((void (*)(void *, void *, s32))*(u32 *)(vt + 0xF4))(
        self + *(s16 *)(vt + 0xF0), *(u8 **)(self + 0x00), 1);

    obj = *(u8 **)(self + 0xC0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xA4))(
        obj + *(s16 *)(vt + 0xA0), 0x200);

    obj = *(u8 **)(self + 0xB4);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xA4))(
        obj + *(s16 *)(vt + 0xA0), 0x200);

    obj = *(u8 **)(self + 0xC0);
    vt = *(u8 **)(obj + 0x4C);
    adjusted = obj + *(s16 *)(vt + 0xF8);
    width = func_0050CA58__003827D0();
    fn = *(u32 *)(vt + 0xFC);
    ((void (*)(void *, u32, f32, f32))fn)(
        adjusted, fn, (f32)(width / 2), 260.0f);

    obj = *(u8 **)(self + 0xB4);
    vt = *(u8 **)(obj + 0x4C);
    adjusted = obj + *(s16 *)(vt + 0xF8);
    width = func_0050CA58__003827D0();
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0xFC))(
        adjusted, (f32)(width / 2), 160.0f);

    obj = *(u8 **)(self + 0xB8);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0xFC))(
        obj + *(s16 *)(vt + 0xF8), obj, 320.0f, 200.0f);

    obj = *(u8 **)(self + 0xBC);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *, f32, f32))*(u32 *)(vt + 0xFC))(
        obj + *(s16 *)(vt + 0xF8), obj, 320.0f, 220.0f);

    obj = *(u8 **)(self + 0xB8);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(
        obj + *(s16 *)(vt + 0x98), 0x20);

    obj = *(u8 **)(self + 0xBC);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(
        obj + *(s16 *)(vt + 0x98), 0x20);

    value = func_0038D450__003827D0(*(u8 **)(D_00608314__003827D0 + 0x100), 0x69);
    func_00457AB0__003827D0(stack, value, -1);
    func_00383154__003827D0(stack + 0x20, self, a);
    func_00458394__003827D0(stack + 0x10, D_00655C70__003827D0, stack + 0x20);
    func_00457FF4__003827D0(stack, stack + 0x10);
    func_00457DD0__003827D0(stack + 0x10, 2);
    func_00457DD0__003827D0(stack + 0x20, 2);
    func_00457CF8__003827D0(stack + 0x10, stack);

    obj = *(u8 **)(self + 0xB8);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(
        obj + *(s16 *)(vt + 0xF0), stack + 0x10);

    value = func_0038D450__003827D0(*(u8 **)(D_00608314__003827D0 + 0x100), 0x68);
    func_00457E60__003827D0(stack, value);
    func_00383154__003827D0(stack + 0x30, self, b);
    func_00458394__003827D0(stack + 0x10, D_00655C70__003827D0, stack + 0x30);
    func_00457FF4__003827D0(stack, stack + 0x10);
    func_00457DD0__003827D0(stack + 0x10, 2);
    func_00457DD0__003827D0(stack + 0x30, 2);
    func_00457CF8__003827D0(stack + 0x10, stack);

    obj = *(u8 **)(self + 0xBC);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(
        obj + *(s16 *)(vt + 0xF0), stack + 0x10);

    if (b < a) {
        stack[0x40] = 0x26;
        stack[0x41] = 0xBF;
        stack[0x43] = 0xFF;
        stack[0x42] = 0x26;
    } else {
        stack[0x40] = 0x26;
        stack[0x41] = 0x26;
        stack[0x43] = 0xFF;
        stack[0x42] = 0xBF;
    }

    obj = *(u8 **)(self + 0xBC);
    color = *(s32 *)(stack + 0x40);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x124))(
        obj + *(s16 *)(vt + 0x120), color);

    obj = *(u8 **)(self + 0xC0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x124))(
        obj + *(s16 *)(vt + 0x120), color);

    obj = D_005E20C4__003827D0;
    vt = *(u8 **)(obj + 0x3C);
    ((void (*)(void *, s32, s32, s32, s32, s32))*(u32 *)(vt + 0x9C))(
        obj + *(s16 *)(vt + 0x98), 0, 0xC, 0, 0, 0);

    func_00457DD0__003827D0(stack, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003827D0);
#endif

extern "C" void func_00382CDC(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x104) = 0.75f;
}

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00382CF0(void *arg0, s32 arg1) {
    s32 var_5;
    s32 var_5_2;
    s32 var_5_3;
    s32 var_5_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;

    temp_6 = M2C_FIELD(arg0, void **, 0xA0);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0x9C)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x98), arg1);
    temp_4 = M2C_FIELD(arg0, void **, 0xA4);
    var_5 = 0;
    temp_2_2 = M2C_FIELD(temp_4, void **, 0x4C);
    temp_6_2 = temp_2_2 + 0x98;
    if (arg1 != 0) {
        var_5 = M2C_FIELD(arg0, s16 *, 0x108) & 1;
    }
    M2C_FIELD(temp_6_2, void (**)(void *, s32, void *), 4)((void *)temp_4 + M2C_FIELD(temp_2_2, s16 *, 0x98), var_5, temp_6_2);
    temp_4_2 = M2C_FIELD(arg0, void **, 0xA8);
    var_5_2 = 0;
    temp_2_3 = M2C_FIELD(temp_4_2, void **, 0x4C);
    temp_6_3 = temp_2_3 + 0x98;
    if (arg1 != 0) {
        var_5_2 = M2C_FIELD(arg0, s16 *, 0x108) & 1;
    }
    M2C_FIELD(temp_6_3, void (**)(void *, s32, void *), 4)((void *)temp_4_2 + M2C_FIELD(temp_2_3, s16 *, 0x98), var_5_2, temp_6_3);
    temp_4_3 = M2C_FIELD(arg0, void **, 0xAC);
    var_5_3 = 0;
    temp_2_4 = M2C_FIELD(temp_4_3, void **, 0x4C);
    temp_6_4 = temp_2_4 + 0x98;
    if (arg1 != 0) {
        var_5_3 = M2C_FIELD(arg0, s16 *, 0x108) & 1;
    }
    M2C_FIELD(temp_6_4, void (**)(void *, s32, void *), 4)((void *)temp_4_3 + M2C_FIELD(temp_2_4, s16 *, 0x98), var_5_3, temp_6_4);
    temp_4_4 = M2C_FIELD(arg0, void **, 0xB0);
    var_5_4 = 0;
    temp_2_5 = M2C_FIELD(temp_4_4, void **, 0x4C);
    temp_6_5 = temp_2_5 + 0x98;
    if (arg1 != 0) {
        var_5_4 = M2C_FIELD(arg0, s16 *, 0x108) & 1;
    }
    M2C_FIELD(temp_6_5, void (**)(void *, s32, void *), 4)((void *)temp_4_4 + M2C_FIELD(temp_2_5, s16 *, 0x98), var_5_4, temp_6_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00382CF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 218/218 seeds, cover 0.84 */
/* m2c --context */
extern "C" void func_0034BE34__00382DF4(void *, s32, s32) __asm__("func_0034BE34");
extern "C" void func_00352E78__00382DF4(s32, f32) __asm__("func_00352E78");
extern "C" void func_00382084__00382DF4(void *, void *, s32, void *, s32, s32, s32, s32) __asm__("func_00382084");
extern "C" void func_00382CF0__00382DF4(void *, s32) __asm__("func_00382CF0");
extern "C" void func_0038C130__00382DF4(void *, s32, s32, f32) __asm__("func_0038C130");
extern "C" void func_003BDC50__00382DF4(void) __asm__("func_003BDC50");
extern "C" void func_003EB1E0__00382DF4(void *, s32) __asm__("func_003EB1E0");
extern "C" s32 func_00457AB0__00382DF4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK func_002FA2C4__00382DF4(s32, s32, M2C_UNK) __asm__("func_002FA2C4");
extern "C" M2C_UNK func_003827D0__00382DF4(void *, f32, f32) __asm__("func_003827D0");
extern "C" M2C_UNK D_005E20A8__00382DF4 __asm__("D_005E20A8");
extern "C" void *D_005E2710__00382DF4 __asm__("D_005E2710");
extern "C" void *D_00608314__00382DF4 __asm__("D_00608314");
extern "C" M2C_UNK D_00655C98__00382DF4 __asm__("D_00655C98");

extern "C" void func_00382DF4(void *arg0) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 temp_16;
    u16 var_2;
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(M2C_FIELD(&D_005E20A8__00382DF4, void **, 0x18), s8 *, 0x17F) == 0) {
        goto block_2;
    }
    func_003BDC50__00382DF4();
block_2:
    if (M2C_FIELD(arg0, s8 *, 0x10A) != 0) {
        goto block_4;
    }
    goto block_13;
block_4:
    if (M2C_FIELD(arg0, s8 *, 0x10B) != 0) {
        goto block_7;
    }
    goto block_9;
block_7:
    func_003827D0__00382DF4(arg0, M2C_FIELD(arg0, f32 *, 0xF0), M2C_FIELD(arg0, f32 *, 0xF4));
    goto block_10;
block_9:
    func_00457AB0__00382DF4((s32) sp, M2C_FIELD(arg0, s32 *, 0xD4), -1);
    func_00457AB0__00382DF4((s32) sp10, M2C_FIELD(arg0, s32 *, 0xE0), -1);
    func_00382084__00382DF4(arg0, sp, M2C_FIELD(arg0, s32 *, 0xEC), sp10, 1, 1, 0, 0);
block_10:
    if (M2C_FIELD(M2C_FIELD(&D_005E20A8__00382DF4, void **, 0x18), s8 *, 0x17F) == 0) {
        goto block_22;
    }
    M2C_FIELD(M2C_FIELD(&D_005E20A8__00382DF4, void **, 0x18), s8 *, 0x17F) = 0;
    if (M2C_FIELD(M2C_FIELD(&D_005E20A8__00382DF4, void **, 0x18), s8 *, 0x180) == 0) {
        goto block_23;
    }
    var_2 = M2C_FIELD(arg0, u16 *, 0x108) & 0xFFBF;
    goto block_21;
block_13:
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(&D_005E20A8__00382DF4, void **, 0x18), void **, 0x4C), s8 *, 0xC4) != 0) {
        goto block_15;
    }
    goto block_17;
block_15:
    func_00382CF0__00382DF4(arg0, 0);
    goto block_18;
block_17:
    func_0034BE34__00382DF4(M2C_FIELD(arg0, void **, 0x9C), 1, 0);
block_18:
    func_00352E78__00382DF4((s32) &D_00655C98__00382DF4, 1.0f);
    if (M2C_FIELD(M2C_FIELD(&D_005E20A8__00382DF4, void **, 0x18), s8 *, 0x17E) == 0) {
        goto block_20;
    }
    func_003EB1E0__00382DF4(M2C_FIELD(D_00608314__00382DF4, void **, 0x138), 0);
    func_0038C130__00382DF4(M2C_FIELD(&D_005E20A8__00382DF4, void **, 0x24), 0, 0, 0.0f);
    temp_5 = M2C_FIELD(D_005E2710__00382DF4, void ***, 0x1C8);
    temp_3 = *temp_5;
    temp_16 = M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x224)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x220), temp_5);
    temp_5_2 = M2C_FIELD(D_005E2710__00382DF4, void ***, 0x1C8);
    temp_3_2 = *temp_5_2;
    func_002FA2C4__00382DF4(temp_16, M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *, void **), 0x224)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x220), temp_5_2), s32 *, 0x180), 0);
    M2C_FIELD(M2C_FIELD(&D_005E20A8__00382DF4, void **, 0x18), s8 *, 0x17E) = 0;
block_20:
    var_2 = M2C_FIELD(arg0, u16 *, 0x108) | 0x20;
block_21:
    M2C_FIELD(arg0, u16 *, 0x108) = var_2;
block_22:
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00382DF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 188/188 seeds, cover 0.77 */
/* ghidra */
typedef void code_00382FD8(...);
extern "C" int D_005E20C4__00382FD8 __asm__("D_005E20C4");
extern "C" int D_005E20C0__00382FD8 __asm__("D_005E20C0");
extern "C" u32 D_00608314__00382FD8 __asm__("D_00608314");
extern "C" void func_0035420C__00382FD8(s32) __asm__("func_0035420C");
extern "C" void func_003E95E8__00382FD8(s32, s32) __asm__("func_003E95E8");
extern "C" s32 func_0040FC7C__00382FD8(void *) __asm__("func_0040FC7C");

extern "C" void func_00382FD8(int param_1) {
  int *piVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  if (*(char *)(D_005E20C4__00382FD8 + 99) == '\0') {
    if (*(char *)(D_005E20C0__00382FD8 + 0x179) == '\0') {
      (**(code_00382FD8 **)(*(int *)(D_005E20C4__00382FD8 + 0x3c) + 0x24))
                (D_005E20C4__00382FD8 + *(short *)(*(int *)(D_005E20C4__00382FD8 + 0x3c) + 0x20),0xffffffffffffffff)
      ;
      if (((*(u16 *)(param_1 + 0x108) & 0x40) == 0) ||
         ((*(char *)(D_005E20C0__00382FD8 + 0x17f) != '\0' && (*(char *)(D_005E20C0__00382FD8 + 0x180) == '\0')))) {
        func_003E95E8__00382FD8(D_00608314__00382FD8,0);
      }
      *(u8 *)(D_005E20C0__00382FD8 + 0x17f) = 0;
    }
    else {
      *(u8 *)(D_005E20C0__00382FD8 + 0x179) = 0;
      if (*(int *)(param_1 + 200) == 0) {
        auStack_30[0] = *(u32 *)(D_005E20C0__00382FD8 + 300);
        piVar1 = (int *)func_0040FC7C__00382FD8(auStack_30);
        (**(code_00382FD8 **)(*piVar1 + 0x2ac))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2a8),2);
        func_003E95E8__00382FD8(D_00608314__00382FD8,0);
        *(u8 *)(D_005E20C0__00382FD8 + 0x178) = 0;
      }
      else if ((*(int *)(param_1 + 200) == 1) && (*(char *)(D_005E20C0__00382FD8 + 0x17a) == '\0')) {
        if (*(char *)(D_005E20C0__00382FD8 + 0x17d) == '\0') {
          (**(code_00382FD8 **)(*(int *)(D_005E20C4__00382FD8 + 0x3c) + 0x24))
                    (D_005E20C4__00382FD8 + *(short *)(*(int *)(D_005E20C4__00382FD8 + 0x3c) + 0x20),0);
        }
        else {
          func_003E95E8__00382FD8(D_00608314__00382FD8,0);
        }
      }
    }
  }
  else {
    func_0035420C__00382FD8(D_005E20C4__00382FD8);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00382FD8);
#endif

#ifdef NON_MATCHING
extern "C" void func_00457D84__00383154(void*, s32) __asm__("func_00457D84");
extern "C" void func_004583F4__00383154(void*, void*, const char*) __asm__("func_004583F4");
extern "C" void func_00457DD0__00383154(void*, s32) __asm__("func_00457DD0");
extern "C" void func_0045801C__00383154(void*, const char*) __asm__("func_0045801C");
extern "C" void func_00457FF4__00383154(void*, void*) __asm__("func_00457FF4");
extern "C" void func_00457CF8__00383154(s32, void*) __asm__("func_00457CF8");
extern "C" const char D_00653A10__00383154[] __asm__("D_00653A10");
extern "C" const char D_00652060__00383154[] __asm__("D_00652060");
extern "C" const char D_00652048__00383154[] __asm__("D_00652048");

extern "C" s32 func_00383154(s32 a0, f32 f12) {
    s32 s0[4];
    s32 s1[4];
    s32 s2[4];
    s32 mins = (s32)(f12 * 0.01666666754f);
    f32 rem = f12 - (f32)(mins * 60);
    func_00457D84__00383154(s1, mins);
    func_004583F4__00383154(s0, s1, D_00653A10__00383154);
    func_00457DD0__00383154(s1, 2);
    if (rem < 10.0f) {
        func_0045801C__00383154(s0, D_00652060__00383154);
    }
    s32 secs = (s32)rem;
    func_00457D84__00383154(s2, secs);
    func_004583F4__00383154(s1, s2, D_00652048__00383154);
    func_00457FF4__00383154(s0, s1);
    func_00457DD0__00383154(s1, 2);
    func_00457DD0__00383154(s2, 2);
    s32 tenths = (s32)((rem - (f32)secs) * 10.0f);
    func_00457D84__00383154(s1, tenths);
    func_00457FF4__00383154(s0, s1);
    func_00457DD0__00383154(s1, 2);
    func_00457CF8__00383154(a0, s0);
    func_00457DD0__00383154(s0, 2);
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00383154);
#endif

extern "C" M2C_UNK D_00656C20__003832C8 __asm__("D_00656C20");

extern "C" void *func_003832C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00656C20__003832C8;
    M2C_FIELD(arg0, s32 *, 0x20) = 4;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.74 */
extern "C" void *func_0034A9DC__00383304(s32, M2C_UNK *) __asm__("func_0034A9DC");
extern "C" s32 func_0034AA94__00383304(s32, M2C_UNK) __asm__("func_0034AA94");
extern "C" M2C_UNK func_0038E404__00383304(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0038E404");
extern "C" M2C_UNK func_003B2608__00383304(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__00383304(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2A8C");
extern "C" s32 D_005E244C__00383304 __asm__("D_005E244C");
extern "C" M2C_UNK D_00655CB8__00383304 __asm__("D_00655CB8");
extern "C" M2C_UNK D_00655CC8__00383304 __asm__("D_00655CC8");
extern "C" M2C_UNK D_00655CE0__00383304 __asm__("D_00655CE0");
extern "C" M2C_UNK D_00655CF8__00383304 __asm__("D_00655CF8");
extern "C" M2C_UNK D_00655D10__00383304 __asm__("D_00655D10");

extern "C" void func_00383304(void *arg0) {
    s64 sp[4];
    M2C_UNK sp20[4];
    f32 temp_f20;
    f32 r_f;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;

    func_003B2608__00383304(sp, &D_00655CB8__00383304, 0xE);
    func_0038E404__00383304(arg0, func_003B2A8C__00383304(sp, sp20, 0), 0, 0, 0, 0, 0, 0);
    M2C_FIELD(arg0, void **, 4) = func_0034A9DC__00383304(M2C_FIELD(arg0, s32 *, 0), &D_00655CC8__00383304);
    M2C_FIELD(arg0, void **, 8) = func_0034A9DC__00383304(M2C_FIELD(arg0, s32 *, 0), &D_00655CE0__00383304);
    M2C_FIELD(arg0, void **, 0xC) = func_0034A9DC__00383304(M2C_FIELD(arg0, s32 *, 0), &D_00655CF8__00383304);
    M2C_FIELD(arg0, void **, 0x10) = func_0034A9DC__00383304(M2C_FIELD(arg0, s32 *, 0), &D_00655D10__00383304);
    if (D_005E244C__00383304 == 4) {
        temp_4 = M2C_FIELD(arg0, void **, 8);
        temp_2 = M2C_FIELD(temp_4, void **, 0x4C);
        temp_16 = temp_4 + M2C_FIELD(temp_2, s16 *, 0xC8);
        temp_f20 = M2C_FIELD(temp_2, f32 (**)(void *), 0x14C)(temp_4 + M2C_FIELD(temp_2, s16 *, 0x148)) * 0.9f;
        temp_5 = M2C_FIELD(arg0, void **, 8);
        temp_2_2 = M2C_FIELD(temp_5, void **, 0x4C);
        r_f = M2C_FIELD(temp_2_2, f32 (**)(void *, void *), 0x154)(temp_5 + M2C_FIELD(temp_2_2, s16 *, 0x150), temp_5) * 0.9f;
        M2C_FIELD((temp_2 + 0xC8), M2C_UNK (**)(void *, f32, f32), 4)(temp_16, temp_f20, r_f);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = func_0034AA94__00383304(M2C_FIELD(arg0, s32 *, 0), 0);
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034AA94__00383304(M2C_FIELD(arg0, s32 *, 0), 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034AA94__00383304(M2C_FIELD(arg0, s32 *, 0), 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00383304);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 0.96 */
/* ghidra */
typedef void code_00383480(...);
extern "C" float D_00655D2C__00383480 __asm__("D_00655D2C");
extern "C" float D_00655D30__00383480 __asm__("D_00655D30");
extern "C" void func_0034A864__00383480(void *, f32) __asm__("func_0034A864");
extern "C" void func_0034BF08__00383480(void *, s32, s32, f32, f32) __asm__("func_0034BF08");
extern "C" void func_00383704__00383480(void *) __asm__("func_00383704");
extern "C" void func_0038372C__00383480(void *) __asm__("func_0038372C");

extern "C" void func_00383480(float param_1,u32 *param_2) {
  int iVar1;
  
  if (*(char *)(param_2 + 10) != '\0') {
    func_0034A864__00383480((void *)*param_2,param_1);
    iVar1 = param_2[8];
    if (iVar1 < 3) {
      if (iVar1 < 1) {
        if ((iVar1 == 0) && (*(char *)(param_2[5] + 0x21) == '\0')) {
          func_0038372C__00383480(param_2);
        }
      }
      else if ((*(char *)((int)param_2 + 0x29) == '\0') ||
              (*(char *)(param_2[(iVar1 != 1) + 6] + 0x21) != '\0')) {
        if ((*(char *)((int)param_2 + 0x29) == '\0') &&
           (D_00655D30__00383480 <= *(float *)(param_2[(iVar1 != 1) + 6] + 0xc))) {
          func_0038372C__00383480(param_2);
        }
      }
      else {
        func_0034BF08__00383480((void *)param_2[5],0,0,D_00655D2C__00383480,*(float *)((int)param_2[5] + 8));
        param_2[8] = 3;
      }
    }
    else if ((iVar1 == 3) && (*(char *)(param_2[5] + 0x21) == '\0')) {
      func_00383704__00383480(param_2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00383480);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 205/205 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" const char *func_0038D450__003835C4(void *, s32) __asm__("func_0038D450");
extern "C" void func_0058C908__003835C4(char *, const char *, s32) __asm__("func_0058C908");
extern "C" void func_00457AB0__003835C4(void *, const void *, s32) __asm__("func_00457AB0");
extern "C" void func_0034BF08__003835C4(void *, s32, s32, f32, f32) __asm__("func_0034BF08");
extern "C" void func_003E9408__003835C4(void *) __asm__("func_003E9408");
extern "C" u8 *D_00608314__003835C4 __asm__("D_00608314");

extern "C" void func_003835C4(u8 *a0, s32 a1, const void *a2) {
    *(s8 *)(a0 + 0x28) = 1;
    const char *fmt = func_0038D450__003835C4(*(void **)(D_00608314__003835C4 + 0x100), 0x2D);
    char buf[0x20];
    func_0058C908__003835C4(buf, fmt, a1);
    u8 str[0x10];
    func_00457AB0__003835C4(str, buf, -1);
    u8 *o1 = *(u8 **)(a0 + 4);
    u8 *vt1 = *(u8 **)(o1 + 0x4C);
    ((void (*)(void *, void *))(*(void **)(vt1 + 0xF4)))(o1 + *(s16 *)(vt1 + 0xF0), str);
    func_00457AB0__003835C4(str, a2, -1);
    u8 *o2 = *(u8 **)(a0 + 8);
    u8 *vt2 = *(u8 **)(o2 + 0x4C);
    ((void (*)(void *, void *))(*(void **)(vt2 + 0xF4)))(o2 + *(s16 *)(vt2 + 0xF0), str);
    *(u32 *)(a0 + 0x24) = 0;
    *(s8 *)(a0 + 0x29) = 0;
    u8 *o3 = *(u8 **)(a0 + 0xC);
    u8 *vt3 = *(u8 **)(o3 + 0x4C);
    ((void (*)(void *, f32))(*(void **)(vt3 + 0x114)))(o3 + *(s16 *)(vt3 + 0x110), 0.0f);
    u8 *o4 = *(u8 **)(a0 + 0x10);
    u8 *vt4 = *(u8 **)(o4 + 0x4C);
    ((void (*)(void *, f32))(*(void **)(vt4 + 0x114)))(o4 + *(s16 *)(vt4 + 0x110), 0.0f);
    func_0034BF08__003835C4(*(void **)(a0 + 0x14), 0, 0, 0.0f, 3.0f);
    *(u32 *)(a0 + 0x20) = 0;
    func_003E9408__003835C4(D_00608314__003835C4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003835C4);
#endif

extern "C" M2C_UNK func_003E95E8(s32, M2C_UNK);
extern "C" s32 D_00608314;

extern "C" void func_00383704(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    func_003E95E8(D_00608314, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
/* ghidra */
struct code_0038372C {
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
extern "C" void func_0034BE34__0038372C(void *, s32, s32) __asm__("func_0034BE34");
extern "C" s32 func_0038381C__0038372C(void *, void *) __asm__("func_0038381C");
extern "C" s32 func_00457AB0__0038372C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0038372C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058C4C0__0038372C(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_00651D58__0038372C __asm__("D_00651D58");
extern "C" void func_0038372C(void *param_1) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  s32 lVar4;
  int iVar5;
  u32 uVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  uVar6 = (u32)(*(int *)((int)param_1 + 0x20) == 1);
  func_0038381C__0038372C(aiStack_50,param_1);
  lVar4 = func_0058C4C0__0038372C(aiStack_50[0],((s32)&D_00651D58__0038372C),0x400);
  if (lVar4 == 0) {
    *(u8 *)((int)param_1 + 0x29) = 1;
  }
  else {
    iVar5 = uVar6 * 4;
    func_00457AB0__0038372C((s32)(int)auStack_40,(s32)aiStack_50[0],-1);
    iVar1 = *(int *)((int)param_1 + iVar5 + 0xc);
    iVar2 = *(int *)(iVar1 + 0x4c);
    (**(code_0038372C **)(iVar2 + 0xf4))(iVar1 + *(short *)(iVar2 + 0xf0),(s32)(int)auStack_40);
    func_0034BE34__0038372C(*(void **)((int)param_1 + iVar5 + 0x18),0,0);
    uVar3 = 2;
    *(u8 *)((int)param_1 + 0x29) = 0;
    if (uVar6 == 0) {
      uVar3 = 1;
    }
    *(u32 *)((int)param_1 + 0x20) = uVar3;
  }
  func_00457DD0__0038372C((s32)(int)aiStack_50,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_0038372C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 60/60 seeds, cover 0.80 */
/* m2c --context */
extern "C" s32 func_00457AB0__0038381C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0038381C(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0038381C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0038381C(s32, void *) __asm__("func_00457E14");
extern "C" void *D_005E20C4__0038381C __asm__("D_005E20C4");
extern "C" M2C_UNK D_00651D58__0038381C __asm__("D_00651D58");

extern "C" s32 func_0038381C(void *arg0, void *arg1) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_6;

    temp_6 = M2C_FIELD(arg1, s32 *, 0x24);
    temp_4 = *M2C_FIELD(D_005E20C4__0038381C, s32 **, 0xC);
    if (temp_6 < 0xD) {
        if (M2C_FIELD((temp_4 + (temp_6 * 0x14)), s32 *, 0x148) <= 0) {
loop_3:
            temp_3 = M2C_FIELD(arg1, s32 *, 0x24) + 1;
            M2C_FIELD(arg1, s32 *, 0x24) = temp_3;
            if (temp_3 < 0xD) {
                if (*(s32 *)(temp_4 + 0x148 + (temp_3 * 0x14)) <= 0) {
                    goto loop_3;
                }
            }
        }
    }
    func_00457AB0__0038381C((s32) sp, (s32) &D_00651D58__0038381C, -1);
    temp_3_2 = M2C_FIELD(arg1, s32 *, 0x24);
    if (temp_3_2 < 0xD) {
        func_00457CF8__0038381C(sp10, temp_4 + 0x13C + (temp_3_2 * 0x14));
        func_00457E14__0038381C((s32) sp, sp10);
        func_00457DD0__0038381C((s32) sp10, 2);
        M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) + 1);
    }
    func_00457CF8__0038381C(arg0, sp);
    func_00457DD0__0038381C((s32) sp, 2);
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_0038381C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_003475AC__00383930(void *, void *) __asm__("func_003475AC");
extern "C" void *func_0034C2A8__00383930(void *, s32, s32, s32, s32, s32, u32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" void func_003846E8__00383930(void *, u32) __asm__("func_003846E8");
extern "C" void *func_003C7F50__00383930(s32, s32) __asm__("func_003C7F50");
extern "C" u8 D_005E20A8__00383930[] __asm__("D_005E20A8");
extern "C" s32 D_005E2288__00383930 __asm__("D_005E2288");
extern "C" u8 D_00651D58__00383930[] __asm__("D_00651D58");
extern "C" f32 D_00655D38__00383930 __asm__("D_00655D38");
extern "C" f32 D_00655D3C__00383930 __asm__("D_00655D3C");
extern "C" f32 D_00655D40__00383930 __asm__("D_00655D40");

/* a picture's own methods: its table is at 0x4C */
static inline u8 *way_00383930(u8 *o, s32 slot) { return *(u8 **)(o + 0x4C) + slot; }
static inline void sheet_00383930(u8 *o, s32 at) {
    u8 *w = way_00383930(o, 0x70);
    ((void (*)(void *, void *))*(u32 *)(w + 4))(o + *(s16 *)w, *(void **)(*(u8 **)(D_005E20A8__00383930 + 0x18) + at));
}
static inline void tint_00383930(u8 *o, u32 colour) {
    u8 *w = way_00383930(o, 0xF0);
    ((void (*)(void *, u32))*(u32 *)(w + 4))(o + *(s16 *)w, colour);
}
static inline void depth_00383930(u8 *o, f32 z) {
    u8 *w = way_00383930(o, 0x110);
    ((void (*)(void *, f32))*(u32 *)(w + 4))(o + *(s16 *)w, z);
}
static inline u8 *picture_00383930(void) { return (u8 *)func_003475AC__00383930(func_003C7F50__00383930(0x10, 0x80), D_00651D58__00383930); }
#define PIC_00383930(at) (*(u8 **)(self + (at)))
/* a speech box: its five pictures, two more for the second kind, its text, and the kind's colour */
extern "C" u8 *func_00383930(u8 *self, s32 kind) {
    u32 colour;

    *(f32 *)(self + 0x34) = D_00655D38__00383930;
    *(f32 *)(self + 0x38) = D_00655D3C__00383930;
    *(s32 *)(self + 0x20) = kind;
    self[0x3E] = 1;
    self[0x3C] = 0;
    self[0x3D] = 0;
    *(s32 *)(self + 0x30) = 0;
    self[0x3F] = 1;
    self[0x40] = 0;
    PIC_00383930(0xC) = picture_00383930();
    sheet_00383930(PIC_00383930(0xC), 0xA0 + kind * 4);
    PIC_00383930(4) = picture_00383930();
    sheet_00383930(PIC_00383930(4), 0xD0);
    PIC_00383930(8) = picture_00383930();
    sheet_00383930(PIC_00383930(8), 0xD4);
    PIC_00383930(0x10) = picture_00383930();
    sheet_00383930(PIC_00383930(0x10), 0xD8);
    PIC_00383930(0x14) = picture_00383930();
    sheet_00383930(PIC_00383930(0x14), 0xDC);
    if (*(s32 *)(self + 0x20) == 2) {
        PIC_00383930(0x18) = picture_00383930();
        sheet_00383930(PIC_00383930(0x18), 0xD0);
        tint_00383930(PIC_00383930(0x18), 0xFFCCAA00);
        PIC_00383930(0x1C) = picture_00383930();
        sheet_00383930(PIC_00383930(0x1C), 0xD4);
        tint_00383930(PIC_00383930(0x1C), 0xFFCCAA00);
    } else {
        PIC_00383930(0x18) = 0;
        PIC_00383930(0x1C) = 0;
    }
    PIC_00383930(0) = (u8 *)func_0034C2A8__00383930(func_003C7F50__00383930(0x10, 0xB0), 1, 0, 0, 0x20, 0x200, 0, 0.0f, 0.0f, D_00655D3C__00383930);
    colour = 0xFFFFFFFF;
    switch (*(u32 *)(self + 0x20)) {
    case 0: colour = 0xFF3CB43C; break;
    case 2: case 10: colour = 0xFFA03030; break;
    case 1: case 3: case 5: case 8: case 11: colour = 0xFFE6D03F; break;
    case 4: colour = 0xFF468CDC; break;
    case 6: colour = 0xFF8B6EAC; break;
    case 7: case 9: colour = 0xFFBEBEBE; break;
    }
    func_003846E8__00383930(self, colour);
    self[0x3D] = 0;
    depth_00383930(PIC_00383930(0xC), (f32)(D_005E2288__00383930 * 2 + 1000));
    depth_00383930(PIC_00383930(4), (f32)(D_005E2288__00383930 * 2 + 1001));
    depth_00383930(PIC_00383930(8), (f32)(D_005E2288__00383930 * 2 + 1001));
    depth_00383930(PIC_00383930(0x10), (f32)(D_005E2288__00383930 * 2 + 1001));
    depth_00383930(PIC_00383930(0x14), (f32)(D_005E2288__00383930 * 2 + 1001));
    if (PIC_00383930(0x18) != 0) depth_00383930(PIC_00383930(0x18), (f32)(D_005E2288__00383930 * 2 + 1000) + D_00655D40__00383930);
    if (PIC_00383930(0x1C) != 0) depth_00383930(PIC_00383930(0x1C), (f32)(D_005E2288__00383930 * 2 + 1000) + D_00655D40__00383930);
    D_005E2288__00383930++;
    if (D_005E2288__00383930 >= 101) D_005E2288__00383930 = 0;
    *(s32 *)(self + 0x24) = 0;
    self[0x3C] = 0;
    *(f32 *)(self + 0x2C) = D_00655D3C__00383930;
    *(f32 *)(self + 0x28) = D_00655D3C__00383930;
    return self;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00383930);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__00384014(s32) __asm__("func_003C7EF0");
struct func_00384014_V1B { char pad[76]; };
struct func_00384014_V1 : func_00384014_V1B { virtual ~func_00384014_V1(); };
struct func_00384014_V2B { char pad[76]; };
struct func_00384014_V2 : func_00384014_V2B { virtual ~func_00384014_V2(); };
struct func_00384014_V3B { char pad[76]; };
struct func_00384014_V3 : func_00384014_V3B { virtual ~func_00384014_V3(); };
struct func_00384014_V4B { char pad[76]; };
struct func_00384014_V4 : func_00384014_V4B { virtual ~func_00384014_V4(); };
struct func_00384014_V5B { char pad[76]; };
struct func_00384014_V5 : func_00384014_V5B { virtual ~func_00384014_V5(); };
struct func_00384014_V6B { char pad[76]; };
struct func_00384014_V6 : func_00384014_V6B { virtual ~func_00384014_V6(); };
struct func_00384014_V7B { char pad[76]; };
struct func_00384014_V7 : func_00384014_V7B { virtual ~func_00384014_V7(); };
struct func_00384014_V8B { char pad[76]; };
struct func_00384014_V8 : func_00384014_V8B { virtual ~func_00384014_V8(); };
extern "C" void func_00384014(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;

    temp_6 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00384014_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_00384014_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 8);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        delete (func_00384014_V3 *)temp_6_3;
    }
    temp_6_4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        delete (func_00384014_V4 *)temp_6_4;
    }
    temp_6_5 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_6_5 != NULL) {
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        delete (func_00384014_V5 *)temp_6_5;
    }
    temp_6_6 = M2C_FIELD(arg0, void **, 0);
    if (temp_6_6 != NULL) {
        temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
        delete (func_00384014_V6 *)temp_6_6;
    }
    temp_6_7 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_6_7 != NULL) {
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x4C);
        delete (func_00384014_V7 *)temp_6_7;
    }
    temp_6_8 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_6_8 != NULL) {
        temp_2_8 = M2C_FIELD(temp_6_8, void **, 0x4C);
        delete (func_00384014_V8 *)temp_6_8;
    }
    if (arg1 & 1) {
        func_003C7EF0__00384014((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.11 */
/* ghidra */
typedef void code_00384154(...);
extern "C" float D_00655D80__00384154 __asm__("D_00655D80");
extern "C" float D_00655D84__00384154 __asm__("D_00655D84");
extern "C" u32 D_00655D88__00384154 __asm__("D_00655D88");
extern "C" float D_00655D8C__00384154 __asm__("D_00655D8C");
extern "C" float D_00655D90__00384154 __asm__("D_00655D90");
extern "C" float D_00655D94__00384154 __asm__("D_00655D94");
extern "C" float D_00655D98__00384154 __asm__("D_00655D98");
extern "C" float D_00655D9C__00384154 __asm__("D_00655D9C");
extern "C" float D_00655DA0__00384154 __asm__("D_00655DA0");
extern "C" float D_00655DA4__00384154 __asm__("D_00655DA4");
extern "C" int D_005E20C0__00384154 __asm__("D_005E20C0");
extern "C" f32 func_00384C74__00384154(void *) __asm__("func_00384C74");
extern "C" void func_00384CB8__00384154(void *, f32) __asm__("func_00384CB8");
extern "C" void func_00384DB0__00384154(void *, f32) __asm__("func_00384DB0");

extern "C" void func_00384154(float param_1,void *param_2) {
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = D_00655D80__00384154;
  if (*(char *)((int)param_2 + 0x3d) == '\0') {
    return;
  }
  fVar3 = *(float *)((int)param_2 + 0x34);
  fVar6 = fVar5;
  if (0.0f <= fVar3) {
    if (*(char *)((int)param_2 + 0x3f) == '\0') {
      fVar3 = fVar3 - param_1;
    }
    else {
      fVar3 = fVar3 + param_1;
    }
    *(float *)((int)param_2 + 0x34) = fVar3;
    if (*(char *)((int)param_2 + 0x3f) == '\0') {
LAB_003841e8:
      if (0.0f <= *(float *)((int)param_2 + 0x34)) {
LAB_00384214:
        fVar3 = func_00384C74__00384154(param_2);
        fVar4 = func_00384C74__00384154(param_2);
        fVar6 = *(float *)((int)param_2 + 0x34) * D_00655D90__00384154;
        *(float *)((int)param_2 + 0x2c) =
             fVar4 * D_00655D8C__00384154 +
             (fVar3 - fVar4 * D_00655D8C__00384154) * D_00655D90__00384154 * *(float *)((int)param_2 + 0x34);
        goto LAB_00384260;
      }
      *(u8 *)((int)param_2 + 0x3d) = 0;
    }
    else if (fVar3 < D_00655D84__00384154) {
      if (*(char *)((int)param_2 + 0x3f) == '\0') goto LAB_003841e8;
      goto LAB_00384214;
    }
    *(u32 *)((int)param_2 + 0x34) = D_00655D88__00384154;
  }
LAB_00384260:
  if (*(char *)((int)param_2 + 0x40) == '\0') goto LAB_0038434c;
  if (*(char *)((int)param_2 + 0x3e) == '\0') {
    param_1 = *(float *)((int)param_2 + 0x30) - param_1;
  }
  else {
    param_1 = *(float *)((int)param_2 + 0x30) + param_1;
  }
  *(float *)((int)param_2 + 0x30) = param_1;
  if (*(char *)((int)param_2 + 0x3e) == '\0') {
LAB_003842c0:
    if (*(float *)((int)param_2 + 0x30) < 0.0f) {
      *(u32 *)((int)param_2 + 0x30) = 0;
      *(u8 *)((int)param_2 + 0x3e) = 1;
    }
  }
  else if (D_00655D94__00384154 < param_1) {
    *(float *)((int)param_2 + 0x30) = D_00655D94__00384154;
    *(u8 *)((int)param_2 + 0x3e) = 0;
  }
  else if (*(char *)((int)param_2 + 0x3e) == '\0') goto LAB_003842c0;
  fVar3 = func_00384C74__00384154(param_2);
  fVar4 = func_00384C74__00384154(param_2);
  fVar5 = *(float *)((int)param_2 + 0x30) * D_00655DA0__00384154 + D_00655DA4__00384154;
  *(float *)((int)param_2 + 0x2c) =
       fVar4 * D_00655D98__00384154 +
       (fVar3 - fVar4 * D_00655D98__00384154) * D_00655D9C__00384154 * *(float *)((int)param_2 + 0x30);
LAB_0038434c:
  fVar3 = D_00655D80__00384154;
  func_00384DB0__00384154(param_2,fVar6 * fVar5);
  bVar2 = false;
  if ((*(char *)(*(int *)(D_005E20C0__00384154 + 0x50) + 0x4ff9) != '\0') ||
     (*(char *)(*(int *)(D_005E20C0__00384154 + 0x50) + 0x4ff8) != '\0')) {
    bVar2 = true;
  }
  if ((((bVar2) && (iVar1 = *(int *)(D_005E20C0__00384154 + 0x50), *(char *)(iVar1 + 0x4ffa) != '\0')) &&
      (*(int *)(iVar1 + 0x4ee8) == 0)) && (*(int *)(iVar1 + 0x4edc) == 2)) {
    fVar3 = D_00655D98__00384154;
  }
  fVar5 = func_00384C74__00384154(param_2);
  func_00384CB8__00384154(param_2,fVar5 * *(float *)((int)param_2 + 0x28) * *(float *)((int)param_2 + 0x2c) *
                        fVar3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384154);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.80; ARM 24/24 states, cover 0.11 */
/* m2c --context */
extern "C" void func_00387420__00384410(void *, s32, f32, f32) __asm__("func_00387420");
extern "C" M2C_UNK D_005E20A8__00384410 __asm__("D_005E20A8");

extern "C" void func_00384410(void *arg0) {
    M2C_UNK (*temp_5_10)(void *);
    M2C_UNK (*temp_5_3)(void *, M2C_UNK *);
    M2C_UNK (*temp_5_4)(void *);
    M2C_UNK (*temp_5_5)(void *, M2C_UNK *);
    M2C_UNK (*temp_5_6)(void *);
    M2C_UNK (*temp_5_7)(void *);
    M2C_UNK (*temp_5_8)(void *);
    M2C_UNK (*temp_5_9)(void *);
    f32 (*temp_5)(void *, M2C_UNK *);
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_3_7;
    s32 var_5;
    void *temp_17;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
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
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_2;
    void *temp_6;
    s32 r_2;
    void *var_5_2;

    if (M2C_FIELD(arg0, s8 *, 0x3D) == 0) {
        goto block_32;
    }
    temp_2 = M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00384410; sm2_s; }), void **, 0x18), void **, 0x50);
    var_5 = 0;
    if (M2C_FIELD(temp_2, s8 *, 0x4FF9) != 0) {
        goto block_3;
    }
    if (M2C_FIELD(temp_2, s8 *, 0x4FF8) == 0) {
        goto block_4;
    }
block_3:
    var_5 = 1;
block_4:
    if (var_5 == 0) {
        goto block_11;
    }
    temp_17 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00384410; sm2_s; }), void **, 0x18);
    temp_3 = M2C_FIELD(temp_17, void **, 0x50);
    if (M2C_FIELD(temp_3, s8 *, 0x4FFA) == 0) {
        goto block_32;
    }
    if (M2C_FIELD(temp_3, s32 *, 0x4EE8) != 0) {
        goto block_32;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0xC);
    if ((u32) (M2C_FIELD(temp_3, s32 *, 0x4EDC) - 3) >= 2U) {
        goto block_9;
    }
    temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2_2, f32 (**)(void *, M2C_UNK *), 0x15C);
    temp_f21 = temp_5((void *)temp_3_2 + M2C_FIELD(temp_2_2, s16 *, 0x158), &D_005E20A8__00384410);
    temp_6 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_3 = M2C_FIELD(temp_6, void **, 0x4C);
    temp_f20 = M2C_FIELD(temp_2_3, f32 (**)(void *), 0x164)((void *)temp_6 + M2C_FIELD(temp_2_3, s16 *, 0x160));
    temp_5_2 = M2C_FIELD(arg0, void **, 0xC);
    temp_3_3 = M2C_FIELD(temp_5_2, void **, 0x4C);
    r_2 = M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x184)((void *)temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x180), temp_5_2);
    func_00387420__00384410(M2C_FIELD(temp_17, void **, 0x50), r_2, temp_f21, temp_f20);
    goto block_32;
block_9:
    temp_2_4 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5_3 = M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK *), 0x94);
    temp_5_3((void *)temp_3_2 + M2C_FIELD(temp_2_4, s16 *, 0x90), &D_005E20A8__00384410);
    temp_3_4 = M2C_FIELD(arg0, void **, 4);
    temp_2_5 = M2C_FIELD(temp_3_4, void **, 0x4C);
    temp_5_4 = M2C_FIELD(temp_2_5, M2C_UNK (**)(void *), 0x94);
    temp_5_4((void *)temp_3_4 + M2C_FIELD(temp_2_5, s16 *, 0x90));
    var_5_2 = M2C_FIELD(arg0, void **, 0x18);
    if (var_5_2 == NULL) {
        goto block_33;
    }
    goto block_29;
block_11:
    temp_3_5 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_6 = M2C_FIELD(temp_3_5, void **, 0x4C);
    temp_5_5 = M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, M2C_UNK *), 0x94);
    temp_5_5((void *)temp_3_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), &D_005E20A8__00384410);
    temp_3_6 = M2C_FIELD(arg0, void **, 0);
    temp_2_7 = M2C_FIELD(temp_3_6, void **, 0x4C);
    temp_5_6 = M2C_FIELD(temp_2_7, M2C_UNK (**)(void *), 0x84);
    temp_5_6((void *)temp_3_6 + M2C_FIELD(temp_2_7, s16 *, 0x80));
    temp_3_7 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_3_7 == 1) {
        goto block_16;
    }
    if (temp_3_7 != 2) {
        goto block_14;
    }
    temp_3_8 = M2C_FIELD(arg0, void **, 0x14);
    goto block_17;
block_14:
    goto block_18;
block_16:
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_8 = M2C_FIELD(temp_3_9, void **, 0x4C);
    temp_5_7 = M2C_FIELD(temp_2_8, M2C_UNK (**)(void *), 0x94);
    temp_5_7((void *)temp_3_9 + M2C_FIELD(temp_2_8, s16 *, 0x90));
    goto block_18;
block_17:
    temp_2_9 = M2C_FIELD(temp_3_8, void **, 0x4C);
    temp_5_8 = M2C_FIELD(temp_2_9, M2C_UNK (**)(void *), 0x94);
    temp_5_8((void *)temp_3_8 + M2C_FIELD(temp_2_9, s16 *, 0x90));
block_18:
    if (M2C_FIELD(arg0, s8 *, 0x3C) != 0) {
        goto block_20;
    }
    temp_3_10 = M2C_FIELD(arg0, void **, 4);
    goto block_22;
block_20:
    temp_3_11 = M2C_FIELD(arg0, void **, 8);
    temp_2_10 = M2C_FIELD(temp_3_11, void **, 0x4C);
    temp_5_9 = M2C_FIELD(temp_2_10, M2C_UNK (**)(void *), 0x94);
    temp_5_9((void *)temp_3_11 + M2C_FIELD(temp_2_10, s16 *, 0x90));
    goto block_23;
block_22:
    temp_2_11 = M2C_FIELD(temp_3_10, void **, 0x4C);
    temp_5_10 = M2C_FIELD(temp_2_11, M2C_UNK (**)(void *), 0x94);
    temp_5_10((void *)temp_3_10 + M2C_FIELD(temp_2_11, s16 *, 0x90));
block_23:
    if (M2C_FIELD(arg0, s8 *, 0x3C) != 0) {
        goto block_25;
    }
    goto block_30;
block_25:
    var_5_2 = M2C_FIELD(arg0, void **, 0x1C);
    if (var_5_2 != NULL) {
        goto block_28;
    }
    goto block_30;
block_28:
block_29:
    temp_2_12 = M2C_FIELD(var_5_2, void **, 0x4C);
    M2C_FIELD(temp_2_12, M2C_UNK (**)(void *, void *), 0x94)((void *)var_5_2 + M2C_FIELD(temp_2_12, s16 *, 0x90), var_5_2);
    goto block_32;
block_30:
    if (M2C_FIELD(arg0, void **, 0x18) == NULL) {
        goto block_33;
    }
    temp_2_13 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x4C);
    M2C_FIELD(temp_2_13, M2C_UNK (**)(void *, void *), 0x94)(M2C_FIELD(arg0, void **, 0x18) + M2C_FIELD(temp_2_13, s16 *, 0x90), M2C_FIELD(arg0, void **, 0x18));
block_32:
block_33:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384410);
#endif

/* m2c --context */
extern "C" void func_00384678(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x3D) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
            M2C_FIELD(arg0, s8 *, 0x3D) = 1;
            goto block_6;
        }
        if (!(M2C_FIELD(arg0, f32 *, 0x34) >= 0.0f) || (M2C_FIELD(arg0, s8 *, 0x3F) != 0)) {
            M2C_FIELD(arg0, f32 *, 0x34) = 0.15f;
block_6:
            if (arg1 != 0) {
                M2C_FIELD(arg0, s8 *, 0x3F) = 1;
            } else {
                M2C_FIELD(arg0, s8 *, 0x3F) = 0;
            }
        }
    }
}

/* m2c --context */
struct func_003846E8_V1B { char pad[76]; };
struct func_003846E8_V1 : func_003846E8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(s32); };
struct func_003846E8_V2B { char pad[76]; };
struct func_003846E8_V2 : func_003846E8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(s32); };
struct func_003846E8_V3B { char pad[76]; };
struct func_003846E8_V3 : func_003846E8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(s32); };
struct func_003846E8_V4B { char pad[76]; };
struct func_003846E8_V4 : func_003846E8_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(s32); };
struct func_003846E8_V5B { char pad[76]; };
struct func_003846E8_V5 : func_003846E8_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(s32); };
struct func_003846E8_V6B { char pad[76]; };
struct func_003846E8_V6 : func_003846E8_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
extern "C" void func_003846E8(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xC);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_003846E8_V1 *)temp_6)->f(arg1);
    temp_6_2 = M2C_FIELD(arg0, void **, 4);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_003846E8_V2 *)temp_6_2)->f(arg1);
    temp_6_3 = M2C_FIELD(arg0, void **, 8);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    ((func_003846E8_V3 *)temp_6_3)->f(arg1);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
    ((func_003846E8_V4 *)temp_6_4)->f(arg1);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
    ((func_003846E8_V5 *)temp_6_5)->f(arg1);
    temp_6_6 = M2C_FIELD(arg0, void **, 0);
    temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
    ((func_003846E8_V6 *)temp_6_6)->f(arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 331/331 seeds, cover 0.96; arm 24/24 states, cover 0.86 (drafted by LLM) */
extern "C" void func_00384EA4__003847B8(void *, void *) __asm__("func_00384EA4");
extern "C" void func_00384B68__003847B8(void *, f32) __asm__("func_00384B68");
extern "C" f32 func_00374C28__003847B8(void) __asm__("func_00374C28");
extern "C" f32 func_00374C38__003847B8(void) __asm__("func_00374C38");
extern "C" f32 func_00374C48__003847B8(void) __asm__("func_00374C48");
extern "C" u8 *D_00605CB0__003847B8 __asm__("D_00605CB0");

extern "C" void func_003847B8(u8 *self, f32 x, f32 y)
{
    f32 pos[2];
    u8 *obj;
    u8 *vt;
    f32 nx;
    f32 ny;

    pos[0] = x;
    pos[1] = y;
    func_00384EA4__003847B8(self, pos);

    if ((u32)(*(s32 *)(self + 0x24) - 1) < 2) {
        f32 dx = x - 320.0f;
        f32 dy = 240.0f - y;
        f32 angle = 0.0f;

        if (!(dx == 0.0f && dy == 0.0f)) {
            f32 c = EE_DIV(dy, EE_SQRT(dx * dx + dy * dy));

            if (1.0f < c) {
                angle = 0.0f;
            } else if (c < -1.0f) {
                angle = 3.141592741f;
            } else {
                s32 idx = (s32)(c * 3071.0f);
                f32 v;

                if (c < 0.0f) {
                    v = -*(f32 *)(D_00605CB0__003847B8 - (idx << 2));
                } else {
                    v = *(f32 *)(D_00605CB0__003847B8 + (idx << 2));
                }
                angle = __builtin_fabsf(v - 1.570796371f);
            }
            if (dx < 0.0f) {
                angle = -angle;
            }
        }
        func_00384B68__003847B8(self, angle);
    }

    nx = x;
    obj = *(u8 **)self;
    ny = y - 16.0f;
    vt = (u8 *)*(u32 *)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xA4))(obj + *(s16 *)(vt + 0xA0), 0x400);

    if (x - 16.0f < func_00374C28__003847B8()) {
        obj = *(u8 **)self;
        nx = x + 16.0f;
        ny = y;
        vt = (u8 *)*(u32 *)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xA4))(obj + *(s16 *)(vt + 0xA0), 0x200);
        obj = *(u8 **)self;
        vt = (u8 *)*(u32 *)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98), 0x10);
    } else if (func_00374C38__003847B8() < x + 16.0f) {
        obj = *(u8 **)self;
        nx = x - 16.0f;
        ny = y;
        vt = (u8 *)*(u32 *)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xA4))(obj + *(s16 *)(vt + 0xA0), 0x200);
        obj = *(u8 **)self;
        vt = (u8 *)*(u32 *)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98), 0x40);
    } else {
        obj = *(u8 **)self;
        vt = (u8 *)*(u32 *)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(obj + *(s16 *)(vt + 0x98), 0x20);
    }

    if (y - 16.0f < func_00374C48__003847B8()) {
        obj = *(u8 **)self;
        ny = y + 16.0f;
        vt = (u8 *)*(u32 *)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xA4))(obj + *(s16 *)(vt + 0xA0), 0x100);
    }

    obj = *(u8 **)self;
    vt = (u8 *)*(u32 *)(obj + 0x4C);
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0xFC))(obj + *(s16 *)(vt + 0xF8), nx, ny);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_003847B8);
#endif

extern "C" s32 func_00384AA0(s32 arg0) {
    return arg0 != 0xA;
}

extern "C" void func_00384AAC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x3C) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code(...);
extern "C" u32 D_00655DCC;
extern "C" u32 D_00655DD0;
extern "C" int D_005E2710;
extern "C" s32 func_00286E78__00384AC4(void *) __asm__("func_00286E78");

extern "C" void func_00384AC4(int param_1,s32 param_2,s32 param_3) {
  int iVar1;
  s32 lVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *(u32 *)(param_1 + 0x28) = D_00655DD0;
    if (param_3 == 0) {
      *(u32 *)(param_1 + 0x24) = 0;
    }
    else {
      iVar1 = **(int **)(D_005E2710 + 0x1c8);
      iVar1 = (**(code **)(iVar1 + 0x214))
                        ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
      if ((*(void **)(iVar1 + 0x44) == (void *)0x0) ||
         (lVar2 = func_00286E78__00384AC4(*(void **)(iVar1 + 0x44)), lVar2 == 0)) {
        *(u32 *)(param_1 + 0x24) = 1;
      }
      else {
        *(u32 *)(param_1 + 0x24) = 0;
      }
    }
  }
  else {
    *(u32 *)(param_1 + 0x28) = D_00655DCC;
    *(u32 *)(param_1 + 0x24) = 2;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384AC4);
#endif

/* m2c --context */
struct func_00384B68_V1B { char pad[76]; };
struct func_00384B68_V1 : func_00384B68_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void f(s32); };
struct func_00384B68_V2B { char pad[76]; };
struct func_00384B68_V2 : func_00384B68_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void f(s32); };
extern "C" void func_00384B68(void *arg0) {
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_3 == 1) {
        temp_6 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        ((func_00384B68_V1 *)temp_6)->f(1);
    } else if (temp_3 == 2) {
        temp_6_2 = M2C_FIELD(arg0, void **, 0x14);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        ((func_00384B68_V2 *)temp_6_2)->f(1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00348F64__00384BD4(void *, s32, f32, f32) __asm__("func_00348F64");
extern "C" void func_00384BD4(void *arg0, f32 fparg0) {
    f32 var_f20;

    var_f20 = fparg0;
    if (var_f20 < 0.0f) {
        var_f20 = 0.0f;
    }
    if (var_f20 > 1.0f) {
        var_f20 = 1.0f;
    }
    if (var_f20 < 1.0f) {
        func_00348F64__00384BD4(M2C_FIELD(arg0, void **, 4), 4, var_f20, M2C_FIELD(arg0, f32 *, 0x38));
        func_00348F64__00384BD4(M2C_FIELD(arg0, void **, 8), 4, var_f20, M2C_FIELD(arg0, f32 *, 0x38) * 0.125f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384BD4);
#endif

extern "C" f32 func_00384C74(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_3 == 4) {
        goto block_3;
    }
    if (temp_3 != 6) {
        goto block_4;
    }
    return 0.8f;
block_3:
    return 1.2f;
block_4:
    return 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code_00384CB8 {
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

extern "C" void func_00384CB8(void *param_1,float param_2) {
  int iVar1;
  
  *(float *)((int)param_1 + 0x38) = param_2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0xc) + 0x4c);
  (**(code_00384CB8 **)(iVar1 + 0xcc))(*(int *)((int)param_1 + 0xc) + (int)*(short *)(iVar1 + 200));
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x4c);
  (**(code_00384CB8 **)(iVar1 + 0xcc))(param_2,*(int *)((int)param_1 + 0x10) + (int)*(short *)(iVar1 + 200));
  iVar1 = *(int *)(*(int *)((int)param_1 + 4) + 0x4c);
  (**(code_00384CB8 **)(iVar1 + 0xcc))(param_2,*(int *)((int)param_1 + 4) + (int)*(short *)(iVar1 + 200));
  iVar1 = *(int *)(*(int *)((int)param_1 + 8) + 0x4c);
  (**(code_00384CB8 **)(iVar1 + 0xcc))(param_2,*(int *)((int)param_1 + 8) + (int)*(short *)(iVar1 + 200));
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x4c);
  (**(code_00384CB8 **)(iVar1 + 0xcc))(param_2,*(int *)((int)param_1 + 0x14) + (int)*(short *)(iVar1 + 200));
  iVar1 = *(int *)((int)param_1 + 0x18);
  if (iVar1 != 0) {
    (**(code_00384CB8 **)(*(int *)(iVar1 + 0x4c) + 0xcc))
              (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 200));
  }
  iVar1 = *(int *)((int)param_1 + 0x1c);
  if (iVar1 != 0) {
    (**(code_00384CB8 **)(*(int *)(iVar1 + 0x4c) + 0xcc))
              (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 200));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384CB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code_00384DB0 {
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

extern "C" void func_00384DB0(void *param_1,float param_2) {
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)param_1 + 0xc) + 0x4c);
  (**(code_00384DB0 **)(iVar1 + 0x104))(*(int *)((int)param_1 + 0xc) + (int)*(short *)(iVar1 + 0x100));
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x4c);
  (**(code_00384DB0 **)(iVar1 + 0x104))
            (param_2,*(int *)((int)param_1 + 0x10) + (int)*(short *)(iVar1 + 0x100));
  iVar1 = *(int *)(*(int *)((int)param_1 + 4) + 0x4c);
  (**(code_00384DB0 **)(iVar1 + 0x104))(param_2,*(int *)((int)param_1 + 4) + (int)*(short *)(iVar1 + 0x100));
  iVar1 = *(int *)(*(int *)((int)param_1 + 8) + 0x4c);
  (**(code_00384DB0 **)(iVar1 + 0x104))(param_2,*(int *)((int)param_1 + 8) + (int)*(short *)(iVar1 + 0x100));
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x4c);
  (**(code_00384DB0 **)(iVar1 + 0x104))
            (param_2,*(int *)((int)param_1 + 0x14) + (int)*(short *)(iVar1 + 0x100));
  iVar1 = *(int *)((int)param_1 + 0x18);
  if (iVar1 != 0) {
    (**(code_00384DB0 **)(*(int *)(iVar1 + 0x4c) + 0x104))
              (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x100));
  }
  iVar1 = *(int *)((int)param_1 + 0x1c);
  if (iVar1 != 0) {
    (**(code_00384DB0 **)(*(int *)(iVar1 + 0x4c) + 0x104))
              (param_2,iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x100));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384DB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code__00384EA4 {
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

extern "C" void func_00384EA4(int param_1,u32 *param_2) {
  int iVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  uStack_30 = *param_2;
  uStack_2c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x4c);
  (**(code__00384EA4 **)(iVar1 + 0x134))(*(int *)(param_1 + 0xc) + (int)*(short *)(iVar1 + 0x130),&uStack_30);
  uStack_30 = *param_2;
  uStack_2c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x4c);
  (**(code__00384EA4 **)(iVar1 + 0x134))(*(int *)(param_1 + 0x10) + (int)*(short *)(iVar1 + 0x130),&uStack_30)
  ;
  uStack_30 = *param_2;
  uStack_2c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  (**(code__00384EA4 **)(iVar1 + 0x134))(*(int *)(param_1 + 4) + (int)*(short *)(iVar1 + 0x130),&uStack_30);
  uStack_30 = *param_2;
  uStack_2c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x4c);
  (**(code__00384EA4 **)(iVar1 + 0x134))(*(int *)(param_1 + 8) + (int)*(short *)(iVar1 + 0x130),&uStack_30);
  uStack_30 = *param_2;
  uStack_2c = param_2[1];
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x4c);
  (**(code__00384EA4 **)(iVar1 + 0x134))(*(int *)(param_1 + 0x14) + (int)*(short *)(iVar1 + 0x130),&uStack_30)
  ;
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    uStack_30 = *param_2;
    uStack_2c = param_2[1];
    (**(code__00384EA4 **)(*(int *)(iVar1 + 0x4c) + 0x134))
              (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x130),&uStack_30);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    uStack_2c = param_2[1];
    uStack_30 = *param_2;
    (**(code__00384EA4 **)(*(int *)(iVar1 + 0x4c) + 0x134))
              (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x130),&uStack_30);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00384EA4);
#endif

struct V3_0038500C {
    f32 x, y, z;
    V3_0038500C() {}
    V3_0038500C(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V3_0038500C &operator=(const V3_0038500C &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct O_0038500C {
    s32 a;
    s32 b;
    V3_0038500C v;
    s8 c;
};

extern "C" O_0038500C *func_0038500C(O_0038500C *o) {
    o->a = 0;
    o->b = 0;
    o->c = 0;
    o->v = V3_0038500C(0.0f, 1.2f, 0.0f);
    return o;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");

#ifdef NON_MATCHING
/* equivalent: eq 92/92 seeds, cover 0.93 */
/* m2c --context */
extern "C" s32 func_003A7590__00385058(s32, s32) __asm__("func_003A7590");
extern "C" s32 func_0040FCB8__00385058(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030AD58__00385058(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_0038B1D0__00385058(f32 *, f32 *, s32, f32 *, M2C_UNK *) __asm__("func_0038B1D0");
extern "C" s32 D_005E2710__00385058 __asm__("D_005E2710");

extern "C" void func_00385058(void *arg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    M2C_UNK (&sp40)[4] = *(M2C_UNK (*)[4])(_sm2f + 0x40);
    void (*temp_6)(void *, f32 *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;

    if ((M2C_FIELD(arg0, s8 *, 0x14) != 0) && (M2C_FIELD(arg0, void **, 0) != NULL) && (M2C_FIELD(arg0, s32 *, 4) != 0)) {
        temp_2 = func_003A7590__00385058(D_005E2710__00385058, 0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00385058(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        sp0 = M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        sp4 = M2C_FIELD(temp_2_3, f32 *, 4);
        sp8 = M2C_FIELD(temp_2_3, f32 *, 8);
        temp_2_4 = func_0040FCB8__00385058(arg0 + 4);
        if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
            func_0030AD58__00385058(temp_2_4);
        }
        temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
        temp_3 = arg0 + 8;
        temp_2_6 = temp_2_5 + 0x30;
        sp28 = M2C_FIELD(temp_2_6, f32 *, 8) + M2C_FIELD(temp_3, f32 *, 8);
        sp24 = M2C_FIELD(temp_2_6, f32 *, 4) + M2C_FIELD(temp_3, f32 *, 4);
        sp20 = M2C_FIELD(temp_2_5, f32 *, 0x30) + M2C_FIELD(arg0, f32 *, 8);
        sp30 = sp0;
        sp34 = sp4;
        sp38 = sp8;
        func_0038B1D0__00385058(&sp10, &sp20, M2C_FIELD(arg0, s32 *, 4), &sp30, sp40);
        sp20 = sp10;
        sp24 = sp14;
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        temp_2_7 = M2C_FIELD(temp_3_2, void **, 0x4C);
        temp_6 = M2C_FIELD(temp_2_7, void (**)(void *, f32 *), 0x134);
        temp_6(temp_3_2 + M2C_FIELD(temp_2_7, s16 *, 0x130), &sp20);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00380EBC", func_00385058);
#endif
