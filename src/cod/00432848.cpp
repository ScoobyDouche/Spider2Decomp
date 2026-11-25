#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432848);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058B930__00432BAC(s8) __asm__("func_0058B930");
extern "C" s32 func_0058C1C0__00432BAC() __asm__("func_0058C1C0");

extern "C" void func_00432BAC(s32 arg0) {
    s32 var_17;
    s8 *var_16;

    var_17 = func_0058C1C0__00432BAC() - 1;
    var_16 = var_17 + arg0;
loop_2:
    if (var_17 < 0) {
        return;
    }
    if (func_0058B930__00432BAC(*var_16) == 0) {
        return;
    }
    *var_16 = 0;
    var_16 -= 1;
    var_17 -= 1;
    goto loop_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432BAC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432C08);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code__00432E1C(...);

extern "C" int func_00432E1C(char *param_1,char *param_2) {
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = *param_1;
  iVar3 = 0;
  if (cVar2 == '=') {
    *param_2 = '=';
    param_2[1] = '\0';
    return 1;
  }
  if (cVar2 != '\n') {
    if ((((cVar2 == '\r') || (cVar2 == '\0')) || (cVar2 == '=')) || (cVar2 == ';'))
    goto LAB_00432ec0;
    pcVar1 = param_2;
    do {
      *pcVar1 = cVar2;
      iVar3 = iVar3 + 1;
      cVar2 = param_1[iVar3];
      if (cVar2 == '\n') {
        param_2 = param_2 + iVar3;
        goto LAB_00432ec0;
      }
      if (cVar2 == '\r') {
        param_2 = param_2 + iVar3;
        goto LAB_00432ec0;
      }
      if (cVar2 == '\0') {
        param_2 = param_2 + iVar3;
        goto LAB_00432ec0;
      }
      if (cVar2 == '=') {
        param_2 = param_2 + iVar3;
        goto LAB_00432ec0;
      }
      pcVar1 = param_2 + iVar3;
    } while (cVar2 != ';');
  }
  param_2 = param_2 + iVar3;
LAB_00432ec0:
  *param_2 = '\0';
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432E1C);
#endif

extern "C" s8 D_00608B50;

extern "C" void func_00432ECC(void) {
    D_00608B50 = 1;
}

extern "C" s32 D_00608B48;
extern "C" s32 D_00608B4C;

extern "C" void func_00432EDC(s32 arg0) {
    D_00608B4C = arg0;
    D_00608B48 = 0;
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00697D70;

extern "C" void func_00432EF0(void) {
    func_00457DD0(&D_00697D70, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432F14);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00432F9C);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433304);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004333DC(...);
extern "C" void func_00433304__004333DC(void *, void *, void *, void *) __asm__("func_00433304");

extern "C" float func_004333DC(s32 param_1,s32 param_2,s32 param_3) {
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float afStack_30 [4];
  
  func_00433304__004333DC(param_2,param_3,param_1,afStack_30);
  pfVar1 = (float *)param_2;
  pfVar2 = (float *)param_3;
  pfVar3 = (float *)param_1;
  fVar4 = (pfVar1[2] + afStack_30[0] * (pfVar2[2] - pfVar1[2])) - pfVar3[2];
  fVar6 = (*pfVar1 + afStack_30[0] * (*pfVar2 - *pfVar1)) - *pfVar3;
  fVar5 = (pfVar1[1] + afStack_30[0] * (pfVar2[1] - pfVar1[1])) - pfVar3[1];
  return fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004333DC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004334B0);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_0043388C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00433940(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;

    temp_f4 = M2C_FIELD(arg0, f32 *, 8);
    temp_f2 = M2C_FIELD(arg0, f32 *, 4);
    temp_f7 = M2C_FIELD(arg1, f32 *, 8) - temp_f4;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0) - temp_f3;
    temp_f5 = M2C_FIELD(arg1, f32 *, 4) - temp_f2;
    spv0.x = temp_f3;
    spv0.y = temp_f2;
    spv0.z = temp_f4;
    spv10.x = temp_f6;
    temp_f1 = sqrtf((temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f7 * temp_f7));
    spv10.y = temp_f5;
    spv10.z = temp_f7;
    if (temp_f1 > 0.0f) {
        temp_f0 = 1.0f / temp_f1;
        spv10.z = temp_f7 * temp_f0;
        spv10.x = temp_f6 * temp_f0;
        spv10.y = temp_f5 * temp_f0;
    }
    temp_f12 = (fparg0 * spv10.x) + (fparg1 * spv10.y) + (fparg2 * spv10.z);
    if (temp_f12 == 0.0f) {
        return 0;
    }
    temp_f2_2 = (((fparg3 - (fparg0 * spv0.x)) - (fparg1 * spv0.y)) - (fparg2 * spv0.z)) / temp_f12;
    temp_f0_2 = temp_f2_2 * spv10.z;
    temp_f1_2 = temp_f2_2 * spv10.x;
    spv20.z = temp_f0_2;
    temp_f2_3 = temp_f2_2 * spv10.y;
    spv20.x = temp_f1_2;
    spv20.y = temp_f2_3;
    M2C_FIELD(arg2, f32 *, 0) = (f32) (temp_f1_2 + spv0.x);
    M2C_FIELD(arg2, f32 *, 8) = (f32) (temp_f0_2 + spv0.z);
    M2C_FIELD(arg2, f32 *, 4) = (f32) (temp_f2_3 + spv0.y);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433940);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433A68);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433B98);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00433DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00432848", D_0066974C);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00434048);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_00434234);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004344AC);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004346D0);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004348F4);

INCLUDE_ASM("asm/nonmatchings/cod/00432848", func_004349A0);
