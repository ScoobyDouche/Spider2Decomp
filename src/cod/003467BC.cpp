#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003467BC);

extern "C" void func_003468F4(void *arg0, void *arg1) {
    s32 temp_3;
    void *var_4;
    void *var_5;

    var_4 = arg0;
    var_5 = arg1;
    temp_3 = var_4 + 0x30;
    do {
        M2C_FIELD(var_4, f32 *, 0) = (f32) M2C_FIELD(var_5, f32 *, 0);
        M2C_FIELD(var_4, f32 *, 4) = (f32) M2C_FIELD(var_5, f32 *, 4);
        M2C_FIELD(var_4, f32 *, 8) = (f32) M2C_FIELD(var_5, f32 *, 8);
        var_4 += 0xC;
        var_5 += 0xC;
    } while ((s32) var_4 < temp_3);
}

extern "C" void func_00346928(f32 *arg0, f32 fparg0) { s32 i; for (i = 3; i >= 0; i--) arg0[i + 0xC] = fparg0; }

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346954);

extern "C" M2C_UNK func_00513874(s32);

extern "C" void func_00346C44(s32 arg0) {
    func_00513874(arg0 + 0x40);
}

extern "C" void func_00346C60(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 var_2;
    void *var_4;

    var_4 = arg0 + 0x44;
    var_2 = 3;
    do {
        var_2 -= 1;
        M2C_FIELD(var_4, f32 *, -4) = (f32) (((M2C_FIELD(var_4, f32 *, -4) - fparg0) * fparg2) + fparg0);
        M2C_FIELD(var_4, f32 *, 0) = (f32) (((M2C_FIELD(var_4, f32 *, 0) - fparg1) * fparg2) + fparg1);
        var_4 += 0x14;
    } while (var_2 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346CA4);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346DA4);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346E0C);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346EB4);

/* m2c --context */
extern "C" void func_00346EB4__00346F78(s32, s32, f32) __asm__("func_00346EB4");
extern "C" void func_00346F78(s32 arg0, s32 arg1, f32 fparg0) {
    func_00346EB4__00346F78(arg0, arg1, fparg0 * M2C_FIELD((arg0 + (arg1 << 2)), f32 *, 0x30));
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346FA4);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347010);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034706C);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003470D8);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347134);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347190);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003471E8);

extern "C" M2C_UNK func_0034ADD8(s32, s32);

extern "C" void func_00347240(s32 arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 * 0x14;
    func_0034ADD8(M2C_FIELD((arg0 + temp_5), s32 *, 0x50), temp_5);
}

/* m2c --context */
extern "C" void func_00513828__00347268(s32, s32, f32, f32) __asm__("func_00513828");
extern "C" void func_00347268(s32 arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_5;
    s32 var_17;
    void *var_16;

    var_16 = arg0 + 0x44;
    var_17 = 0;
    do {
        temp_f1 = M2C_FIELD(var_16, f32 *, -4);
        temp_5 = var_17;
        temp_f0 = M2C_FIELD(var_16, f32 *, 0);
        var_16 += 0x14;
        func_00513828__00347268(arg0 + 0x40, temp_5, temp_f1 + M2C_FIELD(arg1, f32 *, 0), temp_f0 + M2C_FIELD(arg1, f32 *, 4));
        var_17 += 1;
    } while (var_17 < 4);
}

extern "C" void func_003472E4(void *arg0, void *arg1) {
    s32 temp_3;
    void *var_4;

    var_4 = arg0;
    temp_3 = var_4 + 0x30;
    do {
        M2C_FIELD(var_4, f32 *, 0) = (f32) (M2C_FIELD(var_4, f32 *, 0) + M2C_FIELD(arg1, f32 *, 0));
        M2C_FIELD(var_4, f32 *, 4) = (f32) (M2C_FIELD(var_4, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
        var_4 += 0xC;
    } while ((s32) var_4 < temp_3);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347320);

extern "C" M2C_UNK func_003474C0__0034749C(f32) __asm__("func_003474C0");

extern "C" void func_0034749C(void) {
    func_003474C0__0034749C(1.25f);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003474C0);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003475AC);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347648);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347B08);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347C50);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348190);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348238);

