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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_00256BE4__00256CAC(void *) __asm__("func_00256BE4");
extern "C" s32 func_00256CAC(void *arg0) {
    s32 var_17;
    s32 var_2;
    u32 var_2_2;
    void *temp_3;
    void *temp_3_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1F2B) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
            temp_3 = arg0 + 0x16A4;
            if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
                var_2 = 0;
            } else {
                var_2_2 = (u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1;
                goto block_9;
            }
            goto block_10;
        }
        goto block_12;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
        temp_3_2 = arg0 + 0x16A4;
        var_2 = 0;
        if (!(M2C_FIELD(temp_3_2, s16 *, 0x2A) & 0x10)) {
            var_2_2 = (u32) (u16) M2C_FIELD(temp_3_2, s16 *, 0x2A);
block_9:
            var_2 = var_2_2 & 1;
        }
block_10:
        if ((var_2 != 0) && (func_00256BE4__00256CAC(arg0) == 0)) {
            goto block_12;
        }
    } else {
block_12:
        var_17 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x1F0D) = 0;
    return var_17;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256CAC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256D58);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00256E14(void *arg0) {
    s32 var_17;
    s32 var_2;
    u32 var_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_17 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1F2B) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
            temp_3 = arg0 + 0x16A4;
            if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
                var_2 = 0;
            } else {
                var_2_2 = (u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1;
                goto block_9;
            }
            goto block_10;
        }
        goto block_12;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
        temp_3_2 = arg0 + 0x16A4;
        var_2 = 0;
        if (!(M2C_FIELD(temp_3_2, s16 *, 0x2A) & 0x10)) {
            var_2_2 = (u32) (u16) M2C_FIELD(temp_3_2, s16 *, 0x2A);
block_9:
            var_2 = var_2_2 & 1;
        }
block_10:
        if (var_2 != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x150);
            if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x218)) == 0) {
                goto block_12;
            }
        }
    } else {
block_12:
        var_17 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x1F0D) = 0;
    return var_17;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256E14);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256ECC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* ghidra */
typedef s32 code_00256FB4(...);
extern "C" s32 D_00683448;
extern "C" s32 func_0013E0E4__00256FB4(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0028B310__00256FB4() __asm__("func_0028B310");
extern "C" s32 func_00419D04__00256FB4(void *) __asm__("func_00419D04");

extern "C" u32 func_00256FB4(s32 param_1) {
  int *piVar1;
  u32 uVar2;
  s32 lVar3;
  s32 *plVar4;
  u32 uVar5;
  s32 *plVar6;
  u32 auStack_20 [4];
  
  lVar3 = func_0028B310__00256FB4();
  uVar2 = 0;
  if (lVar3 == 0) {
    piVar1 = (int *)func_0013E0E4__00256FB4(param_1);
    auStack_20[0] = (**(code_00256FB4 **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),2)
    ;
    lVar3 = func_00419D04__00256FB4(auStack_20);
    if (lVar3 == 0) {
LAB_00257004:
      uVar2 = 0;
    }
    else {
      plVar4 = (s32 *)((int)lVar3 + 0x20);
      uVar5 = 0;
      plVar6 = &D_00683448;
      do {
        uVar5 = uVar5 + 1;
        if (*plVar4 != *plVar6) goto LAB_00257004;
        plVar6 = plVar6 + 1;
        plVar4 = plVar4 + 1;
      } while (uVar5 < 4);
      uVar2 = 1;
    }
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256FB4);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0013E0E4__0025713C() __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0025713C(void *) __asm__("func_00419D04");

extern "C" u32 func_0025713C(s32 param_1,s32 param_2,s32 *param_3) {
  int *piVar1;
  u32 uVar2;
  s32 lVar3;
  s32 *plVar4;
  u32 uVar5;
  u32 auStack_30 [4];
  
  piVar1 = (int *)func_0013E0E4__0025713C();
  auStack_30[0] =
       (**(code **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),param_2);
  lVar3 = func_00419D04__0025713C(auStack_30);
  uVar2 = 0;
  if (lVar3 != 0) {
    plVar4 = (s32 *)((int)lVar3 + 0x20);
    uVar5 = 0;
    do {
      uVar2 = 0;
      if (*plVar4 != *param_3) goto LAB_002571bc;
      uVar5 = uVar5 + 1;
      param_3 = param_3 + 1;
      plVar4 = plVar4 + 1;
    } while (uVar5 < 4);
    uVar2 = 1;
  }
LAB_002571bc:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025713C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0028B2B8__00257554(void *) __asm__("func_0028B2B8");
extern "C" s32 D_005E07F8__00257554[][16] __asm__("D_005E07F8");

extern "C" s32 func_00257554(void *arg0) {
    return D_005E07F8__00257554[func_0028B2B8__00257554(arg0)][M2C_FIELD(arg0, s32 *, 0x1DE8)];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00257554);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0025ADC0__0025BF48(void *, s32, void *, M2C_UNK) __asm__("func_0025ADC0");

extern "C" void func_0025BF48(void *arg0) {
    s32 temp_5;
    s32 temp_5_2;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x1D00) - 1;
    temp_5_2 = (temp_5 <= -1) ? 7 : temp_5;
    if (M2C_FIELD(((temp_5_2 * 0x3C) + arg0), s8 *, 0x444) != 0) {
        func_0025ADC0__0025BF48(arg0 + ((temp_5_2 * 0x3C) + 0x40C), temp_5_2, arg0, 0x3C);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BF48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
extern "C" M2C_UNK func_0025ADC0__0025BFA0(s32, f32) __asm__("func_0025ADC0");

extern "C" void func_0025BFA0(s32 arg0, f32 fparg0) {
    s32 var_16;
    s32 var_18;
    s8 *var_17;

    var_16 = arg0 + 0x40C;
    var_17 = arg0 + 0x444;
    var_18 = 7;
    do {
        if (*var_17 != 0) {
            func_0025ADC0__0025BFA0(var_16, fparg0);
        }
        var_16 += 0x3C;
        var_18 -= 1;
        var_17 += 0x3C;
    } while (var_18 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BFA0);
#endif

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
