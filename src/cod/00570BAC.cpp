#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00575398__ext(M2C_UNK, M2C_UNK) __asm__("func_00575398");

extern "C" M2C_UNK func_0057591C__ext(M2C_UNK *, M2C_UNK) __asm__("func_0057591C");

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570BAC);

extern "C" M2C_UNK func_004D34D4__00570D4C(void *, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");

extern "C" void func_00570D4C(void *arg0) {
    func_004D34D4__00570D4C(arg0, 0x40, 0);
}

extern "C" M2C_UNK func_004D3514();

extern "C" void func_00570D6C(void) {
    func_004D3514();
}

extern "C" M2C_UNK func_0058F890(s32, s32);

extern "C" void func_00570D88(s32 *arg0, s32 *arg1) {
    func_0058F890(*arg0, *arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
typedef void code_00570DA8(...);
extern "C" u8 D_0067D430;
extern "C" int func_0058CAC0__00570DA8(s32, int, u32, s32, code_00570DA8 *) __asm__("func_0058CAC0");

extern "C" void func_00570D88__p00570DA8() __asm__("func_00570D88");
extern "C" int func_00570DA8(int param_1,u8 *param_2) {
  int iVar1;
  s32 lVar2;
  u8 *apuStack_40 [12];
  
  if (param_2 == (u8 *)0x0) {
    param_2 = &D_0067D430;
  }
  apuStack_40[0] = param_2;
  lVar2 = func_0058CAC0__00570DA8(apuStack_40,*(u32 *)(param_1 + 0x44),*(u32 *)(param_1 + 0x40),
                        0x28,((s32)func_00570D88__p00570DA8));
  if (lVar2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = ((int)lVar2 - *(int *)(param_1 + 0x44)) * -0x33333333 >> 3;
  }
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570DA8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570EE8);

extern "C" s32 *func_00570EE8();

extern "C" s32 func_00570F5C(void) {
    s32 *temp_2;
    s32 var_3;

    temp_2 = func_00570EE8();
    var_3 = 0;
    if (temp_2 != NULL) {
        var_3 = *temp_2;
    }
    return var_3;
}

extern "C" void *func_00570EE8__00570F88(s32) __asm__("func_00570EE8");
extern "C" s32 func_00570F88(void *arg0) {
    void *p = func_00570EE8__00570F88((s32) arg0);
    return p != 0 ? M2C_FIELD(p, s32 *, 0x10) + 0x108 : 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00570FB4);

/* m2c --context */
extern "C" s32 func_00570EE8__00571124(s32) __asm__("func_00570EE8");
extern "C" s32 func_00571124(void *arg0) {
    s32 temp_2;

    temp_2 = func_00570EE8__00571124((s32) arg0);
    if (!(temp_2 == 0)) {
        return ((u8) M2C_FIELD(temp_2, u8 *, 5) >> 1) & 1;
    }
    return 0;
    return ((u8) M2C_FIELD(temp_2, u8 *, 5) >> 1) & 1;
}

/* m2c --context */
extern "C" s32 func_00570EE8__00571154(s32) __asm__("func_00570EE8");
extern "C" s32 func_00571154(void *arg0) {
    s32 temp_2;

    temp_2 = func_00570EE8__00571154((s32) arg0);
    if (!(temp_2 == 0)) {
        return ((u8) M2C_FIELD(temp_2, u8 *, 5) >> 3) & 1;
    }
    return 0;
    return ((u8) M2C_FIELD(temp_2, u8 *, 5) >> 3) & 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" u8 *func_00570EE8__00571184(void *) __asm__("func_00570EE8");

extern "C" s32 func_00571184(void *arg0) {
    u8 *p = func_00570EE8__00571184(arg0);
    u32 v;
    if (p != 0) {
        u32 a = p[6];
        if (a != 0) {
            u32 b = (a & 0x55) + ((a & 0xAA) >> 1);
            u32 c = (b & 0x33) + ((b & 0xCC) >> 2);
            return (c >> 4) + (c & 0xF);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571184);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005711E4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571374);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" M2C_UNK D_00619958__0057142C __asm__("D_00619958");

extern "C" s32 func_0057142C(s32 arg0) {
    s32 *temp_3;
    s32 *temp_3_2;

    temp_3_2 = (M2C_UNK *)((u8 *)&D_00619958__0057142C + ((((u32) arg0 >> 0x10) & 0x1F) * 0x1C));
    temp_3 = ((*temp_3_2 ^ arg0) != 0) ? NULL : temp_3_2;
    if (temp_3 != NULL) {
        return M2C_FIELD(temp_3, s32 *, 4) != 3;
    }
    return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057142C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571478);

/* m2c --context */
extern "C" M2C_UNK func_0058BBD4__0057153C(M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_006A1780__0057153C __asm__("D_006A1780");

extern "C" void func_0057153C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_006A1780__0057153C;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    if (&D_006A1780__0057153C == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = -4;
        return;
    }
    func_0058BBD4__0057153C(&D_006A1780__0057153C, 0xBF, 0x1000);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005715A4);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D430);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D438);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D440);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D448);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D450);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D458);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D460);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D468);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D470);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D478);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571788);

extern "C" void func_005733C8(s32 arg0);
extern "C" M2C_UNK func_00575CD8__ext(s32) __asm__("func_00575CD8");

