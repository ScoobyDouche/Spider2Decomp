#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E1E88);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2410);

extern "C" void func_002E2550(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* ghidra */
typedef s32 code_002E2558(...);
extern "C" s32 func_00286B8C__002E2558(void *) __asm__("func_00286B8C");
extern "C" s32 func_00286BD8__002E2558(void *) __asm__("func_00286BD8");

extern "C" void func_002E2558(void *param_1) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  u32 uVar4;
  u32 uVar5;
  
  iVar2 = **(int **)(*(int *)param_1 + 0x16c);
  iVar2 = (**(code_002E2558 **)(iVar2 + 0x214))
                    ((int)*(int **)(*(int *)param_1 + 0x16c) + (int)*(short *)(iVar2 + 0x210));
  pvVar1 = *(void **)(iVar2 + 0x44);
  lVar3 = func_00286BD8__002E2558(pvVar1);
  if (lVar3 == 0) {
    lVar3 = func_00286B8C__002E2558(pvVar1);
    if (lVar3 == 0) {
      uVar5 = *(u32 *)((int)param_1 + 0x9c);
      uVar4 = *(u32 *)((int)param_1 + 0xa0);
      goto LAB_002e25bc;
    }
    uVar5 = *(u32 *)((int)param_1 + 0xa4);
  }
  else {
    uVar5 = *(u32 *)((int)param_1 + 0xa4);
  }
  uVar4 = *(u32 *)((int)param_1 + 0xa8);
LAB_002e25bc:
  *(u32 *)((int)param_1 + 0x90) = uVar5;
  *(u32 *)((int)param_1 + 0x94) = uVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2558);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E25D8);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2734);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E28F8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002E2B80(...);
extern "C" float D_005E0FBC__002E2B80 __asm__("D_005E0FBC");

extern "C" float func_002E2B80(int param_1) {
  return (*(float *)(param_1 + 0x98) * *(float *)(param_1 + 0xdc)) / D_005E0FBC__002E2B80;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2B80);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E2BA8);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E364C);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E376C);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3A84);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3B54);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3DBC);

extern "C" s32 func_002E3F58(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8) == 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3F64);

INCLUDE_ASM("asm/nonmatchings/cod/002E1E88", func_002E3FF4);
