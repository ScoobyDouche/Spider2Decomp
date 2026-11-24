#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CF264", func_001CF264);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CD8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631CFC);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D00);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D04);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D08);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D0C);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D10);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D14);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D18);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D1C);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D20);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D24);

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D28);

INCLUDE_ASM("asm/nonmatchings/cod/001CF264", func_001D0DFC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);

extern "C" u32 func_001D148C(int param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  u32 uVar4;
  s32 lVar5;
  
  piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  lVar5 = (**(code **)(*piVar2 + 0x2dc))((int)piVar2 + (int)*(short *)(*piVar2 + 0x2d8));
  uVar4 = 0;
  if (lVar5 != 0) {
    if (*(char *)(param_1 + 0xa1) != '\0') {
      iVar3 = (**(code **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      iVar1 = **(int **)(iVar3 + 4);
      lVar5 = (**(code **)(iVar1 + 0x84))((int)*(int **)(iVar3 + 4) + (int)*(short *)(iVar1 + 0x80))
      ;
      if (lVar5 != 0) {
        return 0;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CF264", func_001D148C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001CF264", D_00631D48);
