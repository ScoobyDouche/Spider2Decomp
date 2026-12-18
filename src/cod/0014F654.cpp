#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__0014F654(...);
extern "C" int D_005DF890__0014F654 __asm__("D_005DF890");
extern "C" s64 D_006812A8__0014F654 __asm__("D_006812A8");
extern "C" void func_003B239C__0014F654(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0014F654(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0014F654(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629580__0014F654 __asm__("D_00629580");
extern "C" u32 func_0014F654(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u32 uVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_70)[4] = *(s64 (*)[4])(_frame + 0x0);
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x20);
  
  plVar3 = alStack_70;
  if (D_005DF890__0014F654 == 0) {
    func_003B239C__0014F654(((s32)&D_006812A8__0014F654));
    func_003B2608__0014F654(((s32)&D_006812A8__0014F654),((s32)&D_00629580__0014F654),0x2f);
    D_005DF890__0014F654 = 1;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    plVar5 = (s64 *)((int)param_2 + 0x18);
    func_003B239C__0014F654(alStack_70);
    if (plVar5 != alStack_70) {
      func_003B23C4__0014F654(alStack_70,plVar5);
    }
    plVar2 = (s64 *)(param_1 + 0x18);
    uVar4 = 0;
    do {
      bVar1 = false;
      if (*plVar3 != *plVar2) goto LAB_0014f70c;
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_0014f70c:
    if (bVar1) {
      uVar6 = 1;
    }
    else {
      plVar3 = alStack_50;
      func_003B239C__0014F654(plVar3);
      if (plVar5 != plVar3) {
        func_003B23C4__0014F654(plVar3,plVar5);
      }
      plVar5 = &D_006812A8__0014F654;
      uVar4 = 0;
      do {
        bVar1 = false;
        if (*plVar3 != *plVar5) goto LAB_0014f768;
        uVar4 = uVar4 + 1;
        plVar5 = plVar5 + 1;
        plVar3 = plVar3 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_0014f768:
      if (!bVar1) {
        return 0;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F654);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_0014F798 {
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
extern "C" float D_00629C74__0014F798 __asm__("D_00629C74");
extern "C" float D_00629C78__0014F798 __asm__("D_00629C78");
extern "C" void func_0014C1E8__0014F798(void *, s32, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0014C1E8");
extern "C" s32 func_00439C14__0014F798(void *, void *, s32, void *, void *, void *, void *, void *, void *) __asm__("func_00439C14");

extern "C" void func_0014F798(void *param_1,void *param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8,float param_9,float param_10) {
  int *piVar1;
  s32 lVar2;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_b0 = *(float *)(_frame + 0x0);
  float &fStack_ac = *(float *)(_frame + 0x4);
  float &fStack_a8 = *(float *)(_frame + 0x8);
  float &fStack_a0 = *(float *)(_frame + 0x10);
  float &fStack_9c = *(float *)(_frame + 0x14);
  float &fStack_98 = *(float *)(_frame + 0x18);
  float &fStack_90 = *(float *)(_frame + 0x20);
  float &fStack_8c = *(float *)(_frame + 0x24);
  u32 &uStack_88 = *(u32 *)(_frame + 0x28);
  u32 &uStack_80 = *(u32 *)(_frame + 0x30);
  float &fStack_7c = *(float *)(_frame + 0x34);
  u32 &uStack_78 = *(u32 *)(_frame + 0x38);
  float &fStack_70 = *(float *)(_frame + 0x40);
  float &fStack_6c = *(float *)(_frame + 0x44);
  float &fStack_68 = *(float *)(_frame + 0x48);
  float &fStack_60 = *(float *)(_frame + 0x50);
  float &fStack_5c = *(float *)(_frame + 0x54);
  float &fStack_58 = *(float *)(_frame + 0x58);
  
  *(u32 *)((int)param_1 + 0x1d8) = *(u32 *)param_2;
  *(u32 *)((int)param_1 + 0x1dc) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 0x1e0) = *(u32 *)((int)param_2 + 8);
  piVar1 = (int *)(**(code_0014F798 **)(*(int *)((int)param_1 + 0x10) + 100))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar2 = (**(code_0014F798 **)(*piVar1 + 0xa4))((int)piVar1 + (int)*(short *)(*piVar1 + 0xa0));
  if (lVar2 != 0) {
    uStack_80 = 0;
    uStack_78 = 0;
    fStack_7c = D_00629C74__0014F798;
    fStack_90 = *(float *)((int)param_1 + 0x1d8) + 0.0f;
    fStack_8c = *(float *)((int)param_1 + 0x1dc) + D_00629C74__0014F798;
    uStack_88 = *(u32 *)((int)param_1 + 0x1e0);
    lVar2 = func_00439C14__0014F798((void *)((int)param_1 + 0x1d8),&fStack_90,0,(void *)0x4003,&fStack_b0,
                          &fStack_a0,(void *)0x0,(void *)0x0, NULL);
    if (lVar2 != 0) {
      fStack_60 = fStack_a0 * D_00629C78__0014F798;
      fStack_5c = fStack_9c * D_00629C78__0014F798;
      fStack_58 = fStack_98 * D_00629C78__0014F798;
      fStack_70 = fStack_b0 + fStack_60;
      fStack_68 = fStack_a8 + fStack_58;
      fStack_6c = fStack_ac + fStack_5c;
      *(float *)((int)param_1 + 0x1d8) = fStack_70;
      *(float *)((int)param_1 + 0x1dc) = fStack_6c;
      *(float *)((int)param_1 + 0x1e0) = fStack_68;
    }
  }
  if (param_5 == 0) {
    *(u8 *)((int)param_1 + 0x1ec) = 0;
  }
  else {
    *(u8 *)((int)param_1 + 0x1ec) = 1;
  }
  func_0014C1E8__0014F798(param_1,(s32)((int)param_1 + 0x1d8),param_3,param_4,param_6,param_7,param_8,param_9
                ,param_10);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F798);
#endif

extern "C" void *func_0014BAA0__0014F978(s32) __asm__("func_0014BAA0");
extern "C" M2C_UNK func_0014C4E8__0014F978(void *, s32) __asm__("func_0014C4E8");
extern "C" M2C_UNK func_0014F9E4__0014F978(s32, void *) __asm__("func_0014F9E4");

extern "C" void func_0014F978(s32 arg0, s32 arg1) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *);
    void *temp_2;
    void *temp_3;

    func_0014C4E8__0014F978(arg0, arg1);
    temp_2 = func_0014BAA0__0014F978(arg0);
    temp_3 = M2C_FIELD(temp_2, void **, 0x14);
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0xE4);
    temp_6(sp, temp_2 + M2C_FIELD(temp_3, s16 *, 0xE0));
    func_0014F9E4__0014F978(arg0, sp);
}

extern "C" M2C_UNK func_0014D29C();

extern "C" void func_0014F9C8(void) {
    func_0014D29C();
}

#ifdef NON_MATCHING
/* equivalent: eq 112/112 seeds, cover 0.81 */
/* equivalent: eq 183/183 seeds, cover 0.81 */
/* m2c --context */
extern "C" s32 func_0021B040__0014F9E4(void *) __asm__("func_0021B040");
extern "C" s32 func_0021BF20__0014F9E4(void *, void *, void *) __asm__("func_0021BF20");
extern "C" void func_0014F9E4(void *arg0, void *arg1) {
    s64 sp[2];
    f32 sp10[4];
    M2C_UNK sp20;
    M2C_UNK sp24[3];
    s32 temp_17;
    s32 temp_2_4;
    s32 var_2;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_8;
    void *temp_8_2;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 0x144) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x1E4) = 2;
    temp_3 = arg0 + 0x1D8;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg0, f32 *, 0x1D8);
    temp_2 = arg0 + 0x54;
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return;
block_4:
    temp_2_2 = arg0 + 0x48;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_3_2 = arg0 + 0x1D8;
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    temp_8 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_3 = M2C_FIELD(temp_8, void **, 0x150);
    M2C_FIELD(temp_2_3, void (**)(void *, s32, void *, void *, void *), 0x1DC)(temp_8 + M2C_FIELD(temp_2_3, s16 *, 0x1D8), M2C_FIELD(arg0, s8 *, 0x1EC) != 0, temp_3_2, temp_2_2, temp_8);
    temp_21 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x24);
    if (func_0021B040__0014F9E4(temp_21) != 0) {
        goto block_13;
    }
    temp_17 = func_0021BF20__0014F9E4(temp_2_2, sp, &sp20);
    temp_2_4 = func_0021BF20__0014F9E4(temp_3_2, sp10, sp24);
    if (temp_17 == 0) {
        goto block_14;
    }
    if (temp_2_4 == 0) {
        goto block_14;
    }
    var_2 = 0;
    if (M2C_FIELD(arg0, f32 *, 0x48) != (*(f32 *)((u8 *)sp + 0x0))) {
        goto block_11;
    }
    if (M2C_FIELD(temp_2_2, f32 *, 4) != (*(f32 *)((u8 *)sp + 0x4))) {
        goto block_11;
    }
    if (M2C_FIELD(temp_2_2, f32 *, 8) != (*(f32 *)((u8 *)sp + 0x8))) {
        goto block_11;
    }
    var_2 = 1;
block_11:
    if (var_2 == 0) {
        goto block_15;
    }
    temp_8_2 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_5 = M2C_FIELD(temp_8_2, void **, 0x150);
    M2C_FIELD(temp_2_5, void (**)(void *, s32, f32 *, void *, void *), 0x1DC)(temp_8_2 + M2C_FIELD(temp_2_5, s16 *, 0x1D8), M2C_FIELD(arg0, s8 *, 0x1EC) != 0, sp10, temp_2_2, temp_8_2);
    if (func_0021B040__0014F9E4(temp_21) == 0) {
        goto block_14;
    }
block_13:
    M2C_FIELD(arg0, s32 *, 0x1E4) = 1;
    goto block_16;
block_14:
block_15:
    M2C_FIELD(arg0, s32 *, 0x1E4) = 2;
    temp_3_3 = arg0 + 0x54;
    M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x1D8);
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
block_16:
    temp_3_4 = M2C_FIELD(arg0, void **, 0x14);
    if ((M2C_FIELD(arg0, s32 *, 0x1E4) ^ 1) != 0) {
        goto block_18;
    }
    M2C_FIELD(temp_3_4, s8 *, 0x144) = 1;
    goto block_19;
