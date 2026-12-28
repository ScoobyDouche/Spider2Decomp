#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_0058BBD4__005136D4(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");

extern "C" void func_005136D4(void *arg0) {
    func_0058BBD4__005136D4(arg0, 0, 0x64);
    M2C_SFIELD(arg0, s32 *, 8) = 0;
    M2C_SFIELD(arg0, s32 *, 0x30) = 0;
    M2C_SFIELD(arg0, s32 *, 0xC) = 0;
    M2C_SFIELD(arg0, f32 *, 0x48) = 1.0f;
    M2C_SFIELD(arg0, s32 *, 0x58) = 2;
    M2C_SFIELD(arg0, s32 *, 0x4C) = 0x80808080;
    M2C_SFIELD(arg0, s32 *, 0x54) = 0xC2;
    M2C_SFIELD(arg0, s32 *, 0x10) = 0x80808080;
    M2C_SFIELD(arg0, s32 *, 0x24) = 0x80808080;
    M2C_SFIELD(arg0, s32 *, 0x38) = 0x80808080;
    M2C_SFIELD(arg0, f32 *, 0x1C) = 1.0f;
    M2C_SFIELD(arg0, f32 *, 0x44) = 1.0f;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    M2C_SFIELD(arg0, f32 *, 0x34) = 1.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_005136D4);
#endif

struct Unk00513754_0;
struct Unk00513754_0 {
    char pad0[0x60];
    int f60;
};

extern "C" void func_00513754(Unk00513754_0* a4, int a5) {
    a4->f60 = a5;
}

struct Unk0051375C_0;
struct Unk0051375C_0 {
    char pad0[0x54];
    int f54;
};

extern "C" void func_0051375C(Unk0051375C_0* a4, int a5) {
    a4->f54 = a5;
}

struct Unk00513764_0;
struct Unk00513764_0 {
    char pad0[0x58];
    int f58;
    int f5C;
};

extern "C" void func_00513764(Unk00513764_0* a4, int a5, int a6) {
    a4->f58 = a5;
    a4->f5C = a6;
}

extern "C" void func_00513770(f32 *m, f32 a, f32 b, f32 c, f32 d) {
    m[2] = a;
    m[3] = b;
    m[7] = c;
    m[13] = d;
    m[8] = b;
    m[17] = c;
    m[18] = d;
    m[12] = a;
}

struct Unk00513794_0;
struct Unk00513794_0 {
    char pad0[0x10];
    int f10;
    char pad14[0x10];
    int f24;
    char pad28[0x10];
    int f38;
    char pad3C[0x10];
    int f4C;
};

extern "C" void func_00513794(Unk00513794_0* a4, int a5) {
    a4->f10 = a5;
    a4->f24 = a5;
    a4->f38 = a5;
    a4->f4C = a5;
}

/* m2c --context */
extern "C" void func_005137FC__005137A8(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" void func_005137A8(void *arg0, f32 fparg0, f32 fparg1) {
    f32 var_f0;
    f32 var_f1;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_3 != NULL) {
        var_f1 = (f32) M2C_FIELD(temp_3, u16 *, 0x5E);
        var_f0 = (f32) M2C_FIELD(temp_3, u16 *, 0x60);
    } else {
        var_f0 = 50.0f;
        var_f1 = 50.0f;
    }
    func_005137FC__005137A8(arg0, fparg0, fparg1, fparg0 + var_f1, fparg1 + var_f0);
}

extern "C" void func_005137FC(f32 *m, f32 a, f32 b, f32 c, f32 d) {
    m[0] = a;
    m[1] = b;
    m[5] = c;
    m[11] = d;
    m[6] = b;
    m[15] = c;
    m[16] = d;
    m[10] = a;
}

struct Unk00513820_0;
struct Unk00513820_0 {
    char pad0[0x50];
    float f50;
};

