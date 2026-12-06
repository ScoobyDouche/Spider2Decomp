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
/* equivalent: eq 19/19 seeds, cover 1.00 */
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
extern "C" s32 func_00439C14__0014F798(void *, void *, s32, void *, void *, void *, void *, void *) __asm__("func_00439C14");

extern "C" void func_0014F798(void *param_1,void *param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6,
                  s32 param_7,s32 param_8,float param_9,float param_10) {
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
                          &fStack_a0,(void *)0x0,(void *)0x0);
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
extern "C" M2C_UNK func_0014C4E8__0014F978(void *) __asm__("func_0014C4E8");
extern "C" M2C_UNK func_0014F9E4__0014F978(s32, void *) __asm__("func_0014F9E4");

extern "C" void func_0014F978(s32 arg0) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *);
    void *temp_2;
    void *temp_3;

    func_0014C4E8__0014F978(arg0);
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

INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F9E4);

INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014FBE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0014F654", D_00629C88);