block_18:
    M2C_FIELD(temp_3_4, s8 *, 0x144) = 0;
block_19:
    M2C_FIELD(arg0, f32 *, 0x1E8) = 3.0f;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F9E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.77 */
/* ghidra */
struct code_0014FBE8 {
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
extern "C" float D_00629C80__0014FBE8 __asm__("D_00629C80");
extern "C" float D_00629C84__0014FBE8 __asm__("D_00629C84");
extern "C" float D_00629C88__0014FBE8 __asm__("D_00629C88");
extern "C" s32 func_00141C6C__0014FBE8(s32, float *, void *, float *, s32, s32) __asm__("func_00141C6C");
extern "C" s32 func_0014BAA0__0014FBE8(void *) __asm__("func_0014BAA0");
extern "C" s32 func_0014D77C__0014FBE8(void *, f32) __asm__("func_0014D77C");
extern "C" void func_0014F9E4__0014FBE8(void *, void *) __asm__("func_0014F9E4");
extern "C" s32 func_0021B08C__0014FBE8(void *) __asm__("func_0021B08C");
extern "C" void func_0030AD58__0014FBE8(void *) __asm__("func_0030AD58");

extern "C" void func_0014FBE8(float param_1,void *param_2) {
  int iVar1;
  bool bVar2;
  char cVar3;
  void *pvVar4;
  s32 lVar5;
  int iVar6;
  float fVar7;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x10);
  
