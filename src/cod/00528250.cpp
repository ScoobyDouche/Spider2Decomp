#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_0061237C__00528250 __asm__("D_0061237C");
extern "C" u8 D_0067B500__00528250 __asm__("D_0067B500");
extern "C" u8 D_0067B540__00528250 __asm__("D_0067B540");

extern "C" s32 func_00528250(s32 param_1) {
  int iVar1;
  u32 *puVar2;
  
  puVar2 = (u32 *)param_1;
  *puVar2 = &D_0067B500__00528250;
  iVar1 = D_0061237C__00528250;
  puVar2[3] = D_0061237C__00528250 + puVar2[3];
  puVar2[4] = iVar1 + puVar2[4];
  *puVar2 = &D_0067B540__00528250;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528250);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 D_0061237C__00528290 __asm__("D_0061237C");
extern "C" u8 D_0067B520__00528290 __asm__("D_0067B520");
extern "C" void func_003C7EF0__00528290(void *) __asm__("func_003C7EF0");
struct S528290 { void *vt; s32 a, b, c, d; };
static inline void sub528290(s32 *x, s32 g) { *x -= g; }

extern "C" void func_00528290(S528290 *p, s32 flags) {
    s32 g = D_0061237C__00528290;
    sub528290(&p->d, g);
    sub528290(&p->c, g);
    p->vt = &D_0067B520__00528290;
    if (flags & 1) {
        func_003C7EF0__00528290(p);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528290);
#endif

extern "C" M2C_UNK func_00526FCC(M2C_UNK, M2C_UNK);

extern "C" void func_005282E4(void) {
    func_00526FCC(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" M2C_UNK func_00526B30__00528304(M2C_UNK *) __asm__("func_00526B30");
extern "C" M2C_UNK func_00528058__00528304(void *) __asm__("func_00528058");
extern "C" M2C_UNK func_005280F4__00528304(void *) __asm__("func_005280F4");
extern "C" M2C_UNK func_005281C8__00528304(void *) __asm__("func_005281C8");
extern "C" M2C_UNK func_00554BDC__00528304(void *) __asm__("func_00554BDC");
extern "C" M2C_UNK D_0067BF10__00528304 __asm__("D_0067BF10");
extern "C" M2C_UNK D_006B98A0__00528304 __asm__("D_006B98A0");

extern "C" void *func_00528304(void *arg0) {
    s32 var_2;
    s32 var_2_10;
    s32 var_2_12;
    s32 var_2_14;
    s32 var_2_16;
    s32 var_2_18;
    s32 var_2_20;
    s32 var_2_22;
    s32 var_2_24;
    s32 var_2_26;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s32 var_3;
    s32 var_4;
    s32 var_4_5;
    s8 temp_3;
    s8 temp_3_2;
    u32 var_4_10;
    u32 var_4_2;
    u32 var_4_3;
    u32 var_4_4;
    u32 var_4_6;
    u32 var_4_7;
    u32 var_4_8;
    u32 var_4_9;
    u8 *temp_20;
    u8 *temp_21;
    u8 *temp_22;
    u8 *temp_5;
    u8 *temp_5_2;
    u8 *temp_5_3;
    u8 *temp_5_4;
    u8 *var_2_11;
    u8 *var_2_13;
    u8 *var_2_15;
    u8 *var_2_17;
    u8 *var_2_19;
    u8 *var_2_21;
    u8 *var_2_23;
    u8 *var_2_25;
    u8 *var_5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0067BF10__00528304;
    var_3 = 0xE;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    temp_20 = arg0 + 0x17C;
    temp_21 = arg0 + 0x16C;
    temp_22 = arg0 + 0x1EE;
    var_2 = 0xE;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    var_2_2 = 0xE;
    do {
        var_2_2 -= 1;
    } while (var_2_2 != -1);
    func_005280F4__00528304(arg0 + 0xCC);
    func_005281C8__00528304(arg0 + 0x158);
    var_2_3 = 0xE;
    do {
        var_2_3 -= 1;
    } while (var_2_3 != -1);
    var_2_4 = 0;
    do {
        var_2_4 -= 1;
    } while (var_2_4 != -1);
    var_2_5 = 0;
    do {
        var_2_5 -= 1;
    } while (var_2_5 != -1);
    var_2_6 = 0;
    do {
        var_2_6 -= 1;
    } while (var_2_6 != -1);
    var_2_7 = 0;
    do {
        var_2_7 -= 1;
    } while (var_2_7 != -1);
    var_2_8 = 0xE;
    do {
        var_2_8 -= 1;
    } while (var_2_8 != -1);
    var_2_9 = 0xE;
    do {
        var_2_9 -= 1;
    } while (var_2_9 != -1);
    var_2_10 = 0;
    do {
        var_2_10 -= 1;
    } while (var_2_10 != -1);
    func_00528058__00528304(arg0 + 0x1D8);
    func_00554BDC__00528304(arg0 + 0x1F0);
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    func_00526B30__00528304(&D_006B98A0__00528304);
    if (M2C_FIELD(arg0, s8 *, 0x1AC) != -1) {
        M2C_FIELD(arg0, s32 *, 0x210) = (s32) (M2C_FIELD(arg0, s32 *, 0x210) | 4);
    }
    temp_3 = M2C_FIELD(arg0, s8 *, 0x1D7);
    var_4 = 0;
    if (((temp_3 ^ 1) == 0) || ((temp_3 ^ 2) == 0)) {
        var_4 = 1;
    }
    var_4_2 = 0;
    if (var_4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x210) = (s32) (M2C_FIELD(arg0, s32 *, 0x210) | 1);
    }
    var_2_11 = temp_20;
loop_30:
    var_2_12 = 0;
    if (*var_2_11 == 0) {
        var_4_2 += 1;
        var_2_11 = temp_20 + var_4_2;
        if (var_4_2 >= 4U) {
            var_2_12 = 1;
        } else {
            goto loop_30;
        }
    }
    var_5 = arg0 + 0x178;
    if (var_2_12 == 0) {
        temp_5 = arg0 + 0x181;
        var_4_3 = 0;
        var_2_13 = temp_5;
loop_35:
        var_2_14 = 0;
        if (*var_2_13 == 0) {
            var_4_3 += 1;
            var_2_13 = temp_5 + var_4_3;
            if (var_4_3 >= 0x10U) {
                var_2_14 = 1;
            } else {
                goto loop_35;
            }
        }
        if (var_2_14 != 0) {
            var_5 = arg0 + 0x178;
            goto block_40;
        }
        goto block_45;
    }
block_40:
    var_4_4 = 0;
    var_2_15 = var_5;
loop_41:
    var_2_16 = 0;
    if (*var_2_15 == 0) {
        var_4_4 += 1;
        var_2_15 = var_5 + var_4_4;
        if (var_4_4 >= 4U) {
            var_2_16 = 1;
        } else {
            goto loop_41;
        }
    }
    if (var_2_16 == 0) {
block_45:
        M2C_FIELD(arg0, s32 *, 0x210) = (s32) (M2C_FIELD(arg0, s32 *, 0x210) | 8);
    }
    temp_3_2 = M2C_FIELD(arg0, s8 *, 0x191);
    var_4_5 = 0;
    if (((temp_3_2 ^ 1) == 0) || ((temp_3_2 ^ 2) == 0)) {
        var_4_5 = 1;
    }
    var_4_6 = 0;
    if (var_4_5 != 0) {
        M2C_FIELD(arg0, s32 *, 0x210) = (s32) (M2C_FIELD(arg0, s32 *, 0x210) | 8);
    }
    var_2_17 = temp_21;
loop_52:
    var_2_18 = 0;
    if (*var_2_17 == 0) {
        var_4_6 += 1;
        var_2_17 = temp_21 + var_4_6;
        if (var_4_6 >= 2U) {
            var_2_18 = 1;
        } else {
            goto loop_52;
        }
    }
    var_4_7 = 0;
    if (var_2_18 != 0) {
        temp_5_2 = arg0 + 0x16E;
        var_2_19 = temp_5_2;
loop_57:
        var_2_20 = 0;
        if (*var_2_19 == 0) {
            var_4_7 += 1;
            var_2_19 = temp_5_2 + var_4_7;
            if (var_4_7 >= 2U) {
                var_2_20 = 1;
            } else {
                goto loop_57;
            }
        }
        var_4_8 = 0;
        if (var_2_20 != 0) {
            temp_5_3 = arg0 + 0x160;
            var_2_21 = temp_5_3;
loop_62:
            var_2_22 = 0;
            if (*var_2_21 == 0) {
                var_4_8 += 1;
                var_2_21 = temp_5_3 + var_4_8;
                if (var_4_8 >= 8U) {
                    var_2_22 = 1;
                } else {
                    goto loop_62;
                }
            }
            var_4_9 = 0;
            if (var_2_22 == 0) {
                goto block_66;
            }
        } else {
            goto block_66;
        }
    } else {
block_66:
        M2C_FIELD(arg0, s32 *, 0x210) = (s32) (M2C_FIELD(arg0, s32 *, 0x210) | 0x10);
        var_4_9 = 0;
    }
    var_2_23 = temp_22;
loop_68:
    var_2_24 = 0;
    if (*var_2_23 == 0) {
        var_4_9 += 1;
        var_2_23 = temp_22 + var_4_9;
        if (var_4_9 >= 2U) {
            var_2_24 = 1;
        } else {
            goto loop_68;
        }
    }
    if (var_2_24 != 0) {
        temp_5_4 = arg0 + 0x1EC;
        var_4_10 = 0;
        var_2_25 = temp_5_4;
loop_73:
        var_2_26 = 0;
        if (*var_2_25 == 0) {
            var_4_10 += 1;
            var_2_25 = temp_5_4 + var_4_10;
            if (var_4_10 >= 2U) {
                var_2_26 = 1;
            } else {
                goto loop_73;
            }
        }
        if (var_2_26 == 0) {
            goto block_77;
        }
    } else {
block_77:
        M2C_FIELD(arg0, s32 *, 0x210) = (s32) (M2C_FIELD(arg0, s32 *, 0x210) | 2);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_00528304);
#endif

/* m2c --context */
extern "C" void **D_00612370__00528794 __asm__("D_00612370");

struct func_00528794_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32); };
extern "C" void func_00528794(void *arg0) {
    void *temp_2;

    temp_2 = *D_00612370__00528794;
    ((func_00528794_V1 *)D_00612370__00528794)->f(M2C_FIELD(arg0, s32 *, 0x15C));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00528250", D_0067B540);

INCLUDE_ASM("asm/nonmatchings/cod/00528250", func_005287C8);
