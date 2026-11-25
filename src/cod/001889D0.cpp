#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef s32 code__001889D0(...);
extern "C" int D_005E2710__001889D0 __asm__("D_005E2710");
extern "C" u32 D_005DFA34__001889D0 __asm__("D_005DFA34");
extern "C" s32 func_00106CC4__001889D0(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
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
  u8 auStack_50 [32];
  u32 auStack_30 [4];
  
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
        func_00106CC4__001889D0(uVar2,auStack_50,0,0x805,0,0,0,0);
        *(u8 *)(param_1 + 0xe6) = 1;
      }
    }
    else if (iVar1 == 0) {
      uVar2 = (**(code__001889D0 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      func_003B2608__001889D0(auStack_50,((s32)&D_00629BA8__001889D0),1);
      func_00106CC4__001889D0(uVar2,auStack_50,0,0x805,0,0,0,0);
      *(u8 *)(param_1 + 0xe6) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001889D0", func_001889D0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001889D0", func_00188B70);

INCLUDE_RODATA("asm/nonmatchings/cod/001889D0", D_0062B490);