extern "C" void func_00513820(Unk00513820_0* a4, float f12) {
    a4->f50 = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00513828(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    void *temp_3;

    temp_3 = arg0 + (arg1 * 0x14);
    M2C_FIELD(temp_3, f32 *, 0) = fparg0;
    M2C_FIELD(temp_3, f32 *, 4) = fparg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513828);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00513844(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    void *temp_3;

    temp_3 = arg0 + (arg1 * 0x14);
    M2C_FIELD(temp_3, f32 *, 8) = fparg0;
    M2C_FIELD(temp_3, f32 *, 0xC) = fparg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513844);
#endif

extern "C" void func_00513860(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(({ s32 sm2_m = arg1 * 0x14; arg0 + sm2_m; }), s32 *, 0x10) = arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584030__00513874(f32) __asm__("func_00584030");
extern "C" f32 func_00584220__00513874(f32) __asm__("func_00584220");

extern "C" void func_00513874(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    void *temp_17;
    void *var_16;

    var_16 = arg0;
    temp_17 = var_16 + 0x50;
    do {
        temp_f22 = M2C_FIELD(var_16, f32 *, 0) - fparg0;
        temp_f21 = M2C_FIELD(var_16, f32 *, 4) - fparg1;
        temp_f20 = temp_f22 * func_00584030__00513874(fparg2);
        M2C_FIELD(var_16, f32 *, 0) = (f32) ((temp_f20 - (temp_f21 * func_00584220__00513874(fparg2))) + fparg0);
        temp_f21_2 = temp_f21 * func_00584030__00513874(fparg2);
        M2C_FIELD(var_16, f32 *, 4) = (f32) (temp_f21_2 + (temp_f22 * func_00584220__00513874(fparg2)) + fparg1);
        var_16 += 0x14;
    } while ((s32) var_16 < (s32) temp_17);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513874);
#endif

extern "C" void func_00513944(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 temp_3;
    void *var_4;

    var_4 = arg0;
    temp_3 = var_4 + 0x50;
    do {
        M2C_FIELD(var_4, f32 *, 0) = (f32) (((M2C_FIELD(var_4, f32 *, 0) - fparg0) * fparg2) + fparg0);
        M2C_FIELD(var_4, f32 *, 4) = (f32) (((M2C_FIELD(var_4, f32 *, 4) - fparg1) * fparg3) + fparg1);
        var_4 += 0x14;
    } while ((s32) var_4 < temp_3);
}

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00513988 __asm__("D_006110C8");
extern "C" f32 D_0067A3B0__00513988 __asm__("D_0067A3B0");
extern "C" u8 D_0069FC60__00513988 __asm__("D_0069FC60");
extern "C" M2C_UNK D_0069FC70__00513988 __asm__("D_0069FC70");
extern "C" M2C_UNK D_0069FC80__00513988 __asm__("D_0069FC80");

extern "C" void func_00513988__def(s32 arg0, s32 arg1) __asm__("func_00513988");
extern "C" void func_00513988__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A3B0__00513988;
        M2C_FIELD(&D_0069FC70__00513988, f32 *, 0) = (f32) D_0067A3B0__00513988;
        sp10 = 0;
        sp14 = D_0067A3B0__00513988;
        temp_7 = (u8 *)&D_0069FC80__00513988 + 0x10;
        temp_5 = (u8 *)&D_0069FC80__00513988 + 0x20;
        temp_8 = (u8 *)&D_0069FC80__00513988 + 0x30;
        M2C_FIELD(&D_0069FC80__00513988, f32 *, 0) = (f32) D_0067A3B0__00513988;
        M2C_FIELD(&D_0069FC70__00513988, f32 *, 0xC) = (f32) D_0067A3B0__00513988;
        sp3C = D_0067A3B0__00513988;
        D_0069FC60__00513988 = D_006110C8__00513988;
        M2C_FIELD(&D_0069FC80__00513988, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069FC80__00513988, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069FC80__00513988, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069FC80__00513988, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069FC70__00513988, f32 *, 4) = (f32) D_0067A3B0__00513988;
        M2C_FIELD(&D_0069FC70__00513988, f32 *, 8) = (f32) D_0067A3B0__00513988;
        sp28 = D_0067A3B0__00513988;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067A3B0__00513988;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069FC80__00513988, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A3B0__00513988;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069FC80__00513988, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513988);
#endif

extern "C" void func_00513AA8(s32 arg0, s32 arg1) {
    M2C_UFIELD(arg1, 0) = M2C_UFIELD(arg0, 0x6C);
}

extern "C" M2C_UNK func_00513988(M2C_UNK, M2C_UNK);

extern "C" void func_00513AC0(void) {
    func_00513988(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00513AE0 __asm__("D_006110C8");
extern "C" f32 D_0067A3C4__00513AE0 __asm__("D_0067A3C4");
extern "C" u8 D_0069FCC0__00513AE0 __asm__("D_0069FCC0");
extern "C" M2C_UNK D_0069FCD0__00513AE0 __asm__("D_0069FCD0");
extern "C" M2C_UNK D_0069FCE0__00513AE0 __asm__("D_0069FCE0");

extern "C" void func_00513AE0__def(s32 arg0, s32 arg1) __asm__("func_00513AE0");
extern "C" void func_00513AE0__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A3C4__00513AE0;
        M2C_FIELD(&D_0069FCD0__00513AE0, f32 *, 0) = (f32) D_0067A3C4__00513AE0;
        sp10 = 0;
        sp14 = D_0067A3C4__00513AE0;
        temp_7 = (u8 *)&D_0069FCE0__00513AE0 + 0x10;
        temp_5 = (u8 *)&D_0069FCE0__00513AE0 + 0x20;
        temp_8 = (u8 *)&D_0069FCE0__00513AE0 + 0x30;
        M2C_FIELD(&D_0069FCE0__00513AE0, f32 *, 0) = (f32) D_0067A3C4__00513AE0;
        M2C_FIELD(&D_0069FCD0__00513AE0, f32 *, 0xC) = (f32) D_0067A3C4__00513AE0;
        sp3C = D_0067A3C4__00513AE0;
        D_0069FCC0__00513AE0 = D_006110C8__00513AE0;
        M2C_FIELD(&D_0069FCE0__00513AE0, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069FCE0__00513AE0, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069FCE0__00513AE0, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069FCE0__00513AE0, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069FCD0__00513AE0, f32 *, 4) = (f32) D_0067A3C4__00513AE0;
        M2C_FIELD(&D_0069FCD0__00513AE0, f32 *, 8) = (f32) D_0067A3C4__00513AE0;
        sp28 = D_0067A3C4__00513AE0;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067A3C4__00513AE0;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069FCE0__00513AE0, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A3C4__00513AE0;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069FCE0__00513AE0, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513AE0);
#endif

extern "C" M2C_UNK func_00513AE0(M2C_UNK, M2C_UNK);

extern "C" void func_00513C00(void) {
    func_00513AE0(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* ghidra */
typedef s32 code(...);
extern "C" void func_005084D8__00513C20(void *) __asm__("func_005084D8");

extern "C" int func_00513C20(int *param_1,s32 param_2,s32 param_3,s32 param_4) {
  char cVar1;
  int iVar2;
  int *piVar3;
  u64 uVar4;
  
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    piVar3 = (int *)param_2;
    uVar4 = (*(s64 *)(piVar3 + 0x1c) << 0x1f) >> 0x20 & 1;
    if ((param_4 != 0) || (iVar2 = 1, uVar4 == 0)) {
      if (param_3 == 0) {
        iVar2 = piVar3[0x2d] + -1;
        piVar3[0x2d] = iVar2;
        if (0 < iVar2) {
          return iVar2;
        }
      }
      if (param_3 == 1) {
        if (*piVar3 != 0xd) {
          return piVar3[0x2d];
        }
        cVar1 = (char)piVar3[0x21];
      }
      else {
        cVar1 = (char)piVar3[0x21];
      }
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x2c))((int)param_1 + (int)*(short *)(*param_1 + 0x28),param_2);
      }
      func_005084D8__00513C20((void *)param_2);
      iVar2 = -1;
      if (uVar4 == 0) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513C20);
#endif

extern "C" s32 D_00611D70__00513CDC __asm__("D_00611D70");
extern "C" void func_00513CDC(s32 arg0)
{
  D_00611D70__00513CDC = arg0;
}

struct Unk00513CE8_0;
struct Unk00513CE8_0 {
    int f0;
};
extern "C" Unk00513CE8_0 D_00611D70;

extern "C" int func_00513CE8(void) {
    return (&D_00611D70)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00513CF4(...);
extern "C" int D_0060AA3C__00513CF4 __asm__("D_0060AA3C");
extern "C" s32 * func_0050869C__00513CF4(s32, s32, s32, s32) __asm__("func_0050869C");

extern "C" void func_00513CF4() {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  
  D_0060AA3C__00513CF4 = func_0050869C__00513CF4(7,0,0,0);
  uVar3 = 0;
  iVar1 = *(int *)(*(int *)(D_0060AA3C__00513CF4 + 0x48) + 0xc);
  uVar2 = 0;
  while( true ) {
    *(u32 *)((uVar2 | (uVar3 & 8) << 1 | (int)(uVar3 & 0x10) >> 1) * 4 + iVar1) =
         uVar3 << 0x18 | uVar3 << 0x10 | uVar3 << 8 | uVar3;
    uVar3 = uVar3 + 1;
    if (0xff < (int)uVar3) break;
    uVar2 = uVar3 & 0xe7;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513CF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 142/142 seeds, cover 0.99; arm 24/24 states, cover 0.99 */
extern "C" u8 *func_0050869C__00513D80(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" void func_0058C688__00513D80(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00513D80(void *) __asm__("func_0058F980");
extern "C" u8 *D_00611D64__00513D80 __asm__("D_00611D64");
extern "C" u8 *D_00611D70__00513D80 __asm__("D_00611D70");
extern "C" s8 D_0067A3D8__00513D80[] __asm__("D_0067A3D8");
extern "C" u8 D_0067F1D9__00513D80[] __asm__("D_0067F1D9");

extern "C" void func_00513D80(void) {
    u8 *tex = func_0050869C__00513D80(1, 8, 8, 0);
    D_00611D64__00513D80 = tex;
    u8 *pixels = *(u8 **)(*(u8 **)(tex + 0x3C) + 0xC);
    for (s32 y = 0; y < 8; y++) {
        u32 *row = (u32 *)(pixels + (y << 5));
        for (s32 x = 7; x >= 0; x--) {
            row[x] = 0x80FFFFFFu;
        }
    }
    u8 buf[0x20];
    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    u32 h = 0;
    s8 *p = D_0067A3D8__00513D80;
    while (*p != 0) {
        s32 c = *p;
        u8 fl = D_0067F1D9__00513D80[c];
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = c;
        if ((fl & 3u) != 0 && (fl & 1u) != 0) {
            ch = c + 0x20;
        }
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__00513D80(buf + 4, D_0067A3D8__00513D80, 0x1B);
    func_0058F980__00513D80(buf + 4);
    __builtin_memcpy(D_00611D64__00513D80 + 0x80, buf, 0x20);
    u8 *tex2 = D_00611D64__00513D80;
    *(u64 *)(tex2 + 0x70) |= 2ULL;
    u8 *mgr = D_00611D70__00513D80;
    u8 *vt = *(u8 **)mgr;
    ((void (*)(void *, void *))(*(void **)(vt + 0x24)))(mgr + *(s16 *)(vt + 0x20), tex2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005136D4", func_00513D80);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/005136D4", D_0067A390);

INCLUDE_RODATA("asm/nonmatchings/cod/005136D4", D_0067A3B0);

INCLUDE_RODATA("asm/nonmatchings/cod/005136D4", D_0067A3C4);

INCLUDE_RODATA("asm/nonmatchings/cod/005136D4", D_0067A3D8);
