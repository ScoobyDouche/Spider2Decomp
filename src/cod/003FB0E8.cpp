#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB0E8);

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" s32 func_003DE03C__003FB1B8(s32, void *, void *, void *) __asm__("func_003DE03C");
extern "C" void func_003FB4FC__003FB1B8(s32) __asm__("func_003FB4FC");
extern "C" u8 D_005E5520__003FB1B8[] __asm__("D_005E5520");

extern "C" void func_003FB1B8(void *arg0) {
    u8 *p = D_005E5520__003FB1B8;
    u8 *end = D_005E5520__003FB1B8 + 0xFC;
    do {
        void *t = *(void **)p;
        if (t == 0) {
            *(void **)p = arg0;
            func_003FB4FC__003FB1B8(func_003DE03C__003FB1B8(M2C_FIELD(arg0, s32 *, 0x70), p + 4, p + 0x10, end));
            return;
        }
        if (t == arg0) return;
        p += 0x1C;
    } while (p < end);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB1B8);
#endif

struct E3FB { s32 id; s32 pad[6]; };
extern "C" E3FB D_005E5520__003FB228[9] __asm__("D_005E5520");
extern "C" void func_003FB228(s32 id) {
    E3FB *e = D_005E5520__003FB228;
    do {
        if (e->id == id) {
            e->id = 0;
            return;
        }
        e++;
    } while ((s32)e < (s32)(D_005E5520__003FB228 + 9));
}

INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB25C);

INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB348);

INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB41C);

INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB4FC);

INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FB78C);

struct Unk003FBD80_0;
struct Unk003FBD80_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_003FBD80(Unk003FBD80_0* a4) {
    return a4->f2C;
}

struct Unk003FBD88_0;
struct Unk003FBD88_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_003FBD88(Unk003FBD88_0* a4) {
    return (a4->f2C + 32);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FBD94(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct { f32 x, y, z; } spv0;
    f32 spC;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;

    temp_f3 = (f32) (arg1 & 0xFF) * 0.003921569f;
    spv0.x = temp_f3;
    spC = 1.0f;
    spv0.y = (f32) (arg2 & 0xFF) * 0.003921569f;
    spv0.z = (f32) (arg3 & 0xFF) * 0.003921569f;
    temp_2 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_2, f32 *, 0x20) = temp_f3;
    temp_2_2 = temp_2 + 0x20;
    M2C_FIELD(temp_2_2, f32 *, 4) = spv0.y;
    M2C_FIELD(temp_2_2, f32 *, 8) = spv0.z;
    M2C_FIELD(temp_2_2, f32 *, 0xC) = spC;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FBD94);
#endif

extern "C" s32 func_003FBE1C(void *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x78) - M2C_FIELD(arg0, s32 *, 0x74)) >> 1;
}

struct G3F { char pad[0x1c4]; s32 **tbl; };
struct P3F { char pad[0x74]; u16 *ids; };
extern "C" G3F *D_005E2710__003FBE30 __asm__("D_005E2710");
extern "C" s32 func_003FBE30(P3F *p, s32 i) {
    s32 off = i * 2; return (*D_005E2710__003FBE30->tbl)[*(u16 *)((char *)p->ids + off)];
}

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 1.00 */
/* ghidra */
struct code_003FBE60 {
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
extern "C" int D_005E2710__003FBE60 __asm__("D_005E2710");

extern "C" s32 func_003FBE60(void *param_1,s32 param_2) {
  int iVar1;
  bool bVar2;
  u16 *puVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  
  iVar1 = *(int *)((int)param_1 + 0x10c);
  uVar6 = 0;
  if (iVar1 != 0) {
    iVar5 = (int)param_2 * 2;
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + 0x34)) {
      puVar3 = *(u16 **)(iVar1 + 0x3c);
      do {
        if (((u32)*puVar3 ==
             *(u32 *)(*(int *)((u32)*(u16 *)(*(int *)((int)param_1 + 0x74) + iVar5) * 4 +
                               **(int **)(D_005E2710__003FBE60 + 0x1c4)) + 0xd0)) &&
           ((*(u32 *)(puVar3 + 4) & 2) == 0)) {
          bVar2 = true;
          goto LAB_003fbee8;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 6;
      } while (iVar4 < *(int *)(iVar1 + 0x34));
    }
    bVar2 = false;
LAB_003fbee8:
    if (bVar2) {
      iVar4 = 0;
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x10c) + 0x34);
      if (0 < iVar1) {
        puVar3 = *(u16 **)(*(int *)((int)param_1 + 0x10c) + 0x3c);
        do {
          if (((u32)*puVar3 ==
               *(u32 *)(*(int *)((u32)*(u16 *)(*(int *)((int)param_1 + 0x74) + iVar5) * 4 +
                                 **(int **)(D_005E2710__003FBE60 + 0x1c4)) + 0xd0)) &&
             (uVar6 = 1, (*(u32 *)(puVar3 + 4) & 1) != 0)) goto LAB_003fbf54;
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 6;
        } while (iVar4 < iVar1);
      }
      uVar6 = 0;
LAB_003fbf54:
      uVar6 = uVar6 ^ 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FBE60);