extern "C" void func_00571A5C(void *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_2 != -1) && (temp_2 != 0x100)) {
        temp_4 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_4 != -1) {
            func_00575CD8__ext(temp_4);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_4_2 != -1) {
            func_005733C8(temp_4_2);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0x100;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571AD0);

extern "C" char D_00619E30;

extern "C" void* func_00571BDC(void) {
    return &D_00619E30;
}

extern "C" char D_00619D08;

extern "C" void* func_00571BE8(void) {
    return &D_00619D08;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00571AD0__00571BF4(s32) __asm__("func_00571AD0");
extern "C" void func_00571BF4(s32 arg0, s64 arg1, f32 fparg0) {
    s32 *temp_2;

    temp_2 = func_00571AD0__00571BF4(arg0);
    if (!((temp_2 != NULL) && ((u32) arg1 < 0x1FU))) {
        return;
    }
    *temp_2 = (s64) (*temp_2 | (1 << arg1));
    M2C_FIELD(&temp_2[arg1], f32 *, 8) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571BF4);
#endif

extern "C" M2C_UNK func_00571BF4__00571C54(void *, M2C_UNK) __asm__("func_00571BF4");

extern "C" void func_00571C54(void *arg0) {
    func_00571BF4__00571C54(arg0, 0);
}

struct B57 { s32 w[3]; };
struct T57 { s64 flags; char pad[0x54 - 8]; B57 b; };
extern "C" T57 *func_00571BDC__00571C70(void) __asm__("func_00571BDC");
extern "C" void func_00571C70(B57 *a) {
    T57 *t = func_00571BDC__00571C70();
    t->b = *a;
    t->flags |= 0x380000;
}

struct B57b { s32 w[3]; };
struct T57b { s64 flags; char pad[0x60 - 8]; B57b b; };
extern "C" T57b *func_00571BDC__00571CBC(void) __asm__("func_00571BDC");
extern "C" void func_00571CBC(B57b *a) {
    T57b *t = func_00571BDC__00571CBC();
    t->b = *a;
    t->flags |= 0x01C00000;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D488);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571D08);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" s32 func_00576E28__00571E8C(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" s32 func_00576EE8__00571E8C(M2C_UNK *) __asm__("func_00576EE8");
