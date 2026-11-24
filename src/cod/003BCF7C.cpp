#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BCF7C);

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD2F0);

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD4BC);

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD60C);

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD750);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BD750__003BD7D4(s32, s32) __asm__("func_003BD750");
extern "C" s32 func_003BDA7C__003BD7D4(s32) __asm__("func_003BDA7C");
extern "C" void func_003BD7D4(s32 arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_003BDA7C__003BD7D4(arg1);
    func_003BD750__003BD7D4(arg0, temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD7D4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD80C);

/* ghidra */
typedef void code_003BD8F4(...);
extern "C" int D_005E38F0;
extern "C" s32 func_003BABC0__003BD8F4(void *) __asm__("func_003BABC0");
extern "C" void func_003BBE94__003BD8F4(void *) __asm__("func_003BBE94");

extern "C" void func_003BD8F4(s32 param_1) {
  s32 lVar1;
  void *pvVar2;
  u32 auStack_20 [4];
  
  auStack_20[0] = (u32)param_1;
  lVar1 = func_003BABC0__003BD8F4(auStack_20);
  if (lVar1 != 0) {
    pvVar2 = (void *)((auStack_20[0] & 0xffff) * 0x50 + D_005E38F0);
    *(u32 *)((int)pvVar2 + 0x4c) = 0;
    func_003BBE94__003BD8F4(pvVar2);
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BD938);

/* ghidra */
typedef void code(...);
extern "C" int D_005E38F8;
extern "C" s32 func_003BAB84__003BDA30(void *) __asm__("func_003BAB84");
extern "C" void func_003BB834__003BDA30(void *) __asm__("func_003BB834");

extern "C" void func_003BDA30(u32 param_1) {
  s32 lVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  auStack_20[0] = param_1;
  lVar1 = func_003BAB84__003BDA30(auStack_20);
  if (lVar1 != 0) {
    iVar2 = D_005E38F8 + (auStack_20[0] & 0xffff) * 0x40;
    func_003BB834__003BDA30(iVar2);
    *(u32 *)(iVar2 + 0x3c) = 0;
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDA7C);

extern "C" s32 func_003BDB24(s32 arg0) {
    return 1 << arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDB30);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E38F0;
extern "C" void func_003BC2EC__003BDBF0() __asm__("func_003BC2EC");

extern "C" void func_003BDBF0() {
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x7f;
  iVar3 = 0;
  do {
    iVar2 = iVar2 + -1;
    iVar1 = iVar3 + D_005E38F0;
    iVar3 = iVar3 + 0x50;
    if (*(int *)(iVar1 + 0x4c) != 0) {
      func_003BC2EC__003BDBF0();
    }
  } while (-1 < iVar2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDBF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E38F0;
extern "C" void func_003BC31C__003BDC50() __asm__("func_003BC31C");

extern "C" void func_003BDC50() {
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x7f;
  iVar3 = 0;
  do {
    iVar2 = iVar2 + -1;
    iVar1 = iVar3 + D_005E38F0;
    iVar3 = iVar3 + 0x50;
    if (*(int *)(iVar1 + 0x4c) != 0) {
      func_003BC31C__003BDC50();
    }
  } while (-1 < iVar2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDC50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0043F7AC__003BDCB0(M2C_UNK *, M2C_UNK, f32, f32) __asm__("func_0043F7AC");
extern "C" s32 D_005E3908__003BDCB0 __asm__("D_005E3908");
extern "C" s32 D_005E390C__003BDCB0 __asm__("D_005E390C");
extern "C" M2C_UNK D_00686278__003BDCB0 __asm__("D_00686278");

extern "C" void func_003BDCB0(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    s32 temp_2;
    s32 temp_3;
    s32 var_2;

    D_005E390C__003BDCB0 = arg0;
    func_0043F7AC__003BDCB0(&D_00686278__003BDCB0, 0, M2C_FIELD(&D_00686278__003BDCB0, f32 *, 8), fparg0);
    temp_2 = D_005E3908__003BDCB0;
    temp_3 = temp_2 | 1;
    D_005E3908__003BDCB0 = temp_3;
    if (arg1 != 0) {
        var_2 = temp_2 | 3;
    } else {
        var_2 = temp_3 & 0xFFFFFFFD;
    }
    D_005E3908__003BDCB0 = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDCB0);
#endif

extern "C" M2C_UNK func_005731C4();
extern "C" s32 D_00608318;

extern "C" void func_003BDD20(void) {
    if (D_00608318 == 0) {
        func_005731C4();
    }
}

/* m2c --context */
extern "C" void func_005731C4__003BDD4C(void) __asm__("func_005731C4");
extern "C" s32 D_005E38F0__003BDD4C __asm__("D_005E38F0");
extern "C" s32 D_00608318__003BDD4C __asm__("D_00608318");

extern "C" void func_003BDD4C(void *arg0) {
    s32 *var_2;
    s32 var_4;

    if (D_00608318__003BDD4C == 0) {
        func_005731C4__003BDD4C();
        var_4 = 0x7F;
        var_2 = D_005E38F0__003BDD4C + 0x4C;
        do {
            *var_2 = 0;
            var_4 -= 1;
            var_2 += 20;
        } while (var_4 >= 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_00570714__003BDDA4(s32) __asm__("func_00570714");
extern "C" void func_003BDDA4(s32 arg0) {
    s32 var_4;

    if (arg0 == 1) {
        goto block_6;
    }
    if (arg0 == 0) {
        goto block_5;
    }
    if (arg0 == 2) {
        goto block_7;
    }
    if (arg0 == 3) {
        goto block_8;
    }
    var_4 = -1;
    goto block_9;
block_5:
    var_4 = 1;
    goto block_9;
block_6:
    var_4 = 2;
    goto block_9;
block_7:
    var_4 = 3;
    goto block_9;
block_8:
    var_4 = 4;
block_9:
    func_00570714__003BDDA4(var_4);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDDA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" s32 func_005706FC__003BDE04(void) __asm__("func_005706FC");
extern "C" s32 func_003BDE04(void *arg0) {
    u32 temp_2;

    temp_2 = func_005706FC__003BDE04();
    if (temp_2 == 2) {
        goto block_8;
    }
    if (temp_2 >= 3U) {
        goto block_4;
    }
    if (temp_2 == 1) {
        goto block_7;
    }
    return -1;
block_4:
    if (temp_2 == 3) {
        goto block_9;
    }
    if (temp_2 == 4) {
        goto block_10;
    }
    return -1;
block_7:
    return 0;
block_8:
    return 1;
block_9:
    return 2;
block_10:
    return 3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDE04);
#endif

/* m2c --context */
extern "C" s32 func_003BB594__003BDE80(s32) __asm__("func_003BB594");
extern "C" void func_00571C54__003BDE80(void *, f32) __asm__("func_00571C54");
extern "C" void func_003BDE80(s32 arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = func_003BB594__003BDE80(arg0);
    if (temp_2 != 0) {
        func_00571C54__003BDE80((void *) temp_2, fparg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BDEB4);

/* m2c --context */
extern "C" M2C_UNK D_00686298__003BDF28 __asm__("D_00686298");

extern "C" f32 func_003BDF28(s32 arg0) {
    return M2C_FIELD(((M2C_UNK *)({ u8 *sm2_s = (u8 *)&D_00686298__003BDF28; sm2_s + (arg0 << 5); })), f32 *, 8);
}

/* m2c --context */
extern "C" void func_00571C70__003BDF40(void *) __asm__("func_00571C70");
extern "C" M2C_UNK D_00686238__003BDF40 __asm__("D_00686238");

extern "C" void func_003BDF40(void *arg0) {
    M2C_FIELD(&D_00686238__003BDF40, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_00686238__003BDF40, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_00686238__003BDF40, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    func_00571C70__003BDF40(&D_00686238__003BDF40);
}

extern "C" char D_00686238;

extern "C" void* func_003BDF80(void) {
    return &D_00686238;
}

/* m2c --context */
extern "C" void func_00571CBC__003BDF8C(void *) __asm__("func_00571CBC");
extern "C" M2C_UNK D_00686268__003BDF8C __asm__("D_00686268");

extern "C" void func_003BDF8C(void *arg0) {
    M2C_FIELD(&D_00686268__003BDF8C, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_00686268__003BDF8C, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_00686268__003BDF8C, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    func_00571CBC__003BDF8C(&D_00686268__003BDF8C);
}

/* m2c --context */
extern "C" void func_00571D08__003BDFCC(void *, void *) __asm__("func_00571D08");
extern "C" M2C_UNK D_00686248__003BDFCC __asm__("D_00686248");
extern "C" M2C_UNK D_00686258__003BDFCC __asm__("D_00686258");

extern "C" void func_003BDFCC(void *arg0, void *arg1) {
    M2C_FIELD(&D_00686248__003BDFCC, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_00686248__003BDFCC, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_00686248__003BDFCC, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(&D_00686258__003BDFCC, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(&D_00686258__003BDFCC, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(&D_00686258__003BDFCC, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_00571D08__003BDFCC(arg0, arg1);
}

extern "C" M2C_UNK func_00573300();

extern "C" void func_003BE030(void) {
    func_00573300();
}

extern "C" M2C_UNK func_00573328();

extern "C" void func_003BE04C(void) {
    func_00573328();
}

struct Unk003BE068_0;
struct Unk003BE068_0 {
    int f0;
};
extern "C" Unk003BE068_0 D_00686380;

extern "C" int func_003BE068(void) {
    return (&D_00686380)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE074);

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE138);

extern "C" s32 func_003BE5CC(s32 arg0) {
    func_003BE638();
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_003BE5F4(s32 arg0, s32 arg1) {
    func_003BE65C();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

struct Unk003BE638_0;
struct Unk003BE638_0 {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
};

extern "C" void func_003BE638(Unk003BE638_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    a4->fC = 0;
    a4->f10 = 0;
    a4->f14 = 0;
    a4->f18 = 0;
    a4->f1C = 0;
}

extern "C" void func_003BE65C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE664);

struct Unk003BE84C_0;
struct Unk003BE84C_0 {
    char pad0[0x4];
    int f4;
};

extern "C" int func_003BE84C(Unk003BE84C_0* a4) {
    return a4->f4;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE854);

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BE934);

extern "C" s32 D_005E3960;

extern "C" void func_003BEAF0(void) {
    D_005E3960 = 0;
}

extern "C" s32 D_005E3960;

extern "C" void func_003BEAFC(void) {
    D_005E3960 += 1;
}

extern "C" s32 D_005E3960;

extern "C" void func_003BEB10(void) {
    s32 temp_2;

    temp_2 = D_005E3960 - 1;
    D_005E3960 = temp_2;
    if (temp_2 < 0) {
        D_005E3960 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BEB30);

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BEC1C);

INCLUDE_ASM("asm/nonmatchings/cod/003BCF7C", func_003BEF04);
