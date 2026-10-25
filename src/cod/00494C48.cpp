#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00494C48", func_00494C48);

INCLUDE_ASM("asm/nonmatchings/cod/00494C48", func_00495050);

/* ghidra */
typedef void code(...);
extern "C" int * D_00609288__004950C0 __asm__("D_00609288");
extern "C" int D_00612008__004950C0 __asm__("D_00612008");

extern "C" void func_004950C0(u32 param_1) {
  int iVar1;
  int *piVar2;
  
  piVar2 = D_00609288__004950C0;
  iVar1 = *D_00609288__004950C0;
  *(u32 *)(iVar1 * 4 + D_00609288__004950C0[1]) = param_1;
  *piVar2 = iVar1 + 1;
  D_00612008__004950C0 = D_00612008__004950C0 + 4;
  return;
}

extern "C" void func_004950F8(void) {
}

extern "C" void func_00495100(void) {
}

extern "C" void func_00495108(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00494C48", D_006724A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00494C48", D_006724B0);
