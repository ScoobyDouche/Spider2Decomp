#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_00304E0C);

/* m2c --context */
extern "C" void func_003C7EF0__00305070(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006843C0__00305070 __asm__("D_006843C0");

extern "C" void func_00305070() {
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x2C) != 0) {
        func_003C7EF0__00305070(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x2C));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x30) != 0) {
        func_003C7EF0__00305070(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x30));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x30) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_003050C4);

INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_00305208);

#ifdef NON_MATCHING
/* 2026-12-15: compares four 8-byte values (was 4-byte) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003053D8(...);

extern "C" s32 func_003053D8(void *param_1,void *param_2) {
  bool bVar1;
  s32 lVar2;
  u64 *puVar3;
  u64 *puVar4;
  u32 uVar5;
  
  uVar5 = 0;
  puVar3 = (u64 *)**(int **)param_1;
  puVar4 = (u64 *)**(u32 **)param_2;
  do {
    uVar5 = uVar5 + 1;
    if (*puVar3 != *puVar4) {
      bVar1 = *puVar4 < *puVar3;
      goto LAB_00305410;
    }
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 4);
  bVar1 = false;
LAB_00305410:
  if (bVar1) {
    return 1;
  }
  uVar5 = 0;
  puVar3 = (u64 *)**(int **)param_1;
  puVar4 = (u64 *)**(u32 **)param_2;
  do {
    uVar5 = uVar5 + 1;
    if (*puVar3 != *puVar4) {
      bVar1 = *puVar3 < *puVar4;
      goto LAB_00305474;
    }
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 4);
  bVar1 = false;
LAB_00305474:
  lVar2 = -1;
  if (!bVar1) {
    lVar2 = 0;
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_003053D8);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__00305480(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00684400__00305480 __asm__("D_00684400");

extern "C" void func_00305480() {
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x2C) != 0) {
        func_003C7EF0__00305480(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x2C));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x30) != 0) {
        func_003C7EF0__00305480(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x30));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x30) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_003054D4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* ghidra */
typedef void code_00305710(...);
extern "C" int * D_005E195C__00305710 __asm__("D_005E195C");
extern "C" void func_001395AC__00305710(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00305710(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00305710(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00305710(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00305710(s32, s32, s32) __asm__("func_0058BAD8");
extern "C" s32 func_0058DCD8__00305710(s32, s32, s32, s32) __asm__("func_0058DCD8");

extern "C" void func_003053D8__p00305710() __asm__("func_003053D8");
extern "C" void func_00305710(s32 param_1,s32 param_2) {
  u32 *puVar1;
  u32 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  s32 *plVar7;
  int iVar8;
  u32 uVar9;
  u32 uVar10;
  s32 *plVar11;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (D_005E195C__00305710 == (int *)0x0) {
    piVar4 = (int *)func_003C7EA0__00305710(0x10);
    D_005E195C__00305710 = piVar4;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[3] = 0;
  }
  piVar4 = D_005E195C__00305710;
  puVar1 = (u32 *)D_005E195C__00305710[1];
  if (puVar1 == (u32 *)D_005E195C__00305710[3]) {
    aiStack_48[0] = 1;
    iStack_4c = (int)puVar1 - *D_005E195C__00305710 >> 2;
    piVar5 = aiStack_48;
    if (iStack_4c != 0) {
      piVar5 = &iStack_4c;
    }
    iVar6 = (iStack_4c + *piVar5) * 4;
    uVar9 = (u32)iVar6;
    if (iStack_4c + *piVar5 == 0) {
      plVar7 = (s32 *)0x0;
      iVar6 = 0;
    }
    else if (uVar9 < 0x81) {
      plVar7 = func_00139810__00305710(uVar9);
    }
    else {
      plVar7 = (s32 *)func_003C7EA0__00305710(uVar9);
    }
    puVar2 = (u32 *)*piVar4;
    if (puVar1 == puVar2) {
      plVar11 = plVar7;
    }
    else {
      iVar8 = func_0058BAD8__00305710(plVar7,puVar2,(int)puVar1 - (int)puVar2);
      plVar11 = (s32 *)(iVar8 + ((int)puVar1 - (int)puVar2));
    }
    for (iVar8 = aiStack_48[0]; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(int *)plVar11 = (int)param_2;
      plVar11 = (s32 *)((int)plVar11 + 4);
    }
    pvVar3 = (void *)*piVar4;
    if ((s32)(int)pvVar3 != 0) {
      uVar9 = (u32)((piVar4[3] - (int)pvVar3 >> 2) << 2);
      if (uVar9 < 0x81) {
        func_001395AC__00305710(pvVar3,uVar9);
      }
      else {
        func_003C7EF0__00305710((s32)(int)pvVar3);
      }
    }
    *piVar4 = (int)plVar7;
    piVar4[3] = iVar6 + (int)plVar7;
    piVar4[1] = (int)plVar11;
  }
  else {
    if (puVar1 != (u32 *)0x0) {
      *puVar1 = (int)param_2;
    }
    piVar4[1] = piVar4[1] + 4;
  }
  uVar10 = D_005E195C__00305710[1] - *D_005E195C__00305710 >> 2;
  if (1 < uVar10) {
    func_0058DCD8__00305710(*D_005E195C__00305710,uVar10,4,((s32)func_003053D8__p00305710));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_00305710);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648210);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648220);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648230);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648240);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648250);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648260);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648270);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648280);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648290);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648300);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648310);
