#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2514__003BB34C(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK func_00571478__003BB34C(s32) __asm__("func_00571478");
extern "C" M2C_UNK func_00575B7C__003BB34C(s32) __asm__("func_00575B7C");
extern "C" s32 D_005E38E4__003BB34C __asm__("D_005E38E4");
extern "C" M2C_UNK D_00659BD8__003BB34C __asm__("D_00659BD8");

extern "C" void func_003BB34C(void *arg0) {
    s32 temp_4_2;
    s32 temp_4;
    s32 temp_4_3;
    s32 temp_4_4;

    temp_4 = M2C_SFIELD(arg0, s32 *, 0x28);
    if (temp_4 != -1) {
        func_00571478__003BB34C(temp_4);
    }
    M2C_SFIELD(arg0, s32 *, 0x28) = -1;
    temp_4_2 = M2C_SFIELD(arg0, s32 *, 0x2C);
    if (temp_4_2 != -1) {
        func_00571478__003BB34C(temp_4_2);
    }
    M2C_SFIELD(arg0, s32 *, 0x2C) = -1;
    func_003B2514__003BB34C(arg0, &D_00659BD8__003BB34C);
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    if (D_005E38E4__003BB34C == 0) {
        temp_4_3 = M2C_SFIELD(arg0, s32 *, 0x30);
        if (temp_4_3 != -1) {
            func_00575B7C__003BB34C(temp_4_3);
        }
        M2C_SFIELD(arg0, s32 *, 0x30) = -1;
        temp_4_4 = M2C_SFIELD(arg0, s32 *, 0x34);
        if (temp_4_4 != -1) {
            func_00575B7C__003BB34C(temp_4_4);
        }
        M2C_SFIELD(arg0, s32 *, 0x34) = -1;
    }
}

struct Unk003BB3FC_0;
struct Unk003BB3FC_0 {
    char pad0[0x20];
    int f20;
};

extern "C" int func_003BB3FC(Unk003BB3FC_0* a4) {
    return a4->f20;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB404);

extern "C" M2C_UNK *func_00570F5C__003BB4C4(s32) __asm__("func_00570F5C");

extern "C" M2C_UNK *func_003BB4C4(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 == -1) {
        return (void *)"INVALID_SOURCE";
    }
    return func_00570F5C__003BB4C4(temp_4);
}

extern "C" f32 func_003BB4F8(void) {
    return 1.0f;
}

extern "C" f32 func_003BB508(void) {
    return 1.0f;
}

extern "C" void func_00570FB4(s32, s32, f32);
extern "C" void func_003BB518(s32 *arg0) { func_00570FB4(*arg0, 0x19, 0.0f); }

extern "C" void func_003BB53C(s32 *arg0) { func_00570FB4(*arg0, 0x1A, 0.0f); }

/* m2c --context */

extern "C" f32 func_003BB560(s32 arg0) {
    return 1.0f;
}

extern "C" void func_003BB570(s32 *arg0) { func_00570FB4(*arg0, 0xC, 0.0f); }

/* ghidra */
typedef void code(...);
extern "C" u32 D_005E3920__003BB594 __asm__("D_005E3920");

extern "C" int func_003BB594(int param_1) {
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &D_005E3920__003BB594;
  do {
    iVar2 = iVar2 + 1;
    if (*piVar1 == param_1) {
      return piVar1[1];
    }
    piVar1 = piVar1 + 2;
  } while (iVar2 < 8);
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB5C8);

extern "C" M2C_UNK func_003BB5C8(s32);
extern "C" s32 func_00570F88(s32);

extern "C" void func_003BB658(s32 *arg0) {
    func_003BB5C8(func_00570F88(*arg0));
}

extern "C" s32 func_00571124__003BB67C(s32) __asm__("func_00571124");

extern "C" s32 func_003BB67C(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (!(temp_4 == -1)) {
        return func_00571124__003BB67C(temp_4) != 0;
    }
    return 0;
    return func_00571124__003BB67C(temp_4) != 0;
}

