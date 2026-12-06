#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E2710;
extern "C" void func_003B2514__0033B43C(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_0041CF48__0033B43C(s32, s32) __asm__("func_0041CF48");
extern "C" s32 func_0041D7B0__0033B43C(s32, int, s32, s32) __asm__("func_0041D7B0");
extern "C" s32 func_0041E1C8__0033B43C(s32, s32) __asm__("func_0041E1C8");
extern "C" void func_00457DD0__0033B43C(s32, s32) __asm__("func_00457DD0");
extern "C" void * func_00458194__0033B43C(void *) __asm__("func_00458194");
extern "C" s32 func_004583F4__0033B43C(s32, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_0064A058;
extern "C" u8 D_00647668;
extern "C" void func_0033B43C(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  s32 uVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  if (*(char *)(param_1 + 0xd8) == '\0') {
    *(u8 *)(param_1 + 0xd8) = 1;
    func_004583F4__0033B43C(auStack_50,param_1 + 0xe4,((s32)&D_0064A058));
    func_00458194__0033B43C(auStack_50);
    iVar1 = *(int *)(D_005E2710 + 400);
    lVar3 = func_0041E1C8__0033B43C(iVar1,auStack_50);
    if (-1 < lVar3) {
      uVar2 = *(u32 *)(D_005E2710 + 0x194);
      uVar4 = func_0041CF48__0033B43C(uVar2,*(u32 *)((int)lVar3 * 4 + *(int *)(iVar1 + 0x4c)));
      func_003B2514__0033B43C(auStack_40,((s32)&D_00647668));
      func_0041D7B0__0033B43C(uVar2,uVar4,0,auStack_40);
    }
    func_00457DD0__0033B43C(auStack_50,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033B43C", func_0033B43C);
#endif
