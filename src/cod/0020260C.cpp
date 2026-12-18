#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0010B3AC__0020260C(void *, void *, M2C_UNK) __asm__("func_0010B3AC");
extern "C" void func_00457E60__0020260C(void *, M2C_UNK *) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__0020260C __asm__("D_006385A0");

extern "C" void func_0020260C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s64 sp[2];
    s32 var_2;
    void *temp_2;

    M2C_FIELD(arg0, void **, 0x44) = arg1;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    var_2 = 0;
    if (arg2 != NULL) {
        var_2 = M2C_FIELD(arg2, s32 *, 0x38);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_2;
    func_0010B3AC__0020260C(sp, arg2, 1);
    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x38) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg0, s8 *, 0x65) = 1;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
    }
    func_00457E60__0020260C(arg0 + 0x50, &D_006385A0__0020260C);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_0020260C);
#endif

/* m2c --context */
extern "C" s32 func_00457E60__002026B0(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__002026B0 __asm__("D_006385A0");

extern "C" void func_002026B0(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *temp_2;

    M2C_FIELD(arg0, void **, 0x44) = arg1;
    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x65) = 1;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
    }
    func_00457E60__002026B0((s32) (arg0 + 0x50), (s32) &D_006385A0__002026B0);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_0020272C);

extern "C" M2C_UNK func_001C0A84__00202D4C(void *) __asm__("func_001C0A84");

extern "C" void func_00202D4C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 7);
    func_001C0A84__00202D4C(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own param_1 on to func_001C0AB0 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code__00202DA0(...);
extern "C" s32 func_00106CC4__00202DA0(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00110F30__00202DA0(s32, s32, s32, s32) __asm__("func_00110F30");
extern "C" void func_001C0AB0__00202DA0(int) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00202DA0(s32, s32, u8) __asm__("func_003B2608");
extern "C" void func_00457DD0__00202DA0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00202DA0(s32, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00638C40__00202DA0 __asm__("D_00638C40");
extern "C" void func_00202DA0(int param_1) {
  int iVar1;
  s32 uVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x20);
  
  func_001C0AB0__00202DA0(param_1);
  uVar2 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_004583F4__00202DA0(auStack_60,param_1 + 0x50,((s32)&D_00638C40__00202DA0));
  func_00110F30__00202DA0(auStack_70,uVar2,*(u32 *)(param_1 + 0x44),auStack_60);
  func_00457DD0__00202DA0(auStack_60,2);
  uVar2 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__00202DA0(auStack_50,auStack_70[0],1);
  func_00106CC4__00202DA0(uVar2,auStack_50,7,0xa01,0,0,0,0, 1);
  iVar1 = (**(code__00202DA0 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 0x68) = *(u32 *)(iVar1 + 0x68) & 0xfbffffff;
  *(u32 *)(param_1 + 0x60) = 0;
  *(u8 *)(param_1 + 0x67) = 0;
  func_00457DD0__00202DA0(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020260C", func_00202DA0);
#endif
