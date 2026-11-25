#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E27D8);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E29F4);

/* m2c --context */
extern "C" s32 func_003E29F4__003E2B8C(s32, void *, s32, s32, f32) __asm__("func_003E29F4");
extern "C" s32 func_003E2B8C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E29F4__003E2B8C((s32) arg0, arg1, arg2, arg3, 0.0f);
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003E2BAC(...);
extern "C" u32 D_005E4FB8__003E2BAC __asm__("D_005E4FB8");

extern "C" s32 func_003E2BAC(s32 param_1,int param_2,s32 param_3,s32 param_4) {
  int iVar1;
  u8 *pbVar2;
  
  iVar1 = *(int *)(&D_005E4FB8__003E2BAC)[*(u8 *)(param_2 + 0xc) & 0xffffff7f];
  (**(code__003E2BAC **)(iVar1 + 0x24))
            ((int)(&D_005E4FB8__003E2BAC)[*(u8 *)(param_2 + 0xc) & 0xffffff7f] +
             (int)*(short *)(iVar1 + 0x20),param_2 + 0xc);
  if (*(short *)(param_2 + 2) != 0) {
    pbVar2 = (u8 *)(param_2 + *(short *)(param_2 + 2) * 4);
    iVar1 = *(int *)(&D_005E4FB8__003E2BAC)[*pbVar2 & 0xffffff7f];
    (**(code__003E2BAC **)(iVar1 + 0x24))
              ((int)(&D_005E4FB8__003E2BAC)[*pbVar2 & 0xffffff7f] + (int)*(short *)(iVar1 + 0x20),pbVar2,
               param_3,param_4);
  }
  iVar1 = (int)*(short *)(param_2 + 4);
  if ((iVar1 != 0) && (iVar1 != 0)) {
    pbVar2 = (u8 *)(param_2 + iVar1 * 4);
    iVar1 = *(int *)(&D_005E4FB8__003E2BAC)[*pbVar2 & 0xffffff7f];
    (**(code__003E2BAC **)(iVar1 + 0x24))
              ((int)(&D_005E4FB8__003E2BAC)[*pbVar2 & 0xffffff7f] + (int)*(short *)(iVar1 + 0x20),pbVar2,
               param_3,param_4);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E2BAC);
#endif

extern "C" void func_003E2CE0(void) {
}

extern "C" void func_003E2CE8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E2CF0);

/* ghidra */
typedef void code(...);
extern "C" s32 func_003DCB2C__003E2DEC(s32, s32) __asm__("func_003DCB2C");

extern "C" bool func_003E2DEC(int *param_1,int param_2) {
  s32 lVar1;
  u8 auStack_30 [16];
  
  (**(code **)(*param_1 + 0x4d4))(auStack_30,(int)param_1 + (int)*(short *)(*param_1 + 0x4d0));
  (**(code **)(*param_1 + 0x4cc))((int)param_1 + (int)*(short *)(*param_1 + 0x4c8));
  lVar1 = func_003DCB2C__003E2DEC(*(u32 *)(param_2 + 0x70),auStack_30);
  return lVar1 != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E2E54);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E2EF8);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3068);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3114);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E31D4);

extern "C" M2C_UNK func_003C7F0C(s32);
extern "C" s32 D_005E5134;
extern "C" s32 D_005E5138;
extern "C" s32 D_005E513C;

extern "C" void func_003E3278(void) {
    if (D_005E513C != 0) {
        if (D_005E5138 != 0) {
            func_003C7F0C(D_005E5138);
        }
        if (D_005E5134 != 0) {
            func_003C7F0C(D_005E5134);
        }
        D_005E513C = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E32D4);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E33AC);

INCLUDE_RODATA("asm/nonmatchings/cod/003E27D8", D_00661430);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E34E8);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E363C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003E3850(...);
extern "C" float D_005E50F8;
extern "C" void func_003B7078__003E3850(void *, f32) __asm__("func_003B7078");
extern "C" void func_003B7810__003E3850(void *) __asm__("func_003B7810");
extern "C" void func_003E501C__003E3850() __asm__("func_003E501C");

