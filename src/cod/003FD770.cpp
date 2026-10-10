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

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FDBC8);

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

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE02C);

extern "C" M2C_UNK func_003C7EF0__003FE088(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003FE088(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003FE088(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE0AC);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE244);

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

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE8B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003FD770", D_00662098);

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FE93C);

extern "C" M2C_UNK func_003FEB98();

extern "C" void func_003FEB7C(void) {
    func_003FEB98();
}

INCLUDE_ASM("asm/nonmatchings/cod/003FD770", func_003FEB98);
