#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.75 */
/* ghidra */
typedef s32 code__001889D0(...);
extern "C" int D_005E2710__001889D0 __asm__("D_005E2710");
extern "C" u32 D_005DFA34__001889D0 __asm__("D_005DFA34");
extern "C" s32 func_00106CC4__001889D0(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00111380__001889D0(int) __asm__("func_00111380");
extern "C" void func_003B2608__001889D0(s32, s32, u8) __asm__("func_003B2608");
extern "C" int func_003E635C__001889D0(s32, s32) __asm__("func_003E635C");
extern "C" s32 func_0040FD8C__001889D0(void *) __asm__("func_0040FD8C");

extern "C" u8 D_0062B480__001889D0 __asm__("D_0062B480");
extern "C" u8 D_00629BA8__001889D0 __asm__("D_00629BA8");
extern "C" void func_001889D0(int param_1,int param_2) {
  int iVar1;
  s32 uVar2;
  s32 lVar3;
  s32 lVar4;
  s32 lVar5;
  bool bVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x20);
  
  uVar2 = (**(code__001889D0 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  lVar3 = func_00111380__001889D0(uVar2);
  auStack_30[0] = (u32)lVar3;
  if (lVar3 != 0) {
    lVar3 = func_0040FD8C__001889D0(auStack_30);
    lVar4 = func_003E635C__001889D0(*(u32 *)(D_005E2710__001889D0 + 0x1c4),param_2 + 8);
    lVar5 = func_003E635C__001889D0(*(u32 *)(D_005E2710__001889D0 + 0x1c4),D_005DFA34__001889D0);
    bVar6 = false;
    if (lVar5 == lVar4) {
      bVar6 = *(char *)(param_1 + 0xe6) == '\0';
    }
    iVar1 = *(int *)lVar3;
    (**(code__001889D0 **)(iVar1 + 0x3e4))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x3e0),bVar6,1);
  }
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x18) != 6) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 0x34);
    if (*(char *)(param_1 + 0xe6) == '\0') {
      if (iVar1 != 0) {
        uVar2 = (**(code__001889D0 **)(*(int *)(param_1 + 0x10) + 100))
                          (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
        func_003B2608__001889D0(auStack_50,((s32)&D_0062B480__001889D0),1);
        func_00106CC4__001889D0(uVar2,auStack_50,0,0x805,0,0,0,0, 1);
        *(u8 *)(param_1 + 0xe6) = 1;
      }
    }
    else if (iVar1 == 0) {
      uVar2 = (**(code__001889D0 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      func_003B2608__001889D0(auStack_50,((s32)&D_00629BA8__001889D0),1);
      func_00106CC4__001889D0(uVar2,auStack_50,0,0x805,0,0,0,0, 1);
      *(u8 *)(param_1 + 0xe6) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001889D0", func_001889D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 func_001037B4__00188B70(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_0018C938__00188B70(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018C9EC__00188B70(void *, s32) __asm__("func_0018C9EC");
extern "C" s32 func_0044F454__00188B70(void *, void *, void *, void *, void *) __asm__("func_0044F454");
extern "C" void func_00188B70(void *arg0, void *arg1) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK sp20[4];
    s32 temp_3;
    s8 temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_4;

    if ((M2C_FIELD(arg1, s32 *, 0x24) == 0) && (M2C_FIELD(arg0, s8 *, 0xE9) == 0) && (M2C_FIELD(arg0, s8 *, 0xEE) != 0)) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0xD0);
        if ((temp_3 != 0x800) && (temp_3 != 0x2000) && (temp_3 != 0x401) && (temp_3 != 0x8000) && (temp_3 != 0x1001) && ((M2C_FIELD(arg0, s8 *, 0xE3) != 0) || (temp_3 & 1))) {
            temp_4 = M2C_FIELD(arg0, void **, 0x58);
            if ((temp_4 != NULL) && ((temp_2 = M2C_FIELD(arg0, s8 *, 0xE3), (func_0044F454__00188B70(temp_4, arg1 + 8, sp, sp10, sp20) == 0)) || (temp_2 != 0))) {
                if (temp_2 != 0) {
                    M2C_FIELD(arg0, s8 *, 0xE3) = 0;
                }
                temp_2_2 = arg0 + 0x68;
                M2C_FIELD(arg0, f32 *, 0x68) = (*(f32 *)((u8 *)sp + 0x0));
                M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
                M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
                func_0018C9EC__00188B70(arg0, 0);
                temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
                func_001037B4__00188B70(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), sp, M2C_FIELD(arg0, s8 *, 0xEF) == 0, 0, 0, 2.0f);
                func_0018C938__00188B70(arg0, 0x401, 1);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001889D0", func_00188B70);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001889D0", D_0062B490);