#endif

extern "C" f32 func_003FBF60(void *arg0) {
    f32 var_f0;

    var_f0 = 0.0f;
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0xCC);
    }
    return var_f0;
}

/* ghidra */
typedef void code(...);

extern "C" u32 func_003FBF78(int param_1) {
  if ((*(u16 *)(param_1 + 0x60) >> 3 & 1) == 0) {
    return 0;
  }
  return *(u32 *)(param_1 + 0x10c);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_002177F8__003FBF9C(void *, s32, s32, s32, void *) __asm__("func_002177F8");
extern "C" void func_003FBF9C(void *arg0, void *arg1, void *arg2) {
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = arg1 + 0xC0;
    temp_3 = arg0 + 0x38;
    temp_f0 = M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0xC0);
    sp8 = temp_f0;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = temp_f0;
    if (arg2 != NULL) {
        temp_f2 = M2C_FIELD(arg2, f32 *, 0xC0);
        temp_2_2 = arg2 + 0xC0;
        sp10 = temp_f2;
        temp_f2_2 = temp_f2 - M2C_FIELD(arg0, f32 *, 0x38);
        temp_f1 = M2C_FIELD(temp_2_2, f32 *, 4);
        sp14 = temp_f1;
        temp_f0_2 = M2C_FIELD(temp_2_2, f32 *, 8);
        sp18 = temp_f0_2;
        temp_f0_3 = temp_f0_2 - M2C_FIELD(temp_3, f32 *, 8);
        temp_f1_2 = temp_f1 - M2C_FIELD(temp_3, f32 *, 4);
        sp8 = temp_f0_3;
        var_f0 = sqrtf((temp_f2_2 * temp_f2_2) + (temp_f1_2 * temp_f1_2) + (temp_f0_3 * temp_f0_3));
    } else {
        var_f0 = 3.4028235e38f;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = var_f0;
    func_002177F8__003FBF9C(arg0, (s32) arg1, (s32) arg2, (s32) (arg0 + 0x28), NULL);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FBF9C);
#endif

struct Unk003FC058_0;
struct Unk003FC058_0 {
    char pad0[0x14];
    int f14;
};

extern "C" int func_003FC058(int, Unk003FC058_0* a5, int a6) {
    a5->f14 = a6;
    return 1;
}

struct Unk003FC064_0;
struct Unk003FC064_0 {
    char pad0[0x14];
    int f14;
};

extern "C" int func_003FC064(int, Unk003FC064_0* a5) {
    return a5->f14;
}

extern "C" void *func_003FC06C(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    return arg1 + 0x18;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003FC078(...);
extern "C" s32 func_003FBE1C__003FC078(void *) __asm__("func_003FBE1C");
extern "C" s32 func_003FBE30__003FC078(void *, s32) __asm__("func_003FBE30");
extern "C" s32 func_003FBE60__003FC078(void *, s32) __asm__("func_003FBE60");

extern "C" void * func_003FC078(s32 param_1,void *param_2) {
  u16 uVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  s32 lVar5;
  void *pvVar6;
  
  lVar3 = func_003FBE1C__003FC078(param_2);
  lVar5 = (s32)*(int *)((int)param_2 + 0x18);
  pvVar2 = (void *)0x0;
  if (lVar5 < lVar3) {
    do {
      lVar3 = func_003FBE30__003FC078(param_2,lVar5);
      lVar4 = func_003FBE60__003FC078(param_2,(s32)*(int *)((int)param_2 + 0x18));
      *(int *)((int)param_2 + 0x18) = *(int *)((int)param_2 + 0x18) + 1;
      pvVar6 = (void *)lVar3;
      if (((*(u16 *)((int)pvVar6 + 0x60) & 1) == 0) && (lVar4 != 0)) {
        uVar1 = *(u16 *)((int)pvVar6 + 0x60);
        goto LAB_003fc10c;
      }
      lVar3 = func_003FBE1C__003FC078(param_2);
      lVar5 = (s32)*(int *)((int)param_2 + 0x18);
    } while (lVar5 < lVar3);
    uVar1 = *(u16 *)((int)pvVar6 + 0x60);
LAB_003fc10c:
    if (lVar4 == 0) {
      pvVar6 = (void *)0x0;
    }
    pvVar2 = (void *)0x0;
    if ((uVar1 & 1) == 0) {
      pvVar2 = pvVar6;
    }
  }
  return pvVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FC078);
#endif

extern "C" f32 func_003FC138(void) {
    return 1.0f;
}

extern "C" f32 func_003FC148(s32, s32 arg1, s32 arg2) {
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg2 != arg1) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

extern "C" s32 func_003FC164(s32 *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_6;
    s32 var_3;

    var_4 = arg0;
    temp_6 = M2C_FIELD(var_4, s32 *, 0x78);
    var_3 = 0;
    if (temp_6 <= 0) {
        goto block_4;
    }
loop_1:
    var_3 += 1;
    if (*var_4 != arg1) {
        goto block_3;
    }
    return 1;
block_3:
    var_4 += 1;
    if (var_3 < temp_6) {
        goto loop_1;
    }
block_4:
    return 0;
}

extern "C" M2C_UNK func_003FCC74__ext() __asm__("func_003FCC74");

extern "C" M2C_UNK func_003FCC74__003FC198(s32) __asm__("func_003FCC74");
extern "C" void func_003FC198(s32 arg0) {
    func_003FCC74__003FC198(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003FC1B4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__003FC1B4(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00449180__003FC1B4(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 * func_00449214__003FC1B4(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_003FC1B4(void *arg0) {
    s64 sp[2];
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        temp_2 = func_0040FD8C__003FC1B4(arg0 + 0x4C);
        if (temp_2 != 0) {
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__003FC1B4((void *) temp_2);
            }
            func_00449180__003FC1B4(sp, M2C_FIELD(temp_2, void **, 0x30), arg0 + 0x30);
            temp_3 = arg0 + 0x18;
            M2C_FIELD(arg0, f32 *, 0x18) = (*(f32 *)((u8 *)sp + 0x0));
            M2C_FIELD(temp_3, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
            M2C_FIELD(temp_3, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__003FC1B4((void *) temp_2);
            }
            func_00449214__003FC1B4(sp, M2C_FIELD(temp_2, void **, 0x30), arg0 + 0x3C);
            temp_2_2 = arg0 + 0x24;
            M2C_FIELD(arg0, f32 *, 0x24) = (*(f32 *)((u8 *)sp + 0x0));
            M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
            M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FC1B4);
#endif

extern "C" M2C_UNK func_003FCC04();

extern "C" void func_003FC294(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x63) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x63) = 0;
    }
    func_003FCC04();
}

INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FC2C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_003FCCB0__003FCC04(s32) __asm__("func_003FCCB0");
extern "C" void func_0040B3B0__003FCC04(void *, void *) __asm__("func_0040B3B0");
extern "C" M2C_UNK D_005E5828__003FCC04 __asm__("D_005E5828");

static inline void chk_003FCC04(s32 id) {
    if (M2C_SFIELD(&D_005E5828__003FCC04, s16 *, 0x84) == id) func_003FCCB0__003FCC04(id);
}
extern "C" void func_003FCC04__def(void *arg0) __asm__("func_003FCC04");
extern "C" void func_003FCC04__def(void *arg0) {
    if (M2C_SFIELD(arg0, s8 *, 0x62) == 0) {
        chk_003FCC04(0x20);
        __typeof__(arg0) sp_local = arg0;
        func_0040B3B0__003FCC04(&D_005E5828__003FCC04, &sp_local);
        M2C_SFIELD(arg0, s8 *, 0x61) = 0;
        M2C_SFIELD(arg0, s8 *, 0x62) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCC04);
#endif

/* m2c --context */
extern "C" s32 func_0040B474__003FCC74(void *, void *, s32) __asm__("func_0040B474");
extern "C" M2C_UNK D_005E5828__003FCC74 __asm__("D_005E5828");

extern "C" void func_003FCC74(void *arg0) {
    __typeof__(arg0) sp_local = arg0;
    func_0040B474__003FCC74(&D_005E5828__003FCC74, &sp_local, 1);
    M2C_FIELD(arg0, s8 *, 0x62) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003FC2C8__003FCCB0(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040B414__003FCCB0(void *) __asm__("func_0040B414");
extern "C" M2C_UNK D_005E5828__003FCCB0 __asm__("D_005E5828");

extern "C" void func_003FCCB0(s32 arg0) {
    s32 var_16;
    void *temp_2;

    var_16 = 0;
    if ((arg0 > 0) && (M2C_FIELD(&D_005E5828__003FCCB0, s16 *, 0x84) != 0)) {
loop_3:
        var_16 += 1;
        temp_2 = func_0040B414__003FCCB0(&D_005E5828__003FCCB0);
        M2C_FIELD(temp_2, s8 *, 0x62) = 0;
        M2C_FIELD(temp_2, s32 *, 0x48) = 0;
        func_003FC2C8__003FCCB0(temp_2, M2C_FIELD(temp_2, s32 *, 0x5C), M2C_FIELD(temp_2, s8 *, 0x63) != 0, NULL);
        if (var_16 < arg0) {
            if (M2C_FIELD(&D_005E5828__003FCCB0, s16 *, 0x84) != 0) {
                goto loop_3;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCCB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FCC74__003FCD40(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_006864F0__003FCD40 __asm__("D_006864F0");
extern "C" M2C_UNK D_00686500__003FCD40 __asm__("D_00686500");

extern "C" void func_003FCD40(void *arg0, void *arg1, void *arg2) {
    void *temp_17;
    void *temp_20;
    void *temp_8;
    void *temp_9;

    temp_17 = arg0 + 0x18;
    temp_8 = arg0 + 0x30;
    temp_20 = arg0 + 0x24;
    temp_9 = arg0 + 0x3C;
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 0);
    M2C_FIELD(temp_20, f32 *, 4) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 4);
    M2C_FIELD(temp_20, f32 *, 8) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 0);
    M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 4);
    M2C_FIELD(temp_17, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00686500__003FCD40, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006864F0__003FCD40, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x62) != 0) {
        func_003FCC74__003FCD40(arg0);
    }
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_17, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_20, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_20, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x60) = 1;
    M2C_FIELD(arg0, s8 *, 0x61) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCD40);
#endif

struct Unk003FCE70_0;
struct Unk003FCE70_0 {
    char pad0[0x14];
    int f14;
};

extern "C" Unk003FCE70_0* func_003FCE70(Unk003FCE70_0* a4) {
    a4->f14 = 0;
    return a4;
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_003FCF3C__ext() __asm__("func_003FCF3C");

extern "C" M2C_UNK func_003FCF3C__003FCE7C(s32) __asm__("func_003FCF3C");
extern "C" void func_003FCE7C(s32 arg0, s32 arg1) {
    func_003FCF3C__003FCE7C(arg0);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FCF3C__003FCEC0(void *) __asm__("func_003FCF3C");
extern "C" s32 func_003D097C__003FCEC0(void *, s32, f32) __asm__("func_003D097C");

extern "C" void func_003FCEC0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    func_003FCF3C__003FCEC0(arg0);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = func_003D097C__003FCEC0(arg0, arg2, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCEC0);
#endif

/* m2c --context */
extern "C" M2C_UNK D_005E3CA8__003FCF3C __asm__("D_005E3CA8");

extern "C" void func_003FCF3C(void *arg0) {
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_5;

    temp_3 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    if (temp_3 != NULL) {
        var_5 = temp_3;
        do {
            temp_3_2 = *var_5;
            *var_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003FCF3C; sm2_s; }), M2C_UNK **, 4);
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003FCF3C; sm2_s; }), M2C_UNK **, 4) = var_5;
            var_5 = temp_3_2;
        } while (var_5 != NULL);
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = NULL;
    }
}

/* m2c --context */
extern "C" M2C_UNK func_0058C688__003FCF7C() __asm__("func_0058C688");

extern "C" s32 func_003FCF7C(s32 arg0, s32 arg1, s32 arg2) {
    func_0058C688__003FCF7C();
    M2C_FIELD((arg2 + arg0), s8 *, -1) = 0;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
#include <stdarg.h>
extern "C" s32 func_0058C988__003FCFB8(char *, const char *, va_list) __asm__("func_0058C988");

extern "C" void func_003FCFB8(char *buf, s32 size, const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    func_0058C988__003FCFB8(buf, fmt, ap);
    buf[size - 1] = 0;
    va_end(ap);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FCFB8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FB0E8", D_00662018);

extern "C" void func_003FD00C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, f32 *, 4) = 0.033333335f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FD00C__003FD024(void *) __asm__("func_003FD00C");
extern "C" void func_003FD08C__003FD024(void *) __asm__("func_003FD08C");
extern "C" s32 *func_003FD024(void *arg0) {
    s32 var_17;
    void *var_16;

    var_17 = 0x1E;
    var_16 = arg0;
    do {
        var_17 -= 1;
        func_003FD00C__003FD024(var_16);
        var_16 += 8;
    } while (var_17 != -1);
    M2C_FIELD(arg0, s8 *, 0x100) = 0;
    func_003FD08C__003FD024(arg0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD024);
#endif

struct E_003FD08C { s32 a, b; };
struct T_003FD08C { E_003FD08C e[31]; s32 cur; s32 n; s8 flag; };
extern "C" void func_003FD00C__003FD08C(void *) __asm__("func_003FD00C");
extern "C" void func_003FD08C(T_003FD08C *t) {
    t->flag = 1;
    t->n = 30;
    t->cur = 0;
    E_003FD08C *p = t->e;
    s32 i = 29;
    do {
        func_003FD00C__003FD08C(p);
        i--;
        p++;
    } while (i >= 0);
    t->e[t->cur].b = 0;
}

/* m2c --context */
extern "C" void func_003FD0FC(void *arg0, f32 fparg0) {
    s32 var_2;
    void *var_4;

    var_4 = arg0;
    M2C_FIELD(var_4, s8 *, 0x100) = 0;
    var_2 = 0x1D;
    do {
        M2C_FIELD(var_4, f32 *, 4) = 0.033333335f;
        var_2 -= 1;
        M2C_FIELD(var_4, f32 *, 0) = (f32) (fparg0 * 0.033333335f);
        var_4 += 8;
    } while (var_2 >= 0);
}

/* m2c --context */
extern "C" void func_003FD138(void *arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0xF8) + 1;
    M2C_FIELD(arg0, s32 *, 0xF8) = temp_2;
    if (temp_2 == M2C_FIELD(arg0, s32 *, 0xFC)) {
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xF8) << 3)), s32 *, 4) = 0;
    *(s32 *)(arg0 + (M2C_FIELD(arg0, s32 *, 0xF8) << 3)) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003FD174(...);
extern "C" float D_00662038__003FD174 __asm__("D_00662038");
extern "C" float D_0066203C__003FD174 __asm__("D_0066203C");
extern "C" void func_003FD0FC__003FD174(void *, f32) __asm__("func_003FD0FC");
extern "C" void func_003FD138__003FD174(void *) __asm__("func_003FD138");

extern "C" void func_003FD174(float param_1,float param_2,void *param_3) {
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float (&afStack_3c)[3] = *(float (*)[3])(_frame + 0x4);
  
  if (*(char *)((int)param_3 + 0x100) != '\0') {
    func_003FD0FC__003FD174(param_3,param_2);
  }
  fVar1 = D_0066203C__003FD174;
  afStack_3c[0] = param_1;
  if (D_00662038__003FD174 <= param_1) {
    fVar4 = D_00662038__003FD174;
    do {
      fStack_40 = fVar1 - *(float *)((int)param_3 + *(int *)((int)param_3 + 0xf8) * 8 + 4);
      if (fStack_40 <= 0.0f) {
        func_003FD138__003FD174(param_3);
        fStack_40 = fVar1;
      }
      pfVar2 = &fStack_40;
      if (afStack_3c[0] < fStack_40) {
        pfVar2 = afStack_3c;
      }
      fVar3 = *pfVar2;
      afStack_3c[0] = afStack_3c[0] - fVar3;
      pfVar2 = (float *)((int)param_3 + *(int *)((int)param_3 + 0xf8) * 8);
      *pfVar2 = *pfVar2 + fVar3 * param_2;
      pfVar2 = (float *)((int)param_3 + *(int *)((int)param_3 + 0xf8) * 8 + 4);
      *pfVar2 = *pfVar2 + fVar3;
    } while (fVar4 <= afStack_3c[0]);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD174);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FB0E8", D_0066203C);

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00662048__003FD2A0 __asm__("D_00662048");

extern "C" f32 func_003FD2A0(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;
    f32 var_f1;
    f32 var_f3;
    f32 var_f4;
    void *var_3;

    var_f12 = fparg0;
    if (M2C_FIELD(arg0, s8 *, 0x100) != 0) {
        return 0.0f;
    }
    if (var_f12 > 1.0f) {
        var_f12 = 1.0f;
    }
    var_f3 = 0.0f;
    var_f4 = 0.0f;
    var_3 = arg0 + (M2C_FIELD(arg0, s32 *, 0xF8) * 8);
    if (D_00662048__003FD2A0 < var_f12) {
        do {
            var_f1 = M2C_FIELD(var_3, f32 *, 4);
            temp_f2 = var_f1;
            if (var_f12 < var_f1) {
                var_f1 = var_f12;
            }
            var_f12 -= var_f1;
            temp_f0 = M2C_FIELD(var_3, f32 *, 0) / temp_f2;
            var_3 -= 8;
            var_f3 += var_f1;
            var_f4 += temp_f0 * var_f1;
            if ((u32) var_3 < (u32) arg0) {
                var_3 = arg0 + ((M2C_FIELD(arg0, s32 *, 0xFC) * 8) - 8);
            }
        } while (D_00662048__003FD2A0 < var_f12);
    }
    return var_f4 / var_f3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD2A0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FB0E8", D_00662048);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FD370(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;

    temp_f1 = fparg1 * fparg1;
    temp_f0 = fparg2 * fparg2;
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0) = fparg0;
    temp_f1_2 = temp_f0 - temp_f1;
    M2C_FIELD(arg0, f32 *, 4) = fparg1;
    M2C_FIELD(arg0, f32 *, 8) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x10) = temp_f0;
    if (temp_f1_2 < 0.0001f) {
        M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (1.0f / temp_f1_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD370);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E5928__003FD3E0 __asm__("D_005E5928");
extern "C" s32 D_005E5AAC__003FD3E0 __asm__("D_005E5AAC");

extern "C" s32 func_003FD3E0(s32 arg0, f32 fparg0) {
    f32 *var_4;
    f32 temp_f0;
    f32 var_f1;
    s32 var_3;
    s32 var_5;

    var_f1 = 3.4028235e38f;
    var_5 = 0;
    var_3 = 0;
    if (D_005E5AAC__003FD3E0 > 0) {
        var_4 = (f32 *) (&D_005E5928__003FD3E0 + 4);
        do {
            temp_f0 = fabsf(*var_4 - fparg0);
            if (temp_f0 < var_f1) {
                var_f1 = temp_f0;
                var_5 = var_3;
            }
            var_3 += 1;
            var_4 += 6;
        } while (var_3 < D_005E5AAC__003FD3E0);
    }
    return var_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD3E0);
#endif

extern "C" M2C_UNK func_005267B4();

extern "C" s32 func_003FD448(s32 arg0) {
    func_005267B4();
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_005267F4();

extern "C" void func_003FD470(s32 arg0, s32 arg1) {
    func_005267F4();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* m2c --context */
extern "C" s32 * func_0030FFD8__003FD4B4(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" void func_003B239C__003FD4B4(void *) __asm__("func_003B239C");
extern "C" void func_003FD50C__003FD4B4(void *) __asm__("func_003FD50C");
extern "C" s32 D_005E1CB8__003FD4B4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006631E0__003FD4B4 __asm__("D_006631E0");

extern "C" s32 *func_003FD4B4(void *arg0, s32 arg1, s32 arg2) {
    func_0030FFD8__003FD4B4(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_006631E0__003FD4B4;
    func_003B239C__003FD4B4(arg0 + 0x90);
    M2C_SFIELD(arg0, s32 *, 0xB4) = 0;
    if (D_005E1CB8__003FD4B4 == 0) {
        func_003FD50C__003FD4B4(arg0);
    }
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void *D_005E5AD0__003FD50C __asm__("D_005E5AD0");
extern "C" void *D_005E5AE0__003FD50C __asm__("D_005E5AE0");

extern "C" void func_003FD50C(void *arg0) {
    void *sp0;
    s32 temp_3;
    void **var_5;

    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    temp_3 = M2C_FIELD(arg0, s32 *, 4) | 0x100;
    M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0xFFFFFFFF;
    M2C_FIELD(arg0, s16 *, 0xBA) = 0;
    M2C_FIELD(arg0, void **, 0xBC) = NULL;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, void ***, 0xC4) = NULL;
    if (temp_3 & 0x200) {
        M2C_FIELD(arg0, void **, 0xBC) = (void *) D_005E5AD0__003FD50C;
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        var_5 = &D_005E5AD0__003FD50C;
        if (D_005E5AD0__003FD50C != NULL) {
            M2C_FIELD(D_005E5AD0__003FD50C, void **, 0xC0) = arg0;
        }
        D_005E5AD0__003FD50C = arg0;
    } else {
        M2C_FIELD(arg0, void **, 0xBC) = (void *) D_005E5AE0__003FD50C;
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        var_5 = &D_005E5AE0__003FD50C;
        if (D_005E5AE0__003FD50C != NULL) {
            M2C_FIELD(D_005E5AE0__003FD50C, void **, 0xC0) = arg0;
        }
        D_005E5AE0__003FD50C = arg0;
    }
    if (M2C_FIELD(arg0, void **, 0xBC) == NULL) {
        M2C_FIELD(var_5, void **, 4) = arg0;
    }
    M2C_FIELD(arg0, void ***, 0xC4) = var_5;
    sp0 = arg0;
    M2C_FIELD(var_5, s32 *, 8) = (s32) (M2C_FIELD(var_5, s32 *, 8) + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD50C);
#endif

extern "C" M2C_UNK func_00310028(M2C_UNK **, s32);
extern "C" M2C_UNK func_003FD614();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006631E0;

extern "C" void func_003FD5BC(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_006631E0;
    if (D_005E1CB8 == 0) {
        func_003FD614();
    }
    func_00310028(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003FB0E8", func_003FD614);

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_003FD614();

extern "C" void func_003FD744(s32 arg0) {
    func_003FD614();
    func_00310098(arg0);
}