extern "C" s32 func_00571154__003BB6AC(s32) __asm__("func_00571154");

extern "C" s32 func_003BB6AC(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (!(temp_4 == -1)) {
        return func_00571154__003BB6AC(temp_4) != 0;
    }
    return 0;
    return func_00571154__003BB6AC(temp_4) != 0;
}

extern "C" void *func_00570EE8(s32);

extern "C" s32 func_003BB6DC(s32 *arg0) {
    s32 var_3;
    void *temp_2;

    temp_2 = func_00570EE8(*arg0);
    var_3 = 0;
    if ((temp_2 == NULL) || (M2C_FIELD(temp_2, u8 *, 5) & 1)) {
        var_3 = 1;
    }
    return var_3;
}

extern "C" M2C_UNK func_00571184(s32);

extern "C" void func_003BB718(s32 *arg0) {
    func_00571184(*arg0);
}

extern "C" s32 func_003BB734(s32 *arg0) { void *p = func_00570EE8(*arg0); if (p == 0) return 0; return M2C_FIELD(p, u16 *, 0x20); }

extern "C" s32 func_00570F5C(s32);

extern "C" s32 func_003BB75C(s32 *arg0) {
    return func_00570F5C(*arg0) != 0;
}

__asm__(".section .rodata\n"
        "    .float 0.001000000047\n"
        ".section .text");

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C100);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C108);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C110);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C118);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C120);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C128);

INCLUDE_RODATA("asm/nonmatchings/cod/003BB34C", D_0065C138);

/* m2c --context */
extern "C" s32 func_00571E8C__003BB77C(void *) __asm__("func_00571E8C");
extern "C" void func_00572844__003BB77C(s32, void *) __asm__("func_00572844");
extern "C" void func_003BB77C(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 4) = func_00571E8C__003BB77C(arg1);
    temp_3 = arg0 + 0x14;
    temp_2 = arg0 + 8;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    func_00572844__003BB77C(M2C_FIELD(arg0, s32 *, 4), temp_2);
    M2C_FIELD(arg0, s32 *, 0) = arg3;
    M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB834);

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB8FC);

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BB9F8);

extern "C" M2C_UNK func_005727BC(s32, void *);

extern "C" void func_003BBC58(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x14;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_005727BC(M2C_FIELD(arg0, s32 *, 4), temp_2);
}

extern "C" M2C_UNK func_00572844(s32, void *);

extern "C" void func_003BBC98(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 8;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_00572844(M2C_FIELD(arg0, s32 *, 4), temp_2);
}

extern "C" int func_003BBCD8(int a4) {
    return (a4 + 32);
}

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BBCE0);

extern "C" M2C_UNK func_003BBCE0__003BBD80(void *, M2C_UNK) __asm__("func_003BBCE0");

extern "C" void func_003BBD80(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    func_003BBCE0__003BBD80(arg0, 4);
}

struct Unk003BBDA0_0;
struct Unk003BBDA0_0 {
    char pad0[0x28];
    float f28;
};

extern "C" float func_003BBDA0(Unk003BBDA0_0* a4) {
    return a4->f28;
}

struct Unk003BBDA8_0;
struct Unk003BBDA8_0 {
    char pad0[0x2C];
    float f2C;
};

extern "C" float func_003BBDA8(Unk003BBDA8_0* a4) {
    return a4->f2C;
}

struct Unk003BBDB0_0;
struct Unk003BBDB0_0 {
    char pad0[0x30];
    float f30;
};

extern "C" float func_003BBDB0(Unk003BBDB0_0* a4) {
    return a4->f30;
}

struct Unk003BBDB8_0;
struct Unk003BBDB8_0 {
    char pad0[0x34];
    float f34;
};

extern "C" float func_003BBDB8(Unk003BBDB8_0* a4) {
    return a4->f34;
}

