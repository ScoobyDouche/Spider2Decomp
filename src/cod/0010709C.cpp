#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0010709C", func_0010709C);

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 1.00 */
extern "C" s32 func_00108BBC(void *arg0, s64 *arg1) {
    s32 *var_7;
    s32 temp_10;
    s32 temp_2;
    s32 var_2;
    s64 *var_4;
    s64 *var_6;
    u32 var_8;
    void *temp_2_2;

    temp_2_2 = M2C_FIELD(arg0, void **, 0x48);
    temp_10 = M2C_FIELD(temp_2_2, s32 *, 4);
    var_7 = M2C_FIELD(temp_2_2, s32 **, 0);
    if ((s32) (var_7) == (s32) (temp_10)) {
        goto block_9;
    }
loop_1:
    temp_2 = *var_7;
    var_8 = 0;
    var_6 = arg1;
    var_4 = temp_2 + 0x20;
loop_2:
    var_8 += 1;
    if (*var_4 != *var_6) {
        goto block_7;
    }
    var_6 += 1;
    var_4 += 1;
    if (var_8 < 4U) {
        goto loop_2;
    }
    var_2 = 1;
block_5:
    var_7 += 1;
    if (var_2 == 0) {
        goto block_8;
    }
    return temp_2;
block_7:
    var_2 = 0;
    goto block_5;
block_8:
    if ((s32) (var_7) != (s32) (temp_10)) {
        goto loop_1;
    }
block_9:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010709C", func_00108BBC);
#endif

/* m2c --context */
extern "C" void *func_00108C30(void *arg0, s32 arg1) {
    s32 temp_6;
    void **var_3;
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x48);
    temp_6 = M2C_FIELD(temp_2, s32 *, 4);
    var_3 = M2C_FIELD(temp_2, void ***, 0);
    if ((s32) (var_3) == (s32) (temp_6)) {
        goto block_4;
    }
loop_1:
    temp_4 = *var_3;
    var_3 += 1;
    if (M2C_FIELD(temp_4, s32 *, 0x14) != arg1) {
        goto block_3;
    }
    return temp_4;
block_3:
    if ((s32) (var_3) != (s32) (temp_6)) {
        goto loop_1;
    }
block_4:
    return NULL;
}

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* equivalent: eq 136/136 seeds, cover 0.80 */
/* ghidra */
typedef void code__00108C6C(...);
extern "C" u32 D_005E0528__00108C6C __asm__("D_005E0528");
extern "C" s32 func_00108C30__00108C6C(s32, s32) __asm__("func_00108C30");
extern "C" s32 func_0010C1C8__00108C6C(s32, s32) __asm__("func_0010C1C8");
extern "C" void func_001395AC__00108C6C(s32, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00108C6C(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00108C6C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00108C6C(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00108C6C(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_00108C6C(s32 param_1,s32 param_2) {
  int *piVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 *puVar6;
  int iVar7;
  s32 lVar8;
  int *piVar9;
  u32 *puVar10;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  uVar3 = D_005E0528__00108C6C;
  D_005E0528__00108C6C = 1;
  lVar8 = func_00108C30__00108C6C(param_1, param_2);
  if (lVar8 == 0) {
    uVar4 = func_0010C1C8__00108C6C(param_2,param_1);
    piVar1 = *(int **)((int)param_1 + 0x48);
    puVar10 = (u32 *)piVar1[1];
    if (puVar10 == (u32 *)piVar1[3]) {
      aiStack_48[0] = 1;
      iStack_4c = (int)puVar10 - *piVar1 >> 2;
      piVar9 = aiStack_48;
      if (iStack_4c != 0) {
        piVar9 = &iStack_4c;
      }
      uVar5 = (iStack_4c + *piVar9) * 4;
      if (iStack_4c + *piVar9 == 0) {
        puVar6 = (u32 *)0x0;
        uVar5 = 0;
      }
      else if (uVar5 < 0x81) {
        puVar6 = (u32 *)func_00139810__00108C6C(uVar5);
      }
      else {
        puVar6 = (u32 *)func_003C7EA0__00108C6C(uVar5);
      }
      puVar2 = (u32 *)*piVar1;
      if (puVar10 == puVar2) {
        puVar10 = puVar6;
      }
      else {
        iVar7 = func_0058BAD8__00108C6C(puVar6,puVar2,(int)puVar10 - (int)puVar2);
        puVar10 = (u32 *)(iVar7 + ((int)puVar10 - (int)puVar2));
      }
      iVar7 = aiStack_48[0];
      if (aiStack_48[0] == 0) {
        iVar7 = piVar1[3];
      }
      else {
        do {
          iVar7 = iVar7 + -1;
          *puVar10 = uVar4;
          puVar10 = puVar10 + 1;
        } while (iVar7 != 0);
        iVar7 = piVar1[3];
      }
      if (*piVar1 != 0) {
        if ((u32)((iVar7 - *piVar1 >> 2) << 2) < 0x81) {
          func_001395AC__00108C6C(*piVar1, (iVar7 - *piVar1 >> 2) << 2);
        }
        else {
          func_003C7EF0__00108C6C(*piVar1);
        }
      }
      *piVar1 = (int)puVar6;
      piVar1[3] = uVar5 + (int)puVar6;
      piVar1[1] = (int)puVar10;
    }
    else {
      if (puVar10 != (u32 *)0x0) {
        *puVar10 = uVar4;
      }
      piVar1[1] = piVar1[1] + 4;
    }
  }
  D_005E0528__00108C6C = uVar3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010709C", func_00108C6C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0010709C", func_00108E24);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_006262FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626300);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626308);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626318);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626328);

INCLUDE_RODATA("asm/nonmatchings/cod/0010709C", D_00626338);
