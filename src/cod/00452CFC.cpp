#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00452CFC);

extern "C" s32 func_00454298__00453858(s32, void *, void *) __asm__("func_00454298");
extern "C" s32 func_00453858(void *arg0, s32 arg1) {
    s32 n = M2C_FIELD(arg0, s32 *, 0x10);
    if (n < 0xA) {
        M2C_FIELD(((n * 4) + arg0), s32 *, 0x14) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = n + 1;
        if (M2C_FIELD(arg0, u16 *, 0x50) != 0) {
            void *p = M2C_FIELD(arg0, void **, 0x4C);
            s32 o = func_00454298__00453858(M2C_FIELD(p, s32 *, 0x18), arg0, p);
            if (o != 0) {
                s32 m = M2C_FIELD(o, s32 *, 0x10);
                M2C_FIELD(((m * 4) + o), s32 *, 0x14) = arg1;
                M2C_FIELD(o, s32 *, 0x10) = m + 1;
            }
        }
        return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.78 */
extern "C" void *func_00454298__004538E0(s32, void *, void *, s32) __asm__("func_00454298");

extern "C" s32 func_004538E0(void *arg0, s32 arg1) {
    s32 *var_3;
    s32 *var_4;
    s32 temp_3;
    s32 var_16;
    s32 var_2;
    s32 var_6;
    s32 var_6_2;
    s32 var_7;
    s32 var_7_2;
    void *temp_2;
    void *temp_6;
    void *var_4_2;
    void *var_5;

    var_16 = 0;
    var_7 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x10) <= 0) {
        goto block_10;
    }
    var_3 = arg0 + 0x14;
loop_2:
    if (*var_3 == arg1) {
        goto block_4;
    }
    goto block_9;
block_4:
    var_6 = var_7;
    if (var_7 >= (M2C_FIELD(arg0, s32 *, 0x10) - 1)) {
        goto block_8;
    }
    var_5 = (var_7 * 4) + arg0;
loop_7:
    var_6 += 1;
    M2C_FIELD(var_5, s32 *, 0x14) = (s32) M2C_FIELD(var_5, s32 *, 0x18);
    var_5 += 4;
    if (var_6 < (M2C_FIELD(arg0, s32 *, 0x10) - 1)) {
        goto loop_7;
    }
block_8:
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
    goto block_10;
block_9:
    var_7 += 1;
    var_3 += 1;
    if (var_7 < M2C_FIELD(arg0, s32 *, 0x10)) {
        goto loop_2;
    }
block_10:
    var_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x50) == 0) {
        goto block_23;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2 = func_00454298__004538E0(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6, var_7);
    var_2 = 0;
    if (temp_2 == NULL) {
        goto block_23;
    }
    temp_3 = M2C_FIELD(temp_2, s32 *, 0x10);
    var_7_2 = 0;
    if (temp_3 <= 0) {
        goto block_23;
    }
    var_4 = temp_2 + 0x14;
loop_14:
    if (*var_4 == arg1) {
        goto block_16;
    }
    var_7_2 += 1;
    goto block_21;
block_16:
    var_6_2 = var_7_2;
    if (var_7_2 >= (temp_3 - 1)) {
        goto block_20;
    }
    var_4_2 = (var_7_2 * 4) + temp_2;
loop_19:
    var_6_2 += 1;
    M2C_FIELD(var_4_2, s32 *, 0x14) = (s32) M2C_FIELD(var_4_2, s32 *, 0x18);
    var_4_2 += 4;
    if (var_6_2 < (M2C_FIELD(temp_2, s32 *, 0x10) - 1)) {
        goto loop_19;
    }
block_20:
    var_16 = 1;
    M2C_FIELD(temp_2, s32 *, 0x10) = (s32) (M2C_FIELD(temp_2, s32 *, 0x10) - 1);
    goto block_22;
block_21:
    var_4 += 1;
    if (var_7_2 < temp_3) {
        goto loop_14;
    }
block_22:
    var_2 = var_16;
block_23:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004538E0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453A34);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void **func_00454298__00453C68(s32, void **, void *, M2C_UNK) __asm__("func_00454298");

