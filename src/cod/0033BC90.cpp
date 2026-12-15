#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2 on to func_00313808 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0033BC90(...);
extern "C" int D_005E1CB8__0033BC90 __asm__("D_005E1CB8");
extern "C" u8 D_0064FB48__0033BC90 __asm__("D_0064FB48");
extern "C" s32 * func_00313808__0033BC90(s32, s32, s32) __asm__("func_00313808");

extern "C" s32 func_0033BC90(s32 param_1, s32 arg1, s32 arg2) {
  bool bVar1;
  u32 *puVar2;
  
  func_00313808__0033BC90(param_1, arg1, arg2);
  puVar2 = (u32 *)param_1;
  *(u8 *)(puVar2 + 0x34) = 0;
  bVar1 = D_005E1CB8__0033BC90 == 0;
  *puVar2 = &D_0064FB48__0033BC90;
  if (bVar1) {
    *(u8 *)(puVar2 + 0x34) = 0;
    puVar2[0x35] = 0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033BC90", func_0033BC90);
#endif

extern "C" M2C_UNK func_00313884__0033BCDC(void *, s32) __asm__("func_00313884");
extern "C" M2C_UNK D_0064FB48__0033BCDC __asm__("D_0064FB48");

extern "C" void func_0033BCDC(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0064FB48__0033BCDC;
    func_00313884__0033BCDC(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 99/99 seeds, cover 1.00 */
extern "C" void func_0030B168__0033BD04(void *, M2C_UNK, void *, void *) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0033BD04(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__0033BD04(void *, void **) __asm__("func_0030C0D0");
extern "C" void **func_003244C0__0033BD04(void **, void *, M2C_UNK) __asm__("func_003244C0");
extern "C" void func_003B239C__0033BD04(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0033BD04(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_0044A650__0033BD04(f32 *, s32, s32, f32) __asm__("func_0044A650");

extern "C" void func_0033BD04(void *arg0, void **arg1, s32 *arg2, s32 arg3, s32 arg4, f32 fparg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    void **temp_16;
    void **temp_2;
    void **var_5;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_6;
    void *temp_7;

    M2C_FIELD(arg0, void ***, 0xD4) = arg1;
    temp_3 = *arg1;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x8C)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x88)) == 0xA) {
        goto block_2;
    }
    goto block_6;
block_2:
    temp_16 = M2C_FIELD(arg0, void ***, 0xD4);
    func_003B239C__0033BD04(sp);
    func_003B2608__0033BD04(sp, *arg2, 0x2C);
    temp_2 = func_003244C0__0033BD04(temp_16, sp, 1);
    var_5 = temp_2;
    if (temp_2 != NULL) {
        goto block_5;
    }
    var_5 = M2C_FIELD(arg0, void ***, 0xD4);
block_5:
    func_0030C0D0__0033BD04(arg0, var_5);
    goto block_7;
block_6:
    func_0030C0D0__0033BD04(arg0, M2C_FIELD(arg0, void ***, 0xD4));
block_7:
    func_0044A650__0033BD04(&sp20, arg3, arg4, fparg0);
    temp_2_2 = M2C_FIELD(arg0, void **, 0xC);
    temp_3_2 = temp_2_2 + 0x10;
    temp_6 = temp_2_2 + 0x20;
    M2C_FIELD(temp_2_2, f32 *, 0) = sp20;
    temp_7 = temp_2_2 + 0x30;
    M2C_FIELD(temp_2_2, f32 *, 4) = sp24;
    M2C_FIELD(temp_2_2, f32 *, 8) = sp28;
    M2C_FIELD(temp_2_2, f32 *, 0xC) = sp2C;
    M2C_FIELD(temp_2_2, f32 *, 0x10) = sp30;
    M2C_FIELD(temp_3_2, f32 *, 4) = sp34;
    M2C_FIELD(temp_3_2, f32 *, 8) = sp38;
    M2C_FIELD(temp_3_2, f32 *, 0xC) = sp3C;
    M2C_FIELD(temp_2_2, f32 *, 0x20) = sp40;
    M2C_FIELD(temp_6, f32 *, 4) = sp44;
    M2C_FIELD(temp_6, f32 *, 8) = sp48;
    M2C_FIELD(temp_6, f32 *, 0xC) = sp4C;
    M2C_FIELD(temp_2_2, f32 *, 0x30) = sp50;
    M2C_FIELD(temp_7, f32 *, 4) = sp54;
    M2C_FIELD(temp_7, f32 *, 8) = sp58;
    M2C_FIELD(temp_7, f32 *, 0xC) = sp5C;
    func_0030B168__0033BD04(arg0, 0, temp_6, temp_7);
    func_0030B1E4__0033BD04(arg0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x5C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x58));
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x78), 1, 0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033BC90", func_0033BD04);
#endif

/* ghidra */
typedef s32 code(...);

extern "C" s32 func_0033BEB8(int param_1)
{
  int *piVar1;
  s32 uVar2;
  piVar1 = *((int **) (param_1 + 0xd4));
  if (!((piVar1 == ((int *) 0x0)) || ((piVar1[1] & 0x200U) == 0)))
  {
    uVar2 = (*(*((code **) ((*piVar1) + 0x3c4))))(((int) piVar1) + ((int) (*((short *) ((*piVar1) + 0x3c0)))));
  }
  else
  {
    uVar2 = 0;
  }
  return uVar2;
}