extern "C" M2C_UNK func_0058BBD4__00571E8C(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_0061AFC0__00571E8C __asm__("D_0061AFC0");
extern "C" s32 D_0061AFEC__00571E8C __asm__("D_0061AFEC");

extern "C" s32 func_00571E8C(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    void *var_16;

    temp_2 = func_00576EE8__00571E8C(&D_0061AFC0__00571E8C);
    temp_2_2 = func_00576E28__00571E8C(&D_0061AFC0__00571E8C, temp_2);
    if (temp_2_2 != -1) {
        var_16 = D_0061AFEC__00571E8C + (temp_2_2 * 0x90);
    } else {
        var_16 = NULL;
    }
    if (var_16 == NULL) {
        return -1;
    }
    func_0058BBD4__00571E8C(var_16, 0, 0x90);
    if (arg0 != NULL) {
        M2C_UCOPY(var_16, 0x5C, arg0, 0, 12);
        M2C_FIELD(var_16, s64 *, 8) |= 0x380000;
    }
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571E8C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00571F54);

extern "C" void func_00576F50__00572164(s32, s32) __asm__("func_00576F50");
extern "C" u8 D_0061AFC0__00572164 __asm__("D_0061AFC0");
extern "C" void func_00572164(s32 arg0) {
    func_00576F50__00572164((s32) &D_0061AFC0__00572164, arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_00574B58__00572188(s32) __asm__("func_00574B58");
extern "C" s32 func_00576E28__00572188(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__00572188 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__00572188 __asm__("D_0061AFBC");

extern "C" void func_00572188(s32 arg0) {
    s16 temp_2_2;
    s32 temp_2;
    void *var_16;

    temp_2 = func_00576E28__00572188(&D_0061AF90__00572188, arg0);
    if (temp_2 != -1) {
        var_16 = D_0061AFBC__00572188 + (temp_2 * 0xC0);
    } else {
        var_16 = NULL;
    }
    if (var_16 != NULL) {
        temp_2_2 = M2C_FIELD(var_16, s16 *, 0x94);
        if (temp_2_2 != -1) {
            func_00574B58__00572188((s32) temp_2_2);
            M2C_FIELD(var_16, s16 *, 0x94) = -1;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572188);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_00574B58__00572204(s32) __asm__("func_00574B58");
extern "C" s32 func_00576E28__00572204(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK func_00576F50__00572204(M2C_UNK *, s32) __asm__("func_00576F50");
extern "C" M2C_UNK D_0061AF90__00572204 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__00572204 __asm__("D_0061AFBC");

extern "C" void func_00572204(s32 arg0) {
    s16 temp_3;
    s32 temp_2;
    void *var_4;

    temp_2 = func_00576E28__00572204(&D_0061AF90__00572204, arg0);
    if (temp_2 != -1) {
        var_4 = D_0061AFBC__00572204 + (temp_2 * 0xC0);
    } else {
        var_4 = NULL;
    }
    if (!(var_4 != NULL)) {
        return;
    }
    temp_3 = M2C_FIELD(var_4, s16 *, 0x94);
    if (temp_3 != -1) {
        func_00574B58__00572204((s32) temp_3);
    }
    func_00576F50__00572204(&D_0061AF90__00572204, arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572204);
#endif

/* m2c --context */
extern "C" s32 func_00576E28__00572290(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__00572290 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__00572290 __asm__("D_0061AFBC");

extern "C" void func_00572290(s32 arg0) {
    s32 temp_2;
    void *var_3;

    temp_2 = func_00576E28__00572290(&D_0061AF90__00572290, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__00572290 + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if (var_3 != NULL) {
        M2C_FIELD(var_3, u8 *, 0x9A) = (u8) (M2C_FIELD(var_3, u8 *, 0x9A) | 1);
    }
}

/* m2c --context */
extern "C" s32 func_00576E28__005722EC(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__005722EC __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__005722EC __asm__("D_0061AFBC");

extern "C" void func_005722EC(s32 arg0) {
    s32 temp_2;
    void *var_3;

    temp_2 = func_00576E28__005722EC(&D_0061AF90__005722EC, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__005722EC + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if (var_3 != NULL) {
        M2C_FIELD(var_3, u8 *, 0x9A) = (u8) (M2C_FIELD(var_3, u8 *, 0x9A) | 3);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572348);

extern "C" M2C_UNK func_00572204();

extern "C" void func_00572434(void) {
    func_00572204();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code_00572450(...);
extern "C" int D_0061AFBC;
extern "C" s32 func_00576E28__00572450(int *, u32) __asm__("func_00576E28");

extern "C" u8 D_0061AF90;
extern "C" void func_00572450(s32 param_1) {
  u8 bVar1;
  short sVar2;
  s32 lVar3;
  int iVar4;
  
  lVar3 = func_00576E28__00572450(((s32)&D_0061AF90),param_1);
  if (lVar3 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = D_0061AFBC + (int)lVar3 * 0xc0;
  }
  if ((iVar4 != 0) &&
     (sVar2 = *(short *)(iVar4 + 0x96) + 1, *(short *)(iVar4 + 0x96) = sVar2, sVar2 == 1)) {
    if (*(char *)(iVar4 + 0x98) == '\x05') {
      bVar1 = *(u8 *)(iVar4 + 0x9b) & 0xfb;
    }
    else {
      bVar1 = *(u8 *)(iVar4 + 0x9b) | 2;
    }
    *(u8 *)(iVar4 + 0x9b) = bVar1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572450);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" s32 func_00570EE8__005724E0(s32) __asm__("func_00570EE8");
extern "C" s32 func_00576E28__005724E0(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__005724E0 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__005724E0 __asm__("D_0061AFBC");

extern "C" void func_005724E0(s32 arg0) {
    s32 temp_2;
    u16 temp_2_2;
    u16 temp_2_3;
    u8 temp_2_4;
    u8 var_2;
    void *var_16;

    temp_2 = func_00576E28__005724E0(&D_0061AF90__005724E0, arg0);
    if (temp_2 != -1) {
        var_16 = D_0061AFBC__005724E0 + (temp_2 * 0xC0);
    } else {
        var_16 = NULL;
    }
    if ((var_16 != NULL) && (func_00570EE8__005724E0(M2C_FIELD(var_16, s32 *, 0x8C)) != 0)) {
        temp_2_2 = M2C_FIELD(var_16, u16 *, 0x96);
        temp_2_3 = temp_2_2 - 1;
        if (temp_2_2 != 0) {
            M2C_FIELD(var_16, u16 *, 0x96) = temp_2_3;
            if ((s16) temp_2_3 == 0) {
                temp_2_4 = M2C_FIELD(var_16, u8 *, 0x9B);
                if (M2C_FIELD(var_16, u8 *, 0x98) == 5) {
                    var_2 = temp_2_4 | 4;
                } else {
                    var_2 = temp_2_4 & 0xFD;
                }
                M2C_FIELD(var_16, u8 *, 0x9B) = var_2;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005724E0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057258C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00576E28__00572634(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__00572634 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__00572634 __asm__("D_0061AFBC");

extern "C" void func_00572634(s32 arg0, s32 arg1) {
    s32 temp_2;
    void *var_3;

    temp_2 = func_00576E28__00572634(&D_0061AF90__00572634, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__00572634 + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if (var_3 != NULL) {
        M2C_FIELD(var_3, s32 *, 0xA8) = arg1;
        M2C_FIELD(var_3, u8 *, 0x9B) = (u8) (M2C_FIELD(var_3, u8 *, 0x9B) | 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572634);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00576E28__005726A4(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__005726A4 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__005726A4 __asm__("D_0061AFBC");

extern "C" void func_005726A4(s32 arg0, s64 arg1, f32 fparg0) {
    s32 temp_2;
    void *var_6;

    temp_2 = func_00576E28__005726A4(&D_0061AF90__005726A4, arg0);
    if (temp_2 != -1) {
        var_6 = D_0061AFBC__005726A4 + (temp_2 * 0xC0);
    } else {
        var_6 = NULL;
    }
    if (!((var_6 != NULL) && ((u32) arg1 < 0x1FU))) {
        return;
    }
    M2C_FIELD(var_6, s64 *, 8) = (s64) (M2C_FIELD(var_6, s64 *, 8) | (1 << arg1));
    M2C_FIELD((var_6 + (arg1 << 2)), f32 *, 0x10) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005726A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00576E28__00572734(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__00572734 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__00572734 __asm__("D_0061AFBC");

extern "C" void func_00572734(s32 arg0, void *arg1) {
    s32 temp_2;
    void *var_4;

    temp_2 = func_00576E28__00572734(&D_0061AF90__00572734, arg0);
    if (temp_2 != -1) {
        var_4 = D_0061AFBC__00572734 + (temp_2 * 0xC0);
    } else {
        var_4 = NULL;
    }
    if (var_4 != NULL) {
        M2C_UFIELD(var_4, 0x5C) = M2C_UFIELD(arg1, 0);
        M2C_FIELD(var_4, s32 *, 0x64) = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(var_4, s64 *, 8) = (s64) (M2C_FIELD(var_4, s64 *, 8) | 0x380000);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572734);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00576E28__005727BC(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AFC0__005727BC __asm__("D_0061AFC0");
extern "C" s32 D_0061AFEC__005727BC __asm__("D_0061AFEC");

extern "C" void func_005727BC(s32 arg0, void *arg1) {
    s32 temp_2;
    void *var_4;

    temp_2 = func_00576E28__005727BC(&D_0061AFC0__005727BC, arg0);
    if (temp_2 != -1) {
        var_4 = D_0061AFEC__005727BC + (temp_2 * 0x90);
    } else {
        var_4 = NULL;
    }
    if (var_4 != NULL) {
        M2C_UFIELD(var_4, 0x5C) = M2C_UFIELD(arg1, 0);
        M2C_FIELD(var_4, s32 *, 0x64) = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(var_4, s64 *, 8) = (s64) (M2C_FIELD(var_4, s64 *, 8) | 0x380000);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005727BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00576E28__00572844(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AFC0__00572844 __asm__("D_0061AFC0");
extern "C" s32 D_0061AFEC__00572844 __asm__("D_0061AFEC");

extern "C" void func_00572844(s32 arg0, void *arg1) {
    s32 temp_2;
    void *var_4;

    temp_2 = func_00576E28__00572844(&D_0061AFC0__00572844, arg0);
    if (temp_2 != -1) {
        var_4 = D_0061AFEC__00572844 + (temp_2 * 0x90);
    } else {
        var_4 = NULL;
    }
    if (var_4 != NULL) {
        M2C_UFIELD(var_4, 0x68) = M2C_UFIELD(arg1, 0);
        M2C_FIELD(var_4, s32 *, 0x70) = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(var_4, s64 *, 8) = (s64) (M2C_FIELD(var_4, s64 *, 8) | 0x01C00000);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00572844);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_00576E28__005728CC(...) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__005728CC __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__005728CC __asm__("D_0061AFBC");
extern "C" M2C_UNK D_0061AFC0__005728CC __asm__("D_0061AFC0");
extern "C" s32 D_0061AFEC__005728CC __asm__("D_0061AFEC");

extern "C" void func_005728CC(s32 arg0, s32 arg1) {
    f32 *var_7;
    f32 *var_8;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_6;
    u64 temp_4;
    void *var_16;
    void *var_5;

    temp_2 = func_00576E28__005728CC(&D_0061AFC0__005728CC);
    if (temp_2 != -1) {
        var_16 = D_0061AFEC__005728CC + (temp_2 * 0x90);
    } else {
        var_16 = NULL;
    }
    temp_2_2 = func_00576E28__005728CC(&D_0061AF90__005728CC, arg0);
    if (temp_2_2 != -1) {
        var_5 = D_0061AFBC__005728CC + (temp_2_2 * 0xC0);
    } else {
        var_5 = NULL;
    }
    if (var_5 != NULL) {
        if (var_16 != NULL) {
            var_8 = var_5 + 0x10;
            var_7 = var_16 + 0x10;
            var_6 = 0;
            temp_4 = M2C_FIELD(var_16, s64 *, 8) | M2C_FIELD(var_16, s64 *, 0);
            M2C_FIELD(var_5, s32 *, 0x90) = arg1;
            M2C_FIELD(var_5, s64 *, 8) = (s64) (M2C_FIELD(var_5, s64 *, 8) | temp_4);
            do {
                var_6 += 1;
                if (((s64) (((temp_4 >> var_6) & 1) << 0x20) >> 0x20) != 0) {
                    *var_8 = *var_7;
                }
                var_8 += 1;
                var_7 += 1;
            } while (var_6 < 0x1F);
        } else {
            M2C_FIELD(var_5, s32 *, 0x90) = -1;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005728CC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D4F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D500);

INCLUDE_RODATA("asm/nonmatchings/cod/00570BAC", D_0067D508);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005729DC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573110);

extern "C" void func_005731C4(void) {
    func_00572348(&func_00572434);
}

/* m2c --context */
extern "C" s32 func_00576E28__005731E4(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__005731E4 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__005731E4 __asm__("D_0061AFBC");

extern "C" void func_005731E4(s32 arg0) {
    s32 temp_2;
    s32 temp_2_2;
    void *var_3;

    temp_2 = func_00576E28__005731E4(&D_0061AF90__005731E4, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__005731E4 + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if (var_3 != NULL) {
        temp_2_2 = M2C_FIELD(var_3, s32 *, 0xB8);
        if (temp_2_2 <= 0) {
            M2C_FIELD(var_3, s32 *, 0xB8) = (s32) (temp_2_2 + 1);
        }
    }
}

/* m2c --context */
extern "C" s32 func_00576E28__00573248(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__00573248 __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__00573248 __asm__("D_0061AFBC");

extern "C" void func_00573248(s32 arg0) {
    s32 temp_2;
    void *var_2;

    temp_2 = func_00576E28__00573248(&D_0061AF90__00573248, arg0);
    if (temp_2 != -1) {
        var_2 = D_0061AFBC__00573248 + (temp_2 * 0xC0);
    } else {
        var_2 = NULL;
    }
    if (var_2 != NULL) {
        M2C_FIELD(var_2, s32 *, 0xB8) = 0;
    }
}

/* m2c --context */
extern "C" s32 func_00576E28__0057329C(M2C_UNK *, s32) __asm__("func_00576E28");
extern "C" M2C_UNK D_0061AF90__0057329C __asm__("D_0061AF90");
extern "C" s32 D_0061AFBC__0057329C __asm__("D_0061AFBC");

extern "C" void func_0057329C(s32 arg0) {
    s32 temp_2;
    void *var_3;

    temp_2 = func_00576E28__0057329C(&D_0061AF90__0057329C, arg0);
    if (temp_2 != -1) {
        var_3 = D_0061AFBC__0057329C + (temp_2 * 0xC0);
    } else {
        var_3 = NULL;
    }
    if ((var_3 != NULL) && (M2C_FIELD(var_3, s32 *, 0xB8) <= 0)) {
        M2C_FIELD(var_3, s32 *, 0xB8) = -1;
    }
}

extern "C" M2C_UNK func_00572348(M2C_UNK *);
extern "C" f32 D_0061AFF0;
extern "C" M2C_UNK func_005731E4__ext __asm__("func_005731E4");

extern "C" void func_00573300(f32 fparg0) {
    D_0061AFF0 = fparg0;
    func_00572348(&func_005731E4__ext);
}

extern "C" M2C_UNK func_00572348(M2C_UNK *);
extern "C" M2C_UNK func_00573248__ext __asm__("func_00573248");

extern "C" void func_00573328(void) {
    func_00572348(&func_00573248__ext);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573348);

extern "C" M2C_UNK func_00575398__ext(M2C_UNK, M2C_UNK) __asm__("func_00575398");
extern "C" s32 D_0061AFF4;
extern "C" s32 D_0061AFF8;
extern "C" void func_005733C8(s32 arg0)
{
  if ((D_0061AFF4 == arg0) && (D_0061AFF8 == 1))
  {
    func_00575398__ext(0x1041, 0);
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00573408);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057346C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574220);

extern "C" void func_0057450C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574514);

extern "C" M2C_UNK func_00576200(M2C_UNK *);
extern "C" M2C_UNK D_0061B000;

extern "C" void func_005745AC(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_00576200(&D_0061B000);
        }
    }
}

extern "C" void func_005745DC(void) {
    func_005745AC(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005745FC);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574764);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 D_0061C5C8__00574858 __asm__("D_0061C5C8");
extern "C" s32 D_0061C5CC__00574858 __asm__("D_0061C5CC");
extern "C" s32 D_0061C5D0__00574858 __asm__("D_0061C5D0");
extern "C" s32 D_0061C5D4__00574858 __asm__("D_0061C5D4");

extern "C" void func_00574858(s32 arg0, s32 arg1) {
    D_0061C5D0__00574858 = ((u32) (arg0 + 0x23F) / 576U) * 0x240;
    D_0061C5D4__00574858 = ((u32) (arg1 - 0x240) / 576U) * 0x240;
    D_0061C5C8__00574858 = 0x40;
    D_0061C5CC__00574858 = -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574858);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005748B4);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574A0C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574B58);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574BA8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00574EA0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00575CB4__00575350(void *) __asm__("func_00575CB4");

struct S_00575350 { s32 a, b, c, d, e, f, g, h, i, j; };
extern "C" void func_00575350(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    S_00575350 s;
    s.a = arg0;
    s.f = arg1;
    s.e = 2;
    s.g = arg2;
    s.h = arg3;
    s.d = 0;
    s.b = 0;
    s.i = 0;
    s.c = 0;
    s.j = 0;
    func_00575CB4__00575350(&s);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575350);
#endif

/* m2c --context */
extern "C" void func_00575408__00575398(s32, s32, s32, s32, s32) __asm__("func_00575408");
extern "C" void func_00575398(void *arg0, s32 arg1) {
    func_00575408__00575398((s32) arg0, 0, 0, 0x40, arg1);
}

/* m2c --context */
extern "C" void func_00575408__005753C0(s32, s32, s32, s32, s32) __asm__("func_00575408");
extern "C" void func_005753C0(void *arg0, s32 arg1, s32 arg2) {
    func_00575408__005753C0((s32) arg0, arg1, 0x40, 0x40, arg2);
}

/* m2c --context */
extern "C" void func_00575408__005753E4(s32, s32, s32, s32, s32) __asm__("func_00575408");
extern "C" void func_005753E4(void *arg0, s32 arg1, s32 arg2) {
    func_00575408__005753E4((s32) arg0, arg1, 0xC0, 0xC0, arg2);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00575408(...);
extern "C" s32 func_00575448__00575408(int, u32, s32, s32, s32, u32 *) __asm__("func_00575448");

extern "C" void func_00575408(s32 param_1,s32 param_2,s32 param_3,s32 param_4,
                  s32 param_5) {
  func_00575448__00575408(0x61e688,param_1,param_2,param_3,param_4,param_5);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575408);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575448);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575634);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575758);

/* m2c --context */
extern "C" s32 * func_00576200__005758B0(void *) __asm__("func_00576200");
extern "C" s32 *func_005758B0(void *arg0) {
    s32 var_18;
    void *var_16;

    var_18 = 0x1F;
    var_16 = arg0;
    do {
        var_18 -= 1;
        func_00576200__005758B0(var_16);
        var_16 += 0x20;
    } while (var_18 != -1);
    M2C_FIELD(arg0, s32 *, 0x404) = 0;
    M2C_FIELD(arg0, s32 *, 0x400) = 0;
    M2C_FIELD(arg0, s32 *, 0x490) = 0;
    M2C_FIELD(arg0, s32 *, 0x48C) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_003C7EF0__0057591C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0057591C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0057591C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_005758B0__ext(M2C_UNK *) __asm__("func_005758B0");
extern "C" M2C_UNK func_0057591C__ext(M2C_UNK *, M2C_UNK) __asm__("func_0057591C");
extern "C" M2C_UNK D_0061E688;

extern "C" void func_00575940(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_005758B0__ext(&D_0061E688);
            return;
        }
        func_0057591C__ext(&D_0061E688, 2);
    }
}

extern "C" void func_00575980(void) {
    func_00575940(1, 0xFFFF);
}

extern "C" void func_005759A0(void) {
    func_00575940(0, 0xFFFF);
}

extern "C" M2C_UNK func_0058BBD4__005759C0(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");

extern "C" void func_005759C0(void *arg0) {
    func_0058BBD4__005759C0(arg0, 0, 0x40);
    M2C_FIELD(arg0, s32 *, 4) = -1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005759F4);

extern "C" void func_0057631C__00575A94(void *, s32) __asm__("func_0057631C");
extern "C" char D_0061EBB8__00575A94[] __asm__("D_0061EBB8");
extern "C" s32 D_00621030__00575A94 __asm__("D_00621030");

extern "C" s32 func_00575A94(s32 *arg0) {
    s32 *g = &D_00621030__00575A94;
    if (arg0 != 0) {
        *g = *arg0;
    }
    func_0057631C__00575A94(D_0061EBB8__00575A94, *g);
    return 1;
}

extern "C" M2C_UNK func_005763FC__ext(M2C_UNK *) __asm__("func_005763FC");
extern "C" M2C_UNK D_0061EBB8;

extern "C" void func_00575ACC(void) {
    func_005763FC__ext(&D_0061EBB8);
}

extern "C" void func_00575AEC(void) {
}

extern "C" M2C_UNK func_0057644C();

extern "C" void func_00575AF4(void) {
    func_0057644C();
}

extern "C" M2C_UNK func_00575AF4__00575B10(M2C_UNK *) __asm__("func_00575AF4");
extern "C" M2C_UNK D_0061EBB8__00575B10 __asm__("D_0061EBB8");
extern "C" void func_00575B10(void)
{
  func_00575AF4__00575B10(&D_0061EBB8__00575B10);
}

/* m2c --context */
extern "C" void func_00575B4C__00575B30(s32, s32, s32) __asm__("func_00575B4C");
extern "C" void func_00575B30(void *arg0, s32 arg1) {
    func_00575B4C__00575B30((s32) arg0, arg1, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00575B4C(...);
extern "C" s32 func_005768CC__00575B4C(int *, int, s32, s32) __asm__("func_005768CC");

extern "C" void func_00575B4C(s32 param_1,s32 param_2,s32 param_3) {
  func_005768CC__00575B4C(0x61ebb8,param_1,param_2,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575B4C);
#endif

extern "C" void func_005769AC__00575B7C(s32, s32) __asm__("func_005769AC");
extern "C" u8 D_0061EBB8__00575B7C __asm__("D_0061EBB8");
extern "C" void func_00575B7C(s32 arg0) {
    func_005769AC__00575B7C((s32) &D_0061EBB8__00575B7C, arg0);
}

/* m2c --context */
extern "C" s32 func_00576A1C__00575BA0(s32, s32) __asm__("func_00576A1C");
extern "C" M2C_UNK D_0061EBB8__00575BA0 __asm__("D_0061EBB8");

extern "C" s32 func_00575BA0(s32 arg0) {
    return func_00576A1C__00575BA0((s32) &D_0061EBB8__00575BA0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575BC4);

/* m2c --context */
extern "C" s32 func_005766F8__00575C90(s32, void *) __asm__("func_005766F8");
extern "C" M2C_UNK D_0061EBB8__00575C90 __asm__("D_0061EBB8");

extern "C" void func_00575C90(s32 arg0) {
    func_005766F8__00575C90((s32) &D_0061EBB8__00575C90, (void *) arg0);
}

/* m2c --context */
extern "C" s32 func_0057678C__00575CB4(void *, void *) __asm__("func_0057678C");
extern "C" M2C_UNK D_0061EBB8__00575CB4 __asm__("D_0061EBB8");

extern "C" void func_00575CB4(s32 arg0) {
    func_0057678C__00575CB4(&D_0061EBB8__00575CB4, (void *) arg0);
}

/* m2c --context */
extern "C" void func_005768A4__00575CD8(s32, s32) __asm__("func_005768A4");
extern "C" M2C_UNK D_0061EBB8__00575CD8 __asm__("D_0061EBB8");

extern "C" void func_00575CD8(s32 arg0) {
    func_005768A4__00575CD8((s32) &D_0061EBB8__00575CD8, arg0);
}

/* m2c --context */
extern "C" s32 func_00576AB8__00575CFC(void *, s32) __asm__("func_00576AB8");
extern "C" M2C_UNK D_0061EBB8__00575CFC __asm__("D_0061EBB8");

extern "C" void func_00575CFC(s32 arg0) {
    func_00576AB8__00575CFC(&D_0061EBB8__00575CFC, arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00576A44__00575D20(s32, s32, void *, void *) __asm__("func_00576A44");
extern "C" M2C_UNK D_0061EBB8__00575D20 __asm__("D_0061EBB8");

extern "C" void func_00575D20(s32 arg0, s32 arg1) {
    func_00576A44__00575D20((s32) &D_0061EBB8__00575D20, arg0, (void *) arg1, NULL);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575D20);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575D4C);

extern "C" M2C_UNK func_00575D4C(M2C_UNK, M2C_UNK);

extern "C" void func_00575DC0(void) {
    func_00575D4C(1, 0xFFFF);
}

extern "C" M2C_UNK func_00575758(M2C_UNK *);
extern "C" M2C_UNK func_00575E0C(M2C_UNK *);
extern "C" M2C_UNK D_0061E688;
extern "C" M2C_UNK D_006A5800;

extern "C" void func_00575DE0(void) {
    func_00575E0C(&D_006A5800);
    func_00575758(&D_0061E688);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575E0C);

extern "C" M2C_UNK func_00575F24(M2C_UNK *);
extern "C" M2C_UNK D_006A5800;

extern "C" void func_00575F04(void) {
    func_00575F24(&D_006A5800);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* m2c --context */
extern "C" M2C_UNK func_00595AF0__00575F24(s32) __asm__("func_00595AF0");
extern "C" M2C_UNK func_00595B30__00575F24(s32) __asm__("func_00595B30");
extern "C" M2C_UNK func_00595B90__00575F24(M2C_UNK) __asm__("func_00595B90");
extern "C" M2C_UNK func_00595CF0__00575F24(s32) __asm__("func_00595CF0");
extern "C" M2C_UNK func_00595D20__00575F24(s32) __asm__("func_00595D20");
extern "C" s32 D_0062103C__00575F24 __asm__("D_0062103C");
extern "C" M2C_UNK D_006A5800__00575F24 __asm__("D_006A5800");

extern "C" void func_00575F24(void *arg0) {
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006A5800__00575F24; sm2_s; }), s32 *, 0x98) != 0) {
        do {
            func_00595B90__00575F24(0);
        } while (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006A5800__00575F24; sm2_s; }), s32 *, 0x98) != 0);
    }
    func_00595D20__00575F24(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006A5800__00575F24; sm2_s; }), s32 *, 4));
    func_00595B30__00575F24(M2C_FIELD(arg0, s32 *, 8));
    func_00595AF0__00575F24(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    func_00595CF0__00575F24(M2C_FIELD(arg0, s32 *, 4));
    func_00595CF0__00575F24(M2C_FIELD(arg0, s32 *, 0));
    D_0062103C__00575F24 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575F24);
#endif

extern "C" M2C_UNK func_00595D10(s32);

extern "C" void func_00575FB8(void) {
    func_00595D10(D_006A5800);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00575FD8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576070);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00599530__00576194(void *, s32, s32, s32, s32, s32, s32, M2C_UNK *, void *) __asm__("func_00599530");
extern "C" M2C_UNK D_006A5800__00576194 __asm__("D_006A5800");
extern "C" M2C_UNK func_00575FB8__00576194 __asm__("func_00575FB8");

extern "C" void func_00576194(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 2;
    M2C_FIELD(&D_006A5800__00576194, void **, 0x98) = arg0;
    func_00599530__00576194(&D_006A5800__00576194 + 0x9C, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8) != 0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), &func_00575FB8__00576194, arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576194);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_005761F0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005761F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00576254__00576200(void *, s32, s32) __asm__("func_00576254");
extern "C" void func_0057627C__00576200(void *, s32, s32) __asm__("func_0057627C");
extern "C" s32 *func_00576200(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_00576254__00576200(arg0, 0, 0);
    func_0057627C__00576200(arg0, 0, 0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576200);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_00576248(int param_1) {
  return *(u32 *)(param_1 + 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576248);
#endif

extern "C" M2C_UNK func_00576274__00576254(void *, s32) __asm__("func_00576274");

extern "C" void func_00576254(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    func_00576274__00576254(arg0, arg2);
}

struct Unk00576274_0;
struct Unk00576274_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_00576274(Unk00576274_0* a4, int a5) {
    a4->f14 = a5;
}

extern "C" M2C_UNK func_0057629C__0057627C(void *, s32) __asm__("func_0057629C");

extern "C" void func_0057627C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    func_0057629C__0057627C(arg0, arg2);
}

struct Unk0057629C_0;
struct Unk0057629C_0 {
    char pad0[0x1C];
    int f1C;
};

extern "C" void func_0057629C(Unk0057629C_0* a4, int a5) {
    a4->f1C = a5;
}

extern "C" s32 func_005762A4(void *arg0, s32 arg1)
{
  *((u32 *) (0xC + ((u8 *) arg0))) = arg1;
  if (!(!(0x1000 & arg1)))
  {
    *((u32 *) (8 + ((u8 *) arg0))) = 1;
  }
  else
  {
    *((s32 *) (8 + ((s8 *) arg0))) = 0;
  }
  return 0 == (*((s32 *) (((s8 *) arg0) + 8)));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_005762C8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005762C8);
#endif

/* m2c --context */
extern "C" M2C_UNK D_006A5800__005762D4 __asm__("D_006A5800");

extern "C" void func_005762D4(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006A5800__005762D4; sm2_s; }), s32 *, 0x10) = 0;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006A5800__005762D4; sm2_s; }), s32 *, 0xC) = 0;
    }
}

extern "C" M2C_UNK func_005762D4__ext(M2C_UNK, M2C_UNK) __asm__("func_005762D4");

extern "C" void func_005762FC(void) {
    func_005762D4__ext(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057631C);

/* m2c --context */
extern "C" void func_00575F04__005763FC(s32) __asm__("func_00575F04");
extern "C" s32 D_00621040__005763FC __asm__("D_00621040");

extern "C" void func_005763FC(void *arg0) {
    s32 var_3;
    void *var_4;

    var_3 = 0xF;
    M2C_FIELD(arg0, s32 *, 0x2428) = -1;
    var_4 = arg0 + 0x100;
    do {
        var_3 -= 1;
        M2C_FIELD(var_4, s32 *, 0xC) = 0;
        M2C_FIELD(var_4, s32 *, 4) = (s32) M2C_FIELD(var_4, s32 *, 0);
        var_4 += 0x10;
    } while (var_3 >= 0);
    func_00575F04__005763FC((s32) var_4);
    D_00621040__005763FC = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057644C);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005766F8);

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_0057678C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_005753C0__005768A4(M2C_UNK, void *, M2C_UNK) __asm__("func_005753C0");

extern "C" void func_005768A4(s32, s32 arg1) {
    s64 sp[8];
    M2C_FIELD(sp, s32 *, 0) = arg1;
    func_005753C0__005768A4(0x1029, sp, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005768A4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005768CC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
typedef void code(...);
extern "C" void func_005753C0__005769AC(void *, s32, s32) __asm__("func_005753C0");

extern "C" void func_005769AC(int *param_1,int param_2) {
  int iVar1;
  int aiStack_60 [16];
  
  if (param_2 != -1) {
    aiStack_60[0] = param_2;
    func_005753C0__005769AC(0x1026,aiStack_60,0);
    iVar1 = 0x1f;
    do {
      iVar1 = iVar1 + -1;
      if (*param_1 == param_2) {
        *param_1 = -1;
        param_1[1] = -1;
      }
      param_1 = param_1 + 2;
    } while (-1 < iVar1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_005769AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_005753C0__00576A1C(M2C_UNK, void *, M2C_UNK) __asm__("func_005753C0");

extern "C" void func_00576A1C(s32, s32 arg1) {
    s64 sp[8];
    M2C_FIELD(sp, s32 *, 0) = arg1;
    func_005753C0__00576A1C(0x27, sp, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576A1C);
#endif

extern "C" void *func_00576B20();

extern "C" void *func_00576A44(s32, s32, void *arg2, s32 *arg3) {
    void *temp_2;
    void *var_2;

    temp_2 = func_00576B20();
    var_2 = NULL;
    if (temp_2 == NULL) {
        goto block_8;
    }
    if (M2C_FIELD(temp_2, u8 *, 0x36) == 0) {
        goto block_3;
    }
    goto block_5;
block_3:
    return NULL;
block_5:
    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(temp_2, s32 *, 0x1C);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 0x24);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(temp_2, s32 *, 0x28);
    if (arg3 == NULL) {
        goto block_7;
    }
    *arg3 = M2C_FIELD(temp_2, s32 *, 0x14);
block_7:
    var_2 = arg2;
block_8:
    return var_2;
}

struct X576 { char pad[0x35]; u8 b35, b36, b37, b38, b39; };
extern "C" X576 *func_00576B20__00576AB8(void *) __asm__("func_00576B20");

extern "C" s32 func_00576AB8(void *arg0) {
    X576 *x = func_00576B20__00576AB8(arg0);
    if (x == 0) return -1;
    if (x->b36 == 0) return -1;
    if (x->b38 != 0) return 2;
    if (x->b39 != 0) return 3;
    if (x->b37 == 0) return x->b35 ? 0 : 4;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00570BAC", func_00576B20);
