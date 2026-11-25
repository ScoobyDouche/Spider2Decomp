#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011EF34);

/* ghidra */
typedef s32 code(...);
extern "C" int D_005E2710;
extern "C" void func_003C7EF0__0011F390(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FFA8__0011F390(void *) __asm__("func_0040FFA8");
extern "C" void func_00430ACC__0011F390(s32, void *) __asm__("func_00430ACC");

extern "C" void func_0011F390(s32 param_1,u32 param_2) {
  bool bVar1;
  int *piVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  int *piVar6;
  
  bVar1 = false;
  iVar5 = (int)param_1 + 0xc;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    lVar3 = func_0040FFA8__0011F390(iVar5);
    bVar1 = lVar3 != 0;
  }
  if (bVar1) {
    uVar4 = func_0040FFA8__0011F390(iVar5);
    piVar6 = (int *)uVar4;
    lVar3 = (**(code **)(*piVar6 + 0x5f4))((int)piVar6 + (int)*(short *)(*piVar6 + 0x5f0));
    if (lVar3 != 0) {
      piVar2 = (int *)(**(code **)(*piVar6 + 0x5f4))((int)piVar6 + (int)*(short *)(*piVar6 + 0x5f0))
      ;
      (**(code **)(*piVar2 + 0x534))((int)piVar2 + (int)*(short *)(*piVar2 + 0x530),piVar6[0xe],0);
    }
    func_00430ACC__0011F390(D_005E2710 + 0xa8,uVar4);
  }
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0011F390(param_1);
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011F468);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0011F638(...);
extern "C" s32 func_0040FFA8__0011F638(void *) __asm__("func_0040FFA8");

extern "C" s32 func_0011F638(void *param_1) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  
  if (*(int *)((int)param_1 + 0xc) == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = func_0040FFA8__0011F638((void *)((int)param_1 + 0xc));
  }
  if (lVar2 == 0) {
    lVar2 = 6;
  }
  else {
    iVar1 = *(int *)lVar2;
    lVar3 = (**(code_0011F638 **)(iVar1 + 0x5f4))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x5f0));
    lVar2 = 7;
    if (lVar3 != 0) {
      lVar2 = (s32)*(int *)((int)param_1 + 0x1c);
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011F638);
#endif

extern "C" void *func_0040FFA8__0011F6A4(void *) __asm__("func_0040FFA8");
extern "C" M2C_UNK func_00430ACC__0011F6A4(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0011F6A4 __asm__("D_005E2710");

extern "C" void func_0011F6A4(void *arg0) {
    M2C_UNK (*temp_7)(void *, s32, M2C_UNK);
    s32 var_3;
    void **temp_2_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_3 = 0;
    temp_16 = arg0 + 0xC;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        var_3 = func_0040FFA8__0011F6A4(temp_16) != NULL;
    }
    if (var_3 != 0) {
        temp_2 = func_0040FFA8__0011F6A4(temp_16);
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3, void **(**)(void *), 0x5F4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x5F0)) != NULL) {
            temp_3_2 = M2C_FIELD(temp_2, void **, 0);
            temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x5F4)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x5F0));
            temp_3_3 = *temp_2_2;
            temp_7 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, M2C_UNK), 0x534);
            temp_7((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x530), M2C_FIELD(temp_2, s32 *, 0x38), 0);
        }
        func_00430ACC__0011F6A4(D_005E2710__0011F6A4 + 0xA8, temp_2);
    }
}

/* m2c --context */
extern "C" void func_0033A820__0011F750(void *, s32, s32, s32) __asm__("func_0033A820");
extern "C" void func_0011F750(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_7;
    u32 temp_2;
    u32 temp_2_2;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    temp_7 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 8 - (temp_7 & 7);
    if (temp_2 < 8U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_7 + temp_2);
    }
    temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0xC8);
    func_0033A820__0011F750((void *) (M2C_FIELD(arg0, s32 *, 0x28)), arg1, (M2C_FIELD(arg0, s32 *, 0x28)), (s32) arg3);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0011F7FC(...);
extern "C" u32 D_00626D70__0011F7FC __asm__("D_00626D70");
extern "C" u32 D_00626D74__0011F7FC __asm__("D_00626D74");
extern "C" u32 D_00626D78__0011F7FC __asm__("D_00626D78");
extern "C" u32 D_00626D7C__0011F7FC __asm__("D_00626D7C");
extern "C" u8 D_00628630__0011F7FC __asm__("D_00628630");
extern "C" void func_0011FCC4__0011F7FC(void *) __asm__("func_0011FCC4");
extern "C" s32 func_00159608__0011F7FC() __asm__("func_00159608");

