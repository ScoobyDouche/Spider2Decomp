#include "common.h"

/* ghidra */
typedef void code(...);
extern "C" u8 D_00646478;
extern "C" u8 D_00664E90;
extern "C" void func_0039734C__002E94AC(s32, s32) __asm__("func_0039734C");
extern "C" void func_003ED044__002E94AC(void *, s32) __asm__("func_003ED044");

extern "C" void func_002E94AC(s32 param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  
  puVar2 = (u32 *)param_1;
  iVar1 = puVar2[0x80];
  *puVar2 = &D_00646478;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x81];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x82];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x83];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x84];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x85];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x86];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x87];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x88];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x89];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x8a];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x8b];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x8c];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  func_0039734C__002E94AC(puVar2 + 0x28c,2);
  func_0039734C__002E94AC(puVar2 + 0x281,2);
  func_0039734C__002E94AC(puVar2 + 0x276,2);
  func_0039734C__002E94AC(puVar2 + 0x26b,2);
  *puVar2 = &D_00664E90;
  func_003ED044__002E94AC(param_1,param_2);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/002E94AC", func_002E96CC);
