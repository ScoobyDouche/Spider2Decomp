#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__0015026C(...);
extern "C" int D_005DF894__0015026C __asm__("D_005DF894");
extern "C" s64 D_006812C8__0015026C __asm__("D_006812C8");
extern "C" void func_003B239C__0015026C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0015026C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0015026C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629588__0015026C __asm__("D_00629588");
extern "C" u32 func_0015026C(int param_1,s64 param_2) {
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
  if (D_005DF894__0015026C == 0) {
    func_003B239C__0015026C(((s32)&D_006812C8__0015026C));
    func_003B2608__0015026C(((s32)&D_006812C8__0015026C),((s32)&D_00629588__0015026C),0x2f);
    D_005DF894__0015026C = 1;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    plVar5 = (s64 *)((int)param_2 + 0x18);
    func_003B239C__0015026C(alStack_70);
    if (plVar5 != alStack_70) {
      func_003B23C4__0015026C(alStack_70,plVar5);
    }
    plVar2 = (s64 *)(param_1 + 0x18);
    uVar4 = 0;
    do {
      bVar1 = false;
      if (*plVar3 != *plVar2) goto LAB_00150324;
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00150324:
    if (bVar1) {
      uVar6 = 1;
    }
    else {
      plVar3 = alStack_50;
      func_003B239C__0015026C(plVar3);
      if (plVar5 != plVar3) {
        func_003B23C4__0015026C(plVar3,plVar5);
      }
      plVar5 = &D_006812C8__0015026C;
      uVar4 = 0;
      do {
        bVar1 = false;
        if (*plVar3 != *plVar5) goto LAB_00150380;
        uVar4 = uVar4 + 1;
        plVar5 = plVar5 + 1;
        plVar3 = plVar3 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_00150380:
      if (!bVar1) {
        return 0;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_0015026C);
#endif

/* m2c --context */
extern "C" void func_0014BD7C__001503B0(void *, void *, s32, s32, f32) __asm__("func_0014BD7C");
extern "C" void func_001503B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    func_0014BD7C__001503B0(arg0, (void *) arg1, arg4, arg5, fparg0);
    M2C_FIELD(arg0, s32 *, 0x84) = arg2;
    M2C_FIELD(arg0, s32 *, 0x88) = arg3;
}

/* m2c --context */
extern "C" void func_0014BCC8__001503FC(void *) __asm__("func_0014BCC8");
extern "C" void func_001503FC(void *arg0, s32 arg1, s32 arg2) {
    func_0014BCC8__001503FC(arg0);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    M2C_FIELD(arg0, s8 *, 0x81) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}

extern "C" M2C_UNK func_0014BD54();

extern "C" void func_00150438(void) {
    func_0014BD54();
}

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150454);

extern "C" f32 func_00150E54(void *arg0) { f32 b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x50); f32 a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC); return a * b; }

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150E6C);

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.96 */
/* ghidra */
struct code__001511DC {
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
extern "C" u32 D_006817C8__001511DC __asm__("D_006817C8");
extern "C" u32 D_006817CC__001511DC __asm__("D_006817CC");
extern "C" u32 D_006817D0__001511DC __asm__("D_006817D0");
extern "C" s32 func_0030AD58__001511DC(s32) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__001511DC(void *) __asm__("func_0030B3C0");
extern "C" s32 func_003244C0__001511DC(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__001511DC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001511DC(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FC7C__001511DC(void *) __asm__("func_0040FC7C");
extern "C" s32 func_0040FCB8__001511DC(void *) __asm__("func_0040FCB8");
extern "C" void func_0044D074__001511DC(s32, void *, void *, void *, s32, void *) __asm__("func_0044D074");

extern "C" void func_001511DC(int param_1,u32 *param_2,u32 *param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 *puVar3;
  s32 uVar4;
  s32 lVar5;
  u8 _frame[0xE0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_e0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_dc = *(u32 *)(_frame + 0x4);
  u32 &uStack_d8 = *(u32 *)(_frame + 0x8);
  u32 &uStack_c0 = *(u32 *)(_frame + 0x20);
  u32 &uStack_bc = *(u32 *)(_frame + 0x24);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x28);
  u32 &uStack_b4 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x30);
  u32 &uStack_ac = *(u32 *)(_frame + 0x34);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x38);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x40);
  u32 &uStack_9c = *(u32 *)(_frame + 0x44);
  u32 &uStack_98 = *(u32 *)(_frame + 0x48);
  u32 &uStack_94 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_90 = *(u32 *)(_frame + 0x50);
  u32 &uStack_8c = *(u32 *)(_frame + 0x54);
  u32 &uStack_88 = *(u32 *)(_frame + 0x58);
  u32 &uStack_84 = *(u32 *)(_frame + 0x5C);
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x60);
  u32 (&auStack_60)[4] = *(u32 (*)[4])(_frame + 0x80);
  
  iVar2 = (**(code__001511DC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  uVar1 = *(u32 *)(iVar2 + 0x6c);
  uVar4 = (**(code__001511DC **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_003B239C__001511DC(&uStack_e0);
  func_003B2608__001511DC(&uStack_e0,0x629cd0,0x2c);
  uVar4 = func_003244C0__001511DC(uVar4,&uStack_e0,1);
  iVar2 = (int)uVar4;
  if ((*(u8 *)(iVar2 + 0x5a) & 1) == 0) {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  else {
    func_0030B3C0__001511DC(uVar4);
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  uStack_e0 = *(u32 *)(iVar2 + 0x30);
  uStack_dc = *(u32 *)(iVar2 + 0x34);
  uStack_d8 = *(u32 *)(iVar2 + 0x38);
  uVar4 = (**(code__001511DC **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  iVar2 = (int)uVar4;
  if ((*(u32 *)(iVar2 + 8) & 0x10000000) == 0) {
    puVar3 = *(u32 **)(iVar2 + 0x30);
  }
  else {
    func_0030AD58__001511DC(uVar4);
    puVar3 = *(u32 **)(iVar2 + 0x30);
  }
  uStack_90 = *param_2;
  uStack_c0 = *puVar3;
  uStack_bc = puVar3[1];
  uStack_b8 = puVar3[2];
  uStack_b4 = puVar3[3];
  uStack_b0 = puVar3[4];
  uStack_ac = puVar3[5];
  uStack_a8 = puVar3[6];
  uStack_a4 = puVar3[7];
  uStack_a0 = puVar3[8];
  uStack_9c = puVar3[9];
  uStack_98 = puVar3[10];
  uStack_94 = puVar3[0xb];
  uStack_84 = puVar3[0xf];
  uStack_88 = param_2[2];
  uStack_8c = param_2[1];
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x150);
  iVar2 = (**(code__001511DC **)(iVar2 + 0x2cc))(*(int *)(param_1 + 0x14) + (int)*(short *)(iVar2 + 0x2c8));
  auStack_60[0] = *(u32 *)(iVar2 + 0x84);
  lVar5 = func_0040FC7C__001511DC(auStack_60);
  if (lVar5 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    lVar5 = func_0040FCB8__001511DC(auStack_60);
    if (lVar5 != 0) {
      func_003B239C__001511DC(auStack_80);
      func_003B2608__001511DC(auStack_80,0x629cd0,0x2c);
      uVar4 = func_003244C0__001511DC(lVar5,auStack_80,1);
      iVar2 = (int)uVar4;
      if ((*(u32 *)(iVar2 + 8) & 0x10000000) == 0) {
        iVar2 = *(int *)(iVar2 + 0x30);
      }
      else {
        func_0030AD58__001511DC(uVar4);
        iVar2 = *(int *)(iVar2 + 0x30);
      }
      uStack_90 = *(u32 *)(iVar2 + 0x30);
      uStack_8c = *(u32 *)(iVar2 + 0x34);
      uStack_88 = *(u32 *)(iVar2 + 0x38);
    }
    iVar2 = *(int *)(param_1 + 0x10);
  }
  uVar4 = (**(code__001511DC **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
  func_0044D074__001511DC(uVar1,&uStack_e0,&uStack_c0,param_4,uVar4, (void *)0);
  iVar2 = (int)param_4;
  *param_3 = *(u32 *)(iVar2 + 0x30);
  param_3[1] = *(u32 *)(iVar2 + 0x34);
  param_3[2] = *(u32 *)(iVar2 + 0x38);
  *(u32 *)(iVar2 + 0x30) = D_006817C8__001511DC;
  *(u32 *)(iVar2 + 0x34) = D_006817CC__001511DC;
  *(u32 *)(iVar2 + 0x38) = D_006817D0__001511DC;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001511DC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001514D0);