struct Unk003BBDC0_0;
struct Unk003BBDC0_0 {
    char pad0[0x38];
    float f38;
};

extern "C" float func_003BBDC0(Unk003BBDC0_0* a4) {
    return a4->f38;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BBDC8);

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BBE94);

extern "C" M2C_UNK func_003BBF94(s32, s32);
extern "C" s32 func_003BDA7C(s32);

extern "C" void func_003BBF60(s32 arg0, s32 arg1) {
    func_003BBF94(arg0, func_003BDA7C(arg1));
}

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BBF94);

struct Unk003BC05C_0;
struct Unk003BC05C_0 {
    char pad0[0x8];
    int f8;
};

extern "C" int func_003BC05C(Unk003BC05C_0* a4) {
    return a4->f8;
}

/* m2c --context */
extern "C" void func_003BC080__003BC064(void *, f32) __asm__("func_003BC080");
extern "C" void func_003BC064(void *arg0) {
    func_003BC080__003BC064(arg0, 0.0f);
}

/* m2c --context */
extern "C" void func_003BAB5C__003BC080(s32, ...) __asm__("func_003BAB5C");
extern "C" s32 func_003BAB84__003BC080(void *) __asm__("func_003BAB84");
extern "C" void func_003BC34C__003BC080(void *) __asm__("func_003BC34C");
extern "C" s32 func_004326F8__003BC080(s32, s32) __asm__("func_004326F8");
extern "C" void func_00572290__003BC080(s32) __asm__("func_00572290");
extern "C" void func_00572634__003BC080(s32, s32) __asm__("func_00572634");
extern "C" void func_005728CC__003BC080(s32, s32) __asm__("func_005728CC");
extern "C" M2C_UNK func_003BCBC4__003BC080(void *) __asm__("func_003BCBC4");
extern "C" s32 func_00571F54__003BC080(s32) __asm__("func_00571F54");
extern "C" s32 func_0059FD28__003BC080(f32) __asm__("func_0059FD28");
extern "C" s32 D_00608940__003BC080 __asm__("D_00608940");

extern "C" void func_003BC080(void *arg0, f32 fparg0) {
    s32 temp_2;
    s32 temp_4;
    void *temp_17;

    temp_4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4 == -1) {
        if (func_004326F8__003BC080(D_00608940__003BC080, 9) == 0) {
            func_003BAB5C__003BC080((s32) ((void *)"Cannot queue a sound instance whose source has not been set!"));
        }
        func_003BC34C__003BC080(arg0);
        return;
    }
    temp_2 = func_00571F54__003BC080(temp_4);
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    if (temp_2 == -1) {
        M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x40);
    } else {
        temp_17 = arg0 + 0xC;
        func_00572634__003BC080(M2C_FIELD(arg0, s32 *, 4), func_0059FD28__003BC080(fparg0));
        if (func_003BAB84__003BC080(temp_17) != 0) {
            func_005728CC__003BC080(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(func_003BAB84__003BC080(temp_17), s32 *, 4));
        }
        func_00572290__003BC080(M2C_FIELD(arg0, s32 *, 4));
    }
    func_003BCBC4__003BC080(arg0);
}

/* m2c --context */
extern "C" void func_003BC180__003BC164(void *, f32) __asm__("func_003BC180");
extern "C" void func_003BC164(void *arg0) {
    func_003BC180__003BC164(arg0, 0.0f);
}

extern "C" void func_003BC080__003BC180(void *, f32) __asm__("func_003BC080");
extern "C" void func_003BCAE4__003BC180(void *) __asm__("func_003BCAE4");
extern "C" void func_005722EC__003BC180(s32) __asm__("func_005722EC");
extern "C" void func_003BC180(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) func_003BC080__003BC180(arg0, fparg0);
    if (M2C_FIELD(arg0, s32 *, 4) == -1) { s32 f = M2C_FIELD(arg0, s32 *, 0x2C); if (f & 0x40) { M2C_FIELD(arg0, s32 *, 0x2C) = f | 0x80; return; } } func_003BCAE4__003BC180(arg0); func_005722EC__003BC180(M2C_FIELD(arg0, s32 *, 4)); M2C_FIELD(arg0, s32 *, 0x2C) |= 1;
}