/* m2c --context */
extern "C" void func_00348D34(void *arg0, f32 fparg0) {
    f32 temp_f12;
    f32 temp_f12_2;
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_3 == 1) {
        temp_f12 = M2C_FIELD(arg0, f32 *, 0x68) + (fparg0 / M2C_FIELD(arg0, f32 *, 0x6C));
        M2C_FIELD(arg0, f32 *, 0x68) = temp_f12;
        if (temp_f12 >= 1.0f) {
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, void (**)(void *, f32), 0x10C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x108), 1.0f);
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            return;
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2_2, void (**)(void *, f32), 0x10C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x108), temp_f12);
        return;
    }
    if (temp_3 == 2) {
        temp_f12_2 = M2C_FIELD(arg0, f32 *, 0x68) - (fparg0 / M2C_FIELD(arg0, f32 *, 0x6C));
        M2C_FIELD(arg0, f32 *, 0x68) = temp_f12_2;
        if (temp_f12_2 <= 0.0f) {
            temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_3, void (**)(void *, f32), 0x10C)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x108), 0.0f);
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            M2C_FIELD(arg0, s8 *, 0x78) = 0;
            return;
        }
        temp_2_4 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2_4, void (**)(void *, f32), 0x10C)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x108), temp_f12_2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348E40);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348EF4);

/* m2c --context */
extern "C" void func_00346954__00348F64(void *, s32, f32, f32, f32) __asm__("func_00346954");

extern "C" void func_00348F64(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 var_f12;

    var_f12 = fparg0;
    if (arg1 != 0) {
        if (var_f12 < 0.0f) {
            var_f12 = 0.0f;
        }
        if (1.0f < var_f12) {
            var_f12 = 1.0f;
        }
        func_00346954__00348F64(M2C_FIELD(arg0, void **, 0x5C), arg1, var_f12, fparg1, M2C_FIELD(arg0, f32 *, 0x74));
    }
}

__asm__(".section .rodata\n"
        "    .float 0.6366197467\n"
        "    .float 0.001000000047\n"
        "    .float -0.001000000047\n"
        "    .float 6.283185482\n"
        "    .float 1.570796371\n"
        "    .float 0.009999999776\n"
        "    .float 1.580796361\n"
        "    .float 1.56079638\n"
        ".section .text");

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348FB8);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349664);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349724);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349828);

struct Unk0034990C_0;
struct Unk0034990C_0 {
    char pad0[0x50];
    int f50;
    char pad54[0x14];
    float f68;
    int f6C;
};

extern "C" int func_0034990C(Unk0034990C_0* a4, float f12) {
    a4->f50 = 3;
    a4->f68 = f12;
    a4->f6C = 0;
    return 3;
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349920);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003499AC);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349A38);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349AEC);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349BA0);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349C54);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349D08);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349D94);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A004);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A054);

extern "C" void func_0034A158(void *arg0, f32 *arg1, f32 *arg2) {
    f32 *var_5;
    f32 *var_6;
    f32 temp_f0;
    s32 var_3;
    s32 var_7;

    var_5 = arg1;
    var_6 = arg2;
    var_3 = 0;
    var_7 = 3;
    do {
        var_7 -= 1;
        *var_5 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x5C) + var_3), f32 *, 0x40);
        var_5 += 1;
        temp_f0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x5C) + var_3), f32 *, 0x44);
        var_3 += 0x14;
        *var_6 = temp_f0;
        var_6 += 1;
    } while (var_7 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A19C);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A284);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A31C);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A3A4);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A41C);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A4B0);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A5A0);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A690);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A6E8);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A764);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A864);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A930);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A9DC);

extern "C" s32 func_0034AA94(s32 *arg0, s32 arg1) {
    return *arg0 + ((arg1 & 0xFFFF) * 0x24);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AAAC);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AAE8);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AB28);

extern "C" f32 func_0034AAE8(s32, s32);

extern "C" void func_0034AB54(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0) = func_0034AAE8(arg1, arg2);
    M2C_FIELD(arg0, f32 *, 4) = func_0034AAE8(arg1, arg2);
    M2C_FIELD(arg0, f32 *, 8) = func_0034AAE8(arg1, arg2);
}

extern "C" f32 func_0034AAE8(s32, s32);

extern "C" void func_0034ABBC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0) = func_0034AAE8(arg1, arg2);
    M2C_FIELD(arg0, f32 *, 4) = func_0034AAE8(arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AC14);

extern "C" s32 func_0034AD78(f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 var_2;

    if (fparg1 <= fparg0) {
        goto block_2;
    }
    goto block_5;
block_2:
    var_2 = 1;
    if ((fparg0 - fparg1) < fparg2) {
        goto block_7;
    }
    return 0;
block_5:
    var_2 = 1;
    if ((fparg1 - fparg0) < fparg2) {
        goto block_7;
    }
    var_2 = 0;
block_7:
    return var_2;
}

