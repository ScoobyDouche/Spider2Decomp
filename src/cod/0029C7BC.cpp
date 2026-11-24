#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029C7BC);

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029CE2C);

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029CFFC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0029D0C8(...);
extern "C" s32 func_0013E0E4__0029D0C8(void *) __asm__("func_0013E0E4");

extern "C" u8 D_006833B8;
extern "C" void func_0029D0C8(void *param_1,float param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  
  if ((*(char *)((int)param_1 + 0x1ec4) != '\0') && (*(char *)((int)param_1 + 0x1ed1) == '\0')) {
    *(u8 *)((int)param_1 + 0x1ec4) = 0;
    lVar3 = func_0013E0E4__0029D0C8(param_1);
    iVar1 = *(int *)lVar3;
    piVar2 = (int *)(**(code_0029D0C8 **)(iVar1 + 0x234))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x230))
    ;
    (**(code_0029D0C8 **)(*piVar2 + 100))
              ((int)piVar2 + (int)*(short *)(*piVar2 + 0x60),(int)param_1 + 0x1d1c,1,((s32)&D_006833B8),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029D0C8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029D144);