extern "C" void func_00453C68(void **arg0, s32 arg1) {
    s32 var_5_2;
    s32 var_6;
    u8 temp_2;
    u8 temp_2_3;
    u8 var_2;
    u8 var_2_2;
    void **temp_2_2;
    void **var_4;
    void **var_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_6;

    var_6 = 3;
    var_5 = arg0;
    do {
        temp_3 = *var_5;
        if (temp_3 != NULL) {
            temp_2 = M2C_FIELD(temp_3, u8 *, 0x16);
            if (arg1 != 0) {
                var_2 = temp_2 | 0x10;
            } else {
                var_2 = temp_2 & ~0x10;
            }
            M2C_FIELD(temp_3, u8 *, 0x16) = var_2;
        }
        var_6 -= 1;
        var_5 += 1;
    } while (var_6 >= 0);
    if (M2C_FIELD(arg0, u16 *, 0x50) != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2_2 = func_00454298__00453C68(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6, -0x11);
        if (temp_2_2 != NULL) {
            var_4 = temp_2_2;
            var_5_2 = 3;
            do {
                temp_3_2 = *var_4;
                if (temp_3_2 != NULL) {
                    temp_2_3 = M2C_FIELD(temp_3_2, u8 *, 0x16);
                    if (arg1 != 0) {
                        var_2_2 = temp_2_3 | 0x10;
                    } else {
                        var_2_2 = temp_2_3 & ~0x10;
                    }
                    M2C_FIELD(temp_3_2, u8 *, 0x16) = var_2_2;
                }
                var_5_2 -= 1;
                var_4 += 1;
            } while (var_5_2 >= 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453C68);
#endif

extern "C" void func_00453D24(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" s32 func_00452C24__00453D2C(void *, s32) __asm__("func_00452C24");
extern "C" s32 func_00454298__00453D2C(s32, void *, void *) __asm__("func_00454298");
extern "C" s32 func_00453D2C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;
    s32 var_4_2;
    s32 var_4_3;
    s32 var_4_4;
    u32 temp_2_5;
    u32 temp_3;
    void *temp_6;

    if (func_00452C24__00453D2C(arg0, 1) != 0) {
        goto block_2;
    }
block_1:
    return 1;
block_2:
    if (arg1 == 1) {
        goto block_8;
    }
    if (arg1 >= 2) {
        goto block_6;
    }
    if (arg1 == -1) {
        goto block_12;
    }
    return 0;
block_6:
    if (arg1 == 2) {
        goto block_16;
    }
    return 0;
block_8:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x50);
    var_4 = (temp_2 >> 0x19) & 1;
    if (!(temp_2 & (7 << 0x1D))) {
        goto block_10;
    }
    var_4 |= 1;
block_10:
    var_4_2 = var_4 != 0;
    if (temp_2 & 0x1C000000) {
        goto block_19;
    }
    goto block_20;
block_12:
    temp_2_2 = M2C_FIELD(arg0, s32 *, 0x50);
    var_4_3 = (temp_2_2 >> 0x19) & 1;
    if (!(temp_2_2 & (7 << 0x1D))) {
        goto block_14;
    }
    var_4_3 |= 1;
block_14:
    var_4_2 = var_4_3 != 0;
    if ((u32) (((u32) temp_2_2 >> 0x1A) & 7) >= 7U) {
        goto block_19;
    }
    goto block_20;
block_16:
    temp_2_3 = M2C_FIELD(arg0, s32 *, 0x50);
    var_4_4 = (temp_2_3 >> 0x19) & 1;
    if ((u32) ((u32) temp_2_3 >> 0x1D) < 7U) {
        goto block_18;
    }
    var_4_4 |= 1;
block_18:
    var_4_2 = var_4_4 != 0;
    if (!(temp_2_3 & 0x1C000000)) {
        goto block_20;
    }
block_19:
    var_4_2 |= 1;
block_20:
    if (var_4_2 != 0) {
        goto block_43;
    }
    var_18 = 0;
    if (arg2 == 0) {
        goto block_25;
    }
    if ((u16) M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        goto block_25;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2_4 = func_00454298__00453D2C(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6);
    if (temp_2_4 == 0) {
        goto block_25;
    }
    if (func_00453D2C((void *) temp_2_4, arg1, 0) == 0) {
        goto block_26;
    }
block_25:
    var_18 = 1;
block_26:
    if (var_18 == 0) {
        goto block_42;
    }
    if (arg1 != 1) {
        goto block_29;
    }
    var_2 = M2C_FIELD(arg0, s32 *, 0x50);
    goto block_35;
block_29:
    if (arg1 >= 2) {
        goto block_33;
    }
    if (arg1 == -1) {
        goto block_36;
    }
    return 1;
block_33:
    if (arg1 == 2) {
        goto block_38;
    }
    return 1;
block_35:
    var_3 = 0x02000000;
    goto block_41;
block_36:
    temp_2_5 = ((u32) M2C_FIELD(arg0, s32 *, 0x50) >> 0x1A) & 7;
    if (temp_2_5 >= 7U) {
        goto block_1;
    }
    var_2_2 = 0xE3FFFFFF;
    var_3 = ((temp_2_5 + 1) & 7) << 0x1A;
    goto block_40;
block_38:
    temp_3 = (u32) M2C_FIELD(arg0, s32 *, 0x50) >> 0x1D;
    if (temp_3 >= 7U) {
        goto block_1;
    }
    var_3 = (temp_3 + 1) << 0x1D;
    var_2_2 = 0x1FFFFFFF;
block_40:
    var_2 = M2C_FIELD(arg0, s32 *, 0x50) & var_2_2;
block_41:
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (var_2 | var_3);
    goto block_1;
block_42:
block_43:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453D2C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453F5C);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_0045408C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003FBE1C__00454298(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__00454298(void *, s32) __asm__("func_003FBE30");
extern "C" s32 * func_0045435C__00454298(void *, s32) __asm__("func_0045435C");

extern "C" s32 func_00454298(s32 param_1,int param_2,int param_3) {
  u16 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_3 + 0x1c);
  uVar1 = *(u16 *)(param_2 + 0x50);
  if ((*(u16 *)(iVar2 + 0x60) >> 3 & 1) == 0) {
    lVar5 = 0;
  }
  else {
    iVar3 = func_003FBE1C__00454298(iVar2);
    iVar6 = 0;
    do {
      while( true ) {
        lVar5 = 0;
        if (iVar3 <= iVar6) goto LAB_0045433c;
        iVar4 = func_003FBE30__00454298(iVar2,iVar6);
        if ((*(u16 *)(iVar4 + 0x60) >> 3 & 1) != 0) break;
        iVar6 = iVar6 + 1;
      }
      if (*(int *)(iVar4 + 0x108) == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = func_0045435C__00454298(*(u32 *)(*(int *)(iVar4 + 0x108) + 0x18),uVar1);
      }
      iVar6 = iVar6 + 1;
    } while (lVar5 == 0);
  }
LAB_0045433c:
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00454298);
#endif

/* ghidra */
typedef void code_0045435C(...);

extern "C" void *func_0045435C(void *param_1, u16 param_2)
{
  int *piVar1;
  int iVar2;
  iVar2 = 0;
  if ((*((int *) (((int) param_1) + 0xc))) > 0)
  {
    __typeof__((int) param_1) xtmp_0 = (int) param_1;
    piVar1 = *((int **) (xtmp_0 + 8));
    do
    {
      if (((u32) (*((u16 *) (0x50 + (*piVar1))))) == (param_2 & 0xffffU))
      {
        return (void *) (*piVar1);
      }
      iVar2 = 1 + iVar2;
      piVar1 = 1 + piVar1;
    }
    while ((*((int *) (((int) param_1) + 0xc))) > iVar2);
  }
  return (void *) 0x0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004543A0);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00454658);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" s32 func_0044F42C__004565D4(s32) __asm__("func_0044F42C");
extern "C" s32 func_00450950__004565D4(s32, s32) __asm__("func_00450950");
extern "C" s32 func_00450AA4__004565D4(s32, s32) __asm__("func_00450AA4");
extern "C" void func_00450C7C__004565D4(s32, s32, s32, s32, s32) __asm__("func_00450C7C");
extern "C" s32 func_00454298__004565D4(s32, void *, void *) __asm__("func_00454298");

extern "C" void func_004565D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32, s32 arg5, s32 arg6, s32 *arg7) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_20;
    s32 temp_2;
    s32 var_2;
    s32 var_4;
    void *temp_6;

    temp_20 = arg2 * 4;
    temp_17 = *(s32 *)(arg0 + temp_20);
    if ((M2C_FIELD(arg0, u16 *, 0x50) != 0) && (temp_17 != 0) && (func_00450AA4__004565D4(temp_17, func_0044F42C__004565D4(arg3)) != 0)) {
        temp_6 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = func_00454298__004565D4(M2C_FIELD(temp_6, s32 *, 0x18), arg0, temp_6);
        if (temp_2 != 0) {
            temp_16 = *(s32 *)(temp_2 + temp_20);
            if ((temp_16 != 0) && (func_00450AA4__004565D4(temp_16, func_0044F42C__004565D4(arg3)) != 0)) {
                var_2 = temp_17;
                if (func_00450950__004565D4(temp_17, func_0044F42C__004565D4(arg3)) != 0) {
                    var_4 = temp_16;
                } else {
                    var_2 = temp_16;
                    var_4 = temp_17;
                }
                if (arg5 <= 0) {
                    *arg7 = var_2;
                } else {
                    *arg7 = var_4;
                }
            }
        }
    }
    func_00450C7C__004565D4(arg1, arg3, *arg7, arg5, arg6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004565D4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456704);

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044DEEC();

extern "C" void func_0045698C(s32 arg0, s32 arg1) {
    func_0044DEEC();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004569D0);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456DBC);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456F30);

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        "dlabel D_0066A578\n"
        "    .float 3.402823466e+38\n"
        "enddlabel D_0066A578\n"
        ".section .text");