  fVar7 = *(float *)((int)param_2 + 0x1e8) - param_1;
  *(float *)((int)param_2 + 0x1e8) = fVar7;
  if (fVar7 < 0.0f) {
    *(u32 *)((int)param_2 + 0x1e8) = 0;
  }
  if (0.0f < *(float *)((int)param_2 + 0x1e8)) {
LAB_0014fc80:
    iVar6 = *(int *)((int)param_2 + 0x10);
  }
  else {
    if (*(int *)((int)param_2 + 0x1e4) != 1) {
      lVar5 = func_0014BAA0__0014FBE8(param_2);
      iVar6 = *(int *)((int)lVar5 + 0x14);
      (**(code_0014FBE8 **)(iVar6 + 0xe4))(&fStack_50,(int)lVar5 + (int)*(short *)(iVar6 + 0xe0));
      func_0014F9E4__0014FBE8(param_2,&fStack_50);
      goto LAB_0014fc80;
    }
    iVar6 = *(int *)((int)param_2 + 0x10);
  }
  pvVar4 = (void *)(**(code_0014FBE8 **)(iVar6 + 0x6c))((int)param_2 + (int)*(short *)(iVar6 + 0x68));
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
    iVar6 = *(int *)((int)pvVar4 + 0x30);
  }
  else {
    func_0030AD58__0014FBE8(pvVar4);
    iVar6 = *(int *)((int)pvVar4 + 0x30);
  }
  iVar1 = *(int *)((int)param_2 + 0x1e4);
  if (iVar1 == 1) {
    lVar5 = func_00141C6C__0014FBE8(*(int *)((int)param_2 + 0x14),iVar6 + 0x30,
                          *(int *)((int)param_2 + 0x14) + 0xb8,(int)param_2 + 0x54,1,aiStack_40);
    if (lVar5 == 0) {
      lVar5 = func_0021B08C__0014FBE8(*(void **)(*(int *)((int)param_2 + 0x14) + 0x24));
      if (lVar5 == 0) {
        *(u8 *)(*(int *)((int)param_2 + 0x14) + 0x144) = 0;
        if (*(char *)((int)param_2 + 0x69) != '\0') goto LAB_0014ffec;
        *(u8 *)((int)param_2 + 0x69) = 1;
      }
      else {
        *(u32 *)((int)param_2 + 0x1e4) = 2;
        lVar5 = func_0014BAA0__0014FBE8(param_2);
        iVar6 = *(int *)((int)lVar5 + 0x14);
        (**(code_0014FBE8 **)(iVar6 + 0xe4))(&fStack_50,(int)lVar5 + (int)*(short *)(iVar6 + 0xe0));
        *(float *)((int)param_2 + 0x48) = fStack_50;
        fVar7 = D_00629C84__0014FBE8;
        *(float *)((int)param_2 + 0x4c) = fStack_4c;
        *(float *)((int)param_2 + 0x50) = fStack_48;
        *(u32 *)((int)param_2 + 0x54) = *(u32 *)((int)param_2 + 0x1d8);
        *(u32 *)((int)param_2 + 0x58) = *(u32 *)((int)param_2 + 0x1dc);
        *(u32 *)((int)param_2 + 0x5c) = *(u32 *)((int)param_2 + 0x1e0);
        *(float *)((int)param_2 + 0x1e8) = fVar7;
      }
    }
    else {
      if (aiStack_40[0] == 0) {
        cVar3 = *(char *)((int)param_2 + 0x69);
        goto LAB_0014fe54;
      }
      lVar5 = func_0014BAA0__0014FBE8(param_2);
      iVar6 = *(int *)((int)lVar5 + 0x14);
      (**(code_0014FBE8 **)(iVar6 + 0xe4))(&fStack_50,(int)lVar5 + (int)*(short *)(iVar6 + 0xe0));
      *(float *)((int)param_2 + 0x48) = fStack_50;
      *(float *)((int)param_2 + 0x4c) = fStack_4c;
      *(float *)((int)param_2 + 0x50) = fStack_48;
    }
LAB_0014fe50:
    cVar3 = *(char *)((int)param_2 + 0x69);
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      fStack_48 = *(float *)((int)param_2 + 0x5c) - *(float *)(iVar6 + 0x38);
      fStack_4c = *(float *)((int)param_2 + 0x58) - *(float *)(iVar6 + 0x34);
      fStack_50 = *(float *)((int)param_2 + 0x54) - *(float *)(iVar6 + 0x30);
      if (D_00629C80__0014FBE8 <= fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50)
      goto LAB_0014fe50;
      func_0014F9E4__0014FBE8(param_2,(void *)((int)param_2 + 0x54));
      cVar3 = *(char *)((int)param_2 + 0x69);
    }
    else {
      cVar3 = *(char *)((int)param_2 + 0x69);
    }
  }
  else {
    cVar3 = *(char *)((int)param_2 + 0x69);
  }
