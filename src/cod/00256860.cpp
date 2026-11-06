#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256860);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256AD8);

extern "C" s32 func_00256BA0(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if ((fabsf(M2C_FIELD(arg0, f32 *, 0x148C)) < 0.2f) && (fabsf(M2C_FIELD(arg0, f32 *, 0x14BC)) < 0.2f)) {
        var_2 = 1;
    }
    return var_2;
}

extern "C" s32 func_00256BE4(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x1EC6) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256BF0);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256CAC);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256D58);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256E14);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256ECC);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256FB4);

extern "C" s32 func_0025704C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 7;
}

extern "C" s32 func_0025705C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 6;
}

/* m2c --context */
extern "C" s32 func_0025706C(void *arg0) {
    f32 var_f1;
    s32 var_2;
    void *temp_3;

    temp_3 = arg0 + 0x159C;
    var_f1 = 0.0f;
    s32 sm2_t = M2C_FIELD(temp_3, s16 *, 0x2A);
    if (!(sm2_t & 0x10)) {
        var_f1 = M2C_FIELD(temp_3, f32 *, 0x1C);
    }
    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x754) < var_f1)) {
        var_2 = 0;
    }
    return var_2;
}

struct M_2570A4 { s64 v[4];
  M_2570A4 &operator=(const M_2570A4 &o) { if (&o != this) { for (u32 i = 0; i < 4; i++) v[i] = o.v[i]; } return *this; } };
struct E_2570A4 { u8 pad[0x20]; M_2570A4 m; };
struct VT_2570A4 { u8 pad[0x488]; s16 d; s16 p; u32 (*fn)(void *, s32); };
struct O_2570A4 { VT_2570A4 *vt; };
extern "C" O_2570A4 *func_0013E0E4__002570A4() __asm__("func_0013E0E4");
extern "C" E_2570A4 *func_00419D04__002570A4(u32 *) __asm__("func_00419D04");
extern "C" s32 func_002570A4(s32 a0, s32 key, M_2570A4 *src) {
    O_2570A4 *o = func_0013E0E4__002570A4();
    u32 id = o->vt->fn((u8 *)o + o->vt->d, key);
    E_2570A4 *e = func_00419D04__002570A4(&id);
    if (e == 0) return 0;
    e->m = *src;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025713C);

extern "C" s32 func_002571D4(void *arg0) {
    return (u32) (M2C_FIELD(arg0, s32 *, 0x1DE8) - 7) < 3U;
}

/* m2c --context */
extern "C" s32 func_002571D4__002571E4(void *) __asm__("func_002571D4");
extern "C" s32 func_0028B2B8__002571E4(void *) __asm__("func_0028B2B8");
extern "C" s32 func_0029179C__002571E4(void *) __asm__("func_0029179C");
extern "C" s32 func_002917B8__002571E4(void *) __asm__("func_002917B8");
extern "C" M2C_UNK D_005E0878__002571E4 __asm__("D_005E0878");

extern "C" s32 func_002571E4(void *arg0) {
    s32 var_17;

    var_17 = 0;
    if (func_0028B2B8__002571E4(arg0) == 0) {
        goto block_2;
    }
    var_17 = M2C_FIELD(arg0, s8 *, 0x1EF2) == 0;
block_2:
    if (func_002571D4__002571E4(arg0) != 0) {
        goto block_4;
    }
    goto block_8;
block_4:
    if (var_17 == 0) {
        goto block_7;
    }
    return func_002917B8__002571E4(arg0);
block_7:
    return func_0029179C__002571E4(arg0);
block_8:
    return ((s32 *)((u8 *)&D_005E0878__002571E4 + (var_17 << 6)))[M2C_FIELD(arg0, s32 *, 0x1DE8)];
}

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00257278);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00257554);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_002575A0);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025771C);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_002579E4);

extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_00257AA4(void *arg0) {
    func_00430ACC(D_005E2710 + 0xA8, M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00256860", D_00640FD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00256860", D_00640FD8);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00257ADC);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_002584F8);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00258BAC);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00259C74);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00259E20);

/* m2c --context */
extern "C" void func_0031E848__0025ADC0(void *) __asm__("func_0031E848");
extern "C" void func_0025ADC0(void *arg0, f32 fparg0) {
    s32 var_2;
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 4) = fparg0;
    M2C_FIELD(arg0, f32 *, 8) = fparg0;
    if (fparg0 > 0.0001f) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) (1.0f / fparg0);
    }
    var_2 = 1;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A) = 0;
    if (!(fparg0 > 0.0f)) {
        var_2 = 0;
    }
    if (var_2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x3B) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x3B) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    f32 z = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x110) = -z;
    func_0031E848__0025ADC0(temp_2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025AE5C);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BD04);

extern "C" void func_002584F8__0025BDC8(void *) __asm__("func_002584F8");

extern "C" void *func_0025BDC8(void *arg0) {
    s32 temp_2;
    void *temp_17;

    temp_17 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x1CFC) << 6) + 0x20C);
    func_002584F8__0025BDC8(temp_17);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x1CFC) + 1;
    M2C_FIELD(arg0, s32 *, 0x1CFC) = temp_2;
    if (temp_2 >= 8) {
        M2C_FIELD(arg0, s32 *, 0x1CFC) = 0;
    }
    return temp_17;
}

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BE24);

extern "C" void func_00259E20__0025BEE8(void *) __asm__("func_00259E20");

extern "C" void *func_0025BEE8(void *arg0) {
    s32 temp_2;
    void *temp_17;

    temp_17 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x1D00) * 0x3C) + 0x40C);
    func_00259E20__0025BEE8(temp_17);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x1D00) + 1;
    M2C_FIELD(arg0, s32 *, 0x1D00) = temp_2;
    if (temp_2 >= 8) {
        M2C_FIELD(arg0, s32 *, 0x1D00) = 0;
    }
    return temp_17;
}

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BF48);

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BFA0);

typedef void code(...);
extern "C" s32 func_00286BD8__0025C01C() __asm__("func_00286BD8");
extern "C" int func_0025C01C(int param_1) {
  if (func_00286BD8__0025C01C() != 0) {
    int i = 0;
    int e = param_1 + 0x40c;
    char *f = (char *)(param_1 + 0x444);
    do {
      if (*f != 0) return e;
      i++; e += 0x3c; f += 0x3c;
    } while (i < 8);
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025C078);
