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

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011F638);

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

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011F7FC);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FA24);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FAEC);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FCC4);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_0011FDD4);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_001201A4);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_00120394);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_00120550);

INCLUDE_ASM("asm/nonmatchings/cod/0011EF34", func_001207C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0011EF34", D_00626D7C);
