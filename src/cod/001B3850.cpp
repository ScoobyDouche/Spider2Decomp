#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_001B1528__001B3850(void *, s32) __asm__("func_001B1528");
extern "C" M2C_UNK func_00328B3C__001B3850(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B3850 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006339C0__001B3850 __asm__("D_006339C0");

extern "C" void func_001B3850(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_006339C0__001B3850;
    if (D_005E1CB8__001B3850 == 0) {
        func_00328B3C__001B3850((void *)"ai_locomotion_doc_ock_commander::~ai_locomotion_doc_ock_commander()");
    }
    func_001B1528__001B3850(arg0, arg1);
}

extern "C" s32 func_001BA98C__001B38AC(s32, void *, s32) __asm__("func_001BA98C");
extern "C" s32 func_001BB7E4__001B38AC(s32, void *, s32) __asm__("func_001BB7E4");
extern "C" s32 func_001BB934__001B38AC(s32, void *, s32) __asm__("func_001BB934");
extern "C" s32 func_001BC95C__001B38AC(s32, void *, s32) __asm__("func_001BC95C");
extern "C" s32 func_001BD160__001B38AC(s32, void *, s32) __asm__("func_001BD160");
extern "C" s32 func_003C7EA0__001B38AC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_001B38AC(void *arg0) {
    s32 temp_2;
    s32 var_18;
    void *var_17;

    var_17 = arg0 + 0xAC;
    var_18 = 3;
    M2C_FIELD(arg0, s8 *, 0xC0) = 1;
    M2C_FIELD(arg0, s8 *, 0xC1) = 0;
    M2C_FIELD(arg0, s8 *, 0xC2) = 0;
    do {
        var_18 -= 1;
        M2C_FIELD(var_17, s32 *, -0x60) = func_001BB7E4__001B38AC(func_003C7EA0__001B38AC(0x10), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(var_17, s32 *, -0x50) = func_001BA98C__001B38AC(func_003C7EA0__001B38AC(0xE0), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(var_17, s32 *, -0x40) = func_001BB934__001B38AC(func_003C7EA0__001B38AC(0x3C), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(var_17, s32 *, -0x30) = func_001BC95C__001B38AC(func_003C7EA0__001B38AC(0x20), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        temp_2 = func_001BD160__001B38AC(func_003C7EA0__001B38AC(0x8C), arg0, M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, -0x20) = temp_2;
        var_17 += 4;
    } while (var_18 >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__001B3990(...);
extern "C" void func_001BAB24__001B3990(void *, s32) __asm__("func_001BAB24");
extern "C" void func_001BB7FC__001B3990(void *, s32) __asm__("func_001BB7FC");
extern "C" void func_001BBA14__001B3990(void *, s32) __asm__("func_001BBA14");
extern "C" void func_001BC978__001B3990(void *, s32) __asm__("func_001BC978");
extern "C" void func_001BD40C__001B3990(void *, s32) __asm__("func_001BD40C");
extern "C" void func_002F7784__001B3990(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__001B3990(void *) __asm__("func_003BABC0");

extern "C" void func_001B3990(int param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  int *piVar7;
  u32 *puVar8;
  u32 *puVar9;
  u32 *puVar10;
  int iVar11;
  int iVar12;
  
  puVar9 = (u32 *)(param_1 + 0x5c);
  puVar10 = (u32 *)(param_1 + 0x6c);
  iVar11 = param_1 + 0xac;
  iVar12 = 0;
  piVar7 = (int *)(param_1 + 0x8c);
  puVar8 = (u32 *)(param_1 + 0x7c);
  iVar6 = param_1;
  do {
    if (*(int *)(iVar6 + 0x4c) != 0) {
      func_001BB7FC__001B3990(*(int *)(iVar6 + 0x4c),3);
    }
    *(u32 *)(iVar6 + 0x4c) = 0;
    if (*(int *)(iVar6 + 0x5c) == 0) {
      *puVar9 = 0;
    }
    else {
      func_001BAB24__001B3990(*(int *)(iVar6 + 0x5c),3);
      *puVar9 = 0;
    }
    if (*(int *)(iVar6 + 0x6c) == 0) {
      *puVar10 = 0;
    }
    else {
      func_001BBA14__001B3990(*(int *)(iVar6 + 0x6c),3);
      *puVar10 = 0;
    }
    if (piVar7[-4] == 0) {
      *puVar8 = 0;
    }
    else {
      func_001BC978__001B3990(piVar7[-4],3);
      *puVar8 = 0;
    }
    if (*piVar7 == 0) {
      *piVar7 = 0;
    }
    else {
      func_001BD40C__001B3990(*piVar7,3);
      *piVar7 = 0;
    }
    lVar4 = func_003BABC0__001B3990(iVar11);
    if (lVar4 != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x48) + iVar12 * 4 + 0x18);
      piVar2 = *(int **)(iVar1 + 0x6c);
      iVar3 = *piVar2;
      lVar4 = (**(code__001B3990 **)(iVar3 + 0x1c))((int)piVar2 + (int)*(short *)(iVar3 + 0x18));
      if (lVar4 == 0) {
        *(u32 *)(iVar6 + 0xac) = 0;
      }
      else {
        piVar2 = *(int **)(iVar1 + 0x6c);
        iVar1 = *piVar2;
        uVar5 = (**(code__001B3990 **)(iVar1 + 0x24))((int)piVar2 + (int)*(short *)(iVar1 + 0x20));
        func_002F7784__001B3990(uVar5,*(u32 *)(iVar6 + 0xac));
        *(u32 *)(iVar6 + 0xac) = 0;
      }
    }
    iVar12 = iVar12 + 1;
    iVar6 = iVar6 + 4;
    iVar11 = iVar11 + 4;
    puVar10 = puVar10 + 1;
    puVar9 = puVar9 + 1;
    piVar7 = piVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar12 < 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3850", func_001B3990);
#endif
