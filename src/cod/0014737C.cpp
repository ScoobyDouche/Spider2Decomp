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

INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147564);

INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_0014765C);

INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147790);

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

INCLUDE_ASM("asm/nonmatchings/cod/0014737C", func_00147A4C);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629570);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629578);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629580);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629588);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_00629598);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_006295A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0014737C", D_006295A8);
