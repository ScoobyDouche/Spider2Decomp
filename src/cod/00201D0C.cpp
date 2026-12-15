#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00201D0C(...);
extern "C" s32 func_00106CC4__00201D0C(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110CB8__00201D0C(s32, s32, s32, s32, s32) __asm__("func_00110CB8");
extern "C" void func_001C0AB0__00201D0C(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00201D0C(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00201D0C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00201D0C(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00638C08__00201D0C __asm__("D_00638C08");
extern "C" void func_00201D0C(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00201D0C(param_1);
  iVar1 = (**(code_00201D0C **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  uVar2 = (**(code_00201D0C **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_00457AB0__00201D0C(auStack_60,((s32)&D_00638C08__00201D0C),0xffffffffffffffff);
  func_00110CB8__00201D0C(auStack_70,uVar2,*(u32 *)(param_1 + 0x2c),*(u32 *)(param_1 + 0x30),
                auStack_60);
  func_00457DD0__00201D0C(auStack_60,2);
  uVar2 = (**(code_00201D0C **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00201D0C(auStack_50,auStack_70[0],1);
  func_00106CC4__00201D0C(uVar2,auStack_50,7,0xa01,0,0,0,0);
  func_00457DD0__00201D0C(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201D0C);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__00201E28(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__00201E28(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__00201E28(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201E28 __asm__("D_006385A0");
extern "C" M2C_UNK D_0063EEE0__00201E28 __asm__("D_0063EEE0");

extern "C" s32 *func_00201E28(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x40;
    func_001C09C8__00201E28(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063EEE0__00201E28;
    func_00457A7C__00201E28((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00457E60__00201E28((s32) temp_17, (s32) &D_006385A0__00201E28);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" s32 func_00457E60__00201E90(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201E90 __asm__("D_006385A0");

extern "C" void func_00201E90(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_6;

    temp_3 = arg1 + 0x378;
    M2C_FIELD(arg0, void **, 0x2C) = arg1;
    temp_6 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x378);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    func_00457E60__00201E90((s32) (arg0 + 0x40), (s32) &D_006385A0__00201E90);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-15: the call first, then the field it may change (C++ leaves the order open; ARM's compiler reads first) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00159BD0__00201EF8(void *) __asm__("func_00159BD0");
extern "C" s32 func_0039CE7C__00201EF8(void *, void *, void *, void *) __asm__("func_0039CE7C");
extern "C" s32 func_00457E60__00201EF8(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00201EF8 __asm__("D_006385A0");

extern "C" void func_00201EF8(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    void *owner = (void *) func_00159BD0__00201EF8(arg0);
    func_0039CE7C__00201EF8(sp, (void *) M2C_FIELD(arg0, s32 *, 0x2C), (void *) arg2, owner);
    temp_2 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0x30) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30);
    temp_f0 = sqrtf((temp_f1 * temp_f1) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8))));
    temp_f3 = 1.0f / temp_f0;
    M2C_FIELD(arg0, f32 *, 0x3C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (temp_f1 * temp_f3);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f3);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f3);
    M2C_FIELD(arg0, s8 *, 0x54) = 1;
    func_00457E60__00201EF8((s32) (arg0 + 0x40), (s32) &D_006385A0__00201EF8);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201EF8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00201FD0);

extern "C" M2C_UNK func_001C0A84__0020230C(void *) __asm__("func_001C0A84");

extern "C" void func_0020230C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__0020230C(arg0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00202360(...);
extern "C" s32 func_00106CC4__00202360(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110F30__00202360(s32, s32, s32, s32) __asm__("func_00110F30");
extern "C" void func_001C0AB0__00202360(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00202360(s32, s32, u8) __asm__("func_003B2608");
extern "C" void func_00457DD0__00202360(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00202360(s32, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00638C20__00202360 __asm__("D_00638C20");
extern "C" void func_00202360(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00202360(param_1);
  uVar2 = (**(code__00202360 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_004583F4__00202360(auStack_60,param_1 + 0x40,((s32)&D_00638C20__00202360));
  func_00110F30__00202360(auStack_70,uVar2,*(u32 *)(param_1 + 0x2c),auStack_60);
  func_00457DD0__00202360(auStack_60,2);
  uVar2 = (**(code__00202360 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00202360(auStack_50,auStack_70[0],1);
  func_00106CC4__00202360(uVar2,auStack_50,7,0xa01,0,0,0,0);
  iVar1 = (**(code__00202360 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  *(u32 *)(param_1 + 0x50) = 0;
  *(u8 *)(param_1 + 0x55) = 0;
  func_00457DD0__00202360(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00201D0C", func_00202360);
#endif
