#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033E188);

INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EA98);

/* m2c --context */
extern "C" void func_001395AC__0033EDF4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033EDF4(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033EDF4(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EE5C);

extern "C" void func_0033EED8(void *arg0)
{
  *((s16 *) (((u8 *) arg0) + 0x80)) = -1;
  *((u16 *) (0x84 + ((u8 *) arg0))) = 0;
  *((s16 *) (((u8 *) arg0) + 0x82)) = -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s16 func_0033EEEC(void *arg0, s32 *arg1) {
    s16 temp_4;
    u16 temp_2;

    if (M2C_FIELD(arg0, s16 *, 0x84) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    goto block_5;
block_4:
    temp_2 = M2C_FIELD(arg0, u16 *, 0x82) + 1;
    M2C_FIELD(arg0, u16 *, 0x82) = temp_2;
    if ((s16) temp_2 < 0x20) {
        goto block_6;
    }
block_5:
    M2C_FIELD(arg0, u16 *, 0x82) = 0U;
block_6:
    *(s32 *)(arg0 + ((s16) M2C_FIELD(arg0, u16 *, 0x82) * 4)) = *arg1;
    temp_4 = (u16) M2C_FIELD(arg0, s16 *, 0x84) + 1;
    M2C_FIELD(arg0, s16 *, 0x84) = temp_4;
    return temp_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EEEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0033EF50(void *arg0) {
    s16 temp_4;
    s32 temp_6;
    u16 temp_2;

    temp_4 = (u16) M2C_FIELD(arg0, s16 *, 0x80) + 1;
    temp_6 = *(s32 *)(arg0 + (M2C_FIELD(arg0, s16 *, 0x80) * 4));
    M2C_FIELD(arg0, s16 *, 0x80) = temp_4;
    if (temp_4 >= 0x20) {
        M2C_FIELD(arg0, s16 *, 0x80) = 0;
    }
    temp_2 = M2C_FIELD(arg0, u16 *, 0x84) - 1;
    M2C_FIELD(arg0, u16 *, 0x84) = temp_2;
    if ((s16) temp_2 == 0) {
        M2C_FIELD(arg0, s16 *, 0x82) = -1;
        M2C_FIELD(arg0, s16 *, 0x80) = -1;
    }
    return temp_6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EF50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* ghidra */
typedef void code_0033EFB0(...);
extern "C" s32 * func_00139810__0033EFB0(s32) __asm__("func_00139810");
extern "C" void func_0013A4D8__0033EFB0(void *, void *) __asm__("func_0013A4D8");
extern "C" void func_003B239C__0033EFB0(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0033EFB0(void *, void *) __asm__("func_003B23C4");

extern "C" /* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * func_0033EFB0(void *param_1,void *param_2,s64 param_3,void *param_4,void *param_5,
                    s64 param_6) {
  bool bVar1;
  void *pvVar2;
  u64 *puVar3;
  u64 *puVar4;
  u32 uVar5;
  void *pvVar6;
  
  if (param_4 == *(void **)((int)param_2 + 4)) {
LAB_0033f02c:
    pvVar2 = func_00139810__0033EFB0(0x38);
    pvVar6 = (void *)((int)pvVar2 + 0x10);
    if (pvVar6 != (void *)0x0) {
      func_003B239C__0033EFB0(pvVar6);
      if (param_5 != pvVar6) {
        func_003B23C4__0033EFB0(pvVar6,param_5);
      }
      *(u32 *)((int)pvVar2 + 0x30) = *(u32 *)((int)param_5 + 0x20);
    }
    *(void **)((int)param_4 + 8) = pvVar2;
    pvVar6 = *(void **)((int)param_2 + 4);
    if (param_4 == pvVar6) {
      *(void **)((int)param_4 + 4) = pvVar2;
      *(void **)(*(int *)((int)param_2 + 4) + 0xc) = pvVar2;
    }
    else {
      if (param_4 != *(void **)((int)pvVar6 + 8)) {
        *(void **)((int)pvVar2 + 4) = param_4;
        goto LAB_0033f0fc;
      }
      *(void **)((int)pvVar6 + 8) = pvVar2;
    }
  }
  else {
    if (param_6 == 0) {
      uVar5 = 0;
      if (param_3 == 0) {
        puVar4 = (u64 *)((int)param_4 + 0x10);
        puVar3 = param_5;
        do {
          uVar5 = uVar5 + 1;
          if (*puVar3 != *puVar4) {
            bVar1 = *puVar3 < *puVar4;
            goto LAB_0033f024;
          }
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < 4);
        bVar1 = false;
LAB_0033f024:
        if (!bVar1) goto LAB_0033f0a8;
      }
      goto LAB_0033f02c;
    }
LAB_0033f0a8:
    pvVar2 = func_00139810__0033EFB0(0x38);
    pvVar6 = (void *)((int)pvVar2 + 0x10);
    if (pvVar6 != (void *)0x0) {
      func_003B239C__0033EFB0(pvVar6);
      if (param_5 != pvVar6) {
        func_003B23C4__0033EFB0(pvVar6,param_5);
      }
      *(u32 *)((int)pvVar2 + 0x30) = *(u32 *)((int)param_5 + 0x20);
    }
    *(void **)((int)param_4 + 0xc) = pvVar2;
    if (param_4 == *(void **)(*(int *)((int)param_2 + 4) + 0xc)) {
      *(void **)(*(int *)((int)param_2 + 4) + 0xc) = pvVar2;
    }
  }
  *(void **)((int)pvVar2 + 4) = param_4;
LAB_0033f0fc:
  *(u32 *)((int)pvVar2 + 8) = 0;
  *(u32 *)((int)pvVar2 + 0xc) = 0;
  func_0013A4D8__0033EFB0(pvVar2,(void *)(*(int *)((int)param_2 + 4) + 4));
  *(int *)((int)param_2 + 8) = *(int *)((int)param_2 + 8) + 1;
  *(void **)param_1 = pvVar2;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033EFB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* ghidra */
typedef void code_0033F14C(...);
extern "C" s32 * func_0013A640__0033F14C(void *) __asm__("func_0013A640");
extern "C" s32 * func_0033EFB0__0033F14C(void *, void *, s32, void *, void *, s32) __asm__("func_0033EFB0");

extern "C" s64 func_0033F14C(void *param_1,void *param_2,void *param_3) {
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  u64 *puVar4;
  u64 *puVar5;
  u32 uVar6;
  void *pvStack_60;
  void *apvStack_50 [4];
  void *apvStack_40 [4];
  
  bVar1 = true;
  pvVar2 = *(void **)((int)param_2 + 4);
  pvVar3 = *(void **)((int)*(void **)((int)param_2 + 4) + 4);
  while (pvVar3 != (void *)0x0) {
    uVar6 = 0;
    puVar4 = (u64 *)((int)pvVar3 + 0x10);
    puVar5 = param_3;
    do {
      uVar6 = uVar6 + 1;
      if (*puVar5 != *puVar4) {
        bVar1 = *puVar5 < *puVar4;
        goto LAB_0033f1b8;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 4);
    bVar1 = false;
LAB_0033f1b8:
    pvVar2 = pvVar3;
    if (bVar1) {
      pvVar3 = *(void **)((int)pvVar3 + 8);
    }
    else {
      pvVar3 = *(void **)((int)pvVar3 + 0xc);
    }
  }
  pvStack_60 = pvVar2;
  if (bVar1) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar2 == apvStack_50[0]) {
      func_0033EFB0__0033F14C(apvStack_40,param_2,0,pvVar2,param_3,0);
      goto LAB_0033f294;
    }
    pvStack_60 = func_0013A640__0033F14C(pvVar2);
  }
  uVar6 = 0;
  puVar4 = (u64 *)((int)pvStack_60 + 0x10);
  puVar5 = param_3;
  do {
    uVar6 = uVar6 + 1;
    if (*puVar4 != *puVar5) {
      bVar1 = *puVar4 < *puVar5;
      goto LAB_0033f270;
    }
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 4);
  bVar1 = false;
LAB_0033f270:
  if (!bVar1) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s64)(int)param_1;
  }
  func_0033EFB0__0033F14C(apvStack_50,param_2,0,pvVar2,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0033f294:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s64)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033F14C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033F2D0);

/* m2c --context */
extern "C" void func_001395AC__0033F694(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033F694(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033F694(var_4, 0x24);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033F6FC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033F6FC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033F6FC(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033F764(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033F764(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033F764(var_4, 0xC);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

/* m2c --context */
extern "C" void func_001395AC__0033F7CC(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033F7CC(void *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *var_16;
    M2C_UNK *var_4;

    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_16 = M2C_FIELD(temp_2, M2C_UNK **, 0);
    if (var_16 != temp_2) {
        var_4 = var_16;
        do {
            var_16 = *var_16;
            if (var_4 != NULL) {
                func_001395AC__0033F7CC(var_4, 0x30);
            }
            var_4 = var_16;
        } while (var_16 != M2C_FIELD(arg0, M2C_UNK **, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(temp_3, M2C_UNK **, 4) = temp_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_0033F834(...);
extern "C" void func_003C7F0C__0033F834(s32) __asm__("func_003C7F0C");
extern "C" s32 func_00419D28__0033F834(s32) __asm__("func_00419D28");

extern "C" void func_0033F834(void *param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  u32 *puVar4;
  u32 auStack_40 [4];
  
  iVar2 = 0;
  piVar1 = (int *)((int)param_1 + 300);
  do {
    if (*piVar1 != 0) goto LAB_0033f87c;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x10);
  iVar2 = -1;
LAB_0033f87c:
  puVar4 = (u32 *)((int)param_1 + 0xec);
joined_r0x0033f880:
  if (iVar2 != -1) {
    piVar1 = (int *)((int)param_1 + iVar2 * 4 + 300);
    lVar3 = (s32)*piVar1;
    *piVar1 = 0;
    if (lVar3 != 0) {
      func_003C7F0C__0033F834(lVar3);
    }
    iVar2 = 0;
    piVar1 = (int *)((int)param_1 + 300);
    do {
      if (*piVar1 != 0) goto joined_r0x0033f880;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 0x10);
    iVar2 = -1;
    goto joined_r0x0033f880;
  }
  iVar2 = 0;
  do {
    auStack_40[0] = *puVar4;
    lVar3 = func_00419D28__0033F834((s32)(int)auStack_40);
    if (lVar3 != 0) {
      (**(code_0033F834 **)(*(int *)((int)param_1 + 8) + 0x34))
                ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 8) + 0x30),iVar2);
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 0x10);
  iVar2 = 0;
  piVar1 = (int *)((int)param_1 + 300);
  do {
    if (*piVar1 != 0) goto joined_r0x0033f954;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x10);
  iVar2 = -1;
joined_r0x0033f954:
  do {
    if (iVar2 == -1) {
      return;
    }
    piVar1 = (int *)((int)param_1 + iVar2 * 4 + 300);
    lVar3 = (s32)*piVar1;
    *piVar1 = 0;
    if (lVar3 != 0) {
      func_003C7F0C__0033F834(lVar3);
    }
    iVar2 = 0;
    piVar1 = (int *)((int)param_1 + 300);
    do {
      if (*piVar1 != 0) goto joined_r0x0033f954;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 0x10);
    iVar2 = -1;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033F834);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" s32 func_003C7EC8__0033F9CC(M2C_UNK) __asm__("func_003C7EC8");

extern "C" s32 func_0033F9CC(s32 arg0) {
    s32 *temp_18;
    s32 *temp_3;
    s32 *var_3;
    s32 *var_4_2;
    s32 *var_4_3;
    s32 temp_2;
    s32 temp_5;
    s32 var_2;
    s32 var_2_2;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_4;

    var_4 = 0;
    var_3 = arg0 + 0x12C;
loop_1:
    if (*var_3 == 0) {
        var_4 += 1;
        var_3 += 1;
        if (var_4 >= 0x10) {
            var_3_2 = -1;
        } else {
            goto loop_1;
        }
    } else {
        var_3_2 = var_4;
    }
    temp_18 = arg0 + 0x12C;
    if (var_3_2 == -1) {
        var_4_2 = temp_18;
        var_3_3 = 0;
        temp_5 = func_003C7EC8__0033F9CC(0x1AC);
loop_9:
        if (*var_4_2 != 0) {
            var_3_3 += 1;
            var_4_2 += 1;
            if (var_3_3 >= 0x10) {
                var_2 = -1;
            } else {
                goto loop_9;
            }
        } else {
            var_2 = var_3_3;
        }
        *(temp_18 + (var_2 * 4)) = temp_5;
    }
    var_4_3 = arg0 + 0xEC + 0x40;
    var_3_4 = 0;
loop_17:
    var_2_2 = var_3_4;
    if (*var_4_3 == 0) {
        var_3_4 += 1;
        var_4_3 += 1;
        if (var_3_4 >= 0x10) {
            var_2_2 = -1;
        } else {
            goto loop_17;
        }
    }
    temp_3 = temp_18 + (var_2_2 * 4);
    temp_2 = *temp_3;
    *temp_3 = 0;
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033E188", func_0033F9CC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A118);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A128);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A138);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A148);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A158);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A170);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A1D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A210);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064A758);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064ACA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0033E188", D_0064B2D8);