/* m2c --context */
extern "C" void func_003BC20C__003BC1F0(void *, void *, f32) __asm__("func_003BC20C");
extern "C" void func_003BC1F0(void *arg0, s32 arg1) {
    func_003BC20C__003BC1F0(arg0, (void *) arg1, 0.0f);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" void func_003BC080__003BC20C(void *, f32) __asm__("func_003BC080");
extern "C" void func_003BCAE4__003BC20C(void *) __asm__("func_003BCAE4");
extern "C" void func_005722EC__003BC20C(s32) __asm__("func_005722EC");
extern "C" void func_00572634__003BC20C(s32, s32) __asm__("func_00572634");
extern "C" void func_00572734__003BC20C(s32, void *) __asm__("func_00572734");
extern "C" s32 func_0059FD28__003BC20C(f32) __asm__("func_0059FD28");

extern "C" void func_003BC20C(void *arg0, void *arg1, f32 fparg0) {
    s32 temp_3_2;
    s32 var_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_003BC080__003BC20C(arg0, M2C_FIELD(arg0, f32 *, 0x30));
    }
    temp_3 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x400);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    if ((M2C_FIELD(arg0, s32 *, 4) != -1) || (temp_3_2 = M2C_FIELD(arg0, s32 *, 0x2C), var_2 = temp_3_2 | 0x100, ((temp_3_2 & 0x40) == 0))) {
        func_003BCAE4__003BC20C(arg0);
        func_00572734__003BC20C(M2C_FIELD(arg0, s32 *, 4), temp_3);
        func_00572634__003BC20C(M2C_FIELD(arg0, s32 *, 4), func_0059FD28__003BC20C(fparg0 * 1000.0f));
        func_005722EC__003BC20C(M2C_FIELD(arg0, s32 *, 4));
        var_2 = M2C_FIELD(arg0, s32 *, 0x2C) | 1;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC20C);
#endif

extern "C" void func_00572450__003BC2EC(s32) __asm__("func_00572450");

