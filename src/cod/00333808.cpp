#include "common.h"
#include "game/gun.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_00333808(...);
extern "C" int D_005E1CB8__00333808 __asm__("D_005E1CB8");
extern "C" u8 D_0064ACA0__00333808 __asm__("D_0064ACA0");
extern "C" s32 func_00328B3C__00333808(s32) __asm__("func_00328B3C");
extern "C" void func_0033812C__00333808(void *, s32) __asm__("func_0033812C");
extern "C" void func_00339290__00333808(void *, s32) __asm__("func_00339290");
extern "C" void func_003C7F0C__00333808(s32) __asm__("func_003C7F0C");
extern "C" void func_00457DD0__00333808(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00333808(void *param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  
  *(u8 **)param_1 = &D_0064ACA0__00333808;
  if (((D_005E1CB8__00333808 == 0) && (func_00328B3C__00333808(0x649d88), D_005E1CB8__00333808 == 0)) &&
     (func_00328B3C__00333808(0x6493a0), D_005E1CB8__00333808 == 0)) {
    func_00328B3C__00333808(0x6493a0);
  }
  piVar1 = *(int **)((int)param_1 + 0x328);
  if (piVar1 == (int *)0x0) {
    iVar2 = *(int *)((int)param_1 + 0x31c);
  }
  else {
    *piVar1 = *piVar1 + -1;
    piVar1 = *(int **)((int)param_1 + 0x328);
    if (*piVar1 == 0) {
      if (piVar1 == (int *)0x0) {
        *(u32 *)((int)param_1 + 0x328) = 0;
      }
      else {
        func_0033812C__00333808(piVar1,3);
        *(u32 *)((int)param_1 + 0x328) = 0;
      }
    }
    else {
      *(u32 *)((int)param_1 + 0x328) = 0;
    }
    iVar2 = *(int *)((int)param_1 + 0x31c);
  }
  if (((s32)iVar2 != 0) && (*(char *)((int)param_1 + 0x334) != '\0')) {
    func_003C7F0C__00333808((s32)iVar2);
    *(u32 *)((int)param_1 + 0x31c) = 0;
  }
  piVar1 = *(int **)((int)param_1 + 0x2c0);
  if (piVar1 == (int *)0x0) {
    iVar2 = *(int *)((int)param_1 + 0x2b4);
  }
  else {
    *piVar1 = *piVar1 + -1;
    piVar1 = *(int **)((int)param_1 + 0x2c0);
    if (*piVar1 == 0) {
      if (piVar1 == (int *)0x0) {
        *(u32 *)((int)param_1 + 0x2c0) = 0;
      }
      else {
        func_0033812C__00333808(piVar1,3);
        *(u32 *)((int)param_1 + 0x2c0) = 0;
      }
    }
    else {
      *(u32 *)((int)param_1 + 0x2c0) = 0;
    }
    iVar2 = *(int *)((int)param_1 + 0x2b4);
  }
  if (((s32)iVar2 != 0) && (*(char *)((int)param_1 + 0x2cc) != '\0')) {
    func_003C7F0C__00333808((s32)iVar2);
    *(u32 *)((int)param_1 + 0x2b4) = 0;
  }
  piVar1 = *(int **)((int)param_1 + 600);
  if (piVar1 == (int *)0x0) {
    iVar2 = *(int *)((int)param_1 + 0x24c);
  }
  else {
    *piVar1 = *piVar1 + -1;
    piVar1 = *(int **)((int)param_1 + 600);
    if (*piVar1 == 0) {
      if (piVar1 == (int *)0x0) {
        *(u32 *)((int)param_1 + 600) = 0;
      }
      else {
        func_0033812C__00333808(piVar1,3);
        *(u32 *)((int)param_1 + 600) = 0;
      }
    }
    else {
      *(u32 *)((int)param_1 + 600) = 0;
    }
    iVar2 = *(int *)((int)param_1 + 0x24c);
  }
  if (((s32)iVar2 != 0) && (*(char *)((int)param_1 + 0x264) != '\0')) {
    func_003C7F0C__00333808((s32)iVar2);
    *(u32 *)((int)param_1 + 0x24c) = 0;
  }
  piVar1 = *(int **)((int)param_1 + 0x1f0);
  if (piVar1 == (int *)0x0) {
    iVar2 = *(int *)((int)param_1 + 0x1e4);
  }
  else {
    *piVar1 = *piVar1 + -1;
    piVar1 = *(int **)((int)param_1 + 0x1f0);
    if (*piVar1 == 0) {
      if (piVar1 == (int *)0x0) {
        *(u32 *)((int)param_1 + 0x1f0) = 0;
      }
      else {
        func_0033812C__00333808(piVar1,3);
        *(u32 *)((int)param_1 + 0x1f0) = 0;
      }
    }
    else {
      *(u32 *)((int)param_1 + 0x1f0) = 0;
    }
    iVar2 = *(int *)((int)param_1 + 0x1e4);
  }
  if ((s32)iVar2 == 0) {
    lVar3 = (s32)((int)param_1 + 0x188);
  }
  else if (*(char *)((int)param_1 + 0x1fc) == '\0') {
    lVar3 = (s32)((int)param_1 + 0x188);
  }
  else {
    func_003C7F0C__00333808((s32)iVar2);
    *(u32 *)((int)param_1 + 0x1e4) = 0;
    lVar3 = (s32)((int)param_1 + 0x188);
  }
  func_00457DD0__00333808(lVar3,2);
  func_00339290__00333808(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00333808", func_00333808);
#endif

int gun::vfunc_08() {
    return 0;
}