extern "C" void * func_0011F7FC(void *param_1,s32 param_2) {
  bool bVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  int iVar5;
  u32 *puVar6;
  int iVar7;
  u32 *puVar8;
  u8 *puVar9;
  u8 *puVar10;
  u8 *puVar11;
  u8 *puVar12;
  
  func_00159608__0011F7FC();
  *(u8 **)((int)param_1 + 0x10) = &D_00628630__0011F7FC;
  puVar8 = (u32 *)((int)param_1 + 0x88);
  puVar9 = (u8 *)((int)param_1 + 0x138);
  puVar10 = (u8 *)((int)param_1 + 0x13c);
  puVar11 = (u8 *)((int)param_1 + 0x13e);
  puVar12 = (u8 *)((int)param_1 + 0x140);
  iVar7 = 0;
  puVar4 = (u32 *)((int)param_1 + 0x14);
  do {
    iVar5 = 3;
    puVar6 = puVar4 + 0xc;
    do {
      *puVar4 = 0;
      iVar5 = iVar5 + -1;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4 = puVar4 + 3;
    } while (iVar5 != -1);
    bVar1 = iVar7 != -1;
    iVar7 = iVar7 + -1;
    puVar4 = puVar6;
  } while (bVar1);
  *(u32 *)((int)param_1 + 0x74) = 0;
  uVar2 = D_00626D70__0011F7FC;
  *(u32 *)((int)param_1 + 0x7c) = 0;
  *(u32 *)((int)param_1 + 0x78) = 0;
  iVar7 = 1;
  do {
    puVar8[3] = 0;
    iVar7 = iVar7 + -1;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 1;
    puVar8[9] = uVar2;
    puVar8[7] = 0;
    puVar8[10] = 0;
    *(u8 *)(puVar8 + 0xb) = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *(u8 *)((int)puVar8 + 0x2d) = 1;
    puVar8 = puVar8 + 0xc;
  } while (iVar7 != -1);
  iVar7 = 3;
  do {
    *puVar9 = 0;
    iVar7 = iVar7 + -1;
    puVar9 = puVar9 + 1;
  } while (iVar7 != -1);
  iVar7 = 1;
  do {
    *puVar10 = 0;
    iVar7 = iVar7 + -1;
    puVar10 = puVar10 + 1;
  } while (iVar7 != -1);
  iVar7 = 1;
  do {
    *puVar11 = 0;
    iVar7 = iVar7 + -1;
    puVar11 = puVar11 + 1;
  } while (iVar7 != -1);
  iVar7 = 1;
  do {
    *puVar12 = 0;
    iVar7 = iVar7 + -1;
    puVar12 = puVar12 + 1;
  } while (iVar7 != -1);
  *(u8 *)((int)param_1 + 0x142) = 0;
  *(u8 *)((int)param_1 + 0x143) = 0;
  uVar2 = D_00626D70__0011F7FC;
  *(u8 *)((int)param_1 + 0x144) = 0;
  uVar3 = D_00626D74__0011F7FC;
  *(u32 *)((int)param_1 + 0xe8) = uVar2;
  uVar2 = D_00626D78__0011F7FC;
  *(u32 *)((int)param_1 + 0xec) = uVar3;
  *(u32 *)((int)param_1 + 0xf0) = uVar2;
  *(u32 *)((int)param_1 + 0x11c) = 3;
  uVar2 = D_00626D7C__0011F7FC;
  *(u8 *)((int)param_1 + 0x145) = 1;
  *(u32 *)((int)param_1 + 0xf4) = uVar2;
  *(u32 *)((int)param_1 + 0xfc) = 4;
  *(u32 *)((int)param_1 + 0xf8) = 3;
  *(u32 *)((int)param_1 + 0x100) = 1;
  *(u32 *)((int)param_1 + 0x104) = 3;
  *(u32 *)((int)param_1 + 0x108) = 3;
  *(u32 *)((int)param_1 + 0x110) = 1;
  *(u32 *)((int)param_1 + 0x114) = 3;
  *(u32 *)((int)param_1 + 0x118) = 1;
  *(u32 *)((int)param_1 + 0x120) = 1;
  *(u32 *)((int)param_1 + 0x10c) = 0;
  *(u32 *)((int)param_1 + 0x124) = 0;
  func_0011FCC4__0011F7FC(param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011F7FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_0011F390__0011FA24(void *, s32) __asm__("func_0011F390");
extern "C" void func_0011FAEC__0011FA24(void *) __asm__("func_0011FAEC");
extern "C" void func_00159650__0011FA24(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_00628630__0011FA24 __asm__("D_00628630");

extern "C" void func_0011FA24(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;
    void *var_16;
    void *var_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00628630__0011FA24;
    func_0011FAEC__0011FA24(arg0);
    temp_2 = arg0 + 0x88;
    if (temp_2 != NULL) {
        var_16 = arg0 + 0xE8;
        if (temp_2 != var_16) {
            do {
                var_16 -= 0x30;
                func_0011F390__0011FA24(var_16, 0);
            } while (temp_2 != var_16);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    var_2 = arg0 + 0x74;
    temp_3 = arg0 + 0x14;
    M2C_FIELD(var_2, s32 *, 4) = 0;
    M2C_FIELD(var_2, s32 *, 8) = 0;
    if ((temp_3 != NULL) && (temp_3 != var_2)) {
        do {
            var_2 -= 0xC;
            M2C_FIELD(var_2, s32 *, 0) = 0;
            M2C_FIELD(var_2, s32 *, 4) = 0;
            M2C_FIELD(var_2, s32 *, 8) = 0;
        } while (temp_3 != var_2);
    }
    func_00159650__0011FA24(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FA24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__0011FAEC(...);
extern "C" void func_0011F390__0011FAEC(void *, s32) __asm__("func_0011F390");
extern "C" void func_0011F6A4__0011FAEC() __asm__("func_0011F6A4");

extern "C" void func_0011FAEC(int param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar2 = 0;
  do {
    iVar6 = 0;
    iVar7 = iVar7 + 1;
    iVar3 = 0;
    do {
      iVar6 = iVar6 + 1;
      piVar1 = *(int **)(iVar3 + iVar2 + param_1 + 0x14);
      if (piVar1 != (int *)0x0) {
        do {
          piVar5 = (int *)0x0;
          if (piVar1 != (int *)0x0) {
            puVar4 = (u32 *)piVar1[1];
            piVar5 = (int *)*piVar1;
            if (puVar4 == (u32 *)0x0) {
              puVar4 = (u32 *)piVar1[2];
            }
            *puVar4 = piVar5;
            iVar3 = *piVar1;
            if (iVar3 == 0) {
              iVar3 = piVar1[2];
            }
            *(int *)(iVar3 + 4) = piVar1[1];
            *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
            *piVar1 = 0;
            piVar1[1] = 0;
            piVar1[2] = 0;
          }
          if (*(char *)((int)piVar1 + 0x2d) == '\0') {
            func_0011F6A4__0011FAEC();
          }
          else if (piVar1 != (int *)0x0) {
            func_0011F390__0011FAEC(piVar1,3);
          }
          piVar1 = piVar5;
        } while (piVar5 != (int *)0x0);
      }
      iVar3 = iVar6 * 0xc;
    } while (iVar6 < 4);
    iVar2 = iVar7 * 0x30;
  } while (iVar7 < 2);
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x74);
    do {
      piVar5 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        puVar4 = (u32 *)piVar1[1];
        piVar5 = (int *)*piVar1;
        if (puVar4 == (u32 *)0x0) {
          puVar4 = (u32 *)piVar1[2];
        }
        *puVar4 = piVar5;
        iVar2 = *piVar1;
        if (iVar2 == 0) {
          iVar2 = piVar1[2];
        }
        *(int *)(iVar2 + 4) = piVar1[1];
        *(int *)(piVar1[2] + 8) = *(int *)(piVar1[2] + 8) + -1;
        *piVar1 = 0;
        piVar1[1] = 0;
        piVar1[2] = 0;
      }
      if (*(char *)((int)piVar1 + 0x2d) == '\0') {
        func_0011F6A4__0011FAEC();
      }
      else if (piVar1 != (int *)0x0) {
        func_0011F390__0011FAEC(piVar1,3);
      }
      piVar1 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FAEC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FCC4);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FDD4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef void code__001201A4(...);
extern "C" void func_0011F390__001201A4(void *, s32) __asm__("func_0011F390");
extern "C" s32 func_0040FF6C__001201A4(void *) __asm__("func_0040FF6C");

extern "C" u32 func_001201A4(int param_1,s32 param_2) {
  int *piVar1;
  s32 lVar2;
  int *piVar3;
  u32 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 != 0) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar5 = 0;
      puVar4 = (u32 *)(iVar6 + param_1 + 0x14);
      do {
        piVar3 = (int *)*puVar4;
        while (piVar3 != (int *)0x0) {
          lVar2 = func_0040FF6C__001201A4(piVar3 + 3);
          if (lVar2 == param_2) {
            if (piVar3 != (int *)0x0) {
              piVar1 = (int *)piVar3[1];
              if (piVar1 == (int *)0x0) {
                piVar1 = (int *)piVar3[2];
              }
              *piVar1 = *piVar3;
              iVar6 = *piVar3;
              if (iVar6 == 0) {
                iVar6 = piVar3[2];
              }
              *(int *)(iVar6 + 4) = piVar3[1];
              *(int *)(piVar3[2] + 8) = *(int *)(piVar3[2] + 8) + -1;
              *piVar3 = 0;
              piVar3[1] = 0;
              piVar3[2] = 0;
            }
            goto LAB_00120324;
          }
          if (piVar3 != (int *)0x0) {
            piVar3 = (int *)*piVar3;
          }
        }
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 3;
      } while (iVar5 < 4);
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x30;
    } while (iVar7 < 2);
    piVar3 = *(int **)(param_1 + 0x74);
    while (piVar3 != (int *)0x0) {
      lVar2 = func_0040FF6C__001201A4(piVar3 + 3);
      if (lVar2 == param_2) {
        if (piVar3 != (int *)0x0) {
          piVar1 = (int *)piVar3[1];
          if (piVar1 == (int *)0x0) {
            piVar1 = (int *)piVar3[2];
          }
          *piVar1 = *piVar3;
          iVar6 = *piVar3;
          if (iVar6 == 0) {
            iVar6 = piVar3[2];
          }
          *(int *)(iVar6 + 4) = piVar3[1];
          *(int *)(piVar3[2] + 8) = *(int *)(piVar3[2] + 8) + -1;
          *piVar3 = 0;
          piVar3[1] = 0;
          piVar3[2] = 0;
        }
LAB_00120324:
        if (*(char *)((int)piVar3 + 0x2d) == '\0') {
          return 1;
        }
        if (piVar3 == (int *)0x0) {
          return 1;
        }
        func_0011F390__001201A4(piVar3,3);
        return 1;
      }
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)*piVar3;
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_001201A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_00120394(...);
extern "C" s32 func_0011EF34__00120394(void *, void *) __asm__("func_0011EF34");
extern "C" s32 func_003C7EA0__00120394(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FF6C__00120394(void *) __asm__("func_0040FF6C");

extern "C" s32 func_00120394(void *param_1,s32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  s32 lVar3;
  int *piVar4;
  int *piVar5;
  u32 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar9 = 0;
  iVar8 = 0;
  do {
    iVar7 = 0;
    puVar6 = (u32 *)((int)param_1 + iVar8 + 0x14);
    do {
      puVar1 = (u32 *)*puVar6;
      while (puVar1 != (u32 *)0x0) {
        lVar3 = func_0040FF6C__00120394(puVar1 + 3);
        if (lVar3 == param_2) {
          return 1;
        }
        if (puVar1 != (u32 *)0x0) {
          puVar1 = (u32 *)*puVar1;
        }
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar7 < 4);
    iVar9 = iVar9 + 1;
    iVar8 = iVar8 + 0x30;
  } while (iVar9 < 2);
  puVar6 = *(u32 **)((int)param_1 + 0x74);
  while (puVar6 != (u32 *)0x0) {
    lVar3 = func_0040FF6C__00120394(puVar6 + 3);
    if (lVar3 == param_2) {
      return 1;
    }
    if (puVar6 != (u32 *)0x0) {
      puVar6 = (u32 *)*puVar6;
    }
  }
  pvVar2 = (void *)func_003C7EA0__00120394(0x30);
  lVar3 = func_0011EF34__00120394(pvVar2,(void *)param_2);
  piVar5 = (int *)lVar3;
  iVar8 = piVar5[6] * 0xc + piVar5[5] * 0x30;
  piVar4 = (int *)((int)param_1 + iVar8 + 0x14);
  puVar6 = *(u32 **)((int)param_1 + iVar8 + 0x18);
  if (puVar6 == (u32 *)0x0) {
    iVar9 = *piVar4;
    piVar5[1] = 0;
    *piVar5 = iVar9;
    if (*piVar4 != 0) {
      *(int **)(*piVar4 + 4) = piVar5;
    }
    *piVar4 = (int)piVar5;
    if (*piVar5 != 0) {
      piVar5[2] = (int)piVar4;
      goto LAB_00120514;
    }
    *(int **)((int)param_1 + iVar8 + 0x18) = piVar5;
  }
  else {
    *puVar6 = piVar5;
    iVar9 = *(int *)((int)param_1 + iVar8 + 0x18);
    *piVar5 = 0;
    piVar5[1] = iVar9;
    *(int **)((int)param_1 + iVar8 + 0x18) = piVar5;
  }
  piVar5[2] = (int)piVar4;
LAB_00120514:
  *(int *)((int)param_1 + iVar8 + 0x1c) = *(int *)((int)param_1 + iVar8 + 0x1c) + 1;
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_00120394);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_00120550);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_001207C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0011EF34", D_00626D7C);
