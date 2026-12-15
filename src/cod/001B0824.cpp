#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion_commander.h"

extern "C" s32 func_001AC140__001B0824(void *, s64 *, f32 *, s32) __asm__("func_001AC140");
extern "C" M2C_UNK func_003B2608__001B0824(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630D40__001B0824 __asm__("D_00630D40");
extern "C" M2C_UNK D_00630D50__001B0824 __asm__("D_00630D50");

extern "C" s32 func_001B0824(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001B0824(sp, &D_00630D40__001B0824, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x1E8);
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001B0824(sp, &D_00630D50__001B0824, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x1EC);
    goto block_16;
block_14:
    return func_001AC140__001B0824(arg0, arg1, arg2, arg3);
block_16:
    *arg2 = var_f0;
    return 1;
}

extern "C" M2C_UNK func_001AE0C4();

extern "C" void func_001B0938(void) {
    func_001AE0C4();
}

extern "C" s32 func_001AE0F0__001B0954(void *, s32, s32) __asm__("func_001AE0F0");
extern "C" void func_001B0954(void *arg0, s32 arg1, s32 arg2)
{
  func_001AE0F0__001B0954(arg0, arg1, arg2);
  *((u32 *) (0x1F0 + ((s8 *) arg0))) = 0;
  *((s32 *) (0x1F4 + ((u8 *) arg0))) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001B0A1C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__001B0980(...);
extern "C" u32 D_005DFB78__001B0980 __asm__("D_005DFB78");
extern "C" u32 D_005DFBB8__001B0980 __asm__("D_005DFBB8");
extern "C" void func_001B0A1C__001B0980(int) __asm__("func_001B0A1C");

extern "C" void func_001B0980(int param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  
  func_001B0A1C__001B0980(param_1);
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    puVar2 = &D_005DFB78__001B0980;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10);
    puVar2 = &D_005DFBB8__001B0980;
  }
  piVar3 = puVar2 + iVar1 * 3;
  iVar1 = *piVar3;
  *(u32 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 4) = iVar1;
  if (*piVar3 != 0) {
    *(int *)(*piVar3 + 8) = param_1;
  }
  *piVar3 = param_1;
  if (*(int *)(param_1 + 4) == 0) {
    piVar3[1] = param_1;
  }
  *(int **)(param_1 + 0xc) = piVar3;
  piVar3[2] = piVar3[2] + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0824", func_001B0980);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 214/214 seeds, cover 0.99 */
/* m2c --context */
extern "C" M2C_UNK D_005DFB78__001B0A1C __asm__("D_005DFB78");
extern "C" M2C_UNK D_005DFBB8__001B0A1C __asm__("D_005DFBB8");

extern "C" void func_001B0A1C(void *arg0) {
    s32 temp_3_3;
    s32 temp_3_6;
    s32 var_6;
    s32 var_6_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;

    var_6 = 0;
    if (arg0 == NULL) {
        goto block_2;
    }
    var_6 = M2C_FIELD(arg0, s32 *, 0xC) == (s32) ((M2C_UNK *)((u8 *)&D_005DFBB8__001B0A1C + (M2C_FIELD(arg0, s32 *, 0x10) * 0xC)));
block_2:
    if (var_6 == 0) {
        goto block_13;
    }
    if (arg0 == NULL) {
        goto block_13;
    }
    temp_2 = M2C_FIELD(arg0, void **, 8);
    temp_3 = M2C_FIELD(arg0, void **, 4);
    if (temp_2 == NULL) {
        goto block_6;
    }
    M2C_FIELD(temp_2, void **, 4) = temp_3;
    goto block_7;
block_6:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC), void **, 0) = temp_3;
block_7:
    temp_3_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_3_2 != NULL) {
        goto block_9;
    }
    goto block_11;
block_9:
    M2C_FIELD(temp_3_2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    goto block_12;
block_11:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC), void **, 4) = (void *) M2C_FIELD(arg0, void **, 8);
block_12:
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) - 1);
    M2C_FIELD(arg0, void **, 4) = NULL;
    M2C_FIELD(arg0, void **, 8) = NULL;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
block_13:
    var_6_2 = 0;
    if (arg0 == NULL) {
        goto block_15;
    }
    var_6_2 = M2C_FIELD(arg0, s32 *, 0xC) == (s32) ((M2C_UNK *)((u8 *)&D_005DFB78__001B0A1C + (M2C_FIELD(arg0, s32 *, 0x10) * 0xC)));
block_15:
    if (var_6_2 == 0) {
        goto block_26;
    }
    if (arg0 == NULL) {
        goto block_26;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 8);
    temp_3_4 = M2C_FIELD(arg0, void **, 4);
    if (temp_2_2 == NULL) {
        goto block_19;
    }
    M2C_FIELD(temp_2_2, void **, 4) = temp_3_4;
    goto block_20;
block_19:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC), void **, 0) = temp_3_4;
block_20:
    temp_3_5 = M2C_FIELD(arg0, void **, 4);
    if (temp_3_5 != NULL) {
        goto block_22;
    }
    goto block_24;
block_22:
    M2C_FIELD(temp_3_5, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    goto block_25;
block_24:
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0xC), void **, 4) = (void *) M2C_FIELD(arg0, void **, 8);
block_25:
    temp_3_6 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_3_6, s32 *, 8) = (s32) (M2C_FIELD(temp_3_6, s32 *, 8) - 1);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 4) = NULL;
    M2C_FIELD(arg0, void **, 8) = NULL;
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B0824", func_001B0A1C);
#endif

/* m2c --context */

ai_locomotion_commander::ai_locomotion_commander(ai_locomotion_command_processor *, eLocomotionCommanderType) {
    TRACE_FUNC();
}