LAB_0014fe54:
  if (cVar3 == '\0') {
    pvVar4 = (void *)(**(code_0014FBE8 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                               ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68)
                               );
    if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
      iVar6 = *(int *)((int)pvVar4 + 0x30);
    }
    else {
      func_0030AD58__0014FBE8(pvVar4);
      iVar6 = *(int *)((int)pvVar4 + 0x30);
    }
    fStack_50 = *(float *)((int)param_2 + 0x1d8) - *(float *)(iVar6 + 0x30);
    fStack_4c = *(float *)((int)param_2 + 0x1dc) - *(float *)(iVar6 + 0x34);
    fStack_48 = *(float *)((int)param_2 + 0x1e0) - *(float *)(iVar6 + 0x38);
    fVar7 = fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50;
    if (D_00629C88__0014FBE8 < fVar7) {
      fVar7 = D_00629C84__0014FBE8 / sqrtf(fVar7);
      fStack_48 = fStack_48 * fVar7;
      fStack_50 = fStack_50 * fVar7;
      fStack_4c = fStack_4c * fVar7;
    }
    bVar2 = false;
    if (((*(float *)((int)param_2 + 0x54) == *(float *)((int)param_2 + 0x1d8)) &&
        (*(float *)((int)param_2 + 0x58) == *(float *)((int)param_2 + 0x1dc))) &&
       (*(float *)((int)param_2 + 0x5c) == *(float *)((int)param_2 + 0x1e0))) {
      bVar2 = true;
    }
    if (bVar2) {
      pvVar4 = (void *)(**(code_0014FBE8 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                                 ((int)param_2 +
                                  (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
      if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
        iVar6 = *(int *)((int)pvVar4 + 0x30);
      }
      else {
        func_0030AD58__0014FBE8(pvVar4);
        iVar6 = *(int *)((int)pvVar4 + 0x30);
      }
      if (0.0f < *(float *)(iVar6 + 0x28) * fStack_48 +
                *(float *)(iVar6 + 0x24) * fStack_4c + *(float *)(iVar6 + 0x20) * fStack_50) {
        *(u8 *)((int)param_2 + 0x69) = 1;
      }
    }
  }
LAB_0014ffec:
  func_0014D77C__0014FBE8(param_2,param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014FBE8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0014F654", D_00629C88);
