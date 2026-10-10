#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AAD0);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AD2C);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AFA8);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B2EC);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B380);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B438);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B4E4);

struct Unk0012B594_0;
struct Unk0012B594_0 {
    char pad0[0x74];
    int f74;
};

extern "C" int func_0012B594(Unk0012B594_0* a4) {
    return a4->f74;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B59C);

extern "C" M2C_UNK func_003C7EF0__0012B67C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0012B67C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0012B67C(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B6A0);

extern "C" void func_0012B7D8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B7E0);

extern "C" M2C_UNK func_0031368C(s32);

extern "C" void func_0012B85C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0031368C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x6C), s32 *, 4) + 0xA8);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B898);

extern "C" f32 func_0012C0A0__0012BAC8(s32) __asm__("func_0012C0A0");
extern "C" s32 func_0012BAC8(void *arg0)
{
  s32 temp_4;
  if ((*((s32 *) (((s8 *) arg0) + 0x34))) == 0)
  {
    temp_4 = *((s32 *) (((s8 *) arg0) + 4));
    if (temp_4 != 0)
    {
      if ((func_0012C0A0__0012BAC8(temp_4) + (*((f32 *) (((s8 *) arg0) + 0x38)))) < (*((f32 *) (((s8 *) arg0) + 0x30))))
      {
        *((s32 *) (((s8 *) arg0) + 0x34)) = 1;
        return 1;
      }
      return 0;
    }
  }
  return 0;
}

extern "C" s32 func_0012BB34(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        var_3 = M2C_FIELD(arg0, s32 *, 4) != 0;
    }
    return var_3;
}

struct Unk0012BB50_S { char pad[0x14]; int a, b; };
extern "C" Unk0012BB50_S* func_0012BB50(Unk0012BB50_S* s) { s->a = 0; s->b = 0; return s; }

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012BB60);

struct Unk0012C0A0_0;
struct Unk0012C0A0_0 {
    char pad0[0x8];
    float f8;
};

extern "C" float func_0012C0A0(Unk0012C0A0_0* a4) {
    return a4->f8;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C0A8);

extern "C" M2C_UNK func_0012C0A8__0012C144(void *, s32) __asm__("func_0012C0A8");

extern "C" void func_0012C144(void *arg0) {
    s32 temp_3;
    s32 temp_5;

    temp_3 = arg0 + 0x154;
    temp_5 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_3 + temp_5);
    func_0012C0A8__0012C144(arg0, temp_5);
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C174);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C5D0);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C758);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C8F4);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CB9C);

extern "C" M2C_UNK func_0012C8F4(s32);
extern "C" M2C_UNK func_002F083C(s32);

extern "C" void func_0012CC48(s32 arg0) {
    func_002F083C(arg0 + 0x30);
    func_0012C8F4(arg0);
}

struct Unk0012CC78_0;
struct Unk0012CC78_1;
struct Unk0012CC78_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0012CC78_1 {
    char pad0[0x44];
    Unk0012CC78_0* f44;
};

extern "C" int func_0012CC78(Unk0012CC78_1* a4) {
    return a4->f44->f4;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006270B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006270C4);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CC84);

extern "C" M2C_UNK func_0012C758();

extern "C" void func_0012CD54(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x80) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0x80) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x80) = 0;
        }
        func_0012C758();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CD94);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CE8C);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E48C);

extern "C" M2C_UNK func_0012EEC0(M2C_UNK *);
extern "C" M2C_UNK D_005DF678;
extern "C" M2C_UNK D_005DF688;
extern "C" M2C_UNK D_005DF698;

extern "C" void func_0012E778(void) {
    func_0012EEC0(&D_005DF688);
    func_0012EEC0(&D_005DF698);
    func_0012EEC0(&D_005DF678);
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E7B0);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E91C);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012EE1C);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012EEC0);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012F0B8);

extern "C" M2C_UNK func_0030F674__0012F0D4(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" M2C_UNK D_005DF6D8__0012F0D4 __asm__("D_005DF6D8");
extern "C" s32 D_005E1AC0__0012F0D4 __asm__("D_005E1AC0");

extern "C" void func_0012F0D4(void) {
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0), 0);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 4), 1);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 8), 2);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0xC), 3);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x10), 4);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x14), 5);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x18), 6);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x1C), 7);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x20), 8);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x24), 9);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x28), 0xA);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x2C), 0xB);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x30), 0xC);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x34), 0xD);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x38), 0xE);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x3C), 0xF);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x40), 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627108);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627128);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627140);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627158);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627178);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627198);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006271C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006271E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627200);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627220);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627240);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627260);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627288);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627310);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012F214);

extern "C" M2C_UNK func_0012F5C8(void *);
extern "C" M2C_UNK func_00136540(void *, s32);
extern "C" M2C_UNK func_0022D82C(s32, M2C_UNK);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00627850;

extern "C" void func_0012F374(void *arg0, s32 arg1) {
    s32 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00627850;
    if (D_005E1CB8 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_4 != 0) {
            func_0022D82C(temp_4, 3);
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        func_0012F5C8(arg0);
    }
    func_00136540(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012F3E4);

extern "C" M2C_UNK func_0012F5C8(void *);
extern "C" M2C_UNK func_00232520(s32, s32);
extern "C" M2C_UNK func_002325CC(s32);

extern "C" void func_0012F4A4(void *arg0) {
    func_00232520(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    func_00232520(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x18));
    func_002325CC(M2C_FIELD(arg0, s32 *, 0x10));
    func_0012F5C8(arg0);
}
