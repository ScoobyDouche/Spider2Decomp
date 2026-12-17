#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 1.00 */
/* ghidra */
struct code_0014737C {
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
extern "C" s32 func_0013E0E4__0014737C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00144948__0014737C(u32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00144948");
extern "C" void func_0030AD58__0014737C(s32) __asm__("func_0030AD58");
extern "C" s32 func_00457AB0__0014737C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00457AD8__0014737C(s32, s32, s32, s32) __asm__("func_00457AD8");
extern "C" void func_00457DD0__0014737C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__0014737C(s32, s32) __asm__("func_00457FF4");
extern "C" s32 func_0045801C__0014737C(s32, s32) __asm__("func_0045801C");
extern "C" s32 func_00458338__0014737C(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_0058C4C0__0014737C(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_00628E68__0014737C __asm__("D_00628E68");
extern "C" u8 D_00629558__0014737C __asm__("D_00629558");
extern "C" u8 D_00629568__0014737C __asm__("D_00629568");
extern "C" s32 func_0014737C(s32 param_1,s32 param_2,s32 param_3,s32 r7,s32 t0,s32 t1,s32 t2,s32 t3) {
  s32 uVar1;
  s32 lVar2;
  int iVar3;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_90)[4] = *(u32 (*)[4])(_frame + 0x0);
  int (&aiStack_80)[4] = *(int (*)[4])(_frame + 0x10);
  int &iStack_70 = *(int *)(_frame + 0x20);
  u32 &uStack_60 = *(u32 *)(_frame + 0x30);
  u32 &uStack_5c = *(u32 *)(_frame + 0x34);
  u32 &uStack_58 = *(u32 *)(_frame + 0x38);
  u32 &uStack_50 = *(u32 *)(_frame + 0x40);
  u32 &uStack_4c = *(u32 *)(_frame + 0x44);
  u32 &uStack_48 = *(u32 *)(_frame + 0x48);
  
  func_00457AB0__0014737C(auStack_90,((s32)&D_00628E68__0014737C),0xffffffffffffffff);
  iVar3 = (int)param_2;
  if (*(int *)(iVar3 + 0x15c) != 0) {
    aiStack_80[0] = *(int *)(iVar3 + 0x154);
    iStack_70 = 0;
    func_00457AD8__0014737C(&uStack_60,0,((s32)&D_00629558__0014737C),*(u32 *)(iVar3 + 0x15c));
    func_00457FF4__0014737C(auStack_90,&uStack_60);
    func_00457DD0__0014737C(&uStack_60,2);
    uVar1 = func_0013E0E4__0014737C(param_2);
    iVar3 = (int)uVar1;
    if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    else {
      func_0030AD58__0014737C(uVar1);
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    uStack_60 = *(u32 *)(iVar3 + 0x30);
    uStack_5c = *(u32 *)(iVar3 + 0x34);
    uStack_58 = *(u32 *)(iVar3 + 0x38);
    if (aiStack_80[0] != iStack_70) {
      do {
        if (aiStack_80[0] != 0) {
          (**(code_0014737C **)(*(int *)(aiStack_80[0] + 0x10) + 0xdc))
                    (&uStack_50,aiStack_80[0] + *(short *)(*(int *)(aiStack_80[0] + 0x10) + 0xd8),
                     &uStack_60,0);
          uStack_60 = uStack_50;
          uStack_5c = uStack_4c;
          uStack_58 = uStack_48;
        }
        if (aiStack_80[0] != 0) {
          aiStack_80[0] = *(int *)(aiStack_80[0] + 0x38);
        }
      } while (aiStack_80[0] != iStack_70);
      t0 = aiStack_80[0];
    }
  }
  lVar2 = func_0058C4C0__0014737C(auStack_90[0],((s32)&D_00628E68__0014737C),0x400);
  if (lVar2 != 0) {
    func_0045801C__0014737C(auStack_90,((s32)&D_00629568__0014737C));
  }
  func_00144948__0014737C((u32)aiStack_80,param_2,(s8)param_3,0,t0,t1,t2,t3);
  func_00458338__0014737C(param_1,auStack_90,aiStack_80);
  func_00457DD0__0014737C(aiStack_80,2);
  func_00457DD0__0014737C(auStack_90,2);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_0014737C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.92 */
/* ghidra */
struct code__00147564 {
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
extern "C" int D_005DF854__00147564 __asm__("D_005DF854");
extern "C" s64 D_006810A8__00147564 __asm__("D_006810A8");
extern "C" void func_003B239C__00147564(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147564(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147564(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629570__00147564 __asm__("D_00629570");
extern "C" u32 func_00147564(int param_1) {
  int iVar1;
  u32 uVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x10);
  
  if (D_005DF854__00147564 == 0) {
    func_003B239C__00147564(((s32)&D_006810A8__00147564));
    func_003B2608__00147564(((s32)&D_006810A8__00147564),((s32)&D_00629570__00147564),0x2f);
    D_005DF854__00147564 = 1;
  }
  if (*(int *)(param_1 + 0x15c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x154);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    plVar3 = alStack_50;
    func_003B239C__00147564(plVar3);
    if ((s64 *)(iVar1 + 0x18) != plVar3) {
      func_003B23C4__00147564(plVar3,(s64 *)(iVar1 + 0x18));
    }
    plVar5 = &D_006810A8__00147564;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        uVar2 = 0;
        goto LAB_0014763c;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    uVar2 = 1;
  }
LAB_0014763c:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147564);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.87 */
/* ghidra */
struct code_0014765C {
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
extern "C" int D_005DF858__0014765C __asm__("D_005DF858");
extern "C" f32 D_006817C8__0014765C __asm__("D_006817C8");
extern "C" s64 D_006810C8__0014765C __asm__("D_006810C8");
extern "C" void func_003B239C__0014765C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0014765C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0014765C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629570__0014765C __asm__("D_00629570");
extern "C" s32 func_0014765C(s32 param_1,int param_2) {
  bool bVar1;
  f32 *puVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  f32 *puVar6;
  int iVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x10);
  
  if (D_005DF858__0014765C == 0) {
    func_003B239C__0014765C(((s32)&D_006810C8__0014765C));
    func_003B2608__0014765C(((s32)&D_006810C8__0014765C),((s32)&D_00629570__0014765C),0x2f);
    D_005DF858__0014765C = 1;
  }
  if (*(int *)(param_2 + 0x15c) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(param_2 + 0x154);
  }
  plVar3 = alStack_50;
  puVar6 = (f32 *)param_1;
  if (iVar7 != 0) {
    func_003B239C__0014765C(plVar3);
    if ((s64 *)(iVar7 + 0x18) != plVar3) {
      func_003B23C4__0014765C(plVar3,(s64 *)(iVar7 + 0x18));
    }
    plVar5 = &D_006810C8__0014765C;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        bVar1 = false;
        goto LAB_00147738;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00147738:
    puVar2 = (f32 *)(iVar7 + 0x74);
    if (bVar1) {
      *puVar6 = *(f32 *)(iVar7 + 0x74);
      goto LAB_0014775c;
    }
  }
  *puVar6 = D_006817C8__0014765C;
  puVar2 = &D_006817C8__0014765C;
LAB_0014775c:
  puVar6[1] = puVar2[1];
  puVar6[2] = puVar2[2];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_0014765C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.92 */
/* ghidra */
struct code__00147790 {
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
extern "C" int D_005DF85C__00147790 __asm__("D_005DF85C");
extern "C" s64 D_006810E8__00147790 __asm__("D_006810E8");
extern "C" void func_003B239C__00147790(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147790(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147790(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629578__00147790 __asm__("D_00629578");
extern "C" u32 func_00147790(int param_1) {
  int iVar1;
  u32 uVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x10);
  
  if (D_005DF85C__00147790 == 0) {
    func_003B239C__00147790(((s32)&D_006810E8__00147790));
    func_003B2608__00147790(((s32)&D_006810E8__00147790),((s32)&D_00629578__00147790),0x2f);
    D_005DF85C__00147790 = 1;
  }
  if (*(int *)(param_1 + 0x15c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x154);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    plVar3 = alStack_50;
    func_003B239C__00147790(plVar3);
    if ((s64 *)(iVar1 + 0x18) != plVar3) {
      func_003B23C4__00147790(plVar3,(s64 *)(iVar1 + 0x18));
    }
    plVar5 = &D_006810E8__00147790;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        uVar2 = 0;
        goto LAB_00147868;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    uVar2 = 1;
  }
LAB_00147868:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147790);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" void func_003B239C__00147888(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147888(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147888(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005DF860__00147888 __asm__("D_005DF860");
extern "C" s32 D_005DF864__00147888 __asm__("D_005DF864");
extern "C" M2C_UNK D_00629580__00147888 __asm__("D_00629580");
extern "C" M2C_UNK D_00629588__00147888 __asm__("D_00629588");
extern "C" s64 D_00681108__00147888 __asm__("D_00681108");
extern "C" s64 D_00681128__00147888 __asm__("D_00681128");

extern "C" s32 func_00147888(void *arg0) {
    s64 sp10[4];
    s64 sp30[4];
    s32 var_19;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_6;
    u32 var_5;
    void *temp_2;
    void *temp_3;
    void *var_18;

    if (D_005DF860__00147888 != 0) {
        goto block_2;
    }
    func_003B239C__00147888(&D_00681108__00147888);
    func_003B2608__00147888(&D_00681108__00147888, (s32) &D_00629580__00147888, 0x2F);
    D_005DF860__00147888 = 1;
block_2:
    if (D_005DF864__00147888 != 0) {
        goto block_4;
    }
    func_003B239C__00147888(&D_00681128__00147888);
    func_003B2608__00147888(&D_00681128__00147888, (s32) &D_00629588__00147888, 0x2F);
    D_005DF864__00147888 = 1;
block_4:
    if (M2C_FIELD(arg0, s32 *, 0x15C) == 0) {
        goto block_6;
    }
    goto block_10;
block_6:
    var_18 = NULL;
    goto block_11;
block_8:
    var_2_2 = 0;
    goto block_18;
block_9:
    var_2_3 = 0;
    goto block_25;
block_10:
    var_18 = M2C_FIELD(arg0, void **, 0x154);
block_11:
    if (var_18 == NULL) {
        goto block_28;
    }
    temp_2 = var_18 + 0x18;
    var_19 = 0;
    func_003B239C__00147888(sp10);
    if (temp_2 == sp10) {
        goto block_14;
    }
    func_003B23C4__00147888(sp10, temp_2);
block_14:
    var_4 = sp10;
    var_6 = &D_00681108__00147888;
    var_5 = 0;
loop_15:
    var_5 += 1;
    if (*var_4 != *var_6) {
        goto block_8;
    }
    var_6 += 1;
    var_4 += 1;
    if (var_5 < 4U) {
        goto loop_15;
    }
    var_2_2 = 1;
block_18:
    if (var_2_2 != 0) {
        goto block_26;
    }
    func_003B239C__00147888(sp30);
    if (temp_2 == sp30) {
        goto block_21;
    }
    func_003B23C4__00147888(sp30, temp_2);
block_21:
    var_4_2 = sp30;
    var_6 = &D_00681128__00147888;
    var_5 = 0;
loop_22:
    var_5 += 1;
    if (*var_4_2 != *var_6) {
        goto block_9;
    }
    var_6 += 1;
    var_4_2 += 1;
    if (var_5 < 4U) {
        goto loop_22;
    }
    var_2_3 = 1;
block_25:
    if (var_2_3 == 0) {
        goto block_27;
    }
block_26:
    temp_3 = M2C_FIELD(var_18, void **, 0x10);
    var_19 = M2C_FIELD(temp_3, s32 (**)(void *, u32, s64 *), 0xEC)(var_18 + M2C_FIELD(temp_3, s16 *, 0xE8), var_5, var_6) != 0;
block_27:
    var_2 = 1;
    if (var_19 != 0) {
        goto block_29;
    }
block_28:
    var_2 = 0;
block_29:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147888);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.92 */
/* ghidra */
struct code__00147A4C {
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
extern "C" int D_005DF868__00147A4C __asm__("D_005DF868");
extern "C" s64 D_00681148__00147A4C __asm__("D_00681148");
extern "C" void func_003B239C__00147A4C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00147A4C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__00147A4C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629598__00147A4C __asm__("D_00629598");
extern "C" u32 func_00147A4C(int param_1) {
  int iVar1;
  u32 uVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x10);
  
  if (D_005DF868__00147A4C == 0) {
    func_003B239C__00147A4C(((s32)&D_00681148__00147A4C));
    func_003B2608__00147A4C(((s32)&D_00681148__00147A4C),((s32)&D_00629598__00147A4C),0x2f);
    D_005DF868__00147A4C = 1;
  }
  if (*(int *)(param_1 + 0x15c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x154);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    plVar3 = alStack_50;
    func_003B239C__00147A4C(plVar3);
    if ((s64 *)(iVar1 + 0x18) != plVar3) {
      func_003B23C4__00147A4C(plVar3,(s64 *)(iVar1 + 0x18));
    }
    plVar5 = &D_00681148__00147A4C;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar3 != *plVar5) {
        uVar2 = 0;
        goto LAB_00147b24;
      }
      plVar5 = plVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    uVar2 = 1;
  }
LAB_00147b24:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147A4C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629570);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629578);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629580);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629588);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629598);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_006295A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_006295A8);
