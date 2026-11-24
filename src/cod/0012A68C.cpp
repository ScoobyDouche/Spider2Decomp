#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A68C);

INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A778);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00129E34__0012A874(void *) __asm__("func_00129E34");

extern "C" u32 func_0012A874(s32 param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x6c) + 4);
    iVar2 = *piVar1;
    lVar3 = (**(code **)(iVar2 + 0x1c))((int)piVar1 + (int)*(short *)(iVar2 + 0x18));
    if (lVar3 == 0) {
      return 0;
    }
    lVar3 = func_00129E34__0012A874(param_1);
    if (lVar3 == 0) {
      return 0;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A874);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0012A68C", func_0012A8E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0012A68C", D_00626FE8);
