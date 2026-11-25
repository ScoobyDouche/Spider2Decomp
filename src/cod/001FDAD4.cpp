#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code_001FDAD4(...);
extern "C" s32 func_00159C28__001FDAD4(void *) __asm__("func_00159C28");
extern "C" s32 func_00159C7C__001FDAD4(void *) __asm__("func_00159C7C");
extern "C" s32 func_00159CD4__001FDAD4(void *) __asm__("func_00159CD4");

extern "C" s32 * func_001FDAD4(void *param_1,void *param_2) {
  float *pfVar1;
  u32 *puVar2;
  s32 lVar3;
  float fVar4;
  float fVar5;
  u32 uVar6;
  float fVar7;
  
  switch(*(u32 *)((int)param_2 + 0xc4)) {
  case 0:
    lVar3 = func_00159C28__001FDAD4(param_2);
    puVar2 = (u32 *)lVar3;
    uVar6 = *puVar2;
    break;
  case 1:
    lVar3 = func_00159C7C__001FDAD4(param_2);
    puVar2 = (u32 *)lVar3;
    uVar6 = *puVar2;
    break;
  default:
    lVar3 = func_00159CD4__001FDAD4(param_2);
    puVar2 = (u32 *)lVar3;
    uVar6 = *puVar2;
    break;
  case 3:
    lVar3 = func_00159C28__001FDAD4(param_2);
    pfVar1 = (float *)lVar3;
    fVar5 = pfVar1[2];
    goto LAB_001fdb58;
  case 4:
    lVar3 = func_00159C7C__001FDAD4(param_2);
    pfVar1 = (float *)lVar3;
    fVar5 = pfVar1[2];
    goto LAB_001fdb58;
  case 5:
    lVar3 = func_00159CD4__001FDAD4(param_2);
    pfVar1 = (float *)lVar3;
    fVar5 = pfVar1[2];
LAB_001fdb58:
    fVar4 = *pfVar1;
    fVar7 = pfVar1[1];
    *(float *)((int)param_1 + 8) = -fVar5;
    *(float *)param_1 = -fVar4;
    *(float *)((int)param_1 + 4) = -fVar7;
    return param_1;
  }
  *(u32 *)param_1 = uVar6;
  *(u32 *)((int)param_1 + 4) = puVar2[1];
  *(u32 *)((int)param_1 + 8) = puVar2[2];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001FDAD4", func_001FDAD4);
#endif
