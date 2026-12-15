#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_00289CB4);

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A21C);

struct Unk0028A898_0;
struct Unk0028A898_1;
struct Unk0028A898_2;
struct Unk0028A898_0 {
    char pad0[0x7B8];
    int f7B8;
};
struct Unk0028A898_1 {
    char pad0[0x138];
    Unk0028A898_0* f138;
};
struct Unk0028A898_2 {
    Unk0028A898_1* f0;
};
extern "C" Unk0028A898_2 D_00608314;

extern "C" int func_0028A898(void) {
    return (&D_00608314)->f0->f138->f7B8;
}

extern "C" void *D_00608314__0028A8AC __asm__("D_00608314");
extern "C" s32 func_0028A8AC(void)
{
  return *((s32 *) (((s8 *) (*((void **) (((s8 *) D_00608314__0028A8AC) + 0x138)))) + 0x7BC));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef s32 code_0028A8C0(...);

extern "C" s64 func_0028A8C0(void *param_1) {
  int iVar1;
  u32 uVar2;
  bool bVar3;
  s64 lVar4;
  u32 uVar5;
  
  lVar4 = 1;
  if (*(char *)((int)param_1 + 0x1eea) == '\0') {
    iVar1 = **(int **)((int)param_1 + 0x20);
    lVar4 = (**(code_0028A8C0 **)(iVar1 + 0x284))
                      ((int)*(int **)((int)param_1 + 0x20) + (int)*(short *)(iVar1 + 0x280));
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      uVar2 = *(u32 *)((int)lVar4 + 0x24);
      uVar5 = (u32)*(u8 *)(*(int *)((int)param_1 + 0x20) + 0x24);
      bVar3 = false;
      if ((uVar5 != (uVar2 & 0xff)) || (uVar5 == 0)) {
        bVar3 = (*(u32 *)(*(int *)((int)param_1 + 0x20) + 0x28) & 0xffffff00 & uVar2) != 0;
      }
      lVar4 = 1;
      if (!bVar3) {
        lVar4 = 0;
      }
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A8C0);
#endif

/* m2c --context */
extern "C" s32 func_0013E0E4__0028A950(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0030AD58__0028A950(void *) __asm__("func_0030AD58");

extern "C" void func_0028A950(void *arg0) {
    void *temp_2;

    temp_2 = func_0013E0E4__0028A950(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028A950(temp_2);
    }
    M2C_FIELD(arg0, f32 *, 0x1C44) = (f32) M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x34);
}

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0028A9A8(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E174__0028A9A8(void *) __asm__("func_0013E174");
extern "C" s32 func_0013E248__0028A9A8(void *) __asm__("func_0013E248");
extern "C" s32 func_00214818__0028A9A8(s32) __asm__("func_00214818");
extern "C" s32 func_00214838__0028A9A8(void *, void *) __asm__("func_00214838");
extern "C" s32 func_00214984__0028A9A8(void *, void *) __asm__("func_00214984");
extern "C" void func_003FC198__0028A9A8(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0028A9A8(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_004397A8__0028A9A8(void *, void *, void *, void *) __asm__("func_004397A8");
extern "C" M2C_UNK func_00216E70__0028A9A8(void *, s32, s32, f32, f32, f32, f32) __asm__("func_00216E70");
extern "C" M2C_UNK D_00683090__0028A9A8 __asm__("D_00683090");
extern "C" M2C_UNK D_006830A0__0028A9A8 __asm__("D_006830A0");

extern "C" s32 *func_0028A9A8(void *arg0, void *arg1) {
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    M2C_UNK &sp30 = *(M2C_UNK *)(_sm2f + 0x30);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    s32 &sp88 = *(s32 *)(_sm2f + 0x88);
    s32 &sp8C = *(s32 *)(_sm2f + 0x8C);
    s32 &sp90 = *(s32 *)(_sm2f + 0x90);
    s32 &sp98 = *(s32 *)(_sm2f + 0x98);
    s32 &sp9C = *(s32 *)(_sm2f + 0x9C);
    s8 &spA0 = *(s8 *)(_sm2f + 0xA0);
    s8 &spA1 = *(s8 *)(_sm2f + 0xA1);
    s8 &spA2 = *(s8 *)(_sm2f + 0xA2);
    s8 &spA3 = *(s8 *)(_sm2f + 0xA3);
    s32 temp_16;
    s32 temp_18;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg1, f32 *, 0x1CC4) <= 0.0f) {
        temp_16 = func_0013E0E4__0028A9A8(arg1);
        func_00216E70__0028A9A8(sp, temp_16, func_0013E248__0028A9A8(arg1), M2C_FIELD(arg1, f32 *, 0x1CAC), M2C_FIELD(arg1, f32 *, 0x1CB0), M2C_FIELD(arg1, f32 *, 0x1CB4), M2C_FIELD(arg1, f32 *, 0x1CB8));
        if (func_00214818__0028A9A8((s32) sp) != 0) {
            temp_2 = func_0013E174__0028A9A8(arg1);
            sp10 = M2C_FIELD(temp_2, f32 *, 0);
            sp14 = M2C_FIELD(temp_2, f32 *, 4);
            sp18 = M2C_FIELD(temp_2, f32 *, 8);
            temp_18 = func_0013E174__0028A9A8(arg1);
            func_00214838__0028A9A8(&sp20, sp);
            func_00214984__0028A9A8(&sp30, sp);
            func_004397A8__0028A9A8((void *) temp_18, &sp20, &sp30, &sp10);
            temp_2_2 = func_0013E174__0028A9A8(arg1);
            sp40 = M2C_FIELD(temp_2_2, f32 *, 0);
            sp44 = M2C_FIELD(temp_2_2, f32 *, 4);
            sp48 = M2C_FIELD(temp_2_2, f32 *, 8);
            sp4C = sp10;
            sp50 = sp14;
            sp54 = sp18;
            sp70 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 0);
            sp74 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 4);
            spA2 = 0;
            spA3 = 0;
            spA0 = 0;
            spA1 = 0;
            sp98 = 0;
            sp9C = 0;
            sp8C = 0;
            sp64 = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 0);
            sp68 = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 4);
            sp6C = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 8);
            sp58 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 0);
            sp5C = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 4);
            sp60 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 8);
            sp78 = M2C_FIELD(&D_006830A0__0028A9A8, f32 *, 8);
            sp7C = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 0);
            sp80 = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 4);
            sp84 = M2C_FIELD(&D_00683090__0028A9A8, f32 *, 8);
            sp90 = 0;
            sp88 = 0;
            if (func_003FC2C8__0028A9A8(&sp40, 0x4003, 0, NULL) != 0) {
                sp0 = 0;
                sp4 = 0;
            }
            func_003FC198__0028A9A8((s32) &sp40);
        }
        M2C_UFIELD(arg0, 0) = M2C_ULD(sp0);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A9A8);
#endif
