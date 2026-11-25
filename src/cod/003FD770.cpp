#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FD770);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FD888);

extern "C" s32 func_00526778(s32);

extern "C" s32 func_003FD97C(void *arg0) {
    return func_00526778(M2C_FIELD(arg0, s32 *, 0xB0)) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FD99C);

extern "C" f32 func_00526684__003FDB90(s32) __asm__("func_00526684");

extern "C" f32 func_003FDB90(void *arg0) {
    f32 var_f0;

    var_f0 = func_00526684__003FDB90(M2C_FIELD(arg0, s32 *, 0xB0));
    if (var_f0 > 150.0f) {
        var_f0 = 150.0f;
    }
    return var_f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00311230__003FDBC8(void *, s32, s32, void *) __asm__("func_00311230");
extern "C" void func_003FD50C__003FDBC8(void *) __asm__("func_003FD50C");
extern "C" s32 func_00526548__003FDBC8(s32) __asm__("func_00526548");
extern "C" void func_00526718__003FDBC8(void *, s32) __asm__("func_00526718");
extern "C" M2C_UNK func_0030AD58__003FDBC8(void *) __asm__("func_0030AD58");
extern "C" s32 D_005E5AC4__003FDBC8 __asm__("D_005E5AC4");
extern "C" s32 D_00680658__003FDBC8 __asm__("D_00680658");
extern "C" s32 D_0068065C__003FDBC8 __asm__("D_0068065C");

extern "C" void func_003FDBC8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 sp[8];
    void *temp_4;

    func_00311230__003FDBC8(arg0, arg1, arg2, (void *) arg3);
    func_003FD50C__003FDBC8(arg0);
    D_00680658__003FDBC8 = arg2;
    D_0068065C__003FDBC8 = arg3;
    if (D_005E5AC4__003FDBC8 != 0) {
        M2C_FIELD(arg0, s32 *, 0xB0) = func_00526548__003FDBC8((s32) (arg0 + 0x90));
    }
    if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
        func_0030AD58__003FDBC8(arg0);
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(sp, s128 *, 0) = (s128) M2C_FIELD(temp_4, s128 *, 0);
    M2C_FIELD(sp, s128 *, 0x10) = (s128) M2C_FIELD(temp_4, s128 *, 0x10);
    M2C_FIELD(sp, s128 *, 0x20) = (s128) M2C_FIELD(temp_4, s128 *, 0x20);
    M2C_FIELD(sp, s128 *, 0x30) = (s128) M2C_FIELD(temp_4, s128 *, 0x30);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        func_00526718__003FDBC8((void *) M2C_FIELD(arg0, s32 *, 0xB0), (s32) sp);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FDBC8);
#endif

struct Unk003FDC98_0;
struct Unk003FDC98_0 {
    char pad0[0xB4];
    int fB4;
};

extern "C" void func_003FDC98(Unk003FDC98_0* a4, int a5) {
    a4->fB4 = a5;
}

struct Unk003FDCA0_0;
struct Unk003FDCA0_0 {
    char pad0[0xB4];
    int fB4;
};

extern "C" int func_003FDCA0(Unk003FDCA0_0* a4) {
    return a4->fB4;
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FDCA8);

extern "C" void func_003FDFCC(void *arg0, f32 fparg0, f32 fparg1) {
    s32 temp_f0;

    temp_f0 = (s32) fparg0;
    switch (temp_f0) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0xB8) = (s16) (s32) (fparg1 * 10.0f);
        return;
    case 1:
        M2C_FIELD(arg0, s16 *, 0xBA) = (s16) (s32) (fparg1 * 10.0f);
        return;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00662084__003FE02C __asm__("D_00662084");

extern "C" s32 *func_003FE02C(void *arg0) {
    s32 var_5;
    void *var_3;

    var_5 = 5;
    var_3 = arg0 + 0x40;
    M2C_FIELD(arg0, f32 *, 4) = (f32) D_00662084__003FE02C;
    M2C_FIELD(arg0, s32 *, 0xC) = 0xF;
    M2C_FIELD(arg0, s32 *, 8) = 0xF;
    do {
        M2C_FIELD(var_3, s32 *, -0x18) = 0;
        var_5 -= 1;
        M2C_FIELD(var_3, s32 *, 0) = 0;
        var_3 += 4;
    } while (var_5 >= 0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE02C);
#endif

extern "C" M2C_UNK func_003C7EF0__003FE088(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003FE088(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003FE088(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE0AC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* ghidra */
typedef void code(...);
extern "C" void func_003C7EF0__003FE244(s32) __asm__("func_003C7EF0");

extern "C" void func_003FE244(int param_1) {
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x40);
  iVar2 = 0;
  do {
    if ((s32)piVar1[-6] == 0) {
      piVar1[-6] = 0;
    }
    else {
      func_003C7EF0__003FE244((s32)piVar1[-6]);
      piVar1[-6] = 0;
    }
    if ((s32)*piVar1 == 0) {
      *piVar1 = 0;
    }
    else {
      func_003C7EF0__003FE244((s32)*piVar1);
      *piVar1 = 0;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 6);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE244);
#endif

extern "C" s16 func_003FE244__003FE2B0(void *) __asm__("func_003FE244");
extern "C" void func_003FE2B0(void *arg0, u32 arg1)
{
  if (arg1 != 0)
  {
    func_003FE244__003FE2B0(arg0);
    *((s32 *) (0x18 + ((s8 *) arg0))) = 0;
    *((u32 *) (0x14 + ((s8 *) arg0))) = 0;
    return;
  }
  if ((*((s32 *) (((u8 *) arg0) + 0x14))) != 0)
  {
    *((s32 *) (0x18 + ((s8 *) arg0))) = 1;
  }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003FD770", D_00662084);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE2F8);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE5DC);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE784);

struct Unk003FE878_0;
struct Unk003FE878_0 {
    char pad0[0x104];
    int f104;
};

extern "C" void func_003FE878(Unk003FE878_0* a4, int a5) {
    a4->f104 = a5;
}

struct Unk003FE880_0;
struct Unk003FE880_0 {
    char pad0[0x100];
    int f100;
};

extern "C" int func_003FE880(Unk003FE880_0* a4) {
    return a4->f100;
}

extern "C" void func_003FE888(void) {
}

extern "C" void func_003FE890(void) {
}

extern "C" int func_003FE898(void) {
    return 0;
}

extern "C" void func_003FE8A0(void) {
}

extern "C" void func_003FE8A8(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_002F42C4__003FE8B0(void *, s32, s32, void *, s32) __asm__("func_002F42C4");
extern "C" void func_003FE8B0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_6;
    u32 temp_2;
    u32 temp_2_2;
    void *temp_4;

    temp_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_6 & 0xF);
    if (temp_2 < 0x10U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_6 + temp_2);
    }
    temp_2_2 = 4 - (M2C_FIELD(arg3, s32 *, 4) & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + temp_2_2);
    }
    temp_4 = arg0 + 0x24;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x64) * 0x10));
    func_002F42C4__003FE8B0(temp_4, arg1, (s32) temp_4, arg3, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE8B0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FD770", D_00662098);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE93C);

extern "C" M2C_UNK func_003FEB98();

extern "C" void func_003FEB7C(void) {
    func_003FEB98();
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FEB98);