extern "C" void func_003BC2EC(void *arg0) {
    func_00572450__003BC2EC(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = 4;
}

extern "C" M2C_UNK func_003BCBC4(void *);
extern "C" M2C_UNK func_005724E0(s32);

extern "C" void func_003BC31C(void *arg0) {
    func_005724E0(M2C_FIELD(arg0, s32 *, 4));
    func_003BCBC4(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_003BD8F4__003BC34C(s32) __asm__("func_003BD8F4");

extern "C" void func_003BC34C(u32 *param_1) {
  param_1[4] = 5;
  func_003BD8F4__003BC34C(*param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC34C);
#endif

struct Unk003BC374_0;
struct Unk003BC374_0 {
    char pad0[0x18];
    float f18;
};

extern "C" float func_003BC374(Unk003BC374_0* a4) {
    return a4->f18;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC37C);

struct Unk003BC4E4_0;
struct Unk003BC4E4_0 {
    char pad0[0x14];
    float f14;
};

extern "C" float func_003BC4E4(Unk003BC4E4_0* a4) {
    return a4->f14;
}

/* m2c --context */
extern "C" s32 func_0057258C__003BC4EC(s32) __asm__("func_0057258C");
extern "C" void func_003BC4EC(void *arg0, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x14) = var_f12;
    if ((M2C_FIELD(arg0, s32 *, 0x2C) & 0x40) || (func_0057258C__003BC4EC(M2C_FIELD(arg0, s32 *, 4)) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" s32 func_003BAB84__003BC550(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BB518__003BC550(s32) __asm__("func_003BB518");
extern "C" s32 func_003BB75C__003BC550(s32) __asm__("func_003BB75C");
extern "C" f32 func_003BBDB8__003BC550(s32, f32) __asm__("func_003BBDB8");
extern "C" s32 func_0057258C__003BC550(s32, f32) __asm__("func_0057258C");
extern "C" M2C_UNK func_005726A4__003BC550(s32, M2C_UNK, f32) __asm__("func_005726A4");

extern "C" void func_003BC550(void *arg0, f32 fparg0) {
    f32 temp_f20;
    f32 var_f12;
    f32 var_f12_2;
    s32 temp_17;
    s32 temp_2;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        temp_17 = arg0 + 8;
        if (func_003BB75C__003BC550(temp_17) != 0) {
            var_f12 = func_003BB518__003BC550(temp_17);
        } else {
            var_f12 = 10.0f;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x1C) = var_f12;
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 0x40)) {
        if (func_0057258C__003BC550(M2C_FIELD(arg0, s32 *, 4), var_f12) != 0) {
            temp_f20 = M2C_FIELD(arg0, f32 *, 0x1C);
            temp_2 = func_003BAB84__003BC550(arg0 + 0xC);
            var_f12_2 = temp_f20;
            if (temp_2 != 0) {
                var_f12_2 = temp_f20 * func_003BBDB8__003BC550(temp_2, var_f12_2);
            }
            func_005726A4__003BC550(M2C_FIELD(arg0, s32 *, 4), 0x19, var_f12_2);
            return;
        }
        goto block_8;
    }
block_8:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC550);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" s32 func_003BAB84__003BC614(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BB53C__003BC614(s32) __asm__("func_003BB53C");
extern "C" s32 func_003BB75C__003BC614(s32) __asm__("func_003BB75C");
extern "C" f32 func_003BBDC0__003BC614(s32, f32) __asm__("func_003BBDC0");
extern "C" s32 func_0057258C__003BC614(s32, f32) __asm__("func_0057258C");
extern "C" M2C_UNK func_005726A4__003BC614(s32, M2C_UNK, f32) __asm__("func_005726A4");

extern "C" void func_003BC614(void *arg0, f32 fparg0) {
    f32 temp_f20;
    f32 var_f12;
    f32 var_f12_2;
    s32 temp_17;
    s32 temp_2;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        temp_17 = arg0 + 8;
        if (func_003BB75C__003BC614(temp_17) != 0) {
            var_f12 = func_003BB53C__003BC614(temp_17);
        } else {
            var_f12 = 40.0f;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x20) = var_f12;
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 0x40)) {
        if (func_0057258C__003BC614(M2C_FIELD(arg0, s32 *, 4), var_f12) != 0) {
            temp_f20 = M2C_FIELD(arg0, f32 *, 0x20);
            temp_2 = func_003BAB84__003BC614(arg0 + 0xC);
            var_f12_2 = temp_f20;
            if (temp_2 != 0) {
                var_f12_2 = temp_f20 * func_003BBDC0__003BC614(temp_2, var_f12_2);
            }
            func_005726A4__003BC614(M2C_FIELD(arg0, s32 *, 4), 0x1A, var_f12_2);
            return;
        }
        goto block_8;
    }
block_8:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC614);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BAB84__003BC6D8(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BBDB0__003BC6D8(void *, f32) __asm__("func_003BBDB0");
extern "C" s32 func_0057258C__003BC6D8(s32) __asm__("func_0057258C");
extern "C" void func_005726A4__003BC6D8(s32, s64, f32) __asm__("func_005726A4");
extern "C" void func_003BC6D8(void *arg0, f32 fparg0) {
    f32 temp_f20;
    f32 var_f12;
    f32 var_f12_2;
    s32 temp_2;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x24) = var_f12;
    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 0x40)) {
        if (func_0057258C__003BC6D8(M2C_FIELD(arg0, s32 *, 4)) != 0) {
            temp_f20 = M2C_FIELD(arg0, f32 *, 0x24);
            temp_2 = func_003BAB84__003BC6D8(arg0 + 0xC);
            var_f12_2 = temp_f20;
            if (temp_2 != 0) {
                var_f12_2 = temp_f20 * func_003BBDB0__003BC6D8((void *) temp_2, var_f12_2);
            }
            func_005726A4__003BC6D8(M2C_FIELD(arg0, s32 *, 4), 0x1B, var_f12_2);
            return;
        }
        goto block_6;
    }
block_6:
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) | 0x20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC6D8);
#endif