extern "C" void func_003E3850(void *param_1,float param_2) {
  bool bVar1;
  float fVar2;
  
  fVar2 = *(float *)((int)param_1 + 0x18) + param_2;
  bVar1 = D_005E50F8 <= fVar2;
  *(float *)((int)param_1 + 0x18) = fVar2;
  if (bVar1) {
    *(u32 *)((int)param_1 + 0x18) = 0;
    func_003E501C__003E3850();
    func_003B7810__003E3850((void *)((int)param_1 + 0x1c));
  }
  func_003B7078__003E3850((void *)((int)param_1 + 0x1c),param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3850);
#endif

extern "C" void func_003D8D44__003E38B8(void *) __asm__("func_003D8D44");

extern "C" void func_003E38B8(s32, void *arg1, s32, void *arg3) {
    M2C_FIELD(arg3, void **, 0xA4) = arg1;
    func_003D8D44__003E38B8(arg1);
    if (M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg3, void **, 0xA4), M2C_UNK *, 0)) == 0) {
        M2C_FIELD(arg3, void **, 0xA4) = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E38F8);

/* m2c --context */
extern "C" void func_003BE664__003E39D8(void *, void *, void *, s32) __asm__("func_003BE664");
extern "C" void func_003E39D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003BE664__003E39D8(arg3 + 0xE8, (void *) arg1, (void *) arg2, arg3);
}

extern "C" u32 func_0044E60C__003E39F8(u32) __asm__("func_0044E60C");
extern "C" u32 func_003E39F8(s16, s32 arg1, u16, void *arg3)
{
  s32 temp_2;
  temp_2 = 1 ^ func_0044E60C__003E39F8(arg1);
  if (!(temp_2 == 0))
  {
    *((s32 *) (0x108 + ((u8 *) arg3))) = arg1;
  }
  else
  {
    *((u32 *) (((u8 *) arg3) + 0x108)) = 0;
  }
  return 1 ^ temp_2;
}

extern "C" M2C_UNK func_00219D0C(s32);

extern "C" void func_003E3A40(s32, s32 arg1, s32, void *arg3) {
    M2C_FIELD(arg3, s32 *, 0x10C) = arg1;
    func_00219D0C(arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3A60);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3C94);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3E0C);

extern "C" s32 func_003C7EC8(s32);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_003E3EE4(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = func_003C7EC8(arg1 * 0x28);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003E27D8", D_00661448);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E3F34);

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058F890__003E3FC4(s32, s32) __asm__("func_0058F890");

extern "C" int func_003E3FC4(int param_1,u32 *param_2) {
  s32 lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar3 = 0;
    do {
      lVar1 = func_0058F890__003E3FC4(*(int *)(param_1 + 0x10) + iVar3,*param_2);
      if (lVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x28;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  return -1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E4044);

extern "C" M2C_UNK func_003B6C3C(s32);
extern "C" M2C_UNK func_003E4684();

extern "C" void func_003E4508(s32 arg0) {
    func_003E4684();
    func_003B6C3C(arg0 + 0x1C);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E4534);

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E4684);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003E47A4(...);
extern "C" int D_005E50EC__003E47A4 __asm__("D_005E50EC");
extern "C" s32 * func_00139810__003E47A4(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__003E47A4(s32) __asm__("func_003C7EA0");

extern "C" void func_003E47A4(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (D_005E50EC__003E47A4 == 0) {
    iVar2 = func_003C7EA0__003E47A4(8);
    *(u32 *)(iVar2 + 4) = 0;
    iVar3 = func_00139810__003E47A4(0xc);
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)(iVar2 + 4) = iVar3;
    D_005E50EC__003E47A4 = iVar2;
  }
  iVar2 = *(int *)(D_005E50EC__003E47A4 + 4);
  piVar4 = (int *)func_00139810__003E47A4(0xc);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = param_2;
  }
  puVar1 = *(u32 **)(iVar2 + 4);
  *piVar4 = iVar2;
  piVar4[1] = (int)puVar1;
  *puVar1 = piVar4;
  *(int **)(iVar2 + 4) = piVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E47A4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E4848);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E5100__003E48DC __asm__("D_005E5100");

extern "C" s32 func_003E48DC() {
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 0) = 0;
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 0x14) = 0;
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 4) = 0;
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 0xC) = 0;
    M2C_FIELD(&D_005E5100__003E48DC, s32 *, 0x10) = 0;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E27D8", func_003E48DC);
#endif
