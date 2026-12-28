#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003467BC(...);
extern "C" float D_00651DF0__003467BC __asm__("D_00651DF0");
extern "C" void func_00346DA4__003467BC(s32, s32, s32) __asm__("func_00346DA4");
extern "C" void func_0051375C__003467BC(void *, s32) __asm__("func_0051375C");
extern "C" void func_00513820__003467BC(void *, f32) __asm__("func_00513820");
extern "C" void func_00513828__003467BC(s32, s32, f32, f32) __asm__("func_00513828");
extern "C" void func_00513844__003467BC(s32, s32, f32, f32) __asm__("func_00513844");

extern "C" void func_003467BC(void *param_1,void *param_2,void *param_3,void *param_4) {
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  s64 lVar4;
  s64 lVar5;
  s64 lVar6;
  float *pfVar7;
  void *pvVar8;
  
  fVar1 = D_00651DF0__003467BC;
  pvVar8 = (void *)((int)param_1 + 0x40);
  pfVar7 = (float *)((int)param_1 + 0x30);
  lVar4 = (s64)(int)param_1;
  lVar5 = 0;
  pfVar2 = param_2;
  do {
    *pfVar7 = (float)*(u8 *)((int)param_4 + 3) * fVar1;
    pfVar7 = pfVar7 + 1;
    pfVar3 = (float *)lVar4;
    *pfVar3 = *pfVar2;
    pfVar3[1] = pfVar2[1];
    pfVar3[2] = pfVar2[2];
    lVar4 = (s64)(int)(pfVar3 + 3);
    func_00513828__003467BC((s64)(int)pvVar8,lVar5,*pfVar2,pfVar2[1]);
    pfVar2 = pfVar2 + 3;
    func_00513844__003467BC((s64)(int)pvVar8,lVar5,*(float *)param_3,*(float *)((int)param_3 + 4));
    param_3 = (void *)((int)param_3 + 8);
    lVar6 = (s64)((int)lVar5 + 1);
    func_00346DA4__003467BC((s64)(int)param_1,lVar5,(s64)*(int *)param_4);
    param_4 = (void *)((int)param_4 + 4);
    lVar5 = lVar6;
  } while (lVar6 < 4);
  func_00513820__003467BC(pvVar8,*(float *)((int)param_2 + 8));
  func_0051375C__003467BC(pvVar8,0xc2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003467BC);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code_00346954(...);
extern "C" float D_00651DF4__00346954 __asm__("D_00651DF4");
extern "C" float D_00651DF8__00346954 __asm__("D_00651DF8");
extern "C" float D_00651DFC__00346954 __asm__("D_00651DFC");
extern "C" s32 func_0034AD78__00346954(f32, f32, f32) __asm__("func_0034AD78");
extern "C" void func_00513828__00346954(s32, s32, f32, f32) __asm__("func_00513828");
extern "C" void func_00513844__00346954(s32, s32, f32, f32) __asm__("func_00513844");

extern "C" void func_00346954(void *param_1,s32 param_2,float param_3,float param_4,float param_5) {
  s32 lVar1;
  float *pfVar2;
  float *pfVar3;
  s32 lVar4;
  s32 lVar5;
  float fVar6;
  float fVar7;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_90)[4] = *(float (*)[4])(_frame + 0x0);
  float (&afStack_80)[4] = *(float (*)[4])(_frame + 0x10);
  float (&afStack_70)[4] = *(float (*)[4])(_frame + 0x20);
  float (&afStack_60)[4] = *(float (*)[4])(_frame + 0x30);
  
  pfVar2 = afStack_90;
  if (param_2 != 0) {
    if (D_00651DF4__00346954 < param_3) {
      param_3 = D_00651DF8__00346954 - param_3;
    }
    if ((int)param_2 - 1U < 2) {
      fVar6 = *(float *)((int)param_1 + 0x24);
      fVar7 = *(float *)param_1;
    }
    else {
      fVar6 = *(float *)((int)param_1 + 0x28);
      fVar7 = *(float *)((int)param_1 + 4);
    }
    fVar6 = (fVar6 - fVar7) * param_5;
    if (param_2 == 1) {
      afStack_90[0] = *(float *)((int)param_1 + 0x7c) - fVar6 * param_3;
    }
    else {
      afStack_90[0] = *(float *)((int)param_1 + 0x40);
    }
    if (param_2 == 2) {
      afStack_90[3] = fVar6 * param_3 + *(float *)((int)param_1 + 0x40);
    }
    else {
      afStack_90[3] = *(float *)((int)param_1 + 0x7c);
    }
    if (param_2 == 4) {
      afStack_80[0] = *(float *)((int)param_1 + 0x80) - fVar6 * param_3;
    }
    else {
      afStack_80[0] = *(float *)((int)param_1 + 0x44);
    }
    if (param_2 == 3) {
      afStack_80[3] = fVar6 * param_3 + *(float *)((int)param_1 + 0x44);
    }
    else {
      afStack_80[3] = *(float *)((int)param_1 + 0x80);
    }
    lVar1 = func_0034AD78__00346954(*(float *)((int)param_1 + 0x48),*(float *)((int)param_1 + 0x5c),
                          D_00651DFC__00346954);
    afStack_90[1] = afStack_90[0];
    if (lVar1 == 0) {
      afStack_90[1] = afStack_90[3];
    }
    if (lVar1 == 0) {
      afStack_90[2] = afStack_90[0];
    }
    else {
      afStack_90[2] = afStack_90[3];
    }
    if (lVar1 == 0) {
      afStack_80[2] = afStack_80[3];
    }
    else {
      afStack_80[2] = afStack_80[0];
    }
    if (lVar1 == 0) {
      afStack_80[1] = afStack_80[0];
    }
    else {
      afStack_80[1] = afStack_80[3];
    }
    pfVar3 = afStack_80;
    lVar5 = 0;
    do {
      fVar6 = *pfVar2;
      lVar4 = (s32)((int)lVar5 + 1);
      pfVar2 = pfVar2 + 1;
      func_00513828__00346954((s32)((int)param_1 + 0x40),lVar5,fVar6,*pfVar3);
      pfVar3 = pfVar3 + 1;
      lVar5 = lVar4;
    } while (lVar4 < 4);
    if (0.0f < param_4) {
      if (param_2 == 1) {
        afStack_70[2] = *(float *)((int)param_1 + 0x84) - param_4 * param_3;
      }
      else {
        afStack_70[2] = *(float *)((int)param_1 + 0x48);
      }
      afStack_70[0] = afStack_70[2];
      if (param_2 == 2) {
        afStack_70[3] = param_4 * param_3 + *(float *)((int)param_1 + 0x48);
      }
      else {
        afStack_70[3] = *(float *)((int)param_1 + 0x84);
      }
      if (param_2 == 4) {
        afStack_60[1] = *(float *)((int)param_1 + 0x88) - param_4 * param_3;
      }
      else {
        afStack_60[1] = *(float *)((int)param_1 + 0x4c);
      }
      afStack_60[0] = afStack_60[1];
      if (param_2 == 3) {
        afStack_60[3] = param_4 * param_3 + *(float *)((int)param_1 + 0x4c);
      }
      else {
        afStack_60[3] = *(float *)((int)param_1 + 0x88);
      }
      if (lVar1 == 0) {
        afStack_70[1] = afStack_70[3];
      }
      else {
        afStack_70[1] = afStack_70[2];
      }
      if (lVar1 != 0) {
        afStack_70[2] = afStack_70[3];
      }
      if (lVar1 == 0) {
        afStack_60[2] = afStack_60[3];
      }
      else {
        afStack_60[2] = afStack_60[1];
      }
      if (lVar1 != 0) {
        afStack_60[1] = afStack_60[3];
      }
      pfVar3 = afStack_60;
      pfVar2 = afStack_70;
      lVar1 = 0;
      do {
        fVar6 = *pfVar2;
        lVar5 = (s32)((int)lVar1 + 1);
        pfVar2 = pfVar2 + 1;
        func_00513844__00346954((s32)((int)param_1 + 0x40),lVar1,fVar6,*pfVar3);
        pfVar3 = pfVar3 + 1;
        lVar1 = lVar5;
      } while (lVar5 < 4);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346954);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00346CA4(f32 *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 *var_3;
    f32 *var_3_2;
    f32 *var_4;
    f32 *var_5;
    f32 *var_6;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    f32 var_f1;
    f32 var_f3;
    f32 var_f4;
    void *temp_7;

    var_3 = arg0;
    var_f3 = 1000.0f;
    var_f4 = 1000.0f;
    var_f0 = -1000.0f;
    var_f1 = -1000.0f;
    do {
        temp_f2 = M2C_FIELD(var_3, f32 *, 0);
        if (temp_f2 < var_f3) {
            var_f3 = temp_f2;
        }
        if (var_f0 < temp_f2) {
            var_f0 = temp_f2;
        }
        temp_f2_2 = M2C_FIELD(var_3, f32 *, 4);
        var_6 = arg0 + 1;
        if (temp_f2_2 < var_f4) {
            var_f4 = temp_f2_2;
        }
        if (var_f1 < temp_f2_2) {
            var_f1 = temp_f2_2;
        }
        var_3 += 3;
    } while ((s32) var_3 < (arg0 + 12));
    var_5 = arg0;
    var_3_2 = arg0 + 17;
    temp_7 = var_5 + 37;
    var_4 = arg0 + 16;
    do {
        temp_f0 = (((var_f0 - var_f3) * 0.5f) + var_f3) - *var_5;
        var_5 += 3;
        *var_4 = fparg0 - (temp_f0 * fparg2);
        var_4 += 5;
        *var_3_2 = fparg1 - (((((var_f1 - var_f4) * 0.5f) + var_f4) - *var_6) * fparg2);
        var_3_2 += 5;
        var_6 += 3;
    } while ((s32) var_3_2 < (s32) temp_7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346CA4);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: byte 2 unsigned (lbu) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00513860__00346DA4(s32, s32, s32) __asm__("func_00513860");
extern "C" void func_00346DA4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[4];

    sp0[0] = arg2;
    func_00513860__00346DA4(arg0 + 0x40, arg1, ((s32) ((*(u8 *) ((s8 *) sp0 + 0x2)) + 1) >> 1) | (((s32) ((*(u8 *) ((s8 *) sp0 + 0x1)) + 1) >> 1) << 8) | (((s32) ((u8) sp0[0] + 1) >> 1) << 0x10) | (((s32) ((*(u8 *) ((s8 *) sp0 + 0x3)) + 1) >> 1) << 0x18));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346DA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0034ADD8__00346E0C(s32) __asm__("func_0034ADD8");
extern "C" void func_00513860__00346E0C(s32, s32, s32) __asm__("func_00513860");
extern "C" void func_00346E0C(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 sp4[3];

    sp4[0] = arg2;
    sp0 = func_0034ADD8__00346E0C(M2C_FIELD(({ s32 sm2_m = arg1 * 0x14; arg0 + sm2_m; }), s32 *, 0x50));
    M2C_FIELD(sp4, u8 *, 3) = (*(u8 *) ((s8 *) &sp0 + 0x3));
    func_00513860__00346E0C(arg0 + 0x40, arg1, ((s32) (M2C_FIELD(sp4, u8 *, 2) + 1) >> 1) | (((s32) (M2C_FIELD(sp4, u8 *, 1) + 1) >> 1) << 8) | (((s32) ((u8) sp4[0] + 1) >> 1) << 0x10) | (((s32) (((*(u8 *) ((s8 *) &sp0 + 0x3)) & 0xFF) + 1) >> 1) << 0x18));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346E0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0034ADD8__00346EB4(s32) __asm__("func_0034ADD8");
extern "C" M2C_UNK func_00513860__00346EB4(s32, s32, s32, s32) __asm__("func_00513860");

extern "C" void func_00346EB4(s32 arg0, s32 arg1, f32 fparg0) {
    s32 sp0[4];
    s32 temp_7;
    s8 temp_6;

    sp0[0] = func_0034ADD8__00346EB4(M2C_FIELD(({ s32 sm2_m = arg1 * 0x14; arg0 + sm2_m; }), s32 *, 0x50));
    temp_7 = ((s32) ((*(u8 *) ((s8 *) sp0 + 0x2)) + 1) >> 1) | (((s32) ((*(u8 *) ((s8 *) sp0 + 0x1)) + 1) >> 1) << 8) | (((s32) ((u8) sp0[0] + 1) >> 1) << 0x10);
    temp_6 = (s32) (fparg0 * 255.0f) & 0xFF;
    (*(s8 *) ((s8 *) sp0 + 0x3)) = temp_6;
    func_00513860__00346EB4(arg0 + 0x40, arg1, temp_7 | (((s32) ((temp_6 & 0xFF) + 1) >> 1) << 0x18), temp_7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346EB4);
#endif

/* m2c --context */
extern "C" void func_00346EB4__00346F78(s32, s32, f32) __asm__("func_00346EB4");
extern "C" void func_00346F78(s32 arg0, s32 arg1, f32 fparg0) {
    func_00346EB4__00346F78(arg0, arg1, fparg0 * M2C_FIELD((arg0 + (arg1 << 2)), f32 *, 0x30));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00346FA4(...);
extern "C" void func_00513844__00346FA4(s32, s32, f32, f32) __asm__("func_00513844");

extern "C" void func_00346FA4(s32 param_1,void *param_2,void *param_3) {
  s32 lVar1;
  s32 lVar2;
  float fVar3;
  
  lVar1 = 0;
  do {
    fVar3 = *(float *)param_2;
    lVar2 = (s32)((int)lVar1 + 1);
    param_2 = (void *)((int)param_2 + 4);
    func_00513844__00346FA4((s32)((int)param_1 + 0x40),lVar1,fVar3,*(float *)param_3);
    param_3 = (void *)((int)param_3 + 4);
    lVar1 = lVar2;
  } while (lVar2 < 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00346FA4);
#endif

/* m2c --context */
extern "C" void func_00513844__00347010(s32, s32, f32, f32) __asm__("func_00513844");
extern "C" void func_00347010(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_5;
    s32 var_17;
    void *var_16;

    var_16 = arg1;
    var_17 = 0;
    do {
        temp_5 = var_17;
        var_17 += 1;
        func_00513844__00347010(arg0 + 0x40, temp_5, M2C_FIELD(var_16, f32 *, 0), M2C_FIELD(var_16, f32 *, 4));
        var_16 += 8;
    } while (var_17 < 4);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0034706C(...);
extern "C" void func_00513828__0034706C(s32, s32, f32, f32) __asm__("func_00513828");

extern "C" void func_0034706C(s32 param_1,void *param_2,void *param_3,s32 param_4,s32 param_5) {
  s32 lVar1;
  s32 lVar2;
  float fVar3;
  
  lVar1 = 0;
  do {
    fVar3 = *(float *)param_2;
    lVar2 = (s32)((int)lVar1 + 1);
    param_2 = (void *)((int)param_2 + 4);
    func_00513828__0034706C((s32)((int)param_1 + 0x40),lVar1,fVar3,*(float *)param_3);
    param_3 = (void *)((int)param_3 + 4);
    lVar1 = lVar2;
  } while (lVar2 < 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034706C);
#endif

/* m2c --context */
extern "C" void func_00513828__003470D8(s32, s32, f32, f32) __asm__("func_00513828");
extern "C" void func_003470D8(s32 arg0, void *arg1) {
    s32 temp_5;
    s32 var_17;
    void *var_16;

    var_16 = arg1;
    var_17 = 0;
    do {
        temp_5 = var_17;
        var_17 += 1;
        func_00513828__003470D8(arg0 + 0x40, temp_5, M2C_FIELD(var_16, f32 *, 0), M2C_FIELD(var_16, f32 *, 4));
        var_16 += 8;
    } while (var_17 < 4);
}

/* m2c --context */
extern "C" void func_00513828__00347134(s32, s32, f32, f32) __asm__("func_00513828");
extern "C" void func_00347134(void *arg0) {
    s32 temp_5;
    s32 var_17;
    void *var_16;

    var_17 = 0;
    var_16 = arg0;
    do {
        temp_5 = var_17;
        var_17 += 1;
        func_00513828__00347134((s32) (arg0 + 0x40), temp_5, M2C_FIELD(var_16, f32 *, 0), M2C_FIELD(var_16, f32 *, 4));
        var_16 += 0xC;
    } while (var_17 < 4);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* component-wise max of four 2D points; on a tie the first one (max.s copies its second operand) */
extern "C" f32 *func_00347190(f32 *out, u8 *p) {
    f32 x = EE_MAXF(EE_MAXF(*(f32 *)(p + 0x40), *(f32 *)(p + 0x54)), EE_MAXF(*(f32 *)(p + 0x68), *(f32 *)(p + 0x7C)));
    f32 y = EE_MAXF(EE_MAXF(*(f32 *)(p + 0x44), *(f32 *)(p + 0x58)), EE_MAXF(*(f32 *)(p + 0x6C), *(f32 *)(p + 0x80)));
    out[0] = x;
    out[1] = y;
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347190);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* component-wise min of four 2D points; on a tie the first one (min.s copies its second operand) */
extern "C" f32 *func_003471E8(f32 *out, u8 *p) {
    f32 x = EE_MINF(EE_MINF(*(f32 *)(p + 0x40), *(f32 *)(p + 0x54)), EE_MINF(*(f32 *)(p + 0x68), *(f32 *)(p + 0x7C)));
    f32 y = EE_MINF(EE_MINF(*(f32 *)(p + 0x44), *(f32 *)(p + 0x58)), EE_MINF(*(f32 *)(p + 0x6C), *(f32 *)(p + 0x80)));
    out[0] = x;
    out[1] = y;
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003471E8);
#endif

extern "C" M2C_UNK func_0034ADD8__ext(s32, s32) __asm__("func_0034ADD8");

extern "C" void func_00347240(s32 arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 * 0x14;
    func_0034ADD8__ext(M2C_FIELD((arg0 + temp_5), s32 *, 0x50), temp_5);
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

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code_00347320 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00651E10__00347320 __asm__("D_00651E10");
extern "C" void func_0034706C__00347320(s32, void *, void *) __asm__("func_0034706C");

extern "C" void func_00347320(void *param_1,void *param_2,float param_3,float param_4,float param_5) {
  bool bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  s32 lVar5;
  float *pfVar6;
  s32 lVar7;
  u32 *puVar8;
  s32 lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_80 = *(float *)(_frame + 0x0);
  u32 (&auStack_7c)[11] = *(u32 (*)[11])(_frame + 0x4);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x40);
  float &fStack_30 = *(float *)(_frame + 0x50);
  float &fStack_2c = *(float *)(_frame + 0x54);
  float &fStack_28 = *(float *)(_frame + 0x58);
  float &fStack_20 = *(float *)(_frame + 0x60);
  float &fStack_1c = *(float *)(_frame + 0x64);
  float &fStack_18 = *(float *)(_frame + 0x68);
  
  fVar2 = D_00651E10__00347320;
  pfVar6 = &fStack_80;
  lVar9 = (s32)(int)auStack_50;
  lVar7 = (s32)(int)auStack_40;
  puVar8 = auStack_7c;
  iVar3 = 2;
  do {
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  fVar17 = EE_CLAMP(*(float *)((int)param_2 + 0xc));
  fVar15 = EE_CLAMP(*(float *)((int)param_2 + 0x1c));
  fVar16 = EE_CLAMP(*(float *)((int)param_2 + 0x2c));
  fVar13 = EE_CLAMP(*(float *)((int)param_2 + 0x3c));
  iVar3 = 3;
  lVar5 = (s32)(int)param_1;
  do {
    pfVar4 = (float *)lVar5;
    fVar10 = *pfVar4;
    fVar12 = pfVar4[1];
    fVar14 = pfVar4[2];
    fStack_28 = EE_CLAMP(fVar17 * fVar10 + fVar15 * fVar12 + fVar16 * fVar14 + fVar13);
    if (fStack_28 != 0.0f) {
      fStack_28 = EE_DIV(fVar2, fStack_28);
    }
    lVar5 = (s32)(int)(pfVar4 + 3);
    iVar3 = iVar3 + -1;
    fVar11 = EE_CLAMP((*(float *)param_2 * fVar10 + *(float *)((int)param_2 + 0x10) * fVar12 +
              *(float *)((int)param_2 + 0x20) * fVar14 +
             *(float *)((int)param_2 + 0x30)) * fStack_28);
    fStack_2c = EE_CLAMP((*(float *)((int)param_2 + 4) * fVar10 + *(float *)((int)param_2 + 0x14) * fVar12 +
                 *(float *)((int)param_2 + 0x24) * fVar14 +
                *(float *)((int)param_2 + 0x34)) * fStack_28);
    fStack_28 = EE_CLAMP((*(float *)((int)param_2 + 8) * fVar10 + *(float *)((int)param_2 + 0x18) * fVar12 +
                 *(float *)((int)param_2 + 0x28) * fVar14 +
                *(float *)((int)param_2 + 0x38)) * fStack_28);
    fStack_20 = fVar11;
    fStack_1c = fStack_2c;
    fStack_18 = fStack_28;
    fStack_30 = fVar11;
    *pfVar6 = fVar11;
    pfVar6[1] = fStack_2c;
    pfVar6[2] = fStack_28;
    *(float *)lVar9 = fVar11;
    pfVar6 = pfVar6 + 3;
    lVar9 = (s32)(int)((float *)lVar9 + 1);
    *(u32 *)lVar7 = *puVar8;
    puVar8 = puVar8 + 3;
    lVar7 = (s32)(int)((u32 *)lVar7 + 1);
  } while (-1 < iVar3);
  func_0034706C__00347320((s32)(int)param_1,auStack_50,auStack_40);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347320);
#endif

extern "C" M2C_UNK func_003474C0__0034749C(f32, s32) __asm__("func_003474C0");

extern "C" void func_0034749C(s32 arg0) {
    func_003474C0__0034749C(1.25f, arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003474C0(f32 *arg0, f32 fparg0) {
    s64 sp[4];
    f32 sp20;
    f32 sp24;
    f32 *var_2_2;
    f32 *var_3;
    f32 *var_4;
    f32 *var_5;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 var_f3;
    s32 var_2;
    s32 var_6;
    void *var_3_2;

    var_3 = arg0;
    var_f3 = 1000.0f;
    do {
        temp_f0 = *var_3;
        if (temp_f0 < var_f3) {
            var_f3 = temp_f0;
        }
        var_3 += 3;
    } while ((s32) var_3 < (arg0 + 12));
    var_5 = arg0 + 1;
    var_2 = 2;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    var_3_2 = sp;
    var_6 = 3;
    var_2_2 = arg0;
    var_4 = arg0 + 16;
    do {
        if (*var_2_2 != var_f3) {
            *var_2_2 = var_f3 + fparg0;
            *var_4 += fparg0 - 1.0f;
        }
        temp_f0_2 = *var_5;
        var_4 += 5;
        temp_f1 = *var_2_2;
        var_6 -= 1;
        var_5 += 3;
        sp24 = temp_f0_2;
        var_2_2 += 3;
        sp20 = temp_f1;
        M2C_FIELD(var_3_2, f32 *, 0) = temp_f1;
        M2C_FIELD(var_3_2, f32 *, 4) = temp_f0_2;
        var_3_2 += 8;
    } while (var_6 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003474C0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003475AC(...);
extern "C" int D_005E2088__003475AC __asm__("D_005E2088");
extern "C" u32 D_00651E20__003475AC __asm__("D_00651E20");
extern "C" u8 D_00658FA8__003475AC __asm__("D_00658FA8");
extern "C" s32 * func_0034601C__003475AC(void *) __asm__("func_0034601C");

extern "C" void * func_003475AC(void *param_1,s32 param_2) {
  int iVar1;
  u32 uVar2;
  
  func_0034601C__003475AC(param_1);
  *(u8 *)((int)param_1 + 0x62) = 0;
  *(u8 *)((int)param_1 + 99) = 0;
  *(u8 *)((int)param_1 + 0x78) = 0;
  *(u8 **)((int)param_1 + 0x4c) = &D_00658FA8__003475AC;
  iVar1 = D_005E2088__003475AC;
  *(u32 *)((int)param_1 + 0x5c) = 0;
  *(u16 *)((int)param_1 + 0x60) = 0;
  if (iVar1 == 0) {
    *(u32 *)((int)param_1 + 0x70) = 0;
    *(int *)((int)param_1 + 0x7c) = (int)param_2;
    uVar2 = D_00651E20__003475AC;
    *(u8 *)((int)param_1 + 0x78) = 1;
    *(u32 *)((int)param_1 + 0x74) = uVar2;
    *(u32 *)((int)param_1 + 0x58) = *(u32 *)((int)param_1 + 0x70);
    *(u32 *)((int)param_1 + 0x50) = 0;
    *(u32 *)((int)param_1 + 100) = 0;
    *(u32 *)((int)param_1 + 0x54) = *(u32 *)((int)param_1 + 0x70);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003475AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 522/522 seeds, cover 0.86; arm 24/24 states, cover 0.29 (drafted by LLM) */
extern "C" void func_00346168__00347648(void *, void *) __asm__("func_00346168");
extern "C" void *func_0034675C__00347648(void *) __asm__("func_0034675C");
extern "C" void *func_003C7EA0__00347648(s32) __asm__("func_003C7EA0");
extern "C" void *func_003C7EC8__00347648(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__00347648(void *) __asm__("func_003C7F0C");

extern "C" void func_00347648(void *arg0, void *arg1)
{
    u8 *dst = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    u8 *p;
    u8 *q;
    u8 *item;
    u8 *block;
    u8 *data;
    u8 *old;
    u8 *from;
    u8 *to;
    u8 flag;
    u8 prev;
    u16 count;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 offset;
    f32 x;
    f32 y;

    func_00346168__00347648(dst, src);

    n = *(s32 *)(src + 0x7C);
    prev = *(u8 *)(dst + 0x78);
    *(s32 *)(dst + 0x7C) = n;
    flag = *(u8 *)(src + 0x78);
    if (flag != prev)
        *(u8 *)(dst + 0x78) = flag;

    *(s32 *)(dst + 0x50) = *(s32 *)(src + 0x50);
    *(f32 *)(dst + 0x70) = *(f32 *)(src + 0x70);
    *(f32 *)(dst + 0x74) = *(f32 *)(src + 0x74);

    if (*(u8 **)(src + 0x64) != 0) {
        p = (u8 *)func_003C7EA0__00347648(0x34);
        q = *(u8 **)(src + 0x64);

        *(f32 *)(p + 0x00) = *(f32 *)(q + 0x00);
        *(f32 *)(p + 0x04) = *(f32 *)(q + 0x04);
        *(f32 *)(p + 0x08) = *(f32 *)(q + 0x08);
        *(f32 *)(p + 0x0C) = *(f32 *)(q + 0x0C);
        *(f32 *)(p + 0x10) = *(f32 *)(q + 0x10);
        *(f32 *)(p + 0x14) = *(f32 *)(q + 0x14);
        *(f32 *)(p + 0x18) = *(f32 *)(q + 0x18);
        *(f32 *)(p + 0x1C) = *(f32 *)(q + 0x1C);
        *(f32 *)(p + 0x20) = *(f32 *)(q + 0x20);
        *(f32 *)(p + 0x24) = *(f32 *)(q + 0x24);
        *(f32 *)(p + 0x28) = *(f32 *)(q + 0x28);
        *(s32 *)(p + 0x2C) = *(s32 *)(q + 0x2C);
        *(u8 *)(p + 0x30) = *(u8 *)(q + 0x30);
        flag = *(u8 *)(q + 0x31);
        *(u8 **)(dst + 0x64) = p;
        *(u8 *)(p + 0x31) = flag;
    } else {
        *(u8 **)(dst + 0x64) = 0;
    }

    for (i = 0; i < *(u16 *)(src + 0x60); i++) {
        count = *(u16 *)(dst + 0x60);
        item = *(u8 **)(src + 0x5C) + (i & 0xFFFF) * 0xA8;
        n = (s32)count + 1;
        block = (u8 *)func_003C7EC8__00347648(n * 0xA8 + 0x10);
        *(s32 *)block = n;
        data = block + 0x10;

        p = data;
        for (j = count; j != -1; j--) {
            func_0034675C__00347648(p);
            p += 0xA8;
        }

        old = *(u8 **)(dst + 0x5C);
        if (old != 0) {
            for (j = 0; j < *(u16 *)(dst + 0x60); j++) {
                offset = j * 0xA8;
                from = *(u8 **)(dst + 0x5C) + offset;
                to = data + offset;

                for (k = 0; k < 0x30; k += 0x0C) {
                    *(f32 *)(to + k) = *(f32 *)(from + k);
                    *(f32 *)(to + k + 4) = *(f32 *)(from + k + 4);
                    *(f32 *)(to + k + 8) = *(f32 *)(from + k + 8);
                }

                for (k = 0x30; k < 0x40; k += 4)
                    *(f32 *)(to + k) = *(f32 *)(from + k);

                if (((u32)(from + 0x40) | (u32)(to + 0x40)) & 7) {
                    for (k = 0x40; k < 0xA0; k += 0x20) {
                        s32 a = *(s32 *)(from + k);
                        s32 b = *(s32 *)(from + k + 4);
                        s32 c = *(s32 *)(from + k + 8);
                        s32 d = *(s32 *)(from + k + 0x0C);
                        s32 e = *(s32 *)(from + k + 0x10);
                        s32 f = *(s32 *)(from + k + 0x14);
                        s32 g = *(s32 *)(from + k + 0x18);
                        s32 h = *(s32 *)(from + k + 0x1C);
                        *(s32 *)(to + k) = a;
                        *(s32 *)(to + k + 4) = b;
                        *(s32 *)(to + k + 8) = c;
                        *(s32 *)(to + k + 0x0C) = d;
                        *(s32 *)(to + k + 0x10) = e;
                        *(s32 *)(to + k + 0x14) = f;
                        *(s32 *)(to + k + 0x18) = g;
                        *(s32 *)(to + k + 0x1C) = h;
                    }
                } else {
                    for (k = 0x40; k < 0xA0; k += 0x20) {
                        s64 a = *(s64 *)(from + k);
                        s64 b = *(s64 *)(from + k + 8);
                        s64 c = *(s64 *)(from + k + 0x10);
                        s64 d = *(s64 *)(from + k + 0x18);
                        *(s64 *)(to + k) = a;
                        *(s64 *)(to + k + 8) = b;
                        *(s64 *)(to + k + 0x10) = c;
                        *(s64 *)(to + k + 0x18) = d;
                    }
                }

                *(s32 *)(to + 0xA0) = *(s32 *)(from + 0xA0);
                flag = *(u8 *)(from + 0xA4);
                if (flag != *(u8 *)(to + 0xA4))
                    *(u8 *)(to + 0xA4) = flag;
            }

            old = *(u8 **)(dst + 0x5C);
            if (old != 0) {
                p = old + (u32)*(s32 *)(old - 0x10) * 0xA8;
                while (p != old)
                    p -= 0xA8;
                func_003C7F0C__00347648(old - 0x10);
            }
        }

        count = *(u16 *)(dst + 0x60);
        *(u8 **)(dst + 0x5C) = data;
        count = (u16)(count + 1);
        *(u16 *)(dst + 0x60) = count;

        from = item;
        to = data + (s32)count * 0xA8 - 0xA8;

        for (k = 0; k < 0x30; k += 0x0C) {
            *(f32 *)(to + k) = *(f32 *)(from + k);
            *(f32 *)(to + k + 4) = *(f32 *)(from + k + 4);
            *(f32 *)(to + k + 8) = *(f32 *)(from + k + 8);
        }

        for (k = 0x30; k < 0x40; k += 4)
            *(f32 *)(to + k) = *(f32 *)(from + k);

        if (((u32)(from + 0x40) | (u32)(to + 0x40)) & 7) {
            for (k = 0x40; k < 0xA0; k += 0x20) {
                s32 a = *(s32 *)(from + k);
                s32 b = *(s32 *)(from + k + 4);
                s32 c = *(s32 *)(from + k + 8);
                s32 d = *(s32 *)(from + k + 0x0C);
                s32 e = *(s32 *)(from + k + 0x10);
                s32 f = *(s32 *)(from + k + 0x14);
                s32 g = *(s32 *)(from + k + 0x18);
                s32 h = *(s32 *)(from + k + 0x1C);
                *(s32 *)(to + k) = a;
                *(s32 *)(to + k + 4) = b;
                *(s32 *)(to + k + 8) = c;
                *(s32 *)(to + k + 0x0C) = d;
                *(s32 *)(to + k + 0x10) = e;
                *(s32 *)(to + k + 0x14) = f;
                *(s32 *)(to + k + 0x18) = g;
                *(s32 *)(to + k + 0x1C) = h;
            }
        } else {
            for (k = 0x40; k < 0xA0; k += 0x20) {
                s64 a = *(s64 *)(from + k);
                s64 b = *(s64 *)(from + k + 8);
                s64 c = *(s64 *)(from + k + 0x10);
                s64 d = *(s64 *)(from + k + 0x18);
                *(s64 *)(to + k) = a;
                *(s64 *)(to + k + 8) = b;
                *(s64 *)(to + k + 0x10) = c;
                *(s64 *)(to + k + 0x18) = d;
            }
        }

        *(s32 *)(to + 0xA0) = *(s32 *)(from + 0xA0);
        flag = *(u8 *)(from + 0xA4);
        if (flag != *(u8 *)(to + 0xA4))
            *(u8 *)(to + 0xA4) = flag;
    }

    y = *(f32 *)(src + 0x58);
    x = *(f32 *)(src + 0x54);
    *(f32 *)(dst + 0x54) = x;
    *(f32 *)(dst + 0x58) = y;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347648);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 1.00 */
/* ghidra */
struct code__00347B08 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E2088__00347B08 __asm__("D_005E2088");
extern "C" int D_00608318__00347B08 __asm__("D_00608318");
extern "C" u8 D_00658FA8__00347B08 __asm__("D_00658FA8");
extern "C" void func_003460A8__00347B08(void *, s32) __asm__("func_003460A8");
extern "C" void func_003C7EF0__00347B08(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00347B08(s32) __asm__("func_003C7F0C");
extern "C" void func_005148CC__00347B08(s32) __asm__("func_005148CC");

extern "C" void func_00347B08(void *param_1,s32 param_2) {
  int iVar1;
  char cVar2;
  int iVar3;
  s32 lVar4;
  
  *(u8 **)((int)param_1 + 0x4c) = &D_00658FA8__00347B08;
  if (D_005E2088__00347B08 == 0) {
    if (D_00608318__00347B08 == 0) {
      cVar2 = *(char *)((int)param_1 + 99);
    }
    else {
      lVar4 = (s32)*(int *)(*(int *)((int)param_1 + 0x5c) + 0xa0);
      if (lVar4 == 0) {
        cVar2 = *(char *)((int)param_1 + 99);
      }
      else {
        func_005148CC__00347B08(lVar4);
        cVar2 = *(char *)((int)param_1 + 99);
      }
    }
    if ((cVar2 == '\0') && (iVar1 = *(int *)((int)param_1 + 0x5c), iVar1 != 0)) {
      for (iVar3 = iVar1 + *(int *)(iVar1 + -0x10) * 0xa8; iVar1 != iVar3; iVar3 = iVar3 + -0xa8) {
      }
      func_003C7F0C__00347B08((s32)(iVar1 + -0x10));
    }
    *(u16 *)((int)param_1 + 0x60) = 0;
    *(u32 *)((int)param_1 + 0x5c) = 0;
    func_003C7EF0__00347B08((s32)*(int *)((int)param_1 + 100));
  }
  if ((*(char *)((int)param_1 + 99) == '\0') && (iVar1 = *(int *)((int)param_1 + 0x5c), iVar1 != 0))
  {
    for (iVar3 = iVar1 + *(int *)(iVar1 + -0x10) * 0xa8; iVar1 != iVar3; iVar3 = iVar3 + -0xa8) {
    }
    func_003C7F0C__00347B08((s32)(iVar1 + -0x10));
  }
  *(u16 *)((int)param_1 + 0x60) = 0;
  *(u32 *)((int)param_1 + 0x5c) = 0;
  func_003460A8__00347B08(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347B08);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.88, ARM pass (2026-12-18) */
/* ghidra */
struct code_00347C50 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_00651E24__00347C50 __asm__("D_00651E24");
extern "C" float D_00651E28__00347C50 __asm__("D_00651E28");
extern "C" s32 * func_0034675C__00347C50(void *) __asm__("func_0034675C");
extern "C" void func_003467BC__00347C50(void *, void *, void *, void *) __asm__("func_003467BC");
extern "C" s32 func_0034A4B0__00347C50(void *, void *) __asm__("func_0034A4B0");
extern "C" s32 func_0034A5A0__00347C50(void *, void *) __asm__("func_0034A5A0");
extern "C" s32 func_003C7EC8__00347C50(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__00347C50(s32) __asm__("func_003C7F0C");
extern "C" void * func_0051473C__00347C50(s32) __asm__("func_0051473C");
extern "C" s32 func_0058B900__00347C50(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00347C50(s32) __asm__("func_0058B948");
extern "C" s32 func_0058C688__00347C50(s32, s32, s32) __asm__("func_0058C688");
extern "C" s32 func_0058F980__00347C50(s32) __asm__("func_0058F980");

extern "C" void func_00347C50(void *param_1,void *param_2,void *param_3,char *param_4) {
  short sVar1;
  u16 uVar2;
  u32 uVar3;
  int *piVar4;
  int iVar5;
  u32 uVar6;
  void *pvVar7;
  s64 uVar8;
  s64 lVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  s64 *puVar15;
  int iVar16;
  s64 uVar17;
  int *piVar18;
  s64 uVar19;
  int iVar20;
  u32 uVar21;
  char *pcVar22;
  int *piVar23;
  int *piVar24;
  float fVar25;
  u8 _sm2f[0x180] __attribute__((aligned(16)));
  u32 &uStack_180 = *(u32 *)(_sm2f + 0x0);
  u32 &uStack_17c = *(u32 *)(_sm2f + 0x4);
  u32 &uStack_178 = *(u32 *)(_sm2f + 0x8);
  u32 &uStack_174 = *(u32 *)(_sm2f + 0xC);
  u32 &uStack_170 = *(u32 *)(_sm2f + 0x10);
  u32 &uStack_16c = *(u32 *)(_sm2f + 0x14);
  u32 &uStack_168 = *(u32 *)(_sm2f + 0x18);
  u32 &uStack_164 = *(u32 *)(_sm2f + 0x1C);
  int (&aiStack_160)[12] = *(int (*)[12])(_sm2f + 0x20);
  int (&aiStack_130)[4] = *(int (*)[4])(_sm2f + 0x50);
  int (&aiStack_120)[24] = *(int (*)[24])(_sm2f + 0x60);
  int &iStack_c0 = *(int *)(_sm2f + 0xC0);
  char &cStack_bc = *(char *)(_sm2f + 0xC4);
  u32 &fStack_b0 = *(u32 *)(_sm2f + 0xD0);
  float (&afStack_ac)[5] = *(float (*)[5])(_sm2f + 0xD4);
  s64 (&auStack_98)[5] = *(s64 (*)[5])(_sm2f + 0xE8);
  float &fStack_70 = *(float *)(_sm2f + 0x110);
  float &fStack_6c = *(float *)(_sm2f + 0x114);
  int * &piStack_60 = *(int * *)(_sm2f + 0x120);
  float * &pfStack_5c = *(float * *)(_sm2f + 0x124);
  int * &piStack_58 = *(int * *)(_sm2f + 0x128);
  int &iStack_54 = *(int *)(_sm2f + 0x12C);
  
  piVar24 = (int *)((int)param_1 + 0x5c);
  uStack_180 = 0;
  uStack_17c = 0;
  uStack_178 = D_00651E24__00347C50;
  uStack_174 = 0;
  uStack_164 = D_00651E24__00347C50;
  uStack_170 = 0;
  uStack_16c = D_00651E24__00347C50;
  uStack_168 = D_00651E24__00347C50;
  func_0034675C__00347C50(aiStack_160);
  func_003467BC__00347C50(aiStack_160,param_2,&uStack_180,param_3);
  uVar3 = (u32)*(u16 *)((int)param_1 + 0x60);
  piVar4 = (int *)func_003C7EC8__00347C50((uVar3 + 1) * 0xa8 + 0x10);
  piStack_58 = aiStack_130;
  piVar23 = piVar4 + 4;
  *piVar4 = uVar3 + 1;
  piStack_60 = aiStack_120;
  pfStack_5c = &fStack_70;
  piVar4 = piVar23;
  for (; uVar3 != 0xffffffff; uVar3 = uVar3 - 1) {
    func_0034675C__00347C50(piVar4);
    piVar4 = piVar4 + 0x2a;
  }
  iVar16 = *piVar24;
  iStack_54 = (int)param_1 + 0x54;
  if (iVar16 != 0) {
    iVar5 = 0;
    if (*(short *)((int)param_1 + 0x60) != 0) {
      do {
        iVar20 = iVar5 + 1;
        iVar12 = 3;
        piVar18 = piVar23 + iVar5 * 0x2a;
        piVar11 = (int *)(iVar5 * 0xa8 + iVar16);
        piVar4 = piVar18;
        piVar10 = piVar11;
        do {
          iVar12 = iVar12 + -1;
          *piVar4 = *piVar10;
          piVar4[1] = piVar10[1];
          piVar4[2] = piVar10[2];
          piVar10 = piVar10 + 3;
          piVar4 = piVar4 + 3;
        } while (iVar12 != -1);
        piVar13 = piVar18 + 0xc;
        iVar16 = 3;
        piVar10 = piVar11 + 0xc;
        piVar14 = piVar18 + 0x10;
        piVar4 = piVar11 + 0x10;
        do {
          iVar16 = iVar16 + -1;
          *piVar13 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar16 != -1);
        if ((((u32)piVar4 | (u32)piVar14) & 7) == 0) {
          do {
            uVar19 = *(s64 *)(piVar4 + 2);
            uVar8 = *(s64 *)(piVar4 + 4);
            uVar17 = *(s64 *)(piVar4 + 6);
            *(s64 *)piVar14 = *(s64 *)piVar4;
            *(s64 *)(piVar14 + 2) = uVar19;
            *(s64 *)(piVar14 + 4) = uVar8;
            *(s64 *)(piVar14 + 6) = uVar17;
            piVar4 = piVar4 + 8;
            piVar14 = piVar14 + 8;
          } while (piVar4 != piVar11 + 0x28);
        }
        else {
          do {
            M2C_U64 uVar19 = M2C_UFIELD((piVar4 + 2), 0);
            M2C_U64 uVar8 = M2C_UFIELD((piVar4 + 4), 0);
            M2C_U64 uVar17 = M2C_UFIELD((piVar4 + 6), 0);
            M2C_UFIELD(piVar14, 0) = M2C_UFIELD(piVar4, 0);
            M2C_UFIELD((piVar14 + 2), 0) = uVar19;
            M2C_UFIELD((piVar14 + 4), 0) = uVar8;
            M2C_UFIELD((piVar14 + 6), 0) = uVar17;
            piVar4 = piVar4 + 8;
            piVar14 = piVar14 + 8;
          } while (piVar4 != piVar11 + 0x28);
        }
        *piVar14 = *piVar4;
        if ((char)piVar11[0x29] != (char)piVar18[0x29]) {
          *(char *)(piVar18 + 0x29) = (char)piVar11[0x29];
        }
        iVar16 = *piVar24;
        iVar5 = iVar20;
      } while (iVar20 < (int)(u32)*(u16 *)((int)param_1 + 0x60));
    }
    if (iVar16 != 0) {
      for (iVar5 = iVar16 + *(int *)(iVar16 + -0x10) * 0xa8; iVar16 != iVar5; iVar5 = iVar5 + -0xa8)
      {
      }
      func_003C7F0C__00347C50((s64)(iVar16 + -0x10));
    }
  }
  *piVar24 = (int)piVar23;
  piVar24 = aiStack_160;
  uVar2 = *(short *)((int)param_1 + 0x60) + 1;
  iVar16 = 3;
  *(u16 *)((int)param_1 + 0x60) = uVar2;
  piVar4 = piVar23 + (u32)uVar2 * 0x2a + -0x2a;
  do {
    iVar16 = iVar16 + -1;
    *piVar4 = *piVar24;
    piVar4[1] = piVar24[1];
    piVar4[2] = piVar24[2];
    piVar24 = piVar24 + 3;
    piVar4 = piVar4 + 3;
  } while (iVar16 != -1);
  piVar10 = piVar23 + (u32)uVar2 * 0x2a + -0x1e;
  iVar16 = 3;
  piVar24 = piVar23 + (u32)uVar2 * 0x2a + -0x1a;
  piVar4 = piStack_58;
  do {
    iVar16 = iVar16 + -1;
    *piVar10 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar10 = piVar10 + 1;
  } while (iVar16 != -1);
  piVar4 = piStack_60;
  if (((u32)piVar24 & 7) == 0) {
    do {
      M2C_U64 uVar8 = M2C_UFIELD((piVar4 + 2), 0);
      M2C_U64 uVar17 = M2C_UFIELD((piVar4 + 4), 0);
      M2C_U64 uVar19 = M2C_UFIELD((piVar4 + 6), 0);
      M2C_UFIELD(piVar24, 0) = M2C_UFIELD(piVar4, 0);
      M2C_UFIELD((piVar24 + 2), 0) = uVar8;
      M2C_UFIELD((piVar24 + 4), 0) = uVar17;
      M2C_UFIELD((piVar24 + 6), 0) = uVar19;
      piVar4 = piVar4 + 8;
      piVar24 = piVar24 + 8;
    } while (piVar4 != &iStack_c0);
  }
  else {
    do {
      M2C_U64 uVar17 = M2C_UFIELD((piVar4 + 2), 0);
      M2C_U64 uVar19 = M2C_UFIELD((piVar4 + 4), 0);
      M2C_U64 uVar8 = M2C_UFIELD((piVar4 + 6), 0);
      M2C_UFIELD(piVar24, 0) = M2C_UFIELD(piVar4, 0);
      M2C_UFIELD((piVar24 + 2), 0) = uVar17;
      M2C_UFIELD((piVar24 + 4), 0) = uVar19;
      M2C_UFIELD((piVar24 + 6), 0) = uVar8;
      piVar4 = piVar4 + 8;
      piVar24 = piVar24 + 8;
    } while (piVar4 != &iStack_c0);
  }
  *piVar24 = *piVar4;
  if (cStack_bc != (char)piVar23[(u32)uVar2 * 0x2a + -1]) {
    *(char *)(piVar23 + (u32)uVar2 * 0x2a + -1) = cStack_bc;
  }
  if ((param_4 != (char *)0x0) && (iVar16 = 3, *param_4 != '\0')) {
    iVar5 = *(int *)((int)param_1 + 0x4c);
    puVar15 = auStack_98;
    sVar1 = *(short *)(iVar5 + 0xe0);
    do {
      *puVar15 = 0;
      iVar16 = iVar16 + -1;
      puVar15 = puVar15 + -1;
    } while (-1 < iVar16);
    fStack_b0 = 0;
    if (*param_4 != '\0') {
      pcVar22 = param_4;
      do {
        uVar3 = (int)fStack_b0 << 5;
        uVar21 = (u32)fStack_b0 >> 0x1b;
        lVar9 = func_0058B900__00347C50(*pcVar22);
        if (lVar9 == 0) {
          uVar6 = (u32)*pcVar22;
        }
        else {
          uVar6 = func_0058B948__00347C50(*pcVar22);
        }
        fStack_b0 = (u32)((uVar21 | uVar3) ^ uVar6);
        pcVar22 = pcVar22 + 1;
      } while (*pcVar22 != '\0');
    }
    func_0058C688__00347C50(afStack_ac,param_4,0x1b);
    func_0058F980__00347C50(afStack_ac);
    pvVar7 = func_0051473C__00347C50((s64)(int)&fStack_b0);
    (**(code_00347C50 **)(iVar5 + 0xe4))((int)param_1 + (int)sVar1,pvVar7);
  }
  func_0034A5A0__00347C50(&fStack_b0,param_1);
  func_0034A4B0__00347C50(pfStack_5c,param_1);
  fVar25 = (fStack_6c - afStack_ac[0]) * D_00651E28__00347C50;
  *(float *)((int)param_1 + 0x54) = (fStack_70 - *(float *)&fStack_b0) * D_00651E28__00347C50 + *(float *)&fStack_b0;
  *(float *)(iStack_54 + 4) = fVar25 + afStack_ac[0];
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00347C50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 208/208 seeds, cover 0.98; arm 24/24 states, cover 0.98 */
extern "C" u32 func_00348190(u32 rgba, u32 argb) {
    u32 r = (rgba & 255) * ((argb >> 16) & 255) / 255;
    u32 g = ((rgba >> 8) & 255) * ((argb >> 8) & 255) / 255;
    u32 b = ((rgba >> 16) & 255) * (argb & 255) / 255;
    u32 a = (rgba >> 24) * (argb >> 24) / 255;
    return r | (g << 8) | (b << 16) | (a << 24);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348190);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void func_0034675C__00348238(void *) __asm__("func_0034675C");
extern "C" void func_003467BC__00348238(void *, void *, void *, void *) __asm__("func_003467BC");
extern "C" void func_003468F4__00348238(void *, void *) __asm__("func_003468F4");
extern "C" s32 func_00348190__00348238(s32, s32) __asm__("func_00348190");
extern "C" void func_0034A4B0__00348238(void *, void *) __asm__("func_0034A4B0");
extern "C" void func_0034A5A0__00348238(void *, void *) __asm__("func_0034A5A0");
extern "C" s32 func_0034AAAC__00348238(void *, void *) __asm__("func_0034AAAC");
extern "C" s32 func_0034AB28__00348238(void *, void *) __asm__("func_0034AB28");
extern "C" void func_0034AB54__00348238(void *, void *, void *) __asm__("func_0034AB54");
extern "C" void func_0034ABBC__00348238(void *, void *, void *) __asm__("func_0034ABBC");
extern "C" void *func_003C7EC8__00348238(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__00348238(void *) __asm__("func_003C7F0C");
extern "C" void func_005146B8__00348238(s32) __asm__("func_005146B8");
extern "C" s32 D_00608318__00348238 __asm__("D_00608318");
extern "C" f32 D_00651E2C__00348238 __asm__("D_00651E2C");
extern "C" f32 D_00651E30__00348238 __asm__("D_00651E30");
struct Vec_00348238 { f32 x, y, z; };
struct Pair_00348238 { f32 u, v; };
struct Quad_00348238 { Vec_00348238 pos[4]; f32 extra[4]; s32 body[25]; u8 flag; u8 pad[3]; };
struct Quads_00348238 { Quad_00348238 *at; u16 count; };
struct Scene_00348238 { Vec_00348238 pos[4]; Vec_00348238 raw[4]; Pair_00348238 uv[4]; s32 colour[4]; s32 corner[4]; f32 m[16]; f32 low[8]; Quad_00348238 quad; };
static inline void copy_00348238(Quad_00348238 *d, Quad_00348238 *s)
{
 s32 i;
 for (i = 0; i < 4; i++)
  d->pos[i] = s->pos[i];
 for (i = 0; i < 4; i++)
  d->extra[i] = s->extra[i];
 for (i = 0; i < 25; i++)
  d->body[i] = s->body[i];
 d->flag = s->flag;
}
static inline void append_00348238(Quads_00348238 *list, Quad_00348238 *quad)
{
 s32 n = list->count;
 s32 i;
 s32 *mem = (s32 *)func_003C7EC8__00348238((n + 1) * 0xA8 + 0x10);
 *mem = n + 1;
 Quad_00348238 *fresh = (Quad_00348238 *)(mem + 4);
 for (i = 0; i <= n; i++)
  func_0034675C__00348238(&fresh[i]);
 if (list->at != 0) {
  for (i = 0; i < list->count; i++)
   copy_00348238(&fresh[i], &list->at[i]);
  if (list->at != 0)
   func_003C7F0C__00348238((u8 *)list->at - 0x10);
 }
 list->at = fresh;
 list->count = list->count + 1;
 copy_00348238(&fresh[list->count - 1], quad);
}
/* the triangle pair's four corners: the first triangle starting at the corner the second lacks, then the second's own */
static inline void corners_00348238(s32 *q, s16 *t)
{
 for (s32 j = 0; j < 3; j++) {
  s32 v = t[j];
  if (v != t[3] && v != t[4] && v != t[5]) {
   q[0] = v;
   q[1] = t[(j + 1) % 3];
   q[2] = t[(j + 2) % 3];
  }
  v = t[3 + j];
  if (v != t[0] && v != t[1] && v != t[2])
   q[3] = v;
 }
}
extern "C" void func_00348238(void *arg0, void *arg1, void *text, void *cursor, void *arg4)
{
 Scene_00348238 s;
 s32 *q = s.corner;
 f32 *m = s.m;
 f32 *low = s.low;
 u8 *self = (u8 *)arg0;
 s32 i;
 s32 k;
 u8 *item = (u8 *)arg1 + func_0034AB28__00348238(text, cursor) * 16;
 s32 count = func_0034AB28__00348238(text, cursor);
 Vec_00348238 *verts = (Vec_00348238 *)func_003C7EC8__00348238(count * 12);
 s32 *colours = (s32 *)func_003C7EC8__00348238(count * 4);
 for (i = 0; i < count; i++)
  colours[i] = 0;
 Pair_00348238 *uvs = (Pair_00348238 *)func_003C7EC8__00348238(count * 8);
 for (i = 0; i < count; i++) {
  func_0034AB54__00348238(&verts[i], text, cursor);
  colours[i] = func_0034AAAC__00348238(text, cursor);
  colours[i] = func_00348190__00348238(colours[i], *(s32 *)(item + 8));
  func_0034ABBC__00348238(&uvs[i], text, cursor);
 }
 func_0034AB28__00348238(text, cursor);
 s32 total = func_0034AB28__00348238(text, cursor);
 s16 *index = (s16 *)func_003C7EC8__00348238(total * 2);
 for (i = 0; i < total; i++)
  index[i] = func_0034AB28__00348238(text, cursor);
 for (k = 0; k < 4; k++)
  s.colour[k] = 0;
 for (i = 0; i < 16; i++)
  m[i] = ((f32 *)arg4)[i];
 for (i = 0; i < total / 6; i++) {
  corners_00348238(q, index + i * 6);
  for (k = 0; k < 4; k++) {
   Vec_00348238 *v = &verts[q[k]];
   s.raw[k] = *v;
   f32 w = m[3] * v->x + m[7] * v->y + m[11] * v->z + m[15];
   if (w != 0.0f)
    w = EE_DIV(D_00651E2C__00348238, w);
   low[0] = (m[0] * v->x + m[4] * v->y + m[8] * v->z + m[12]) * w;
   low[1] = (m[1] * v->x + m[5] * v->y + m[9] * v->z + m[13]) * w;
   low[2] = (m[2] * v->x + m[6] * v->y + m[10] * v->z + m[14]) * w;
   s.pos[k].x = low[4] = low[0];
   s.pos[k].y = low[5] = low[1];
   s.pos[k].z = low[6] = low[2];
   s.uv[k] = uvs[q[k]];
   s.colour[k] = colours[q[k]];
  }
  func_0034675C__00348238(&s.quad);
  func_003467BC__00348238(&s.quad, s.pos, s.uv, s.colour);
  func_003468F4__00348238(&s.quad, s.raw);
  append_00348238((Quads_00348238 *)(self + 0x5C), &s.quad);
 }
 s32 flags = 0;
 if (*(s8 *)(item + 0xD) != 0)
  flags = 2;
 if (*(s8 *)(item + 0xE) == 0)
  flags |= 0x40;
 if (*(s8 *)(item + 0xF) == 0)
  flags |= 0x80;
 if (*(s32 *)item != 0 && *(s8 *)(item + 0xC) != 0) {
  u8 *vt = *(u8 **)(self + 0x4C);
  ((void (*)(void *, s32))*(u32 *)(vt + 0xE4))(self + *(s16 *)(vt + 0xE0), *(s32 *)item);
  if (D_00608318__00348238 != 0)
   func_005146B8__00348238(*(s32 *)item);
 }
 if (flags != 0) {
  u8 *vt = *(u8 **)(self + 0x4C);
  ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(self + *(s16 *)(vt + 0xE8), flags);
 }
 if (verts != 0)
  func_003C7F0C__00348238(verts);
 if (uvs != 0)
  func_003C7F0C__00348238(uvs);
 if (colours != 0)
  func_003C7F0C__00348238(colours);
 if (index != 0)
  func_003C7F0C__00348238(index);
 f32 *high = (f32 *)&s.quad + 8;
 func_0034A5A0__00348238(low, self);
 func_0034A4B0__00348238(high, self);
 f32 half = D_00651E30__00348238;
 f32 y = (high[1] - low[1]) * half + low[1];
 *(f32 *)(self + 0x54) = (high[0] - low[0]) * half + low[0];
 *(f32 *)(self + 0x58) = y;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348238);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 207/207 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00513464__00348E40(void *) __asm__("func_00513464");

extern "C" void func_00348E40(u8 *self) {
    if (!self[0x78]) return;
    if (self[0x47]) {
        u8 *table = *(u8 **)(self + 0x4C);
        typedef void (*Update)(void *);
        Update update = *(Update *)(table + 0x24);
        update(self + *(s16 *)(table + 0x20));
    }
    for (u32 i = 0; i < *(u16 *)(self + 0x60); ++i) {
        u8 *entry = *(u8 **)(self + 0x5C) + i * 0xA8;
        if (entry[0xA4])
            func_00513464__00348E40(entry + 0x40);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348E40);
#endif

struct O_00348EF4 { char pad[0x50]; s32 state; char pad2[0x14]; f32 t; f32 v; char pad3[8]; s8 flag; };
extern "C" void func_00348EF4(O_00348EF4 *o, s32 on, s32 b, f32 v) {
    if (on != 0) {
        o->v = v;
        if (b != 0) {
            if (o->state != 1 && (o->flag == 0 || o->state == 2)) {
                o->state = 1;
                o->t = 0.0f;
                o->flag = 1;
            }
        } else if (o->state != 2) {
            o->state = 2;
            o->t = 1.0f;
        }
    } else {
        o->state = 0;
    }
}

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

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00347010__00348FB8(void *, void *) __asm__("func_00347010");
extern "C" void func_003470D8__00348FB8(void *, void *) __asm__("func_003470D8");
extern "C" f32 func_00584310__00348FB8(f32) __asm__("func_00584310");
extern "C" f32 D_00651E60__00348FB8 __asm__("D_00651E60");
extern "C" f32 D_00651E64__00348FB8 __asm__("D_00651E64");
extern "C" f32 D_00651E68__00348FB8 __asm__("D_00651E68");
extern "C" f32 D_00651E6C__00348FB8 __asm__("D_00651E6C");

struct Point_00348FB8 {
    f32 x, y;
};
/* a dial: its middle on the sheet and on the screen, how far it can go, its sizes there, where it starts and which way it turns */
struct Dial_00348FB8 {
    Point_00348FB8 sheet, middle;
    f32 most;
    s32 pad14;
    f32 su, sv, w, h, start;
    s32 first;
    s8 forward, plain;
};
static inline Point_00348FB8 at_00348FB8(f32 x, f32 y) {
    Point_00348FB8 p;
    p.x = x;
    p.y = y;
    return p;
}
struct Work_00348FB8 {
    Point_00348FB8 side[4], sheet[4], t[2], one[4], two[4];
};
/* sets the quarters of a dial up to this angle: whole ones, and the last one cut short */
extern "C" void func_00348FB8(u8 *self, f32 angle) {
    Work_00348FB8 f __attribute__((aligned(16)));
    Dial_00348FB8 *p;
    Point_00348FB8 *a, *b, *sa, *sb;
    f32 x, y, k, part = 0.0f, t;
    u8 *quads;
    u32 i, n = 0;
    s32 c, j;

    while (angle < 0.0f) angle += D_00651E60__00348FB8;
    p = *(Dial_00348FB8 **)(self + 0x64);
    while (p->most < angle) angle -= D_00651E60__00348FB8;
    x = angle;
    if (p->plain == 0) x += p->start;
    if (0.0f < angle && 0.0f < x) {
        do {
            n++;
            if (x <= D_00651E64__00348FB8) part = x;
            x -= D_00651E64__00348FB8;
        } while (0.0f < x && n < 4);
    }
    f.side[0] = at_00348FB8(0.0f, -p->h);
    f.side[1] = at_00348FB8(p->w, 0.0f);
    f.side[2] = at_00348FB8(0.0f, p->h);
    f.side[3] = at_00348FB8(-p->w, 0.0f);
    f.sheet[0] = at_00348FB8(0.0f, -p->sv);
    f.sheet[1] = at_00348FB8(p->su, 0.0f);
    f.sheet[2] = at_00348FB8(0.0f, p->sv);
    f.sheet[3] = at_00348FB8(-p->su, 0.0f);
    if (p->forward == 0) {
        for (j = 0; j < 3; j++) {
            f.side[j] = f.side[j + 1];
            f.sheet[j] = f.sheet[j + 1];
        }
        p = *(Dial_00348FB8 **)(self + 0x64);
        f.side[3] = at_00348FB8(0.0f, -p->h);
        f.sheet[3] = at_00348FB8(0.0f, -p->sv);
    }
    for (i = 0; i < *(u16 *)(self + 0x60); i++) {
        p = *(Dial_00348FB8 **)(self + 0x64);
        c = (p->forward != 0 ? p->first + (s32)i : p->first - (s32)i) & 3;
        j = (p->forward != 0 ? c + 1 : c + 3) & 3;
        if (i >= n) {
            (*(u8 **)(self + 0x5C) + (i & 0xFFFF) * 0xA8)[0xA4] = 0;
            continue;
        }
        a = f.side + c;
        b = f.side + j;
        sa = f.sheet + c;
        sb = f.sheet + j;
        f.one[0] = p->middle;
        f.one[1] = at_00348FB8(a->x + p->middle.x, a->y + p->middle.y);
        f.two[0] = p->sheet;
        f.two[1] = at_00348FB8(sa->x + p->sheet.x, sa->y + p->sheet.y);
        if (i != n - 1) {
            x = a->x + b->x;
            y = a->y + b->y;
            f.one[3] = at_00348FB8(x + p->middle.x, y + p->middle.y);
            f.one[2] = at_00348FB8(b->x + p->middle.x, b->y + p->middle.y);
            x = sa->x + sb->x;
            y = sa->y + sb->y;
            f.two[3] = at_00348FB8(x + p->sheet.x, y + p->sheet.y);
            f.two[2] = at_00348FB8(sb->x + p->sheet.x, sb->y + p->sheet.y);
        } else if (part <= D_00651E68__00348FB8) {
            t = func_00584310__00348FB8(part);
            f.t[0] = at_00348FB8(t * b->x, t * b->y);
            f.one[2] = at_00348FB8(f.one[1].x + f.t[0].x, f.one[1].y + f.t[0].y);
            f.one[3] = f.one[2];
            f.t[0] = at_00348FB8(t * sb->x, t * sb->y);
            f.two[2] = at_00348FB8(f.two[1].x + f.t[0].x, f.two[1].y + f.t[0].y);
            f.two[3] = f.two[2];
        } else {
            t = func_00584310__00348FB8(D_00651E64__00348FB8 - part);
            k = D_00651E6C__00348FB8 - t;
            p = *(Dial_00348FB8 **)(self + 0x64);
            x = a->x + b->x;
            y = a->y + b->y;
            f.one[3] = at_00348FB8(x + f.one[0].x, y + f.one[0].y);
            f.t[0] = at_00348FB8(k * a->x, k * a->y);
            f.one[2] = at_00348FB8(f.one[3].x - f.t[0].x, f.one[3].y - f.t[0].y);
            x = sa->x + sb->x;
            y = sa->y + sb->y;
            f.two[3] = at_00348FB8(x + p->sheet.x, y + p->sheet.y);
            f.t[0] = at_00348FB8(k * sa->x, k * sa->y);
            f.two[2] = at_00348FB8(f.two[3].x - f.t[0].x, f.two[3].y - f.t[0].y);
        }
        c = (i & 0xFFFF) * 0xA8;
        func_00347010__00348FB8(*(u8 **)(self + 0x5C) + c, f.one);
        func_003470D8__00348FB8(*(u8 **)(self + 0x5C) + c, f.two);
        quads = *(u8 **)(self + 0x5C);
        quads[c + 0xA4] = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00348FB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00346C44__00349664(s32, f32, f32, f32) __asm__("func_00346C44");
extern "C" void func_00349664(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 var_f20;
    s32 var_2;
    u32 var_16;
    void *temp_2;

    var_f20 = fparg2;
    if (arg1 != 0) {
        var_f20 -= M2C_FIELD(arg0, f32 *, 0x70);
    }
    temp_2 = arg0 + 0x5C;
    var_16 = 0;
    if (M2C_FIELD(temp_2, u16 *, 4) != 0) {
        var_2 = 0 & 0xFFFF;
        do {
            var_16 += 1;
            func_00346C44__00349664(M2C_FIELD(arg0, s32 *, 0x5C) + (var_2 * 0xA8), fparg0, fparg1, var_f20);
            var_2 = var_16 & 0xFFFF;
        } while (var_16 < (u16) M2C_FIELD(temp_2, u16 *, 4));
    }
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) + var_f20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349664);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00346C60__00349724(s32, f32, f32, f32) __asm__("func_00346C60");
extern "C" void func_00349724(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 var_f14;
    f32 var_f20;
    s32 var_2;
    u32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    var_f14 = fparg2;
    if (var_f14 == 0.0f) {
        var_f14 = 0.01f;
    }
    var_f20 = var_f14;
    if (arg1 != 0) {
        var_f20 = EE_DIV(var_f20, M2C_FIELD(arg0, f32 *, 0x74));
    }
    temp_2 = arg0 + 0x5C;
    var_16 = 0;
    if (M2C_FIELD(temp_2, u16 *, 4) != 0) {
        var_2 = 0 & 0xFFFF;
        do {
            var_16 += 1;
            func_00346C60__00349724(M2C_FIELD(arg0, s32 *, 0x5C) + (var_2 * 0xA8), fparg0, fparg1, var_f20);
            var_2 = var_16 & 0xFFFF;
        } while (var_16 < (u16) M2C_FIELD(temp_2, u16 *, 4));
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x64);
    M2C_FIELD(arg0, f32 *, 0x74) = EE_CLAMP(M2C_FIELD(arg0, f32 *, 0x74) * var_f20);
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_2_2, f32 *, 0x18) = EE_CLAMP(M2C_FIELD(temp_2_2, f32 *, 0x18) * var_f20);
        temp_2_3 = M2C_FIELD(arg0, void **, 0x64);
        M2C_FIELD(temp_2_3, f32 *, 0x1C) = EE_CLAMP(M2C_FIELD(temp_2_3, f32 *, 0x1C) * var_f20);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349724);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00346CA4__00349828(void *, f32, f32, f32) __asm__("func_00346CA4");
extern "C" void func_00349828(void *arg0, f32 fparg0) {
    f32 temp_f20;
    f32 var_f12;
    s32 temp_4;
    u32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    var_f12 = fparg0;
    if (var_f12 == 0.0f) {
        var_f12 = 0.01f;
    }
    temp_3 = arg0 + 0x5C;
    var_16 = 0;
    temp_f20 = EE_DIV(var_f12, M2C_FIELD(arg0, f32 *, 0x74));
    M2C_FIELD(arg0, f32 *, 0x74) = var_f12;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        do {
            temp_4 = (var_16 & 0xFFFF) * 0xA8;
            var_16 += 1;
            func_00346CA4__00349828(M2C_FIELD(arg0, s32 *, 0x5C) + temp_4, M2C_FIELD(arg0, f32 *, 0x54), M2C_FIELD(arg0, f32 *, 0x58), M2C_FIELD(arg0, f32 *, 0x74));
        } while (var_16 < (u16) M2C_FIELD(temp_3, u16 *, 4));
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x64);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, f32 *, 0x18) = EE_CLAMP(M2C_FIELD(temp_2, f32 *, 0x18) * temp_f20);
        temp_2_2 = M2C_FIELD(arg0, void **, 0x64);
        M2C_FIELD(temp_2_2, f32 *, 0x1C) = EE_CLAMP(M2C_FIELD(temp_2_2, f32 *, 0x1C) * temp_f20);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349828);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 1.00 */
extern "C" void func_00513754__00349920(void *, void *) __asm__("func_00513754");

extern "C" void func_00349920(u8 *o, void *a) {
    for (u32 i = 0; i < *(u16 *)(o + 0x60); i++)
        func_00513754__00349920(*(u8 **)(o + 0x5C) + (u16)i * 0xA8 + 0x40, a);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349920);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 1.00 */
extern "C" void func_0051375C__003499AC(void *, void *) __asm__("func_0051375C");

extern "C" void func_003499AC(u8 *o, void *a) {
    for (u32 i = 0; i < *(u16 *)(o + 0x60); i++)
        func_0051375C__003499AC(*(u8 **)(o + 0x5C) + (u16)i * 0xA8 + 0x40, a);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_003499AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 74/74 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00346DA4__00349A38(s32, s32, s32) __asm__("func_00346DA4");
extern "C" void func_00349A38(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_16;
    s32 var_2;
    u32 var_3;
    void *temp_4;

    var_3 = 0;
    temp_4 = arg0 + 0x5C;
    if (M2C_FIELD(temp_4, u16 *, 4) != 0) {
        var_2 = 0 & 0xFFFF;
        do {
            var_16 = 0;
loop_3:
            temp_5 = var_16;
            var_16 += 1;
            func_00346DA4__00349A38(M2C_FIELD(arg0, s32 *, 0x5C) + (var_2 * 0xA8), temp_5, arg1);
            if (var_16 < 4) {
                goto loop_3;
            }
            var_3 += 1;
            var_2 = var_3 & 0xFFFF;
        } while (var_3 < (u16) M2C_FIELD(temp_4, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349A38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 77/77 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00346E0C__00349AEC(s32, s32, s32) __asm__("func_00346E0C");
extern "C" void func_00349AEC(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_16;
    s32 var_2;
    u32 var_3;
    void *temp_4;

    var_3 = 0;
    temp_4 = arg0 + 0x5C;
    if (M2C_FIELD(temp_4, u16 *, 4) != 0) {
        var_2 = 0 & 0xFFFF;
        do {
            var_16 = 0;
loop_3:
            temp_5 = var_16;
            var_16 += 1;
            func_00346E0C__00349AEC(M2C_FIELD(arg0, s32 *, 0x5C) + (var_2 * 0xA8), temp_5, arg1);
            if (var_16 < 4) {
                goto loop_3;
            }
            var_3 += 1;
            var_2 = var_3 & 0xFFFF;
        } while (var_3 < (u16) M2C_FIELD(temp_4, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349AEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00346EB4__00349BA0(s32, s32, f32) __asm__("func_00346EB4");
extern "C" void func_00349BA0(void *arg0, f32 fparg0) {
    s32 temp_5;
    s32 var_16;
    s32 var_2;
    u32 var_3;
    void *temp_4;

    var_3 = 0;
    temp_4 = arg0 + 0x5C;
    if (M2C_FIELD(temp_4, u16 *, 4) != 0) {
        var_2 = 0 & 0xFFFF;
        do {
            var_16 = 0;
loop_3:
            temp_5 = var_16;
            var_16 += 1;
            func_00346EB4__00349BA0(M2C_FIELD(arg0, s32 *, 0x5C) + (var_2 * 0xA8), temp_5, fparg0);
            if (var_16 < 4) {
                goto loop_3;
            }
            var_3 += 1;
            var_2 = var_3 & 0xFFFF;
        } while (var_3 < (u16) M2C_FIELD(temp_4, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349BA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00346F78__00349C54(s32, s32, f32) __asm__("func_00346F78");
extern "C" void func_00349C54(void *arg0, f32 fparg0) {
    s32 temp_5;
    s32 var_16;
    s32 var_2;
    u32 var_3;
    void *temp_4;

    var_3 = 0;
    temp_4 = arg0 + 0x5C;
    if (M2C_FIELD(temp_4, u16 *, 4) != 0) {
        var_2 = 0 & 0xFFFF;
        do {
            var_16 = 0;
loop_3:
            temp_5 = var_16;
            var_16 += 1;
            func_00346F78__00349C54(M2C_FIELD(arg0, s32 *, 0x5C) + (var_2 * 0xA8), temp_5, fparg0);
            if (var_16 < 4) {
                goto loop_3;
            }
            var_3 += 1;
            var_2 = var_3 & 0xFFFF;
        } while (var_3 < (u16) M2C_FIELD(temp_4, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349C54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00513820__00349D08(void *, f32) __asm__("func_00513820");
extern "C" void func_00349D08(void *arg0, f32 fparg0) {
    s32 var_2;
    u32 var_16;
    void *temp_3;

    temp_3 = arg0 + 0x5C;
    var_16 = 0;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        var_2 = 0 & 0xFFFF;
        do {
            var_16 += 1;
            func_00513820__00349D08(M2C_FIELD(arg0, s32 *, 0x5C) + (var_2 * 0xA8) + 0x40, fparg0);
            var_2 = var_16 & 0xFFFF;
        } while (var_16 < (u16) M2C_FIELD(temp_3, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349D08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0034706C__00349D94(s32, void *, void *) __asm__("func_0034706C");
extern "C" s32 func_0034A4B0__00349D94(void *, void *) __asm__("func_0034A4B0");
extern "C" s32 func_0034A5A0__00349D94(void *, void *) __asm__("func_0034A5A0");
extern "C" f32 D_00651E78__00349D94 __asm__("D_00651E78");

struct Frame_00349D94 {
    f32 upper[4];
    f32 lower[4];
    f32 srcUpper[4];
    f32 srcLower[4];
    f32 x[4];
    f32 y[4];
    u8 unused[0x60];
};

extern "C" void func_00349D94(void *self, void *argX, void *argY)
{
    u8 *obj = (u8 *)self;
    u8 *px = (u8 *)argX;
    u8 *py = (u8 *)argY;
    Frame_00349D94 frame;

    f32 x0 = *(f32 *)(px + 0x00);
    f32 x1 = *(f32 *)(px + 0x04);
    f32 x2 = *(f32 *)(px + 0x08);
    f32 x3 = *(f32 *)(px + 0x0C);
    f32 xmin01 = EE_MINS(x1, x0);
    f32 xmin23 = EE_MINS(x3, x2);
    f32 y0 = *(f32 *)(py + 0x00);
    f32 y1 = *(f32 *)(py + 0x04);
    f32 xmax01 = EE_MAXS(x1, x0);
    f32 xmax23 = EE_MAXS(x3, x2);
    f32 y2 = *(f32 *)(py + 0x08);
    f32 ymin01 = EE_MINS(y1, y0);
    f32 y3 = *(f32 *)(py + 0x0C);
    f32 xmax = EE_MAXS(xmax23, xmax01);
    f32 ymin23 = EE_MINS(y3, y2);
    f32 ymax01 = EE_MAXS(y1, y0);
    f32 xmin = EE_MINS(xmin23, xmin01);

    frame.upper[0] = xmax;
    f32 ymax23 = EE_MAXS(y3, y2);
    f32 ymin = EE_MINS(ymin23, ymin01);
    frame.lower[0] = xmin;
    f32 ymax = EE_MAXS(ymax23, ymax01);
    frame.lower[1] = ymin;
    frame.upper[1] = ymax;

    if (*(u16 *)(obj + 0x60) == 1) {
        func_0034706C__00349D94(*(s32 *)(obj + 0x5C), argX, argY);
    } else {
        func_0034A4B0__00349D94(frame.srcUpper, obj);
        func_0034A5A0__00349D94(frame.srcLower, obj);

        f32 srcWidth = frame.srcUpper[0] - frame.srcLower[0];
        f32 dstWidth = frame.upper[0] - frame.lower[0];
        f32 srcHeight = frame.srcUpper[1] - frame.srcLower[1];
        f32 dstHeight = frame.upper[1] - frame.lower[1];
        u32 i = 0;

        while (i < *(u16 *)(obj + 0x60)) {
            u32 offset = (i & 0xFFFF) * 0xA8;
            u8 *vertex = (u8 *)*(s32 *)(obj + 0x5C) + offset + 0x44;
            f32 *outX = frame.x;
            f32 *outY = frame.y;
            s32 j = 3;

            do {
                f32 dx = *(f32 *)(vertex - 0x04) - frame.srcLower[0];
                f32 nx = EE_DIV(dx, srcWidth);
                volatile f32 sx = nx * dstWidth;
                *outX = sx + frame.lower[0];

                f32 dy = *(f32 *)(vertex + 0x00) - frame.srcLower[1];
                f32 ny = EE_DIV(dy, srcHeight);
                volatile f32 sy = ny * dstHeight;
                *outY = sy + frame.lower[1];

                outX++;
                outY++;
                vertex += 0x14;
                j--;
            } while (j >= 0);

            func_0034706C__00349D94((s32)(*(s32 *)(obj + 0x5C) + offset),
                          frame.x, frame.y);
            i++;
        }
    }

    f32 left = frame.lower[0];
    f32 width = frame.upper[0] - left;
    f32 top = frame.lower[1];
    f32 height = frame.upper[1] - top;
    f32 half = D_00651E78__00349D94;
    volatile f32 halfWidth = width * half;

    frame.x[0] = width;
    frame.x[1] = height;

    volatile f32 halfHeight = height * half;
    f32 centerX = halfWidth + left;
    frame.srcLower[0] = halfWidth;
    f32 centerY = halfHeight + top;
    frame.srcLower[1] = halfHeight;

    *(f32 *)(obj + 0x54) = centerX;
    frame.srcUpper[0] = centerX;
    frame.srcUpper[1] = centerY;
    *(f32 *)(obj + 0x58) = centerY;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_00349D94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct V4_0034A004 { f32 a, b, c, d; };
typedef void (*fn_0034A004)(void *, V4_0034A004 *, V4_0034A004 *);
extern "C" void func_0034A004(char *arg0, f32 x0, f32 y0, f32 x1, f32 y1) {
    V4_0034A004 p, q;
    char *vt = *(char **)(arg0 + 0x4C);
    p.a = x0; q.a = y0; p.d = x1; q.d = y1;
    p.c = x0; q.b = y0; p.b = x1; q.c = y1;
    (*(fn_0034A004 *)(vt + 0x124))(arg0 + *(s16 *)(vt + 0x120), &p, &q);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A004);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 115/115 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00347134__0034A054(void *) __asm__("func_00347134");
extern "C" s32 func_0034A4B0__0034A054(void *, void *) __asm__("func_0034A4B0");
extern "C" s32 func_0034A5A0__0034A054(void *, void *) __asm__("func_0034A5A0");
extern "C" void func_0034A054(void *arg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    s32 var_4;
    u32 var_16;
    void *temp_3;

    var_16 = 0;
    temp_3 = arg0 + 0x5C;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        var_4 = 0 & 0xFFFF;
        do {
            var_16 += 1;
            func_00347134__0034A054(M2C_FIELD(arg0, s32 *, 0x5C) + (var_4 * 0xA8));
            var_4 = var_16 & 0xFFFF;
        } while (var_16 < (u16) M2C_FIELD(temp_3, u16 *, 4));
    }
    func_0034A5A0__0034A054(sp, arg0);
    func_0034A4B0__0034A054(&sp40, arg0);
    temp_f0 = sp40 - (*(f32 *)((u8 *)sp + 0x0));
    temp_f1 = sp44 - (*(f32 *)((u8 *)sp + 0x4));
    temp_f6 = temp_f0 * 0.5f;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    temp_f2 = temp_f1 * 0.5f;
    M2C_FIELD(arg0, f32 *, 0x74) = 1.0f;
    temp_f4 = temp_f6 + (*(f32 *)((u8 *)sp + 0x0));
    sp30 = temp_f0;
    temp_f5 = temp_f2 + (*(f32 *)((u8 *)sp + 0x4));
    sp34 = temp_f1;
    sp20 = temp_f6;
    sp24 = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x54) = temp_f4;
    M2C_FIELD(arg0, f32 *, 0x58) = temp_f5;
    sp10 = temp_f4;
    sp14 = temp_f5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A054);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 1.00 */
/* ghidra */
struct code_0034A19C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_00347268__0034A19C(s32, void *) __asm__("func_00347268");

extern "C" void func_0034A19C(void *param_1,void *param_2) {
  float *pfVar1;
  u32 uVar2;
  u32 uVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  uVar3 = 0;
  if (*(short *)((int)param_1 + 0x60) != 0) {
    uStack_40 = *(u32 *)param_2;
    while( true ) {
      uVar2 = uVar3 & 0xffff;
      uStack_3c = *(u32 *)((int)param_2 + 4);
      uVar3 = uVar3 + 1;
      func_00347268__0034A19C((s32)(int)(*(int *)((int)param_1 + 0x5c) + uVar2 * 0xa8),&uStack_40);
      if (*(u16 *)((int)param_1 + 0x60) <= uVar3) break;
      uStack_40 = *(u32 *)param_2;
    }
  }
  *(float *)((int)param_1 + 0x54) = *(float *)((int)param_1 + 0x54) + *(float *)param_2;
  *(float *)((int)param_1 + 0x58) = *(float *)((int)param_1 + 0x58) + *(float *)((int)param_2 + 4);
  pfVar1 = *(float **)((int)param_1 + 100);
  if (pfVar1 != (float *)0x0) {
    *pfVar1 = *pfVar1 + *(float *)param_2;
    *(float *)(*(int *)((int)param_1 + 100) + 4) =
         *(float *)(*(int *)((int)param_1 + 100) + 4) + *(float *)((int)param_2 + 4);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A19C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 1.00 */
/* ghidra */
struct code_0034A284 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_003472E4__0034A284(void *, void *) __asm__("func_003472E4");

extern "C" void func_0034A284(int param_1,u32 *param_2) {
  u32 uVar1;
  u32 uVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x60) != 0) {
    uStack_40 = *param_2;
    while( true ) {
      uVar1 = uVar2 & 0xffff;
      uStack_3c = param_2[1];
      uVar2 = uVar2 + 1;
      func_003472E4__0034A284(*(int *)(param_1 + 0x5c) + uVar1 * 0xa8,&uStack_40);
      if (*(u16 *)(param_1 + 0x60) <= uVar2) break;
      uStack_40 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A284);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00346928__0034A31C(void *, f32) __asm__("func_00346928");
extern "C" void func_0034A31C(void *arg0, f32 fparg0) {
    s32 temp_4;
    u32 var_16;
    void *temp_3;

    temp_3 = arg0 + 0x5C;
    var_16 = 0;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        do {
            temp_4 = (var_16 & 0xFFFF) * 0xA8;
            var_16 += 1;
            func_00346928__0034A31C(M2C_FIELD(arg0, s32 *, 0x5C) + temp_4, fparg0);
        } while (var_16 < (u16) M2C_FIELD(temp_3, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A31C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 1.00 */
extern "C" void func_0034749C__0034A3A4(void *) __asm__("func_0034749C");

extern "C" void func_0034A3A4(u8 *o) {
    for (u32 i = 0; i < *(u16 *)(o + 0x60); i++)
        func_0034749C__0034A3A4(*(u8 **)(o + 0x5C) + (u16)i * 0xA8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A3A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00347320__0034A41C(void *, void *) __asm__("func_00347320");
extern "C" void func_0034A41C(void *arg0) {
    s32 temp_4;
    u32 var_16;
    void *temp_2;
    void *temp_3;

    temp_3 = arg0 + 0x5C;
    var_16 = 0;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        do {
            temp_4 = (var_16 & 0xFFFF) * 0xA8;
            var_16 += 1;
            func_00347320__0034A41C(M2C_FIELD(arg0, s32 *, 0x5C) + temp_4, arg0);
        } while (var_16 < (u16) M2C_FIELD(temp_3, u16 *, 4));
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, f32), 0x10C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x108), M2C_FIELD(arg0, f32 *, 0x40));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A41C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 198/198 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_00347190__0034A4B0(float *, void *) __asm__("func_00347190");

extern "C" float *func_0034A4B0(float *arg0, u8 *arg1) {
    float acc[2];
    float tmp[2];
    func_00347190__0034A4B0(acc, M2C_FIELD(arg1, void **, 0x5C));
    u32 i = 1;
    while (i < M2C_FIELD(arg1, u16 *, 0x60)) {
        u32 off = (i & 0xFFFF) * 0xA8;
        i++;
        func_00347190__0034A4B0(tmp, M2C_FIELD(arg1, u8 **, 0x5C) + off);
        acc[0] = EE_MAXS(acc[0], tmp[0]);
        func_00347190__0034A4B0(tmp, M2C_FIELD(arg1, u8 **, 0x5C) + off);
        acc[1] = EE_MAXS(acc[1], tmp[1]);
    }
    arg0[0] = acc[0];
    arg0[1] = acc[1];
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A4B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 198/198 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" void func_003471E8__0034A5A0(float *, void *) __asm__("func_003471E8");

extern "C" float *func_0034A5A0(float *arg0, u8 *arg1) {
    float acc[2];
    float tmp[2];
    func_003471E8__0034A5A0(acc, M2C_FIELD(arg1, void **, 0x5C));
    u32 i = 1;
    while (i < M2C_FIELD(arg1, u16 *, 0x60)) {
        u32 off = (i & 0xFFFF) * 0xA8;
        i++;
        func_003471E8__0034A5A0(tmp, M2C_FIELD(arg1, u8 **, 0x5C) + off);
        acc[0] = EE_MINS(acc[0], tmp[0]);
        func_003471E8__0034A5A0(tmp, M2C_FIELD(arg1, u8 **, 0x5C) + off);
        acc[1] = EE_MINS(acc[1], tmp[1]);
    }
    arg0[0] = acc[0];
    arg0[1] = acc[1];
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A5A0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_003475AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003475AC__0034A690(void *, s32) __asm__("func_003475AC");
extern "C" M2C_UNK D_00658DE0__0034A690 __asm__("D_00658DE0");

struct V3_0034A690 { f32 x, y, z; };
extern "C" void *func_0034A690(void *arg0, s32 arg1) {
    V3_0034A690 t;
    V3_0034A690 *d;

    func_003475AC__0034A690(arg0, arg1);
    *(s32 *)&t.x = 0;
    *(s32 *)&t.z = 0;
    d = (V3_0034A690 *)((char *)arg0 + 0x80);
    M2C_SFIELD(arg0, M2C_UNK **, 0x4C) = &D_00658DE0__0034A690;
    *(s32 *)&t.y = 0;
    d->x = t.x;
    d->y = t.x;
    d->z = t.z;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A690);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* ghidra */
struct code__0034A6E8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_00651E84__0034A6E8 __asm__("D_00651E84");
extern "C" s32 func_0051C0A4__0034A6E8(s32, s32) __asm__("func_0051C0A4");

extern "C" void func_0034A6E8(int param_1) {
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_34 = *(u32 *)(_frame + 0xC);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_20 = *(u32 *)(_frame + 0x20);
  u32 &uStack_1c = *(u32 *)(_frame + 0x24);
  
  uStack_40 = *(u32 *)(param_1 + 0x80);
  uStack_3c = *(u32 *)(param_1 + 0x84);
  uStack_38 = *(u32 *)(param_1 + 0x88);
  uStack_34 = D_00651E84__0034A6E8;
  func_0051C0A4__0034A6E8(&uStack_30,&uStack_40);
  uStack_20 = uStack_30;
  uStack_1c = uStack_2c;
  (**(code__0034A6E8 **)(*(int *)(param_1 + 0x4c) + 0x134))
            (param_1 + *(short *)(*(int *)(param_1 + 0x4c) + 0x130),&uStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A6E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 * func_0034A764(u8 *self) {
    typedef s32 (*Update)(void *);
    typedef void (*Fallback)(void *);

    for (u32 i = 0; i < *(u16 *)(self + 0xC); ++i) {
        u8 *item = (*(u8 ***)(self + 8))[i];
        u8 *table = *(u8 **)(item + 0x4C);
        Update update = *(Update *)(table + 0x94);
        update(item + *(s16 *)(table + 0x90));
    }
    // Preserve the second array address left in v0 on the empty path.
    if (!*(u16 *)(self + 0x14)) return self + 0x10;
    for (u32 j = 0; j < *(u16 *)(self + 0x14); ++j) {
        u8 *item = (*(u8 ***)(self + 0x10))[j];
        u8 *table = *(u8 **)(item + 0x4C);
        Update update = *(Update *)(table + 0x94);
        if (!update(item + *(s16 *)(table + 0x90))) {
            item = (*(u8 ***)(self + 0x10))[j];
            table = *(u8 **)(item + 0x4C);
            Fallback fallback = *(Fallback *)(table + 0x84);
            fallback(item + *(s16 *)(table + 0x80));
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A764);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 118/118 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0034BC58__0034A864(void *, f32) __asm__("func_0034BC58");
extern "C" void func_0034A864(void *arg0, f32 fparg0) {
    s32 temp_4;
    u32 var_16;
    u32 var_16_2;
    void **temp_3_2;
    void *temp_2;
    void *temp_3;
    void *temp_5;

    temp_3 = arg0 + 8;
    var_16 = 0;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
        do {
            temp_3_2 = M2C_FIELD(arg0, s32 *, 8) + ((var_16 & 0xFFFF) * 4);
            var_16 += 1;
            temp_5 = *temp_3_2;
            temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
            M2C_FIELD(temp_2, void (**)(void *, void *, f32), 0x8C)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x88), temp_5, fparg0);
        } while (var_16 < (u16) M2C_FIELD(temp_3, u16 *, 4));
    }
    var_16_2 = 0;
    if (M2C_FIELD(arg0, u16 *, 4) != 0) {
        do {
            temp_4 = (var_16_2 & 0xFFFF) * 0x24;
            var_16_2 += 1;
            func_0034BC58__0034A864(M2C_FIELD(arg0, s32 *, 0) + temp_4, fparg0);
        } while (var_16_2 < (u16) M2C_FIELD(arg0, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A864);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003527FC__0034A930(void *) __asm__("func_003527FC");
extern "C" s32 func_0058BF5C__0034A930(s32, s32) __asm__("func_0058BF5C");
extern "C" M2C_UNK D_005E20A8__0034A930 __asm__("D_005E20A8");

extern "C" s32 func_0034A930(void *arg0, s32 arg1) {
    u32 var_16;
    void *temp_3;

    var_16 = 0;
    temp_3 = arg0 + 8;
    if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
loop_2:
        if (func_0058BF5C__0034A930(M2C_FIELD(*(s32 *)(M2C_FIELD(arg0, s32 *, 8) + ((var_16 & 0xFFFF) * 4)), s32 *, 0x7C), arg1) != 0) {
            var_16 += 1;
            if (var_16 >= (u16) M2C_FIELD(temp_3, u16 *, 4)) {
                goto block_7;
            }
            goto loop_2;
        }
        return *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + ((var_16 & 0xFFFF) * 4));   /* the match */
    }
block_7:
    return func_003527FC__0034A930(&D_005E20A8__0034A930);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A930);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 1.00 */
/* hand repair: virtual call a1=vt a2=obj a3=incoming; callee reads a2/a3 too */
extern "C" s32 func_0058BF5C__0034A9DC(s32, s32, void *, s32) __asm__("func_0058BF5C");

extern "C" u32 func_0034A9DC(u8 *p, s32 key, s32 parg2, s32 parg3) {
    u32 i = 0;
    if (*(u16 *)(p + 0x14) == 0) return 0;
    do {
        u8 *o = *(u8 **)(*(u8 **)(p + 0x10) + (i & 0xffff) * 4);
        u8 *vt = *(u8 **)(o + 0x4c);
        s32 v = ((s32 (*)(void *, void *, void *, s32))*(void **)(vt + 0x13c))(o + *(s16 *)(vt + 0x138), vt, o, parg3);
        if (func_0058BF5C__0034A9DC(v, key, o, parg3) == 0)
            return *(u32 *)(*(u8 **)(p + 0x10) + (i & 0xffff) * 4);
        i++;
    } while (i < *(u16 *)(p + 0x14));
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034A9DC);
#endif

extern "C" s32 func_0034AA94(s32 *arg0, s32 arg1) {
    return *arg0 + ((arg1 & 0xFFFF) * 0x24);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* reads a little-endian u32 at any alignment and steps the offset */
extern "C" u32 func_0034AAAC(u8 *base, s32 *off) {
    s32 o = *off;
    u8 *p = base + o;
    u32 v = p[0] | (p[1] << 8) | (p[2] << 16) | ((u32)p[3] << 24);
    *off = o + 4;
    return v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AAAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* little-endian float at buf + *pos, any alignment; advances *pos */
extern "C" f32 func_0034AAE8__def(u8 *buf, s32 *pos) __asm__("func_0034AAE8");
extern "C" f32 func_0034AAE8__def(u8 *buf, s32 *pos) {
    union { u32 u; f32 f; } v;
    u8 *p = buf + *pos;
    *pos += 4;
    v.u = p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
    return v.f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AAE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
extern "C" s16 func_0034AB28(u8 *base, s32 *off) {
    s32 o = *off;
    u8 *p = base + o;
    s16 v = p[0] | (p[1] << 8);      /* read before the offset is stored */
    *off = o + 2;
    return v;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AB28);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_004141F0__0034AC14(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" f32 D_00651E88__0034AC14 __asm__("D_00651E88");

extern "C" void func_0034AC14(void *arg0, void *arg1) {
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24[3];
    f32 temp_f0;
    f32 temp_f3;
    f32 temp_f9;
    void *temp_2;
    void *temp_3;
    void *temp_4;

    func_004141F0__0034AC14(&sp10, &sp14, M2C_FIELD(arg1, f32 *, 0));
    func_004141F0__0034AC14(&sp18, &sp1C, M2C_FIELD(arg1, f32 *, 4));
    func_004141F0__0034AC14(&sp20, sp24, M2C_FIELD(arg1, f32 *, 8));
    temp_2 = arg0 + 0x10;
    temp_3 = arg0 + 0x20;
    temp_f9 = sp1C * sp10;
    temp_4 = arg0 + 0x30;
    spC = 0.0f;
    temp_f0 = sp18 * sp10;
    temp_f3 = spC;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f3;
    sp8 = (temp_f9 * sp24[0]) + (sp18 * sp20);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (sp14 * sp20);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((temp_f0 * sp24[0]) - (sp1C * sp20));
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((temp_f0 * sp20) + (sp1C * sp24[0]));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((temp_f9 * sp20) - (sp18 * sp24[0]));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (sp14 * sp24[0]);
    M2C_FIELD(temp_2, f32 *, 8) = sp8;
    M2C_FIELD(temp_2, f32 *, 0xC) = spC;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (sp18 * sp14);
    sp8 = sp1C * sp14;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) -sp10;
    M2C_FIELD(temp_3, f32 *, 8) = sp8;
    M2C_FIELD(temp_3, f32 *, 0xC) = spC;
    spC = D_00651E88__0034AC14;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f3;
    sp8 = temp_f3;
    M2C_FIELD(temp_4, f32 *, 4) = temp_f3;
    M2C_FIELD(temp_4, f32 *, 8) = sp8;
    M2C_FIELD(temp_4, f32 *, 0xC) = spC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AC14);
#endif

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

extern "C" u32 func_0034ADC0__0034ADD8(u8) __asm__("func_0034ADC0");
extern "C" u32 func_0034ADD8(u32 x) {
    u8 c = func_0034ADC0__0034ADD8(x);
    u8 m = func_0034ADC0__0034ADD8(x >> 8);
    u8 a = func_0034ADC0__0034ADD8(x >> 16);
    u8 d = func_0034ADC0__0034ADD8(x >> 24);
    u32 v;
    u8 *p = (u8 *)&v;
    p[0] = a;
    p[1] = m;
    p[2] = c;
    p[3] = d;
    return v;
}

extern "C" void func_0034AE5C(void) {
}

/* m2c --context */
extern "C" void func_00492C3C__0034AE64(void *, s32, s32, void *) __asm__("func_00492C3C");
extern "C" void func_0034AE64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_4;

    temp_4 = arg0 + 0x40;
    func_00492C3C__0034AE64(temp_4, arg1, (s32) temp_4, (void *) arg4);
}

#ifdef NON_MATCHING
/* equivalent: eq 30/30 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034AE88(...);
extern "C" void func_002F33C4__0034AE88(void *, s32, s32, void *, s32) __asm__("func_002F33C4");
extern "C" void func_00346748__0034AE88() __asm__("func_00346748");
extern "C" void func_0034AE5C__0034AE88(s32, s32, s32, s32, s32) __asm__("func_0034AE5C");

extern "C" void func_0034AE88__def(int param_1,s32 param_2,s32 param_3,s32 param_4,
                  s32 param_5) __asm__("func_0034AE88");
extern "C" void func_0034AE88__def(int param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5) {
  char cVar1;
  int iVar2;
  u32 uVar3;
  int *piVar4;
  char *pcVar5;
  u32 *puVar6;
  
  func_00346748__0034AE88();
  func_002F33C4__0034AE88(param_1 + 0x5c,param_2,param_1 + 0x5c,param_5,0);
  puVar6 = (u32 *)param_5;
  pcVar5 = (char *)*puVar6 + 1;
  cVar1 = *(char *)*puVar6;
  *puVar6 = (u32)pcVar5;
  if (cVar1 != '\0') {
    uVar3 = 4 - ((u32)pcVar5 & 3);
    if (uVar3 < 4) {
      *puVar6 = (u32)(pcVar5 + uVar3);
    }
    *(u32 *)(param_1 + 100) = *puVar6;
    *puVar6 = *puVar6 + 0x34;
    func_0034AE5C__0034AE88(*(u32 *)(param_1 + 100),param_2,param_3,*(u32 *)(param_1 + 100),
                  param_5);
  }
  uVar3 = 4 - (*puVar6 & 3);
  if (uVar3 < 4) {
    *puVar6 = *puVar6 + uVar3;
  }
  iVar2 = *(int *)*puVar6;
  piVar4 = (int *)*puVar6 + 1;
  *puVar6 = (u32)piVar4;
  *(int **)(param_1 + 0x7c) = piVar4;
  *puVar6 = *puVar6 + iVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034AE88);
#endif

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

extern "C" M2C_UNK func_0034AFA4__0034AFEC(s32) __asm__("func_0034AFA4");
extern "C" void func_0034AFEC(s32 arg0)
{
  func_0034AFA4__0034AFEC(arg0);
}

extern "C" M2C_UNK func_0034B024();

extern "C" void func_0034B008(void) {
    func_0034B024();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F2BD8__0034B024(void *, s32, s32, void *, s32) __asm__("func_002F2BD8");
extern "C" void func_002F2EDC__0034B024(void *, s32, s32, void *, s32) __asm__("func_002F2EDC");
extern "C" void func_002F34F8__0034B024(void *, s32, s32, void *, s32) __asm__("func_002F34F8");
extern "C" void func_0034B024__def(s32 arg0, s32 arg1, s32 arg2, s32 arg3) __asm__("func_0034B024");
extern "C" void func_0034B024__def(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_4;
    void *temp_4_2;

    temp_4 = arg0 + 8;
    func_002F2BD8__0034B024(temp_4, arg1, (s32) temp_4, (void *) arg3, arg0);
    temp_4_2 = arg0 + 0x10;
    func_002F2EDC__0034B024(temp_4_2, arg1, (s32) temp_4_2, (void *) arg3, arg0);
    func_002F34F8__0034B024((void *) arg0, arg1, arg0, (void *) arg3, arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034B024);
#endif

extern "C" M2C_UNK func_002F2B6C(s32);
extern "C" M2C_UNK func_002F2E70(s32);
extern "C" M2C_UNK func_002F34F0();

extern "C" void func_0034B09C(s32 arg0) {
    func_002F34F0();
    func_002F2B6C(arg0 + 8);
    func_002F2E70(arg0 + 0x10);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_0034B160__0034B0D0(void *, f32) __asm__("func_0034B160");
extern "C" M2C_UNK func_0034B264__0034B0D0(void *, void *, f32) __asm__("func_0034B264");

extern "C" void func_0034B0D0(void *arg0, f32 fparg0) {
    s64 sp[8];
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_2;
    void *temp_6;

    func_0034B264__0034B0D0(sp, arg0, (f32)fparg0);
    temp_6 = M2C_FIELD(arg0, void **, 8);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        M2C_FIELD(temp_2, void (**)(void *, void *, void *), 0x34)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x30), sp, temp_6);
        temp_17 = M2C_FIELD(arg0, void **, 8);
        temp_16 = M2C_FIELD(temp_17, void **, 0x4C);
        temp_16_2 = temp_16 + 0x38;
        temp_17_2 = (void *)temp_17 + M2C_FIELD(temp_16, s16 *, 0x38);
        M2C_FIELD(temp_16_2, void (**)(void *, f32), 4)(temp_17_2, func_0034B160__0034B0D0(arg0, fparg0));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034B0D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_0034B160(void *arg0, f32 fparg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    s32 var_3;
    u16 temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    temp_5 = M2C_FIELD(arg0, u16 *, 4);
    temp_4 = M2C_FIELD(arg0, void **, 0);
    temp_2 = temp_4 + (((temp_5 - 1) & 0xFFFF) * 0x2C);
    if (M2C_FIELD(temp_2, f32 *, 0x24) <= fparg0) {
        goto block_2;
    }
    temp_f2 = M2C_FIELD(temp_4, f32 *, 0x24);
    goto block_4;
block_2:
    return M2C_FIELD(temp_2, f32 *, 0x28);
block_4:
    if (!(fparg0 < temp_f2)) {
        goto block_6;
    }
    return M2C_FIELD(temp_4, f32 *, 0x28);
block_6:
    var_3 = 0;
    if ((temp_5 - 1) <= 0) {
        goto block_10;
    }
    temp_f1_2 = fparg0 - temp_f2;
    if (!((M2C_FIELD(temp_4, f32 *, 0x50) - temp_f2) < temp_f1_2)) {
        goto block_10;
    }
loop_8:
    var_3 += 1;
    if (var_3 >= (temp_5 - 1)) {
        goto block_10;
    }
    if ((M2C_FIELD((temp_4 + (((var_3 + 1) & 0xFFFF) * 0x2C)), f32 *, 0x24) - temp_f2) < temp_f1_2) {
        goto loop_8;
    }
block_10:
    temp_2_2 = temp_4 + (((var_3 + 1) & 0xFFFF) * 0x2C);
    temp_3 = temp_4 + ((var_3 & 0xFFFF) * 0x2C);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 0x24);
    temp_f3 = M2C_FIELD(temp_3, f32 *, 0x28);
    return temp_f3 + ((M2C_FIELD(temp_2_2, f32 *, 0x28) - temp_f3) * ((fparg0 - temp_f1) / (M2C_FIELD(temp_2_2, f32 *, 0x24) - temp_f1)));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034B160);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003467BC", D_00651E88);

INCLUDE_RODATA("asm/nonmatchings/cod/003467BC", D_00651E90);

#ifdef NON_MATCHING
/* equivalent: eq 671/671 seeds, cover 0.99; arm 71/71 states, cover 0.95 (1 impossible states left out) (drafted by LLM) */
extern "C" void func_00411938__0034B264(void *, void *) __asm__("func_00411938");
extern "C" void func_0034AC14__0034B264(void *, void *) __asm__("func_0034AC14");
extern "C" u64 func_0059FDF0__0034B264(f32) __asm__("func_0059FDF0");
extern "C" u64 func_00584488__0034B264(u64, u64) __asm__("func_00584488");
extern "C" f32 func_0059FB00__0034B264(u64) __asm__("func_0059FB00");
extern "C" u64 D_00651E90__0034B264 __asm__("D_00651E90");
extern "C" f32 D_00651E98__0034B264 __asm__("D_00651E98");
extern "C" f32 D_00651E9C__0034B264 __asm__("D_00651E9C");
extern "C" f32 D_00651EA0__0034B264 __asm__("D_00651EA0");
extern "C" f32 D_00651EA4__0034B264 __asm__("D_00651EA4");

extern "C" u8 *func_0034B264(u8 *out, u8 *track, f32 time)
{
    struct Frame {
        f32 data[80];
        u8 *out1;
        u8 *temp;
        u8 *out2;
        u8 *out3;
        u8 *row1;
        u8 *row2;
        u8 *row3;
    } frame __attribute__((aligned(16)));

    u8 *sp = (u8 *)&frame;
    u16 count = *(u16 *)(track + 0x04);
    u8 *first = *(u8 **)(track + 0x00);
    u8 *last = first + (u16)(count - 1) * 0x2C;
    u8 *key;
    u8 *src1;
    u8 *src2;
    u8 *position;
    u8 *product;
    u8 *temp;
    f32 firstTime;
    f32 one;
    s32 i;
    s32 j;

    if (*(f32 *)(last + 0x24) <= time) {
        key = last;
    } else {
        firstTime = *(f32 *)(first + 0x24);
        if (time < firstTime)
            key = first;
        else
            key = 0;
    }

    if (key != 0) {
        src1 = key + 0x18;
        src2 = key + 0x0C;
        position = key;
        product = sp + 0xC0;
        temp = sp + 0x80;
    } else {
        frame.row1 = sp + 0x10;
        frame.row2 = sp + 0x20;
        frame.row3 = sp + 0x30;
        frame.temp = sp + 0xB0;
        frame.out1 = out + 0x10;
        frame.out2 = out + 0x20;
        frame.out3 = out + 0x30;

        u32 index = 0;
        if (count != 1) {
            f32 elapsed = time - firstTime;
            while (index < (u32)(count - 1) &&
                   *(f32 *)(first + (u16)(index + 1) * 0x2C + 0x24) - firstTime < elapsed) {
                ++index;
            }
        }

        u8 *a = first + (u16)index * 0x2C;
        u8 *b = first + (u16)(index + 1) * 0x2C;
        f32 negativePi = D_00651E9C__0034B264;
        f32 start = *(f32 *)(a + 0x24);
        f32 duration = *(f32 *)(b + 0x24) - start;
        f32 t = EE_DIV(time - start, duration);

        for (i = 0; i < 3; ++i) {
            s32 offset = 0x18 - i * 0x0C;
            u8 *dst = sp + 0x80 + i * 0x10;

            f32 ax = *(f32 *)(a + offset);
            f32 ay = *(f32 *)(a + offset + 0x04);
            f32 az = *(f32 *)(a + offset + 0x08);
            f32 bx = *(f32 *)(b + offset);
            f32 by = *(f32 *)(b + offset + 0x04);
            f32 bz = *(f32 *)(b + offset + 0x08);

            f32 dx = bx - ax;
            f32 dy = by - ay;
            f32 dz = bz - az;

            *(f32 *)(dst + 0x20) = dx;
            *(f32 *)(dst + 0x24) = dy;
            *(f32 *)(dst + 0x28) = dz;

            f32 sx = t * dx;
            f32 sy = t * dy;
            f32 sz = t * dz;

            *(f32 *)(dst + 0x10) = sx;
            *(f32 *)(dst + 0x14) = sy;
            *(f32 *)(dst + 0x18) = sz;

            *(f32 *)(dst + 0x00) = ax + sx;
            *(f32 *)(dst + 0x04) = ay + sy;
            *(f32 *)(dst + 0x08) = az + sz;
        }

        f32 angle = *(f32 *)(b + 0x14) - *(f32 *)(a + 0x14);
        if (angle < negativePi || D_00651EA0__0034B264 < angle) {
            u64 value = func_0059FDF0__0034B264(angle);
            value = func_00584488__0034B264(value, D_00651E90__0034B264);
            angle = func_0059FB00__0034B264(value);

            if (angle < negativePi) {
                angle = angle + D_00651EA4__0034B264;
            } else if (D_00651EA0__0034B264 < angle) {
                *(f32 *)(sp + 0x98) = *(f32 *)(sp + 0x98) - D_00651EA4__0034B264;
            }

            f32 scaled = angle * t;
            *(f32 *)(sp + 0x98) = *(f32 *)(a + 0x14) + scaled;
        }

        src1 = sp + 0x80;
        src2 = sp + 0x90;
        position = sp + 0xA0;
        product = sp + 0x100;
        temp = sp + 0xB0;
    }

    func_00411938__0034B264(sp, src1);
    func_0034AC14__0034B264(sp + 0x40, src2);

    f32 left[16];
    f32 right[16];
    f32 result[16];

    for (i = 0; i < 16; ++i) {
        left[i] = *(f32 *)(sp + 0x40 + i * 4);
        right[i] = *(f32 *)(sp + i * 4);
    }

    for (i = 0; i < 4; ++i) {
        f32 x = right[i * 4];
        f32 y = right[i * 4 + 1];
        f32 z = right[i * 4 + 2];
        f32 w = right[i * 4 + 3];

        for (j = 0; j < 4; ++j) {
            f32 acc = left[j] * x;
            acc = acc + left[4 + j] * y;
            acc = acc + left[8 + j] * z;
            acc = acc + left[12 + j] * w;
            result[i * 4 + j] = acc;
        }
    }

    for (i = 0; i < 16; ++i)
        *(f32 *)(product + i * 4) = result[i];

    if (key != 0) {
        frame.out1 = out + 0x10;
        frame.out2 = out + 0x20;
        frame.row1 = sp + 0x10;
        frame.row2 = sp + 0x20;
        frame.row3 = sp + 0x30;
        frame.out3 = out + 0x30;
    }

    one = D_00651E98__0034B264;

    for (i = 0; i < 16; ++i)
        *(f32 *)(temp + i * 4) = *(f32 *)(product + i * 4);

    for (i = 0; i < 16; ++i)
        *(f32 *)(sp + i * 4) = *(f32 *)(temp + i * 4);

    f32 px = *(f32 *)(position + 0x00);
    f32 py = *(f32 *)(position + 0x04);
    f32 pz = *(f32 *)(position + 0x08);

    *(f32 *)(temp + 0x00) = px;
    *(f32 *)(temp + 0x04) = py;
    *(f32 *)(temp + 0x08) = pz;
    *(f32 *)(temp + 0x0C) = one;

    *(f32 *)(sp + 0x30) = px;
    *(f32 *)(sp + 0x34) = py;
    *(f32 *)(sp + 0x38) = pz;
    *(f32 *)(sp + 0x3C) = one;

    *(f32 *)(out + 0x00) = *(f32 *)(sp + 0x00);
    *(f32 *)(out + 0x0C) = *(f32 *)(sp + 0x0C);
    *(f32 *)(out + 0x10) = *(f32 *)(sp + 0x10);
    *(f32 *)(out + 0x04) = *(f32 *)(sp + 0x04);
    *(f32 *)(out + 0x08) = *(f32 *)(sp + 0x08);
    *(f32 *)(frame.out1 + 0x04) = *(f32 *)(frame.row1 + 0x04);
    *(f32 *)(frame.out1 + 0x08) = *(f32 *)(frame.row1 + 0x08);
    *(f32 *)(frame.out1 + 0x0C) = *(f32 *)(frame.row1 + 0x0C);
    *(f32 *)(out + 0x20) = *(f32 *)(sp + 0x20);
    *(f32 *)(frame.out2 + 0x04) = *(f32 *)(frame.row2 + 0x04);
    *(f32 *)(frame.out2 + 0x08) = *(f32 *)(frame.row2 + 0x08);
    *(f32 *)(frame.out2 + 0x0C) = *(f32 *)(frame.row2 + 0x0C);
    *(f32 *)(out + 0x30) = *(f32 *)(sp + 0x30);
    *(f32 *)(frame.out3 + 0x04) = *(f32 *)(frame.row3 + 0x04);
    *(f32 *)(frame.out3 + 0x08) = *(f32 *)(frame.row3 + 0x08);
    *(f32 *)(frame.out3 + 0x0C) = *(f32 *)(frame.row3 + 0x0C);

    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034B264);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 168/168 seeds, cover 0.76 */
/* m2c --context */
extern "C" void func_0034B0D0__0034BC58(void *, f32) __asm__("func_0034B0D0");
extern "C" void func_0034BF50__0034BC58(void *) __asm__("func_0034BF50");
extern "C" void func_0034BC58(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f20;
    f32 var_f20_2;
    f32 var_f2;
    s32 temp_2;
    s32 temp_4;
    s32 var_condition_bit;
    u32 var_16;
    u32 var_16_2;
    void *temp_2_2;
    void *temp_5;

    var_f20 = fparg0;
    if (M2C_FIELD(arg0, s8 *, 0x21) != 0) {
        var_16 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_2 = (var_16 & 0xFFFF) * 0x10;
                var_16 += 1;
                temp_5 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + temp_2), void **, 8);
                temp_2_2 = M2C_FIELD(temp_5, void **, 0x4C);
                M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x44)((void *)temp_5 + M2C_FIELD(temp_2_2, s16 *, 0x40), temp_5);
            } while (var_16 < (u16) M2C_FIELD(arg0, u16 *, 4));
        }
        if (var_f20 > 0.0833333f) {
            var_f20 = 0.083333f;
        }
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xC);
        temp_f12 = M2C_FIELD(arg0, f32 *, 0x14);
        temp_f0 = temp_f3 + var_f20;
        M2C_FIELD(arg0, f32 *, 0xC) = temp_f0;
        if ((temp_f12 < temp_f0) && (M2C_FIELD(arg0, s8 *, 0x20) != 0) && (M2C_FIELD(arg0, s32 *, 0x18) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x18) = 1;
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f0 - temp_f12);
        }
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xC);
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x14);
        if ((temp_f0_2 < temp_f1) && (M2C_FIELD(arg0, s32 *, 0x1C) == 1)) {
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f1 - temp_f0_2);
            if (M2C_FIELD(arg0, s8 *, 0x20) != 0) {
                M2C_FIELD(arg0, s32 *, 0x18) = 0;
            }
        }
        var_f2 = M2C_FIELD(arg0, f32 *, 0xC);
        if (M2C_FIELD(arg0, f32 *, 0x14) < var_f2) {
            if (!(temp_f3 < M2C_FIELD(arg0, f32 *, 0x14))) {
                if (M2C_FIELD(arg0, f32 *, 0x14) == 0.0f) {
                    var_condition_bit = var_f2 <= M2C_FIELD(arg0, f32 *, 0x14);
                    if (temp_f3 == 0.0f) {
                        goto block_18;
                    }
                } else {
                    goto block_19;
                }
            } else {
block_18:
                var_f2 = M2C_FIELD(arg0, f32 *, 0x14);
                goto block_19;
            }
        } else {
block_19:
            var_condition_bit = var_f2 <= M2C_FIELD(arg0, f32 *, 0x14);
        }
        if (var_condition_bit) {
            temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x10);
            var_f20_2 = var_f2 + temp_f3_2;
            if (M2C_FIELD(arg0, s32 *, 0x18) == 1) {
                var_f20_2 = (M2C_FIELD(arg0, f32 *, 0x14) - var_f2) + temp_f3_2;
            }
            var_16_2 = 0;
            if (M2C_FIELD(arg0, u16 *, 4) != 0) {
                do {
                    temp_4 = (var_16_2 & 0xFFFF) * 0x10;
                    var_16_2 += 1;
                    func_0034B0D0__0034BC58(M2C_FIELD(arg0, s32 *, 0) + temp_4, var_f20_2);
                } while (var_16_2 < (u16) M2C_FIELD(arg0, u16 *, 4));
            }
        } else {
            func_0034BF50__0034BC58(arg0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034BC58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 73/73 seeds, cover 1.00 */
typedef void (*fn_0034BE34)(void *, s32, void *, s32);

extern "C" void func_0034BE34(u8 *arg0, s32 arg1, s32 arg2, s32 parg3) {
    u32 i = 0;
    if (*(u16 *)(arg0 + 4) != 0) {
        do {
            u8 *e = *(u8 **)arg0 + (i & 0xFFFF) * 0x10;
            i++;
            u8 *o = *(u8 **)(e + 8);
            u8 *vt = *(u8 **)(o + 0x4C);
            ((fn_0034BE34)*(void **)(vt + 0x1C))(o + *(s16 *)(vt + 0x18), 1, o, parg3);
        } while (i < *(u16 *)(arg0 + 4));
    }
    *(s32 *)(arg0 + 0x1C) = arg2;
    *(f32 *)(arg0 + 0x14) = *(f32 *)(arg0 + 8);
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s8 *)(arg0 + 0x20) = (arg1 == 2);
    *(s8 *)(arg0 + 0x21) = 1;
    *(s32 *)(arg0 + 0x18) = (arg1 == 2) ? 0 : arg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034BE34);
#endif

/* m2c --context */
extern "C" void func_0034BE34__0034BF08(void *, s32, s32) __asm__("func_0034BE34");
extern "C" void func_0034BF08(void *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    func_0034BE34__0034BF08(arg0, arg1, arg2);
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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0034BFCC(...);
extern "C" void func_0034B0D0__0034BFCC(void *, f32) __asm__("func_0034B0D0");
extern "C" void func_0034BF50__0034BFCC(int *) __asm__("func_0034BF50");

extern "C" void func_0034BFCC(void *param_1,s32 param_2,float param_3) {
  u16 uVar1;
  int iVar2;
  u32 uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (*(short *)((int)param_1 + 4) != 0) {
    iVar2 = *(int *)param_1;
    while( true ) {
      iVar4 = (uVar3 & 0xffff) * 0x10;
      iVar2 = *(int *)(iVar2 + iVar4 + 8);
      if (iVar2 == 0) {
        uVar1 = *(u16 *)((int)param_1 + 4);
      }
      else {
        (**(code_0034BFCC **)(*(int *)(iVar2 + 0x4c) + 0x44))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 0x40));
        func_0034B0D0__0034BFCC((void *)(*(int *)param_1 + iVar4),param_3);
        (**(code_0034BFCC **)(*(int *)(iVar2 + 0x4c) + 0x24))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 0x20));
        uVar1 = *(u16 *)((int)param_1 + 4);
      }
      uVar3 = uVar3 + 1;
      if (uVar1 <= uVar3) break;
      iVar2 = *(int *)param_1;
    }
  }
  func_0034BF50__0034BFCC(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034BFCC);
#endif

extern "C" void func_0034C08C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034C094(...);
extern "C" void func_002F3174__0034C094(void *, s32, s32, void *, s32) __asm__("func_002F3174");

extern "C" void func_0034C094(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5) {
  int iVar1;
  int iVar2;
  
  func_002F3174__0034C094(param_1,param_2,param_1,param_5,param_3);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0xc) == '\0') {
    iVar1 = *(int *)((int)param_3 + 0x10);
  }
  else {
    iVar1 = *(int *)((int)param_3 + 8);
  }
  *(u32 *)(iVar2 + 8) = *(u32 *)(iVar1 + (*(u32 *)(iVar2 + 8) & 0xffff) * 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C094);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584220__0034C148(f32) __asm__("func_00584220");

extern "C" void func_0034C148(void *arg0, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 4) + fparg0;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (func_00584220__0034C148((temp_f0 / M2C_FIELD(arg0, f32 *, 0xC)) * 6.2831855f) * 0.5f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C148);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: returns the whole 32-bit color (lw), not one byte; float global */
extern "C" f32 D_00651EB8__0034C1AC __asm__("D_00651EB8");

extern "C" u32 func_0034C1AC(u8 *p, u32 c) {
    u8 a[4];
    u8 r[4];
    *(u32 *)a = c;
    f32 t = *(f32 *)(p + 8) + D_00651EB8__0034C1AC;
    s32 k;
    for (k = 0; k < 4; k++)
        r[k] = (s32)((f32)(s32)a[k] + t * (f32)(s32)(p[k] - a[k]));
    return *(u32 *)r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C1AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* m2c --context */
extern "C" s32 * func_0034601C__0034C2A8(void *) __asm__("func_0034601C");
extern "C" s32 func_0038D450__0034C2A8(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457A7C__0034C2A8(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0034C2A8(s32, s32) __asm__("func_00457E60");
extern "C" s32 D_005E2088__0034C2A8 __asm__("D_005E2088");
extern "C" void *D_00608314__0034C2A8 __asm__("D_00608314");
extern "C" s32 D_00608318__0034C2A8 __asm__("D_00608318");
extern "C" M2C_UNK D_00651D58__0034C2A8 __asm__("D_00651D58");
extern "C" M2C_UNK D_006596F0__0034C2A8 __asm__("D_006596F0");

extern "C" s32 *func_0034C2A8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 temp_8;
    void *temp_17;
    void *temp_4;

    func_0034601C__0034C2A8(arg0);
    temp_17 = arg0 + 0x58;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_006596F0__0034C2A8;
    func_00457A7C__0034C2A8((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    if (D_005E2088__0034C2A8 == 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = arg1;
        if ((D_00608318__0034C2A8 == 0) && (D_00608314__0034C2A8 != NULL) && (temp_4 = M2C_FIELD(D_00608314__0034C2A8, void **, 0x100), (temp_4 != NULL))) {
            func_00457E60__0034C2A8((s32) temp_17, func_0038D450__0034C2A8(temp_4, arg2));
        } else {
            func_00457E60__0034C2A8((s32) (arg0 + 0x58), (s32) &D_00651D58__0034C2A8);
        }
        temp_8 = arg4 | (arg5 | 4);
        M2C_FIELD(arg0, s32 *, 0x88) = arg6;
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) (temp_8 | 0x1000);
        M2C_FIELD(arg0, f32 *, 0x70) = fparg0;
        M2C_FIELD(arg0, f32 *, 0x74) = fparg1;
        M2C_FIELD(arg0, s32 *, 0x94) = arg3;
        M2C_FIELD(arg0, s32 *, 0x98) = -1;
        M2C_FIELD(arg0, f32 *, 0x84) = fparg2;
        M2C_FIELD(arg0, s8 *, 0xA5) = 1;
        M2C_FIELD(arg0, f32 *, 0x78) = fparg2;
        M2C_FIELD(arg0, f32 *, 0x7C) = fparg2;
        M2C_FIELD(arg0, f32 *, 0x80) = fparg2;
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, s8 *, 0xA4) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x8B) != 0) {
            M2C_FIELD(arg0, s32 *, 0x90) = (s32) (temp_8 | 0x1001);
        }
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C2A8);
#endif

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

extern "C" void func_00346168__0034C4A8(void *, void *) __asm__("func_00346168");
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
  func_00346168__0034C4A8(arg0, arg1);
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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034C148__0034C63C(void *, f32) __asm__("func_0034C148");
extern "C" void func_0034C63C(void *arg0, f32 fparg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_3 & 0x2000) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x9C) + (EE_DIV(fparg0, M2C_FIELD(arg0, f32 *, 0xA0)));
        M2C_FIELD(arg0, f32 *, 0x9C) = temp_f1;
        if (temp_f1 >= 1.0f) {
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0x20C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x208), 0x1000);
            M2C_FIELD(arg0, f32 *, 0x9C) = 1.0f;
        }
    } else if (temp_3 & 0x4000) {
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x9C) - (EE_DIV(fparg0, M2C_FIELD(arg0, f32 *, 0xA0)));
        M2C_FIELD(arg0, f32 *, 0x9C) = temp_f1_2;
        if (temp_f1_2 <= 0.0f) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x20C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x208), 0x1000);
            M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
            temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0x1E4)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x1E0), 0);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x90) & 8) {
        func_0034C148__0034C63C(M2C_FIELD(arg0, void **, 0x50), fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C63C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0034C130__0034C8D0(void *, s32, f32) __asm__("func_0034C130");
extern "C" void *func_003C7EA0__0034C8D0(s32) __asm__("func_003C7EA0");
struct N { s32 a; s32 p[2]; f32 f; };
struct O { char pad[0x50]; N *n; char p2[0x34]; u32 x88; s32 p3; u32 x90; };
extern "C" void func_0034C8D0(O *o, u32 x, s32 y, f32 f) {
  o->x88 = x;
  o->x90 |= 9;
  if (o->n == 0) {
    o->n = (N *)func_0034C130__0034C8D0(func_003C7EA0__0034C8D0(0x10), y, f);
  } else {
    o->n->a = y;
    o->n->f = f;
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C8D0);
#endif

struct SM2_BF { char pad[0x90]; u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 rest : 28; };
extern "C" void func_0034C94C(SM2_BF *arg0) {
    arg0->b0 = 0;
    arg0->b3 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 1.00 */
/* hand repair: virtual call (this + delta, vptr, float in $f12); incoming a2/a3 passed through */
extern "C" void func_0034C968(f32 *p, s32 parg1, s32 parg2, s32 parg3) {
    u8 *vt = *(u8 **)((u8 *)p + 0x4C);
    p[0x1C] = p[0xC] + p[0x19];
    p[0x1D] = p[0xD] + p[0x1A];
    p[0x1E] = p[0] * p[0x20];
    p[0x1F] = p[5] * p[0x21];
    ((void (*)(void *, void *, f32, s32, s32))*(void **)(vt + 0x114))((u8 *)p + *(s16 *)(vt + 0x110), vt, p[0x10], parg2, parg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C968);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00352E54__0034C9D4(void *, s32) __asm__("func_00352E54");
extern "C" void func_00511BC0__0034C9D4(void *, void *, void *, void *, s32, f32, f32) __asm__("func_00511BC0");
extern "C" M2C_UNK D_005E20A8__0034C9D4 __asm__("D_005E20A8");

extern "C" f32 func_0034C9D4(void *arg0) {
    s32 sp[1];
    M2C_UNK sp4[3];
    f32 var_f1;

    func_00511BC0__0034C9D4(func_00352E54__0034C9D4(&D_005E20A8__0034C9D4, M2C_FIELD(arg0, s32 *, 0x54)), M2C_FIELD(arg0, void **, 0x58), sp, sp4, 1, M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x7C));
    var_f1 = (f32) (*(s32 *)((u8 *)sp + 0x0));
    if ((*(s32 *)((u8 *)sp + 0x0)) < 0) {
        var_f1 += 4294967296.0f;
    }
    return var_f1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034C9D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00352E54__0034CA48(void *, s32) __asm__("func_00352E54");
extern "C" void func_00511BC0__0034CA48(void *, void *, void *, void *, s32, f32, f32) __asm__("func_00511BC0");
extern "C" M2C_UNK D_005E20A8__0034CA48 __asm__("D_005E20A8");

extern "C" f32 func_0034CA48(void *arg0) {
    s32 sp[1];
    s32 sp4[3];
    f32 var_f1;

    func_00511BC0__0034CA48(func_00352E54__0034CA48(&D_005E20A8__0034CA48, M2C_FIELD(arg0, s32 *, 0x54)), M2C_FIELD(arg0, void **, 0x58), sp, sp4, 1, M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x7C));
    var_f1 = (f32) sp4[0];
    if (sp4[0] < 0) {
        var_f1 += 4294967296.0f;
    }
    return var_f1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034CA48);
#endif

extern "C" s32 func_00352E54__0034CABC(M2C_UNK *, s32) __asm__("func_00352E54");
extern "C" void func_00457DD0__0034CABC(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00511BC0__0034CABC(s32, s32, void *, s32 *, M2C_UNK, f32, f32) __asm__("func_00511BC0");
extern "C" s32 func_0058C4C0__0034CABC(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_005E20A8__0034CABC __asm__("D_005E20A8");
extern "C" M2C_UNK D_00651D58__0034CABC __asm__("D_00651D58");

struct func_0034CABC_V1B { char pad[76]; };
struct func_0034CABC_V1 : func_0034CABC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual f32 f(); };
struct func_0034CABC_V2B { char pad[76]; };
struct func_0034CABC_V2 : func_0034CABC_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual f32 f(); };
extern "C" void func_0034CABC(void *arg0, f32 *arg1, f32 *arg2, s32 *arg3) {
    s32 sp[1];
    s32 sp4;
    f32 var_f20;
    f32 var_f2;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_2;
    void *temp_2_2;

    if (func_0058C4C0__0034CABC(*arg3, &D_00651D58__0034CABC, 0x400) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
    var_f20 = ((func_0034CABC_V1 *)arg0)->f();
    var_f2 = ((func_0034CABC_V2 *)arg0)->f();
    goto block_8;
block_4:
    func_00511BC0__0034CABC(func_00352E54__0034CABC(&D_005E20A8__0034CABC, M2C_FIELD(arg0, s32 *, 0x54)), *arg3, sp, &sp4, 1, M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x7C));
    var_f20 = (f32) sp4;
    if (sp4 >= 0) {
        goto block_6;
    }
    var_f20 += 4294967296.0f;
block_6:
    var_f2 = (f32) (*(s32 *)((u8 *)sp + 0x0));
    if ((*(s32 *)((u8 *)sp + 0x0)) >= 0) {
        goto block_8;
    }
    var_f2 += 4294967296.0f;
block_8:
    temp_4 = M2C_FIELD(arg0, s32 *, 0x90) & 0xF0;
    if (temp_4 == 0x20) {
        goto block_14;
    }
    if (temp_4 < 0x21) {
        goto block_16;
    }
    if (temp_4 != 0x40) {
        goto block_12;
    }
    goto block_15;
block_12:
    goto block_16;
block_14:
    *arg1 -= var_f2 * 0.5f;
    goto block_16;
block_15:
    *arg1 -= var_f2;
block_16:
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x90) & 0xF00;
    if (temp_4_2 == 0x200) {
        goto block_20;
    }
    if (temp_4_2 < 0x201) {
        goto block_22;
    }
    if (temp_4_2 == 0x400) {
        goto block_21;
    }
    goto block_23;
block_20:
    *arg2 -= var_f20 * 0.5f;
    goto block_22;
block_21:
    *arg2 -= var_f20;
block_22:
block_23:
    func_00457DD0__0034CABC(arg3, 2);
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
extern "C" s32 func_0034C1AC__0034CC84(s32, s32) __asm__("func_0034C1AC");
extern "C" s32 func_00352E54__0034CC84(void *, s32) __asm__("func_00352E54");
extern "C" void func_00457CF8__0034CC84(void *, void *, s32, s32) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0034CC84(void *, s32, s32, s32) __asm__("func_00457DD0");
extern "C" void func_00511858__0034CC84(s32, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_00511858");
extern "C" s32 func_0058C4C0__0034CC84(s32, void *, s32, s32) __asm__("func_0058C4C0");
extern "C" u8 D_005E20A8__0034CC84 __asm__("D_005E20A8");
extern "C" u8 D_00651D58__0034CC84 __asm__("D_00651D58");
extern "C" f32 D_00651ED4__0034CC84 __asm__("D_00651ED4");
typedef void (*fn_0034CC84)(void *, void *, void *, void *);

extern "C" void func_0034CC84(u8 *arg0, s32 *arg1, f32 a, f32 b, s32 parg2, s32 parg3) {
    u8 f[0x20] __attribute__((aligned(16)));
    s32 a2 = 0x400, a3 = parg3;
    *(f32 *)(f + 0x14) = a;
    *(f32 *)(f + 0x18) = b;
    if (func_0058C4C0__0034CC84(*arg1, &D_00651D58__0034CC84, 0x400, parg3) != 0) {
        *(s32 *)(f + 0x10) = *(s32 *)(arg0 + 0x88);
        if (*(s32 *)(arg0 + 0x90) & 8)
            *(s32 *)(f + 0x10) = func_0034C1AC__0034CC84(*(s32 *)(arg0 + 0x50), *(s32 *)(arg0 + 0x88));
        if (!(*(s32 *)(arg0 + 0x90) & 0x1000)) {
            u8 lim = *(u8 *)(arg0 + 0x8B);
            s32 v = (s32)(*(f32 *)(arg0 + 0x9C) * D_00651ED4__0034CC84);
            *(u8 *)(f + 0x13) = (u8)v;
            if (lim < (u32)(v & 0xFF)) *(u8 *)(f + 0x13) = lim;
        }
        func_00457CF8__0034CC84(f, arg1, 0x400, parg3);
        u8 *vt = *(u8 **)(arg0 + 0x4C);
        ((fn_0034CC84)*(void **)(vt + 0x204))(arg0 + *(s16 *)(vt + 0x200), f + 0x14, f + 0x18, f);
        s32 h = func_00352E54__0034CC84(&D_005E20A8__0034CC84, *(s32 *)(arg0 + 0x54));
        *(s32 *)(f + 0x1c) = *(s32 *)(f + 0x10);
        u8 *c = f + 0x1c;
        s32 t = ((c[2] + 1) >> 1) | (((c[1] + 1) >> 1) << 8) | (((c[0] + 1) >> 1) << 16);
        a2 = t | (((c[3] + 1) >> 1) << 24);
        a3 = t;
        func_00511858__0034CC84(h, *arg1, a2, a3, *(f32 *)(f + 0x14), *(f32 *)(f + 0x18),
                                (f32)*(s32 *)(arg0 + 0x94), *(f32 *)(arg0 + 0x78), *(f32 *)(arg0 + 0x7C));
    }
    func_00457DD0__0034CC84(arg1, 2, a2, a3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003467BC", func_0034CC84);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003467BC", D_00651ED8);
