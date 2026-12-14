#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__002EEDAC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EEDAC __asm__("D_006463B8");

extern "C" void func_002EEDAC(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EEDAC;
    if (temp_5 != 0) {
        func_003C7EF0__002EEDAC(arg0, temp_5);
    }
}

extern "C" int func_002EEDDC(void) {
    return 2;
}

extern "C" f32 func_002EEDE4(void *arg0, f32 fparg0) {
    return fparg0 * M2C_FIELD(arg0, f32 *, 0xF4);
}

extern "C" f32 func_002EEDF0(f32 fparg0) {
    return fparg0;
}

extern "C" int func_002EEDF8(void) {
    return 1;
}

extern "C" void *func_002EEE00(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0xFC);
    temp_5 = arg1 + 0xFC;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

extern "C" void *func_002EEE24(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x108);
    temp_5 = arg1 + 0x108;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_002E364C__002EEE48(void *, void *) __asm__("func_002E364C");
extern "C" M2C_UNK D_00683EF0__002EEE48 __asm__("D_00683EF0");
extern "C" void *func_002EEE48(void *arg0, void *arg1)
{
  if ((*((s32 *) (((s8 *) arg1) + 0xF8))) != 0)
  {
    *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) (&D_00683EF0__002EEE48)) + 0)));
    *((f32 *) (((s8 *) arg0) + 4)) = (f32) (*((f32 *) (((s8 *) (&D_00683EF0__002EEE48)) + 4)));
    *((f32 *) (((s8 *) arg0) + 8)) = (f32) (*((f32 *) (((s8 *) (&D_00683EF0__002EEE48)) + 8)));
  }
  else
  {
    func_002E364C__002EEE48(arg0, arg1);
  }
  return arg0;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" void func_002EEEA0(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_3 = arg0 + 0xFC;
    M2C_FIELD(arg0, f32 *, 0xFC) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
}

extern "C" void func_002EEF0C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
}

extern "C" M2C_UNK func_0040FD8C(s32);

extern "C" void func_002EEF18(s32 arg0) {
    func_0040FD8C(arg0 + 0xF0);
}

struct Unk002EEF34_0;
struct Unk002EEF34_0 {
    char pad0[0x90];
    float f90;
};

extern "C" void func_002EEF34(Unk002EEF34_0* a4, float f12) {
    a4->f90 = f12;
}

struct Unk002EEF3C_0;
struct Unk002EEF3C_0 {
    char pad0[0x98];
    float f98;
};

extern "C" void func_002EEF3C(Unk002EEF3C_0* a4, float f12) {
    a4->f98 = f12;
}

extern "C" int func_002EEF44(void) {
    return 1;
}

extern "C" M2C_UNK func_003C7EF0__002EEF4C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EEF4C __asm__("D_006463B8");

extern "C" void func_002EEF4C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EEF4C;
    if (temp_5 != 0) {
        func_003C7EF0__002EEF4C(arg0, temp_5);
    }
}

extern "C" int func_002EEF7C(void) {
    return 3;
}

extern "C" void *func_002EEF84(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    temp_5 = arg1 + 0x18;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__002EEFA8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EEFA8 __asm__("D_006463B8");

extern "C" void func_002EEFA8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EEFA8;
    if (temp_5 != 0) {
        func_003C7EF0__002EEFA8(arg0, temp_5);
    }
}

extern "C" int func_002EEFD8(void) {
    return 4;
}

extern "C" void func_002EEFE0(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(arg0, s8 *, 0xF0) != 0) {
        M2C_FIELD(temp_3, s8 *, 0x92E) = 1;
        return;
    }
    M2C_FIELD(temp_3, s8 *, 0x92E) = 0;
}

extern "C" M2C_UNK func_003C7EF0__002EF000(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF000 __asm__("D_006463B8");

extern "C" void func_002EF000(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF000;
    if (temp_5 != 0) {
        func_003C7EF0__002EF000(arg0, temp_5);
    }
}

extern "C" int func_002EF030(void) {
    return 12;
}

struct Unk002EF038_0;
struct Unk002EF038_1;
struct Unk002EF038_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk002EF038_1 {
    float f0;
    float f4;
    float f8;
};
extern "C" Unk002EF038_0 D_00683EF0;

extern "C" Unk002EF038_1* func_002EF038(Unk002EF038_1* a4) {
    a4->f0 = (&D_00683EF0)->f0;
    a4->f4 = (&D_00683EF0)->f4;
    a4->f8 = (&D_00683EF0)->f8;
    return a4;
}

extern "C" M2C_UNK func_003C7EF0__002EF060(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF060 __asm__("D_006463B8");

extern "C" void func_002EF060(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF060;
    if (temp_5 != 0) {
        func_003C7EF0__002EF060(arg0, temp_5);
    }
}

extern "C" int func_002EF090(void) {
    return 5;
}

extern "C" int func_002EF098(void) {
    return 0;
}

extern "C" int func_002EF0A0(void) {
    return 1;
}

extern "C" void func_002EF0A8(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0xF0;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" M2C_UNK func_003C7EF0__002EF0C8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF0C8 __asm__("D_006463B8");

extern "C" void func_002EF0C8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF0C8;
    if (temp_5 != 0) {
        func_003C7EF0__002EF0C8(arg0, temp_5);
    }
}

extern "C" int func_002EF0F8(void) {
    return 6;
}

extern "C" M2C_UNK func_003C7EF0__002EF100(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF100 __asm__("D_006463B8");

extern "C" void func_002EF100(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF100;
    if (temp_5 != 0) {
        func_003C7EF0__002EF100(arg0, temp_5);
    }
}

extern "C" int func_002EF130(void) {
    return 7;
}

extern "C" M2C_UNK func_003C7EF0__002EF138(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006463B8__002EF138 __asm__("D_006463B8");

extern "C" void func_002EF138(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006463B8__002EF138;
    if (temp_5 != 0) {
        func_003C7EF0__002EF138(arg0, temp_5);
    }
}

extern "C" int func_002EF168(void) {
    return 8;
}

extern "C" int func_002EF170(void) {
    return 0;
}

extern "C" int func_002EF178(void) {
    return 0;
}

extern "C" int func_002EF180(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584E48__002EF188(f32, f32) __asm__("func_00584E48");

extern "C" void func_002EF188(void *arg0, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x10) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x10) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x10) = func_00584E48__002EF188(temp_f0, 6.2831855f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EEDAC", func_002EF188);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_006475B0__002EF1CC __asm__("D_006475B0");

extern "C" void func_002EF1CC(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 var_f1;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC) + fparg0;
    var_f1 = -1.4726216f;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f0;
    if (!(temp_f0 < -1.4726216f)) {
        var_f1 = temp_f0;
        if (D_006475B0__002EF1CC < temp_f0) {
            var_f1 = D_006475B0__002EF1CC;
        }
    }
    M2C_FIELD(arg0, f32 *, 0xC) = var_f1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002EEDAC", func_002EF1CC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_006475B0);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_006475F8);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_00647630);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_00647638);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_00647648);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_00647650);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_00647658);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_00647668);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_00647678);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_006477F8);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_00647898);

INCLUDE_RODATA("asm/nonmatchings/cod/002EEDAC", D_006479E0);