struct Unk003BC774_0;
struct Unk003BC774_0 {
    char pad0[0x10];
    int f10;
};

extern "C" int func_003BC774(Unk003BC774_0* a4) {
    return a4->f10;
}

extern "C" M2C_UNK func_00573248(s32);
extern "C" M2C_UNK func_0057329C(s32);

extern "C" void func_003BC77C(void *arg0) {
    func_00573248(M2C_FIELD(arg0, s32 *, 4));
    func_0057329C(M2C_FIELD(arg0, s32 *, 4));
}

/* m2c --context */
extern "C" void func_003BC7AC(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C)) | 0x200);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C)) & ~0x200);
}

/* m2c --context */
extern "C" s32 func_003BC7D0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) & 0x200) {
        return 1;
    }
    return 0;
}

struct Unk003BC7E0_0;
struct Unk003BC7E0_0 {
    int f0;
};

extern "C" int func_003BC7E0(Unk003BC7E0_0* a4) {
    return a4->f0;
}

struct Unk003BC7E8_0;
struct Unk003BC7E8_0 {
    char pad0[0x44];
    float f44;
};

extern "C" void func_003BC7E8(Unk003BC7E8_0* a4, float f12) {
    a4->f44 = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003BC7F0(...);
extern "C" float D_0065C1B8;
extern "C" s32 func_003BAB84__003BC7F0(void *) __asm__("func_003BAB84");
extern "C" f32 func_003BBDA0__003BC7F0(void *, f32) __asm__("func_003BBDA0");
extern "C" s32 func_0057258C__003BC7F0(s32) __asm__("func_0057258C");
extern "C" void func_005726A4__003BC7F0(s32, s64, f32) __asm__("func_005726A4");

extern "C" void func_003BC7F0(void *param_1,float param_2) {
  s32 lVar1;
  float fVar2;
  float fVar3;
  
  if (((*(u32 *)((int)param_1 + 0x2c) & 0x40) == 0) &&
     (lVar1 = func_0057258C__003BC7F0((s32)*(int *)((int)param_1 + 4)), lVar1 != 0)) {
    fVar3 = *(float *)((int)param_1 + 0x14) * (D_0065C1B8 - param_2) * (D_0065C1B8 - param_2);
    lVar1 = func_003BAB84__003BC7F0((void *)((int)param_1 + 0xc));
    if (lVar1 != 0) {
      fVar2 = func_003BBDA0__003BC7F0((void *)lVar1,fVar3);
      fVar3 = fVar3 * fVar2;
    }
    func_005726A4__003BC7F0((s32)*(int *)((int)param_1 + 4),0,fVar3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC7F0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BC87C);

/* m2c --context */
extern "C" void func_003BC37C__003BCAE4(void *, f32) __asm__("func_003BC37C");
extern "C" void func_003BC4EC__003BCAE4(void *, f32) __asm__("func_003BC4EC");
extern "C" void func_003BC550__003BCAE4(void *, f32) __asm__("func_003BC550");
extern "C" void func_003BC614__003BCAE4(void *, f32) __asm__("func_003BC614");
extern "C" void func_003BC6D8__003BCAE4(void *, f32) __asm__("func_003BC6D8");
extern "C" void func_003BCAE4(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;

    if (M2C_FIELD(arg0, s32 *, 4) != -1) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_3 & 2) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_3 & ~2);
            func_003BC4EC__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x14));
        }
        if (M2C_FIELD(arg0, s32 *, 0x2C) & 4) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~4);
            func_003BC37C__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x18));
        }
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_3_2 & 8) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_3_2 & ~8);
            func_003BC550__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x1C));
        }
        if (M2C_FIELD(arg0, s32 *, 0x2C) & 0x10) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~0x10);
            func_003BC614__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x20));
        }
        temp_3_3 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_3_3 & 0x20) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_3_3 & ~0x20);
            func_003BC6D8__003BCAE4(arg0, M2C_FIELD(arg0, f32 *, 0x24));
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BCBC4);

INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BCCB0);

/* m2c --context */
extern "C" void func_003BB34C__003BCDE0(void *) __asm__("func_003BB34C");
extern "C" M2C_UNK D_00686190__003BCDE0 __asm__("D_00686190");

extern "C" void func_003BCDE0() {
    func_003BB34C__003BCDE0(&D_00686190__003BCDE0);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x38);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x70);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0xA8);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0xE0);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x118);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x188);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x150);
    func_003BB34C__003BCDE0((char *)&D_00686190__003BCDE0 - 0x1C0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_003BAE3C__003BCE4C(void *) __asm__("func_003BAE3C");
extern "C" M2C_UNK func_003BAEC4__003BCE4C(M2C_UNK *, s32, M2C_UNK *, s32) __asm__("func_003BAEC4");
extern "C" M2C_UNK D_0065C308__003BCE4C __asm__("D_0065C308");
extern "C" M2C_UNK D_006861C8__003BCE4C __asm__("D_006861C8");

extern "C" void func_003BCE4C(s32 arg0) {
    func_003BAEC4__003BCE4C(&D_006861C8__003BCE4C, func_003BAE3C__003BCE4C(arg0), &D_0065C308__003BCE4C, arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BB34C", func_003BCE4C);
#endif

extern "C" M2C_UNK func_003BB34C__ext(M2C_UNK *) __asm__("func_003BB34C");
extern "C" M2C_UNK D_006861C8;

extern "C" void func_003BCE98(void) {
    func_003BB34C__ext(&D_006861C8);
}

/* m2c --context */
extern "C" s32 func_003BB3FC__003BCEB8(void *) __asm__("func_003BB3FC");
extern "C" M2C_UNK D_006861C8__003BCEB8 __asm__("D_006861C8");

extern "C" s32 func_003BCEB8() {
    return func_003BB3FC__003BCEB8(&D_006861C8__003BCEB8) != 1;
}

extern "C" s32 func_003BAE3C__003BCEE0(void *) __asm__("func_003BAE3C");
extern "C" M2C_UNK func_003BAEC4__003BCEE0(M2C_UNK *, s32, s32, s32) __asm__("func_003BAEC4");
extern "C" M2C_UNK D_00686200__003BCEE0 __asm__("D_00686200");

extern "C" void func_003BCEE0(s32 arg0, s32 arg1) {
    func_003BAEC4__003BCEE0(&D_00686200__003BCEE0, func_003BAE3C__003BCEE0(arg0), arg0, arg1);
}

extern "C" M2C_UNK func_003BB34C__ext(M2C_UNK *) __asm__("func_003BB34C");
extern "C" M2C_UNK D_00686200;

extern "C" void func_003BCF34(void) {
    func_003BB34C__ext(&D_00686200);
}

/* m2c --context */
extern "C" s32 func_003BB3FC__003BCF54(void *) __asm__("func_003BB3FC");
extern "C" M2C_UNK D_00686200__003BCF54 __asm__("D_00686200");

extern "C" s32 func_003BCF54() {
    return func_003BB3FC__003BCF54(&D_00686200__003BCF54) != 1;
}
