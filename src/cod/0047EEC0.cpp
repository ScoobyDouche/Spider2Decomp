#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 99/99 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0010A6F0__0047EEC0(void *, void *, s32, s32, f32) __asm__("func_0010A6F0");
extern "C" void func_003B239C__0047EEC0(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0047EEC0(void *, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0047EEC0(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047EEC0(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK D_0066AE98__0047EEC0 __asm__("D_0066AE98");

extern "C" s32 func_0047EEC0(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20_[8];                                            /* the copy fills 32 bytes */
    M2C_UNK &sp20 = sp20_[0];
    s8 &sp3F = ((s8 *)sp20_)[0x1F];
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047EEC0(temp_17);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            func_003B2608__0047EEC0(sp, (s32) &D_0066AE98__0047EEC0, 0x2F);
            func_003B2608__0047EEC0(sp, M2C_FIELD(temp_17, s32 *, 4), 0x2F);
            func_003B239C__0047EEC0(&sp20);
            func_003B2514__0047EEC0(&sp20, M2C_FIELD(temp_17, s32 *, 8));
            sp3F = 0x33;
            temp_3_2 = *(s32 *)temp_2;
            func_0010A6F0__0047EEC0(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), sp, (s32) &sp20, 0, M2C_FIELD(temp_17, f32 *, 0xC));
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047EEC0", func_0047EEC0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047EF8C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* ghidra */
struct code_0047EFA8 {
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
extern "C" u32 D_00672160__0047EFA8 __asm__("D_00672160");
extern "C" s32 func_00108BBC__0047EFA8(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B2608__0047EFA8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047EFA8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__0047EFA8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u8 D_0066AE98__0047EFA8 __asm__("D_0066AE98");
extern "C" s64 func_0047EFA8(s64 param_1,void *param_2) {
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  u32 *puVar4;
  int *piVar5;
  void *pvVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x20);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x24);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar6 = (void *)(iVar1 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar6;
  lVar3 = func_0040FCB8__0047EFA8(pvVar6);
  if (lVar3 == 0) {
    uStack_30 = 0;
    puVar4 = &uStack_30;
    uVar2 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar5 = (int *)lVar3;
    auStack_2c[0] = 0;
    lVar3 = (**(code_0047EFA8 **)(*piVar5 + 0x20c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x208));
    if (lVar3 != 0) {
      func_003B2608__0047EFA8(auStack_50,((s32)&D_0066AE98__0047EFA8),0x2f);
      func_003B2608__0047EFA8(auStack_50,(s64)*(int *)(iVar1 + -4),0x2f);
      pvVar6 = (void *)(**(code_0047EFA8 **)(*piVar5 + 0x214))
                                 ((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
      lVar3 = func_00108BBC__0047EFA8(pvVar6,auStack_50);
      if (lVar3 != 0) {
        auStack_2c[0] = D_00672160__0047EFA8;
      }
    }
    uVar2 = *(u32 *)((int)param_2 + 0x104);
    puVar4 = auStack_2c;
  }
  func_0058BA2C__0047EFA8(uVar2,puVar4,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0047EEC0", func_0047EFA8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047F0A0(void) {
    func_0041C22C();
}