extern "C" s32 func_0034ADC0(s32 arg0) {
    if (arg0 != 0) {
        return (arg0 * 2) - 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034ADD8);

extern "C" void func_0034AE5C(void) {
}

/* m2c --context */
extern "C" void func_00492C3C__0034AE64(void *, s32, s32, void *) __asm__("func_00492C3C");
extern "C" void func_0034AE64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_4;

    temp_4 = arg0 + 0x40;
    func_00492C3C__0034AE64(temp_4, arg1, (s32) temp_4, (void *) arg4);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AE88);

extern "C" M2C_UNK func_002F33BC(s32);
extern "C" M2C_UNK func_00346754();

extern "C" void func_0034AFA4(s32 arg0) {
    func_00346754();
    func_002F33BC(arg0 + 0x5C);
}

extern "C" M2C_UNK func_0034AE88();

extern "C" void func_0034AFD0(void) {
    func_0034AE88();
}

extern "C" M2C_UNK func_0034AFA4__0034AFEC() __asm__("func_0034AFA4");
extern "C" void func_0034AFEC(void)
{
  func_0034AFA4__0034AFEC();
}

extern "C" M2C_UNK func_0034B024();

extern "C" void func_0034B008(void) {
    func_0034B024();
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034B024);

extern "C" M2C_UNK func_002F2B6C(s32);
extern "C" M2C_UNK func_002F2E70(s32);
extern "C" M2C_UNK func_002F34F0();

extern "C" void func_0034B09C(s32 arg0) {
    func_002F34F0();
    func_002F2B6C(arg0 + 8);
    func_002F2E70(arg0 + 0x10);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034B0D0);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034B160);

INCLUDE_RODATA("asm/nonmatchings/cod/003467BC", D_00651E88);

INCLUDE_RODATA("asm/nonmatchings/cod/003467BC", D_00651E90);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034B264);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034BC58);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034BE34);

/* m2c --context */
extern "C" void func_0034BE34__0034BF08(void *, s32) __asm__("func_0034BE34");
extern "C" void func_0034BF08(void *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    func_0034BE34__0034BF08(arg0, arg1);
    M2C_FIELD(arg0, f32 *, 0x10) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (fparg1 - fparg0);
}

struct E_0034BF50 { s32 x0, x4; char *x8; s32 xc; };
struct S_0034BF50 { E_0034BF50 *a; u16 n; };
extern "C" void func_0034BF50(S_0034BF50 *p) {
  u32 i;
  ((u8 *)p)[0x21] = 0;
  i = 0; if (p->n != 0) do {
    s32 base = (s32)p->a; s32 off = (u16)i * 16; char *o = *(char **)(base + off + 8);
    if (o) {
      char *vt = *(char **)(o + 0x4c);
      ((void (*)(void *, s32))*(void **)(vt + 0x1c))(o + *(s16 *)(vt + 0x18), 0);
    }
  } while (++i < p->n);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034BFCC);

extern "C" void func_0034C08C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C094);

/* m2c --context */
extern "C" void func_002F32A0__0034C0FC(void *, s32, s32, void *, s32) __asm__("func_002F32A0");
extern "C" void func_0034C0FC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_002F32A0__0034C0FC(arg0, arg1, (s32) arg0, (void *) arg4, arg2);
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
}

struct Unk0034C130_0;
struct Unk0034C130_0 {
    int f0;
    int f4;
    int f8;
    float fC;
};

extern "C" Unk0034C130_0* func_0034C130(Unk0034C130_0* a4, int a5, float f12) {
    a4->f0 = a5;
    a4->fC = f12;
    a4->f4 = 0;
    a4->f8 = 0;
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C148);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C1AC);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C2A8);

extern "C" M2C_UNK func_0034601C();
extern "C" M2C_UNK func_00457A7C(s32);
extern "C" s32 D_005E2088;
extern "C" M2C_UNK D_006596F0;

extern "C" void *func_0034C444(void *arg0) {
    func_0034601C();
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_006596F0;
    func_00457A7C(arg0 + 0x58);
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    if (D_005E2088 == 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, s32 *, 0x90) = 0x1220;
    }
    return arg0;
}

