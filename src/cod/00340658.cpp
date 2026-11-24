#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00340658(...);
extern "C" u32 D_00651A90;
extern "C" void * func_003405FC__00340658(void *, void *) __asm__("func_003405FC");

extern "C" void func_00340658(int *param_1,s32 param_2) {
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  u32 *puVar5;
  
  iVar4 = 9;
  puVar5 = &D_00651A90;
  piVar3 = param_1 + 3;
  do {
    if ((*piVar3 != 0) && (pcVar2 = (char *)func_003405FC__00340658(param_2,piVar3), *pcVar2 != '\0')) {
      iVar1 = *(int *)*param_1;
      (**(code_00340658 **)(iVar1 + 0x2ac))(*param_1 + (int)*(short *)(iVar1 + 0x2a8),*puVar5);
    }
    puVar5 = puVar5 + 2;
    iVar4 = iVar4 + -1;
    piVar3 = piVar3 + 4;
  } while (-1 < iVar4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00340658", func_00340658);
#endif
