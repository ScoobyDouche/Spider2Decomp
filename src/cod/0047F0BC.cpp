#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* ghidra */
struct code_0047F0BC {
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
extern "C" s32 func_0010A75C__0047F0BC(void *, s32, s32, s32, s32) __asm__("func_0010A75C");
extern "C" void func_003B239C__0047F0BC(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047F0BC(s32, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0047F0BC(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047F0BC(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_0058BA2C__0047F0BC(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u8 D_0066AE98__0047F0BC __asm__("D_0066AE98");
extern "C" u32 func_0047F0BC(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  s32 uVar4;
  u32 *puVar5;
  int *piVar6;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_60)[31] = *(u8 (*)[31])(_frame + 0x20);
  u8 &uStack_41 = *(u8 *)(_frame + 0x3F);
  u32 &uStack_40 = *(u32 *)(_frame + 0x40);
  u32 (&auStack_3c)[3] = *(u32 (*)[3])(_frame + 0x44);
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0xc;
  lVar3 = func_0040FCB8__0047F0BC(iVar1 + -0xc);
  if (lVar3 == 0) {
    uStack_40 = 0;
    puVar5 = &uStack_40;
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar6 = (int *)lVar3;
    auStack_3c[0] = 0;
    lVar3 = (**(code_0047F0BC **)(*piVar6 + 0x20c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x208));
    puVar5 = auStack_3c;
    if (lVar3 != 0) {
      func_003B2608__0047F0BC(auStack_80,((s32)&D_0066AE98__0047F0BC),0x2f);
      func_003B2608__0047F0BC(auStack_80,*(u32 *)(iVar1 + -8),0x2f);
      func_003B239C__0047F0BC(auStack_60);
      func_003B2514__0047F0BC(auStack_60,*(u32 *)(iVar1 + -4));
      uStack_41 = 0x33;
      uVar4 = (**(code_0047F0BC **)(*piVar6 + 0x214))((int)piVar6 + (int)*(short *)(*piVar6 + 0x210));
      func_0010A75C__0047F0BC(uVar4,auStack_80,auStack_60,puVar5,0);
    }
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__0047F0BC(uVar2,puVar5,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047F0BC", func_0047F0BC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F1D4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* ghidra */
struct code_0047F1F0 {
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
extern "C" s32 func_0010A7C8__0047F1F0(void *, s32, s32, s32, s32) __asm__("func_0010A7C8");
extern "C" void func_003B239C__0047F1F0(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047F1F0(s32, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0047F1F0(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047F1F0(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00457AB0__0047F1F0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0047F1F0(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_0066AE98__0047F1F0 __asm__("D_0066AE98");
extern "C" u32 func_0047F1F0(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  int *piVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_50)[31] = *(u8 (*)[31])(_frame + 0x20);
  u8 &uStack_31 = *(u8 *)(_frame + 0x3F);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x40);
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0x10;
  lVar2 = func_0040FCB8__0047F1F0(iVar1 + -0x10);
  if (lVar2 != 0) {
    piVar4 = (int *)lVar2;
    lVar2 = (**(code_0047F1F0 **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar2 != 0) {
      func_003B2608__0047F1F0(auStack_70,((s32)&D_0066AE98__0047F1F0),0x2f);
      func_003B2608__0047F1F0(auStack_70,*(u32 *)(iVar1 + -0xc),0x2f);
      func_003B239C__0047F1F0(auStack_50);
      func_003B2514__0047F1F0(auStack_50,*(u32 *)(iVar1 + -8));
      uStack_31 = 0x33;
      uVar3 = (**(code_0047F1F0 **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      func_00457AB0__0047F1F0(auStack_30,*(u32 *)(iVar1 + -4),0xffffffffffffffff);
      func_0010A7C8__0047F1F0(uVar3,auStack_70,auStack_50,auStack_30,0);
      func_00457DD0__0047F1F0(auStack_30,2);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047F0BC", func_0047F1F0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F2EC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0010A834__0047F308(void *, s32, s32, s32, s32) __asm__("func_0010A834");
extern "C" void func_003B239C__0047F308(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047F308(void *, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0047F308(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047F308(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_0066AE98__0047F308 __asm__("D_0066AE98");

extern "C" s32 func_0047F308(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20_[8];                                            /* the copy fills 32 bytes */
    M2C_UNK &sp20 = sp20_[0];
    s8 &sp3F = ((s8 *)sp20_)[0x1F];
    s32 temp_2;
    void *temp_17;
    void *temp_18;
    void *temp_3;
    void *temp_3_2;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_17 = temp_18 - 0x18;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047F308(temp_17);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            func_003B2608__0047F308(sp, (s32) &D_0066AE98__0047F308, 0x2F);
            func_003B2608__0047F308(sp, M2C_FIELD(temp_17, s32 *, 4), 0x2F);
            func_003B239C__0047F308(&sp20);
            func_003B2514__0047F308(&sp20, M2C_FIELD(temp_17, s32 *, 8));
            sp3F = 0x33;
            temp_3_2 = *(s32 *)temp_2;
            func_0010A834__0047F308(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), (s32) sp, (s32) &sp20, (s32) (temp_18 - 0xC), 0);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047F0BC", func_0047F308);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F3DC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* ghidra */
struct code_0047F3F8 {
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
extern "C" s32 func_0010A8A0__0047F3F8(void *, s32, s32, f32) __asm__("func_0010A8A0");
extern "C" void func_003B239C__0047F3F8(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047F3F8(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0040FCB8__0047F3F8(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047F3F8(s32 param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  int *piVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_21 = *(u8 *)(_frame + 0x1F);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0xc);
  lVar3 = func_0040FCB8__0047F3F8((void *)(iVar1 + -0xc));
  if (lVar3 != 0) {
    piVar4 = (int *)lVar3;
    lVar3 = (**(code_0047F3F8 **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar3 != 0) {
      func_003B239C__0047F3F8(auStack_40);
      func_003B2514__0047F3F8(auStack_40,(s32)*(int *)(iVar1 + -8));
      uStack_21 = 0x33;
      pvVar2 = (void *)(**(code_0047F3F8 **)(*piVar4 + 0x214))
                                 ((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      func_0010A8A0__0047F3F8(pvVar2,(s32)(int)auStack_40,0,*(float *)(iVar1 + -4));
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047F0BC", func_0047F3F8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F4A0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
extern "C" void func_0010A8D8__0047F4BC(u8 *, void *, s32 *, s32) __asm__("func_0010A8D8");
extern "C" void func_003B239C__0047F4BC(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047F4BC(void *, s32) __asm__("func_003B2514");
extern "C" u8 *func_0040FCB8__0047F4BC(void *) __asm__("func_0040FCB8");
extern "C" void func_0058BA2C__0047F4BC(void *, s32 *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0047F4BC(s32, u8 *vm) {
    u8 f[0x30] __attribute__((aligned(16)));
    u8 *key = f;
    s32 &z = *(s32 *)(f + 0x20);
    s32 &r = *(s32 *)(f + 0x24);
    s32 *out;
    u8 *sp, *o, *vt;
    sp = *(u8 **)(vm + 0x104) - 8;
    *(u8 **)(vm + 0x104) = sp;
    o = func_0040FCB8__0047F4BC(sp);
    if (o == 0) {
        z = 0;
        out = &z;
    } else {
        r = 0;
        vt = *(u8 **)o;
        if (((s32 (*)(u8 *))*(void **)(vt + 0x20C))(o + *(s16 *)(vt + 0x208)) != 0) {
            func_003B239C__0047F4BC(key);
            func_003B2514__0047F4BC(key, *(s32 *)(sp + 4));
            key[0x1F] = 0x33;
            vt = *(u8 **)o;
            func_0010A8D8__0047F4BC(((u8 *(*)(u8 *))*(void **)(vt + 0x214))(o + *(s16 *)(vt + 0x210)), key, &r, 0);
        }
        out = &r;
    }
    func_0058BA2C__0047F4BC(*(void **)(vm + 0x104), out, 4);
    *(u8 **)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047F0BC", func_0047F4BC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F5AC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0047F5C8 {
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
extern "C" s32 func_0040FCB8__0047F5C8(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047F5C8(s32 param_1,void *param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  s32 lVar4;
  void *pvVar5;
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar5 = (void *)(iVar1 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar5;
  lVar3 = func_0040FCB8__0047F5C8(pvVar5);
  lVar4 = func_0040FCB8__0047F5C8((void *)(iVar1 + -4));
  if ((lVar3 != 0) && (lVar4 != 0)) {
    piVar2 = (int *)lVar3;
    lVar3 = (**(code_0047F5C8 **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208));
    if ((lVar3 != 0) &&
       (iVar1 = *(int *)lVar4,
       lVar3 = (**(code_0047F5C8 **)(iVar1 + 0xac))((int)(int *)lVar4 + (int)*(short *)(iVar1 + 0xa8)),
       lVar3 != 0)) {
      piVar2 = (int *)(**(code_0047F5C8 **)(*piVar2 + 0x214))((int)piVar2 + (int)*(short *)(*piVar2 + 0x210))
      ;
      (**(code_0047F5C8 **)(*piVar2 + 0x23c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x238),lVar4);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047F0BC", func_0047F5C8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F680(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00120FC0__0047F69C(s32, void *, M2C_UNK) __asm__("func_00120FC0");
extern "C" M2C_UNK func_003B239C__0047F69C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0047F69C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0047F69C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047F69C(s32, void *arg1) {
    s64 sp[4];
    M2C_UNK var_6;
    s32 (*temp_5)(void *);
    s32 temp_16;
    s32 temp_2_3;
    void **temp_2;
    void **temp_2_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047F69C(temp_17);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x9C);
        temp_2_3 = temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x98));
        if (temp_2_3 != 0) {
            temp_16 = M2C_FIELD(temp_17, s32 *, 4);
            func_003B239C__0047F69C(sp);
            func_003B2608__0047F69C(sp, temp_16, 0x2F);
            var_6 = 1;
            if (M2C_FIELD(temp_17, f32 *, 8) == 0.0f) {
                var_6 = 0;
            }
            func_00120FC0__0047F69C(temp_2_3, sp, var_6);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F780(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00121270__0047F79C(s32, M2C_UNK) __asm__("func_00121270");
extern "C" void **func_0040FCB8__0047F79C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047F79C(s32, void *arg1) {
    M2C_UNK var_5;
    s32 (*temp_5)(void *);
    s32 temp_2_3;
    void **temp_2;
    void **temp_2_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047F79C(temp_17);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *), 0x9C);
        temp_2_3 = temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x98));
        if (temp_2_3 != 0) {
            var_5 = 1;
            if (M2C_FIELD(temp_17, f32 *, 4) == 0.0f) {
                var_5 = 0;
            }
            func_00121270__0047F79C(temp_2_3, var_5);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F850(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__0047F86C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047F86C(s32, void *arg1) {
    M2C_UNK (*temp_6)(void *, s32);
    void **temp_2;
    void **temp_2_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047F86C(temp_17);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32), 0x5CC);
        temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x5C8), M2C_FIELD(temp_17, s32 *, 4));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F8FC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00136980__0047F918(s32, void *, M2C_UNK, f32) __asm__("func_00136980");
extern "C" M2C_UNK func_003B239C__0047F918(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0047F918(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0047F918(void *) __asm__("func_0040FCB8");

struct func_0047F918_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_0047F918_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_0047F918_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
struct func_0047F918_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
extern "C" s32 func_0047F918(s32, void *arg1) {
    s64 sp[4];
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_18;
    s32 temp_2_4;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_19 = M2C_FIELD(arg1, void **, 0x104) - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_19;
    temp_2 = func_0040FCB8__0047F918(temp_19);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (((func_0047F918_V1 *)temp_2)->f() != 0) {
        temp_3_2 = *temp_2;
        temp_2_2 = ((func_0047F918_V2 *)temp_2)->f();
        temp_3_3 = *temp_2_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0xA4);
        if (((func_0047F918_V3 *)temp_2_2)->f() != 0) {
            temp_3_4 = *temp_2;
            temp_2_3 = ((func_0047F918_V4 *)temp_2)->f();
            temp_18 = M2C_FIELD(temp_19, s32 *, 4);
            temp_16 = *temp_2_3;
            temp_16_2 = temp_16 + 0x5A0;
            temp_17 = (void *)temp_2_3 + M2C_FIELD(temp_16, s16 *, 0x5A0);
            func_003B239C__0047F918(sp);
            func_003B2608__0047F918(sp, temp_18, 0x2F);
            temp_2_4 = M2C_FIELD(temp_16_2, s32 (**)(void *, void *), 4)(temp_17, sp);
            if (temp_2_4 != 0) {
                func_003B2608__0047F918(sp, M2C_FIELD(temp_19, s32 *, 8), 0x33);
                func_00136980__0047F918(temp_2_4, sp, 0, M2C_FIELD(temp_19, f32 *, 0xC));
            }
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047FA3C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__0047FA58(void *) __asm__("func_0040FCB8");
struct func_0047FA58_V1B { char pad[336]; };
struct func_0047FA58_V1 : func_0047FA58_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void * f(); };
extern "C" s32 func_0047FA58(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047FA58(temp_17);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        temp_5 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), void **, 0x44);
        temp_3_3 = M2C_FIELD(temp_5, void **, 0x150);
        M2C_FIELD(((func_0047FA58_V1 *)temp_5)->f(), s32 *, 0x84) = (s32) M2C_FIELD(temp_17, s32 *, 4);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047FAF0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030FD74__0047FB0C(void **) __asm__("func_0030FD74");
extern "C" void **func_0040FCB8__0047FB0C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047FB0C(s32, void *arg1) {
    void **o;
    void *temp_17;
    void *r;
    void *vt;

    temp_17 = M2C_FIELD(arg1, u8 **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    o = func_0040FCB8__0047FB0C(temp_17);
    if (o != NULL) {
        vt = *o;
        if (M2C_FIELD(vt, s32 (**)(void *), 0xA4)((u8 *)o + M2C_FIELD(vt, s16 *, 0xA0)) != 0) {
            vt = *o;
            if (M2C_FIELD(vt, s32 (**)(void *), 0x1FC)((u8 *)o + M2C_FIELD(vt, s16 *, 0x1F8)) == 0) {
                func_0030FD74__0047FB0C(o);
            }
            vt = *o;
            r = M2C_FIELD(vt, void *(**)(void *), 0x204)((u8 *)o + M2C_FIELD(vt, s16 *, 0x200));
            f32 f = M2C_FIELD(temp_17, f32 *, 4);
            M2C_FIELD(r, f32 *, 0xC) = f;
            if (f < 0.0001f) {
                M2C_FIELD(r, f32 *, 0xC) = 0.0001f;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047F0BC", func_0047FB0C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047FBCC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 131/131 seeds, cover 1.00 */
/* ghidra */
struct code_0047FBE8 {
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
extern "C" int D_005E2710__0047FBE8 __asm__("D_005E2710");
extern "C" void func_0030FD74__0047FBE8(void *, s32) __asm__("func_0030FD74");
extern "C" s32 func_0040FCB8__0047FBE8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__0047FBE8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0047FBE8(s32 param_1,void *param_2) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  u32 *puVar5;
  int *piVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  puVar5 = &uStack_30;
  pvVar4 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar4;
  lVar3 = func_0040FCB8__0047FBE8(pvVar4);
  if (lVar3 == 0) {
    uStack_30 = 0;
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar6 = (int *)lVar3;
    uStack_2c = *(u32 *)(D_005E2710__0047FBE8 + 0x1a4);
    lVar3 = (**(code_0047FBE8 **)(*piVar6 + 0xa4))((int)piVar6 + (int)*(short *)(*piVar6 + 0xa0));
    if (lVar3 == 0) {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      lVar3 = (**(code_0047FBE8 **)(*piVar6 + 0x1fc))((int)piVar6 + (int)*(short *)(*piVar6 + 0x1f8));
      if (lVar3 == 0) {
        func_0030FD74__0047FBE8(piVar6, (s32)param_2);
        iVar2 = *piVar6;
      }
      else {
        iVar2 = *piVar6;
      }
      iVar2 = (**(code_0047FBE8 **)(iVar2 + 0x204))((int)piVar6 + (int)*(short *)(iVar2 + 0x200));
      uStack_2c = *(u32 *)(iVar2 + 0xc);
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    puVar5 = (u32 *)((u32)&uStack_30 | 4);
  }
  func_0058BA2C__0047FBE8(uVar1,puVar5,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047F0BC", func_0047FBE8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047FCCC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00312B78__0047FCE8(void *) __asm__("func_00312B78");
extern "C" s32 func_0040FCB8__0047FCE8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047FCE8(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047FCE8(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3_2, s32 (**)(s32), 0x25C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x258)) == 0) {
            func_00312B78__0047FCE8((void *) temp_2);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047FD64(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0040FCB8__0047FD80(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_0058BA2C__0047FD80(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_0047FD80(s32 param_1,int param_2) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  u32 auStack_20 [4];
  
  auStack_20[0] = 0;
  pvVar4 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar4;
  lVar3 = func_0040FCB8__0047FD80(pvVar4);
  if (lVar3 == 0) {
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  else {
    iVar2 = *(int *)lVar3;
    lVar3 = (**(code **)(iVar2 + 0x25c))((int)(int *)lVar3 + (int)*(short *)(iVar2 + 600));
    if (lVar3 != 0) {
      *(float *)&auStack_20[0] = 1.0f;
    }
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__0047FD80(uVar1,auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047FE08(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00312A38__0047FE24(void *) __asm__("func_00312A38");
extern "C" s32 func_0040FCB8__0047FE24(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047FE24(s32 arg0, void *arg1) {
    M2C_UNK (*temp_5)(void *);
    s32 temp_2;
    s32 temp_3_3;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047FE24(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        temp_3_2 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3_2, s32 (**)(s32), 0x22C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x228)) == 0) {
            func_00312A38__0047FE24((void *) temp_2);
            temp_3_3 = M2C_FIELD(temp_2, s32 *, 4);
            if (!(temp_3_3 & 0x40)) {
                if (temp_3_3 & 0x20000000) {
                    temp_3_4 = M2C_FIELD(temp_2, void **, 0);
                    if (M2C_FIELD(temp_3_4, void *(**)(s32), 0x3DC)(temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x3D8)) != NULL) {
                        temp_3_5 = M2C_FIELD(temp_2, void **, 0);
                        temp_2_2 = M2C_FIELD(temp_3_5, void *(**)(s32), 0x3DC)(temp_2 + M2C_FIELD(temp_3_5, s16 *, 0x3D8));
                        temp_3_6 = M2C_FIELD(temp_2_2, void **, 0xC);
                        temp_5 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *), 0x64);
                        temp_5(temp_2_2 + M2C_FIELD(temp_3_6, s16 *, 0x60));
                    }
                }
                M2C_FIELD(temp_2, s32 *, 4) = (s32) (M2C_FIELD(temp_2, s32 *, 4) | 0x40);
            }
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047FF10(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00312998__0047FF2C(void *) __asm__("func_00312998");
extern "C" s32 func_0040FCB8__0047FF2C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047FF2C(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047FF2C(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3_2, s32 (**)(s32), 0x21C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x218)) == 0) {
            func_00312998__0047FF2C((void *) temp_2);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047FFA8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__0047FFC4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047FFC4(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047FFC4(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
        M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) | 0x04000000);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480040(void) {
    func_0041C22C();
}