#endif
extern "C" f32 D_0066A578__004574E4 __asm__("D_0066A578");
extern "C" s32 func_004574E4(s32 param_1) { char *p = (char *)param_1; s32 i; u32 *q; *(u32 *)(p + 8) = 0; f32 v = D_0066A578__004574E4; i = 1; q = (u32 *)(p + 4); *(f32 *)(p + 0xc) = v; *(f32 *)(p + 0x10) = v; do { *q = 0; i--; q--; } while (i >= 0); return param_1; }

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00457524(...);
extern "C" int D_0066A57C;
extern "C" void func_00453C68__00457524(int *, s32) __asm__("func_00453C68");

extern "C" void func_00457524(int *param_1) {
  int *piVar1;
  int iVar2;
  
  iVar2 = 1;
  piVar1 = param_1;
  do {
    if (*piVar1 != 0) {
      func_00453C68__00457524(*piVar1,0);
      *piVar1 = 0;
    }
    iVar2 = iVar2 + -1;
    piVar1 = piVar1 + 1;
  } while (-1 < iVar2);
  param_1[2] = 0;
  iVar2 = D_0066A57C;
  param_1[4] = D_0066A57C;
  param_1[3] = iVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457524);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 0.80 */
/* m2c --context */
extern "C" void func_0030AD58__00457594(void *) __asm__("func_0030AD58");
extern "C" s32 func_00453A34__00457594(void *, void *) __asm__("func_00453A34");
extern "C" void func_00453C68__00457594(void *, s32) __asm__("func_00453C68");
extern "C" void func_00457594(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 sp20;
    f32 sp24;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 sp50;
    f32 sp54;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_19;
    s32 var_18;
    s32 var_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;

    temp_19 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x18), s32 *, 4);
    if (M2C_FIELD(arg2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00457594(arg2);
    }
    temp_2 = M2C_FIELD(arg2, void **, 0x30);
    spv0.x = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    if (M2C_FIELD(arg2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00457594(arg2);
    }
    temp_2_3 = M2C_FIELD(arg2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0x20);
    spv10.x = temp_f2;
    temp_2_4 = temp_2_3 + 0x20;
    spv10.y = M2C_FIELD(temp_2_4, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_2_4, f32 *, 8);
    temp_f3 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1);
    sp20 = temp_f2;
    spv10.z = temp_f1;
    sp24 = temp_f1;
    if (temp_f3 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f3);
        sp24 = temp_f1 * temp_f0;
        sp20 = temp_f2 * temp_f0;
    }
    var_18 = 0;
    if (temp_19 > 0) {
        do {
            temp_17 = *(s32 *)((var_18 * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0x18), s32 *, 0));
            func_00453A34__00457594(&spv30.x, temp_17);
            temp_f5 = spv30.x - spv0.x;
            temp_f1_2 = spv30.y - spv0.y;
            temp_f3_2 = temp_f5 * temp_f5;
            spv40.x = temp_f5;
            temp_f4 = spv30.z - spv0.z;
            sp50 = temp_f5;
            spv40.y = temp_f1_2;
            temp_f2_2 = temp_f4 * temp_f4;
            spv40.z = temp_f4;
            sp54 = temp_f4;
            temp_f3_3 = temp_f3_2 + temp_f2_2;
            temp_f20 = temp_f3_2 + (temp_f1_2 * temp_f1_2) + temp_f2_2;
            if (temp_f3_3 > 9.9999994e-11f) {
                temp_f0_2 = 1.0f / sqrtf(temp_f3_3);
                sp54 = temp_f4 * temp_f0_2;
                sp50 = temp_f5 * temp_f0_2;
            }
            var_2 = 1;
            if (!(((sp20 * sp50) + (sp24 * sp54)) >= 0.2f)) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                temp_f0_3 = M2C_FIELD(arg0, f32 *, 0xC);
                if (temp_f20 < temp_f0_3) {
                    M2C_FIELD(arg0, f32 *, 0x10) = temp_f0_3;
                    M2C_FIELD(arg0, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0);
                    M2C_FIELD(arg0, f32 *, 0xC) = temp_f20;
                    M2C_FIELD(arg0, void **, 0) = temp_17;
                    func_00453C68__00457594(temp_17, 1);
                    goto block_19;
                }
                if (temp_f20 < M2C_FIELD(arg0, f32 *, 0x10)) {
                    temp_4 = M2C_FIELD(arg0, void **, 4);
                    if (temp_4 != NULL) {
                        func_00453C68__00457594(temp_4, 0);
                    }
                    func_00453C68__00457594(temp_17, 1);
                    M2C_FIELD(arg0, void **, 4) = temp_17;
                    M2C_FIELD(arg0, f32 *, 0x10) = temp_f20;
block_19:
                    if (M2C_FIELD(arg0, s32 *, 8) < 2) {
                        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
                    }
                }
            }
            var_18 += 1;
        } while (var_18 < temp_19);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457594);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_003D8DA4__00457848(void) __asm__("func_003D8DA4");