extern "C" void func_00346168__0034C4A8(void *) __asm__("func_00346168");
extern "C" s32 func_003C7EA0__0034C4A8(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0034C4A8(s32) __asm__("func_003C7EF0");
extern "C" void func_00457E14__0034C4A8(void *, void *) __asm__("func_00457E14");
extern "C" void func_0034C4A8(void *arg0, void *arg1)
{
  u8 temp_2_3;
  u8 temp_5;
  s32 temp_2;
  s32 temp_3;
  void *temp_3_2;
  void *temp_2_2;
  func_00346168__0034C4A8(arg0);
  func_003C7EF0__0034C4A8(*((u32 *) (0x50 + ((s8 *) arg0))));
  if (!(0 == (*((s32 *) (0x50 + ((u8 *) arg1))))))
  {
    temp_2 = func_003C7EA0__0034C4A8(0x10);
    temp_3 = *((s32 *) (((u8 *) arg1) + 0x50));
    M2C_UCOPY(temp_2, 0, temp_3, 0, 16);
    *((s32 *) (0x50 + ((u8 *) arg0))) = temp_2;
  }
  else
  {
    *((s32 *) (((u8 *) arg0) + 0x50)) = 0;
  }
  *((s32 *) (0x54 + ((u8 *) arg0))) = (u32) (*((s32 *) (0x54 + ((s8 *) arg1))));
  func_00457E14__0034C4A8(0x58 + arg0, arg1 + 0x58);
  temp_2_2 = arg1 + 0x64;
  temp_3_2 = arg0 + 0x64;
  __typeof__((s8 *) arg1) xtmp_0 = (u8 *) arg1;
  *((f32 *) (0x64 + ((u8 *) arg0))) = (f32) (*((f32 *) (0x64 + xtmp_0)));
  *((f32 *) (4 + ((s8 *) temp_3_2))) = (f32) (*((f32 *) (4 + ((u8 *) temp_2_2))));
  __typeof__((s8 *) temp_2_2) xtmp_16 = (s8 *) temp_2_2;
  *((f32 *) (8 + ((u8 *) temp_3_2))) = (f32) (*((f32 *) (8 + xtmp_16)));
  __typeof__((u8 *) arg1) xtmp_2 = (u8 *) arg1;
  *((f32 *) (((s8 *) arg0) + 0x70)) = (f32) (*((f32 *) (xtmp_2 + 0x70)));
  __typeof__((s8 *) arg1) xtmp_8 = (u8 *) arg1;
  *((f32 *) (((s8 *) arg0) + 0x74)) = (f32) (*((f32 *) (0x74 + xtmp_8)));
  __typeof__((s8 *) arg1) xtmp_4 = (s8 *) arg1;
  *((f32 *) (0x78 + ((u8 *) arg0))) = (f32) (*((f32 *) (0x78 + xtmp_4)));
  __typeof__((s8 *) arg1) xtmp_18 = (s8 *) arg1;
  *((f32 *) (((u8 *) arg0) + 0x7C)) = (f32) (*((f32 *) (xtmp_18 + 0x7C)));
  __typeof__((s8 *) arg1) xtmp_14 = (s8 *) arg1;
  *((f32 *) (0x80 + ((s8 *) arg0))) = (f32) (*((f32 *) (0x80 + xtmp_14)));
  __typeof__((s8 *) arg1) xtmp_12 = (s8 *) arg1;
  *((f32 *) (((s8 *) arg0) + 0x84)) = (f32) (*((f32 *) (0x84 + xtmp_12)));
  __typeof__((s8 *) arg1) xtmp_20 = (s8 *) arg1;
  *((s32 *) (0x88 + ((u8 *) arg0))) = (s32) (*((s32 *) (xtmp_20 + 0x88)));
  __typeof__((u8 *) arg1) xtmp_10 = (u8 *) arg1;
  *((s32 *) (0x8C + ((s8 *) arg0))) = (s32) (*((u32 *) (0x8C + xtmp_10)));
  *((u32 *) (0x90 + ((s8 *) arg0))) = (u32) (*((u32 *) (0x90 + ((s8 *) arg1))));
  __typeof__((u8 *) arg1) xtmp_22 = (s8 *) arg1;
  *((u32 *) (((u8 *) arg0) + 0x94)) = (s32) (*((s32 *) (0x94 + xtmp_22)));
  *((s32 *) (0x98 + ((s8 *) arg0))) = (u32) (*((s32 *) (((s8 *) arg1) + 0x98)));
  *((f32 *) (0x9C + ((s8 *) arg0))) = (f32) (*((f32 *) (((u8 *) arg1) + 0x9C)));
  *((f32 *) (((u8 *) arg0) + 0xA0)) = (f32) (*((f32 *) (((u8 *) arg1) + 0xA0)));
  temp_2_3 = *((u32 *) (0xA4 + ((s8 *) arg1)));
  if (temp_2_3 != (*((u8 *) (((s8 *) arg0) + 0xA4))))
  {
    *((u8 *) (0xA4 + ((u8 *) arg0))) = temp_2_3;
  }
  __typeof__((u8 *) arg1) xtmp_6 = (u8 *) arg1;
  temp_5 = *((u8 *) (xtmp_6 + 0xA5));
  if (temp_5 != (*((u8 *) (((u8 *) arg0) + 0xA5))))
  {
    *((s8 *) (0xA5 + ((s8 *) arg0))) = temp_5;
  }
}

extern "C" M2C_UNK func_003460A8(void *, s32);
extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_0034C5D8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_006596F0;
    if (D_005E2088 == 0) {
        func_003C7EF0(M2C_FIELD(arg0, s32 *, 0x50));
    }
    func_00457DD0(arg0 + 0x58, 2);
    func_003460A8(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C63C);

/* m2c --context */
struct func_0034C750_V1B { char pad[76]; };
struct func_0034C750_V1 : func_0034C750_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
extern "C" void func_0034C750(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, s8 *, 0xA5) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(arg0, s8 *, 0x47) != 0) {
            ((func_0034C750_V1 *)arg0)->f();
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void (**)(void *), 0x1F4)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x1F0));
    }
}

struct V_34C7ACB { char pad[76]; };
struct V_34C7AC : V_34C7ACB { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11();virtual void _v12();virtual void _v13();virtual void _v14();virtual void _v15();virtual void _v16();virtual void _v17();virtual void _v18();virtual void _v19();virtual void _v20();virtual void _v21();virtual void _v22();virtual void _v23();virtual void _v24();virtual void _v25();virtual void _v26();virtual void _v27();virtual void _v28();virtual void _v29();virtual void _v30();virtual void _v31();virtual void _v32();virtual void _v33();virtual void _v34();virtual void _v35();virtual void _v36();virtual void _v37();virtual void _v38();virtual void _v39();virtual void _v40();virtual void _v41();virtual void _v42();virtual void _v43();virtual void _v44();virtual void _v45();virtual void _v46();virtual void _v47();virtual void _v48();virtual void _v49();virtual void _v50();virtual void _v51();virtual void _v52();virtual void _v53();virtual void _v54();virtual void _v55();virtual void _v56();virtual void _v57();virtual void _v58();virtual void _v59();virtual void _v60();virtual void _v61();virtual void _v62();virtual void _v63(); virtual void f(s32); };
struct S_34C7AC : V_34C7AC { char p0[0x90-0x50]; s32 flags; char p1[8]; f32 f9c; f32 fa0; };
extern "C" void func_0034C7AC(S_34C7AC *s, s32 on, s32 b, f32 v) {
    if (on) {
        s->fa0 = v;
        if (b) {
            if (!(s->flags & 0x2000)) { s->f(0x2000); s->f9c = 0.0f; }
        } else if (!(s->flags & 0x4000)) { s->f(0x4000); s->f9c = 1.0f; }
    } else {
        s->f(0x1000);
    }
}

/* m2c --context */
extern "C" s32 func_0038D450__0034C85C(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0034C85C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__0034C85C __asm__("D_00608314");

extern "C" void func_0034C85C(void *arg0, s32 arg1) {
    s64 sp[2];
    void *temp_3;

    func_00457AB0__0034C85C((s32) sp, func_0038D450__0034C85C(M2C_FIELD(D_00608314__0034C85C, void **, 0x100), arg1), -1);
    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0), sp);
}

extern "C" void func_0034C8B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) ((M2C_FIELD(arg0, s32 *, 0x90) | 1) & ~8);
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C8D0);

struct SM2_BF { char pad[0x90]; u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 rest : 28; };
extern "C" void func_0034C94C(SM2_BF *arg0) {
    arg0->b0 = 0;
    arg0->b3 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C968);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C9D4);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034CA48);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034CABC);

INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034CC84);

INCLUDE_RODATA("asm/nonmatchings/cod/003467BC", D_00651ED8);