extern "C" M2C_UNK *D_00608E20__00457848 __asm__("D_00608E20");
extern "C" s32 D_00608E2C__00457848 __asm__("D_00608E2C");
extern "C" s32 D_00608E30__00457848 __asm__("D_00608E30");
extern "C" s32 D_00608E34__00457848 __asm__("D_00608E34");
extern "C" s32 D_00608E38__00457848 __asm__("D_00608E38");
extern "C" M2C_UNK D_00698398__00457848 __asm__("D_00698398");
extern "C" M2C_UNK D_006983C0__00457848 __asm__("D_006983C0");
extern "C" M2C_UNK D_006983E8__00457848 __asm__("D_006983E8");

extern "C" s32 func_00457848(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK **var_4;
    M2C_UNK *temp_3;
    M2C_UNK *var_2;
    s32 var_5;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 temp_lo_3;

    if (D_00608E2C__00457848 == 0) {
        M2C_FIELD(&D_00698398__00457848, s32 *, 0) = 0;
        M2C_FIELD(&D_00698398__00457848, u32 *, 8) = 8U;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x10) = 0x100;
        M2C_FIELD(&D_00698398__00457848, u32 *, 0xC) = 4U;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x18) = 1;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x1C) = func_003D8DA4__00457848();
        temp_lo = (u32) M2C_FIELD(&D_00698398__00457848, u32 *, 8) / (u32) M2C_FIELD(&D_00698398__00457848, u32 *, 0xC);
        D_00608E2C__00457848 = 1;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x20) = 1;
        M2C_FIELD(&D_00698398__00457848, s32 *, 0x14) = 0;
        M2C_FIELD(&D_00698398__00457848, s32 *, 4) = 0;
        M2C_FIELD(&D_00698398__00457848, u32 *, 8) = (u32) ((!(M2C_FIELD(&D_00698398__00457848, u32 *, 8) & (M2C_FIELD(&D_00698398__00457848, u32 *, 0xC) - 1)) ? temp_lo : (temp_lo + 1)) * M2C_FIELD(&D_00698398__00457848, u32 *, 0xC));
    }
    if (D_00608E30__00457848 == 0) {
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0) = 0;
        M2C_FIELD(&D_006983C0__00457848, u32 *, 8) = 0x20U;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x10) = 0x80;
        M2C_FIELD(&D_006983C0__00457848, u32 *, 0xC) = 4U;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x18) = 1;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x1C) = func_003D8DA4__00457848();
        temp_lo_2 = (u32) M2C_FIELD(&D_006983C0__00457848, u32 *, 8) / (u32) M2C_FIELD(&D_006983C0__00457848, u32 *, 0xC);
        D_00608E30__00457848 = 1;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x20) = 1;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 0x14) = 0;
        M2C_FIELD(&D_006983C0__00457848, s32 *, 4) = 0;
        M2C_FIELD(&D_006983C0__00457848, u32 *, 8) = (u32) ((!(M2C_FIELD(&D_006983C0__00457848, u32 *, 8) & (M2C_FIELD(&D_006983C0__00457848, u32 *, 0xC) - 1)) ? temp_lo_2 : (temp_lo_2 + 1)) * M2C_FIELD(&D_006983C0__00457848, u32 *, 0xC));
    }
    if (D_00608E34__00457848 == 0) {
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0) = 0;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x10) = 4;
        M2C_FIELD(&D_006983E8__00457848, u32 *, 0xC) = 4U;
        M2C_FIELD(&D_006983E8__00457848, u32 *, 8) = 0x400U;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x18) = 1;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x1C) = func_003D8DA4__00457848();
        temp_lo_3 = (u32) M2C_FIELD(&D_006983E8__00457848, u32 *, 8) / (u32) M2C_FIELD(&D_006983E8__00457848, u32 *, 0xC);
        D_00608E34__00457848 = 1;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x20) = 1;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 0x14) = 0;
        M2C_FIELD(&D_006983E8__00457848, s32 *, 4) = 0;
        M2C_FIELD(&D_006983E8__00457848, u32 *, 8) = (u32) ((!(M2C_FIELD(&D_006983E8__00457848, u32 *, 8) & (M2C_FIELD(&D_006983E8__00457848, u32 *, 0xC) - 1)) ? temp_lo_3 : (temp_lo_3 + 1)) * M2C_FIELD(&D_006983E8__00457848, u32 *, 0xC));
    }
    if (D_00608E38__00457848 == 0) {
        D_00608E38__00457848 = 1;
        M2C_FIELD(&D_00608E20__00457848, M2C_UNK **, 0) = &D_00698398__00457848;
        M2C_FIELD(&D_00608E20__00457848, M2C_UNK **, 4) = &D_006983C0__00457848;
        M2C_FIELD(&D_00608E20__00457848, M2C_UNK **, 8) = &D_006983E8__00457848;
    }
    var_5 = 0;
    var_4 = &D_00608E20__00457848;
loop_9:
    temp_3 = *var_4;
    var_2 = temp_3;
    if (!((u32) arg0 >= (u32) M2C_FIELD(temp_3, u32 *, 8))) {
        return (s32) var_2;
    }
    var_5 += 1;
    var_4 += 4;
    if (var_5 >= 3) {
        var_2 = NULL;
    } else {
        goto loop_9;
    }
    return (s32) var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457848);
#endif
