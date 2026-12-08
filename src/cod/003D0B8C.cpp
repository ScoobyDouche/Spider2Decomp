#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D0B8C);

extern "C" M2C_UNK D_005E3CA8__003D0DCC __asm__("D_005E3CA8");

extern "C" void func_003D0DCC(M2C_UNK *arg0) {
    *arg0 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003D0DCC; sm2_s; }), M2C_UNK **, 4);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003D0DCC; sm2_s; }), M2C_UNK **, 4) = arg0;
}

extern "C" M2C_UNK func_003D0DCC__ext(M2C_UNK *) __asm__("func_003D0DCC");

extern "C" void func_003D0DE4(M2C_UNK **arg0) {
    M2C_UNK *temp_16;
    M2C_UNK *var_4;

    var_4 = *arg0;
    if (var_4 != NULL) {
        do {
            temp_16 = *var_4;
            func_003D0DCC__ext(var_4);
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    *arg0 = NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D0E30);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D114C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* m2c --context */
extern "C" s32 func_003D114C__003D1960(void *, void *, void *, void *, void *, void *, f32, f32) __asm__("func_003D114C");
extern "C" f32 D_00660F44__003D1960 __asm__("D_00660F44");

extern "C" s32 func_003D1960(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f23;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f21;
    s32 var_17;
    void *temp_6;
    void *var_16;

    var_16 = arg0;
    var_f21 = fparg0;
    var_17 = 0;
    if (var_16 != NULL) {
        temp_f23 = D_00660F44__003D1960;
        do {
            if (M2C_FIELD(var_16, s32 *, 0x10) != 0) {
                temp_6 = M2C_FIELD(var_16, void **, 0x14);
                if ((temp_6 != NULL) && (func_003D114C__003D1960((void *) arg1, M2C_FIELD(var_16, void **, 4), temp_6, sp, &spv10.x, &spv20.x, fparg0, fparg1) != 0)) {
                    temp_f1 = (*(f32 *)((u8 *)sp + 0x0)) - spv10.x;
                    temp_f2 = (*(f32 *)((u8 *)sp + 0x4)) - spv10.y;
                    temp_f0 = (*(f32 *)((u8 *)sp + 0x8)) - spv10.z;
                    spv30.x = temp_f1;
                    spv30.y = temp_f2;
                    temp_f3 = sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0));
                    spv30.z = temp_f0;
                    if (temp_f23 <= temp_f3) {
                        temp_f0_2 = (*(f32 *)((u8 *)sp + 0x0)) - spv20.x;
                        temp_f1_2 = (*(f32 *)((u8 *)sp + 0x4)) - spv20.y;
                        temp_f2_2 = (*(f32 *)((u8 *)sp + 0x8)) - spv20.z;
                        spv30.x = temp_f0_2;
                        spv30.y = temp_f1_2;
                        spv30.z = temp_f2_2;
                        var_f0 = fparg0 * (sqrtf((temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2)) / temp_f3);
                    } else {
                        var_f0 = 0.0f;
                    }
                    if (var_f0 < var_f21) {
                        var_f21 = var_f0;
                        M2C_FIELD(arg2, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
                        M2C_FIELD(arg2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
                        M2C_FIELD(arg2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
                        M2C_FIELD(arg3, f32 *, 0) = spv10.x;
                        M2C_FIELD(arg3, f32 *, 4) = spv10.y;
                        M2C_FIELD(arg3, f32 *, 8) = spv10.z;
                        M2C_FIELD(arg4, f32 *, 0) = spv20.x;
                        M2C_FIELD(arg4, f32 *, 4) = spv20.y;
                        M2C_FIELD(arg4, f32 *, 8) = spv20.z;
                    }
                    var_17 = 1;
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
    return var_17;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1960);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00660F44);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1B44);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1DC0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
extern "C" M2C_UNK func_0030AD58__003D2144(void *) __asm__("func_0030AD58");
extern "C" s32 func_0031B94C__003D2144(s32, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DC470__003D2144(void *, s32, s32) __asm__("func_003DC470");
extern "C" s32 func_00438104__003D2144(s32, s32, void *, s32, void *, M2C_UNK *) __asm__("func_00438104");

extern "C" s32 func_003D2144(M2C_UNK *arg0, s32 arg1, M2C_UNK **arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK *temp_4;
    M2C_UNK *var_17;
    s32 temp_2;
    s32 var_2;
    s32 var_7;
    void *temp_16;

    var_17 = arg0;
    *arg2 = NULL;
    if (*var_17 == NULL) {
        goto block_21;
    }
loop_2:
    temp_4 = *var_17;
    if (M2C_FIELD(temp_4, s32 *, 0x10) != 0) {
        goto block_4;
    }
    goto block_13;
block_4:
    temp_2 = M2C_FIELD(temp_4, s32 *, 8);
    if (temp_2 != 0) {
        goto block_7;
    }
    temp_16 = M2C_FIELD(temp_4, void **, 4);
    goto block_9;
block_7:
    var_7 = func_0031B94C__003D2144(temp_2, M2C_FIELD(temp_4, void **, 4));
    goto block_12;
block_9:
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_11;
    }
    func_0030AD58__003D2144(temp_16);
block_11:
    var_7 = M2C_FIELD(temp_16, s32 *, 0x30);
block_12:
    var_2 = func_00438104__003D2144(arg1, arg1 + 0xC, M2C_FIELD(*var_17, void **, 4), var_7, sp, sp10);
    goto block_14;
block_13:
    var_2 = func_003DC470__003D2144(M2C_FIELD(temp_4, void **, 4), arg1, arg1 + 0xC);
block_14:
    if (var_2 != 0) {
        goto block_16;
    }
    var_17 = *var_17;
    goto block_20;
block_16:
    if (arg2 == NULL) {
        goto block_19;
    }
    *arg2 = var_17;
block_19:
    return 1;
block_20:
    if (M2C_FIELD(var_17, M2C_UNK **, 0) != NULL) {
        goto loop_2;
    }
block_21:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2144);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 * func_0031B94C__003D2240(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_00438104__003D2240(s32, s32, void *, void *, s32, s32) __asm__("func_00438104");
extern "C" M2C_UNK func_0030AD58__003D2240(void *) __asm__("func_0030AD58");
extern "C" s32 func_003DC470__003D2240(void *, s32, s32) __asm__("func_003DC470");

extern "C" s32 func_003D2240(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    s32 *var_2_2;
    s32 var_2;
    s32 var_2_3;
    void *temp_16;
    void *temp_4;
    void *var_17;

    var_17 = arg0;
    if (var_17 == NULL) {
        goto block_16;
    }
loop_2:
    if (M2C_FIELD(var_17, s32 *, 0x10) != 0) {
        goto block_4;
    }
    goto block_13;
block_4:
    temp_4 = M2C_FIELD(var_17, void **, 8);
    if (temp_4 != NULL) {
        goto block_7;
    }
    temp_16 = M2C_FIELD(var_17, void **, 4);
    goto block_9;
block_7:
    var_2_2 = func_0031B94C__003D2240(temp_4, M2C_FIELD(var_17, void **, 4));
    goto block_12;
block_9:
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_11;
    }
    func_0030AD58__003D2240(temp_16);
block_11:
    var_2_2 = M2C_FIELD(temp_16, s32 **, 0x30);
block_12:
    var_2_3 = func_00438104__003D2240(arg1, arg1 + 0xC, M2C_FIELD(var_17, void **, 4), var_2_2, (s32) sp, (s32) sp10);
    goto block_14;
block_13:
    var_2_3 = func_003DC470__003D2240(M2C_FIELD(var_17, void **, 4), arg1, arg1 + 0xC);
block_14:
    var_2 = 1;
    if (var_2_3 != 0) {
        goto block_17;
    }
    var_17 = M2C_FIELD(var_17, void **, 0);
    if (var_17 != NULL) {
        goto loop_2;
    }
block_16:
    var_2 = 0;
block_17:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2240);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2310);

struct N_003D26D0 { N_003D26D0 *next; };
struct V_003D26D0 { virtual s32 f(N_003D26D0 *); };
struct FL_003D26D0 { s32 a; N_003D26D0 *fr; };
extern "C" FL_003D26D0 D_005E3CA8__003D26D0 __asm__("D_005E3CA8");
extern "C" void func_003D26D0(N_003D26D0 **p, V_003D26D0 *pred) {
    while (*p != 0) { if (pred->f(*p) != 0) { p = &(*p)->next; } else { N_003D26D0 *t = *p; *p = t->next; t->next = D_005E3CA8__003D26D0.fr; D_005E3CA8__003D26D0.fr = t; } }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* ghidra */
struct code__003D275C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E2710__003D275C __asm__("D_005E2710");
extern "C" int D_005E20C0__003D275C __asm__("D_005E20C0");
extern "C" s32 func_00108BBC__003D275C(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__003D275C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003D275C(void *, s32, s32) __asm__("func_003B2608");

extern "C" void func_003D275C(int param_1) {
  bool bVar1;
  s32 lVar2;
  s32 uVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar4 = **(int **)(D_005E2710__003D275C + 0x1c8);
  lVar2 = (**(code__003D275C **)(iVar4 + 0x20c))
                    ((int)*(int **)(D_005E2710__003D275C + 0x1c8) + (int)*(short *)(iVar4 + 0x208));
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    iVar4 = **(int **)(D_005E2710__003D275C + 0x1c8);
    uVar3 = (**(code__003D275C **)(iVar4 + 0x214))
                      ((int)*(int **)(D_005E2710__003D275C + 0x1c8) + (int)*(short *)(iVar4 + 0x210));
    func_003B239C__003D275C(auStack_40);
    func_003B2608__003D275C(auStack_40,0x661078,0x2f);
    lVar2 = func_00108BBC__003D275C(uVar3,auStack_40);
  }
  if (lVar2 == 0) {
    uVar5 = *(u32 *)(param_1 + 0x13c);
  }
  else {
    if (*(char *)((int)lVar2 + 0x584) != '\0') {
      iVar4 = param_1 + 0x164;
      *(u32 *)(param_1 + 0x1b4) = *(u32 *)(param_1 + 0x164);
      *(u32 *)(param_1 + 0x1b8) = *(u32 *)(param_1 + 0x168);
      *(u32 *)(param_1 + 0x1bc) = *(u32 *)(param_1 + 0x16c);
      *(u32 *)(param_1 + 0x1c0) = *(u32 *)(param_1 + 0x170);
      *(u32 *)(param_1 + 0x1c4) = *(u32 *)(param_1 + 0x174);
      *(u32 *)(param_1 + 0x1c8) = *(u32 *)(param_1 + 0x178);
      *(u32 *)(param_1 + 0x1cc) = *(u32 *)(param_1 + 0x17c);
      uVar5 = *(u32 *)(param_1 + 0x180);
      uVar6 = *(u32 *)(param_1 + 0x184);
      goto LAB_003d28bc;
    }
    uVar5 = *(u32 *)(param_1 + 0x13c);
  }
  iVar4 = param_1 + 0x13c;
  *(u32 *)(param_1 + 0x1b4) = uVar5;
  *(u32 *)(param_1 + 0x1b8) = *(u32 *)(param_1 + 0x140);
  *(u32 *)(param_1 + 0x1bc) = *(u32 *)(param_1 + 0x144);
  *(u32 *)(param_1 + 0x1c0) = *(u32 *)(param_1 + 0x148);
  *(u32 *)(param_1 + 0x1c4) = *(u32 *)(param_1 + 0x14c);
  *(u32 *)(param_1 + 0x1c8) = *(u32 *)(param_1 + 0x150);
  *(u32 *)(param_1 + 0x1cc) = *(u32 *)(param_1 + 0x154);
  uVar5 = *(u32 *)(param_1 + 0x158);
  uVar6 = *(u32 *)(param_1 + 0x15c);
LAB_003d28bc:
  *(u32 *)(param_1 + 0x1d0) = uVar5;
  *(u32 *)(param_1 + 0x1d4) = uVar6;
  *(u32 *)(param_1 + 0x1d8) = *(u32 *)(iVar4 + 0x24);
  iVar4 = *(int *)(D_005E20C0__003D275C + 0x50);
  bVar1 = false;
  if ((*(char *)(iVar4 + 0x4ff9) != '\0') || (*(char *)(iVar4 + 0x4ff8) != '\0')) {
    bVar1 = true;
  }
  if (bVar1) {
    if (*(char *)(iVar4 + 0x4ff8) == '\0') {
      if (*(int *)(iVar4 + 0x4edc) == 1) {
        *(u32 *)(param_1 + 0x1c0) = 0;
        return;
      }
      uVar5 = *(u32 *)(param_1 + 0x18c);
    }
    else {
      uVar5 = *(u32 *)(param_1 + 0x18c);
    }
    *(u32 *)(param_1 + 0x1b4) = uVar5;
    *(u32 *)(param_1 + 0x1b8) = *(u32 *)(param_1 + 400);
    *(u32 *)(param_1 + 0x1bc) = *(u32 *)(param_1 + 0x194);
    *(u32 *)(param_1 + 0x1c0) = *(u32 *)(param_1 + 0x198);
    *(u32 *)(param_1 + 0x1c4) = *(u32 *)(param_1 + 0x19c);
    *(u32 *)(param_1 + 0x1c8) = *(u32 *)(param_1 + 0x1a0);
    *(u32 *)(param_1 + 0x1cc) = *(u32 *)(param_1 + 0x1a4);
    *(u32 *)(param_1 + 0x1d0) = *(u32 *)(param_1 + 0x1a8);
    *(u32 *)(param_1 + 0x1d4) = *(u32 *)(param_1 + 0x1ac);
    *(u32 *)(param_1 + 0x1d8) = *(u32 *)(param_1 + 0x1b0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D275C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00660F54);

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00661078);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2988);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2C88);

extern "C" M2C_UNK func_005176C8();
extern "C" s32 D_00609160;
extern "C" s32 D_006110CC;

extern "C" void func_003D30D0(void) {
    if (D_00609160 == 0) {
        func_005176C8();
        D_006110CC += 2;
    }
}

extern "C" void func_003D310C(void) {
}

extern "C" void func_003D3114(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003D311C {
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
extern "C" u32 D_005D59B0__003D311C __asm__("D_005D59B0");
extern "C" void func_003D3114__003D311C(s32) __asm__("func_003D3114");

extern "C" void func_003D311C(s32 param_1,s32 param_2,s32 param_3) {
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  u32 *puVar6;
  s32 lVar7;
  
  puVar1 = &D_005D59B0__003D311C;
  iVar5 = 0x2f;
  lVar7 = 0x11000800;
  do {
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    iVar5 = iVar5 + -1;
    puVar6 = (u32 *)lVar7;
    *puVar6 = *puVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar1 = puVar1 + 4;
    lVar7 = (s32)(int)(puVar6 + 4);
  } while (iVar5 != -1);
  func_003D3114__003D311C(lVar7);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D311C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D3114__003D3188(s32) __asm__("func_003D3114");
extern "C" M2C_UNK func_005795B8__003D3188(s128 *, M2C_UNK) __asm__("func_005795B8");

extern "C" void func_003D3188(s32 arg0) {
    s128 sp0;
    s64 sp[2];
    s128 sp10;
    s128 sp20;
    s128 sp30;
    s128 sp40;
    s32 var_3;
    void *var_2;
    void *var_4;

    var_4 = arg0 + 4;
    var_3 = 3;
    var_2 = (void *)0x11004800;
    do {
        var_3 -= 1;
        M2C_FIELD(var_2, f32 *, 0) = (f32) M2C_FIELD(var_4, f32 *, 0);
        M2C_FIELD(var_2, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
        M2C_FIELD(var_2, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
        M2C_FIELD(var_2, f32 *, 0xC) = (f32) M2C_FIELD(var_4, f32 *, 0xC);
        var_4 += 0x10;
        var_2 += 0x10;
    } while (var_3 >= 0);
    func_005795B8__003D3188(&sp40, 0x11004800);
    sp0 = sp40;
    sp10 = M2C_FIELD(&sp40, s128 *, 0x10);
    sp20 = M2C_FIELD(&sp40, s128 *, 0x20);
    sp30 = M2C_FIELD(&sp40, s128 *, 0x30);
    M2C_FIELD((void *)0x11004800, s128 *, 0) = sp0;
    M2C_FIELD((void *)0x11004800, s128 *, 0x10) = (s128) M2C_FIELD(sp, s128 *, 0x10);
    M2C_FIELD((void *)0x11004800, s128 *, 0x20) = (s128) M2C_FIELD(sp, s128 *, 0x20);
    M2C_FIELD((void *)0x11004800, s128 *, 0x30) = (s128) M2C_FIELD(sp, s128 *, 0x30);
    func_003D3114__003D3188(0x11004800);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3188);
#endif

extern "C" void func_003D3250(s128 *arg0) {
    s128 sp0;

    sp0 = *arg0;
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, &sp0);
    sm2_port_vu0_callms(0x800);
#else
    __asm__ volatile("lqc2 $vf1, %0\n\tvcallms 0x800" :  : "m"(sp0) : "memory");
#endif
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D326C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003D32DC(...);
extern "C" u32 D_005E3D0C__003D32DC __asm__("D_005E3D0C");
extern "C" u32 D_005E3D10__003D32DC __asm__("D_005E3D10");
extern "C" u32 D_005E3D04__003D32DC __asm__("D_005E3D04");
extern "C" u32 D_005E44FC__003D32DC __asm__("D_005E44FC");
extern "C" s32 func_003C7EC8__003D32DC(s32) __asm__("func_003C7EC8");

extern "C" void func_003D32DC() {
  bool bVar1;
  int iVar2;
  int iVar3;
  
  D_005E3D0C__003D32DC = func_003C7EC8__003D32DC(0x4b00);
  iVar3 = 0x18e;
  do {
    iVar2 = 2;
    do {
      bVar1 = iVar2 != -1;
      iVar2 = iVar2 + -1;
    } while (bVar1);
    bVar1 = iVar3 != -1;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  D_005E3D10__003D32DC = 0;
  D_005E3D04__003D32DC = 1;
  D_005E44FC__003D32DC = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D32DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* m2c --context */
extern "C" void func_003C7F0C__003D3364(s32) __asm__("func_003C7F0C");
extern "C" s32 D_005E3D0C__003D3364 __asm__("D_005E3D0C");
extern "C" s32 D_005E3D10__003D3364 __asm__("D_005E3D10");

extern "C" void func_003D3364() {
    if (D_005E3D0C__003D3364 != 0) {
        func_003C7F0C__003D3364(D_005E3D0C__003D3364);
    }
    D_005E3D0C__003D3364 = 0;
    D_005E3D10__003D3364 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3364);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_003D3824__003D33A4(void *) __asm__("func_003D3824");
extern "C" M2C_UNK func_0058BA2C__003D33A4(s32, M2C_UNK *, M2C_UNK, M2C_UNK *, s32) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_005E3D18__003D33A4 __asm__("D_005E3D18");
extern "C" s32 D_005E44F8__003D33A4 __asm__("D_005E44F8");
extern "C" M2C_UNK D_005F2A40__003D33A4 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D33A4 __asm__("D_0060A4E4");
extern "C" s32 D_00686BEC__003D33A4 __asm__("D_00686BEC");

extern "C" void func_003D33A4(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_8;

    func_003D3824__003D33A4(arg0);
    D_00686BEC__003D33A4 = 0x7E0;
    temp_8 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 0xC);
    if (temp_8 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003D33A4 = 1;
    }
    temp_4 = (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 4) + 0x7DF) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 4);
    temp_3 = temp_8 + temp_4;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D33A4; sm2_s; }), s32 *, 0xC) = temp_3;
    temp_4_2 = temp_3 - temp_4;
    D_005E44F8__003D33A4 = temp_4_2;
    func_0058BA2C__003D33A4(temp_4_2, &D_005E3D18__003D33A4, 0x7E0, &D_005F2A40__003D33A4, temp_8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D33A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__003D3424(M2C_UNK *, s32, s32) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_005E3D18__003D3424 __asm__("D_005E3D18");
extern "C" s32 D_005E44F8__003D3424 __asm__("D_005E44F8");
extern "C" M2C_UNK D_005F2A40__003D3424 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D3424 __asm__("D_0060A4E4");
extern "C" s32 D_00686BEC__003D3424 __asm__("D_00686BEC");

extern "C" void func_003D3424() {
    s32 temp_5;

    func_0058BA2C__003D3424(&D_005E3D18__003D3424, D_005E44F8__003D3424, D_00686BEC__003D3424);
    temp_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 0xC) - (((D_00686BEC__003D3424 + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 4)) - 1) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 4));
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 0xC) = temp_5;
    if (temp_5 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003D3424 = 0;
    }
    D_005E44F8__003D3424 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3424);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E3D0C__003D34A4 __asm__("D_005E3D0C");
extern "C" s32 D_005E3D10__003D34A4 __asm__("D_005E3D10");

extern "C" void func_003D34A4(void *arg0) {
    s32 var_2;
    void *var_3;
    void *var_4;

    var_4 = arg0;
    var_2 = 3;
    var_3 = (D_005E3D10__003D34A4 * 0x30) + D_005E3D0C__003D34A4;
    do {
        var_2 -= 1;
        M2C_FIELD(var_3, f32 *, 0) = (f32) M2C_FIELD(var_4, f32 *, 0);
        M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
        M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
        var_4 += 0xC;
        var_3 += 0xC;
    } while (var_2 != -1);
    D_005E3D10__003D34A4 += 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D34A4);
#endif

extern "C" s32 D_005E3D10;

extern "C" void func_003D3510(void) {
    D_005E3D10 = 0;
}

extern "C" s32 D_005E44FC;

extern "C" void func_003D351C(void) {
    D_005E44FC = 0;
}

/* m2c --context */
extern "C" s32 func_0040E2D0__003D3528(void *, void *) __asm__("func_0040E2D0");
extern "C" M2C_UNK func_0058DCD8__003D3528(M2C_UNK *, s32, M2C_UNK, s32 (*)(void *, void *)) __asm__("func_0058DCD8");
extern "C" M2C_UNK D_005E3D18__003D3528 __asm__("D_005E3D18");
extern "C" s32 D_005E44FC__003D3528 __asm__("D_005E44FC");

extern "C" void func_003D3528() {
    func_0058DCD8__003D3528(&D_005E3D18__003D3528, D_005E44FC__003D3528, 0x90, func_0040E2D0__003D3528);
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* hand repair: byte offsets into the 0x90-byte records (the draft scaled them by sizeof(s32)) */
extern "C" s32 D_005E3D08__003D355C __asm__("D_005E3D08");
extern "C" u8 D_005E3D18__003D355C[] __asm__("D_005E3D18");
extern "C" s32 D_005E44FC__003D355C __asm__("D_005E44FC");

extern "C" void func_003D355C(void) {
    s32 i;
    for (i = 0; i < D_005E44FC__003D355C - 1; i++) {
        s32 *p = (s32 *)(D_005E3D18__003D355C + 0x80 + i * 0x90);
        if (*p < D_005E3D08__003D355C) {
            D_005E44FC__003D355C = i;
            return;
        }
        *p = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D355C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D35B8);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3824);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3D04);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3D4C);

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D3DCC(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 *var_2;
    f32 *var_2_2;
    f32 *var_3;
    f32 *var_4;
    f32 *var_6;
    f32 *var_7;
    f32 temp_f2;
    f32 temp_f3;
    u32 temp_2;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4;
    u32 var_8;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3_3;

    sp14 = 3.4028235e38f;
    sp1C = -3.4028235e38f;
    sp10 = 3.4028235e38f;
    sp18 = -3.4028235e38f;
    temp_2 = M2C_FIELD(arg0, u32 *, 0);
    var_8 = 0;
    if (temp_2 == 0) {
        goto block_11;
    }
    var_3 = arg0 + 8;
    var_4 = arg0 + 4;
loop_2:
    temp_f2 = M2C_FIELD(var_3, f32 *, -4);
    var_2 = &sp10;
    if (!(temp_f2 < sp10)) {
        goto block_4;
    }
    var_2 = var_4;
block_4:
    temp_f3 = M2C_FIELD(var_3, f32 *, 0);
    var_7 = &sp14;
    sp10 = *var_2;
    if (!(temp_f3 < sp14)) {
        goto block_6;
    }
    var_7 = var_3;
block_6:
    var_6 = &sp18;
    sp14 = *var_7;
    if (!(sp18 < temp_f2)) {
        goto block_8;
    }
    var_6 = var_4;
block_8:
    var_2_2 = &sp1C;
    sp18 = *var_6;
    if (!(sp1C < temp_f3)) {
        goto block_10;
    }
    var_2_2 = var_3;
block_10:
    var_8 += 1;
    var_3 += 2;
    var_4 += 2;
    sp1C = *var_2_2;
    if (var_8 < temp_2) {
        goto loop_2;
    }
block_11:
    M2C_FIELD(arg0, u32 *, 0) = 0U;
    temp_3 = M2C_FIELD(arg0, u32 *, 0) + 1;
    sp0 = sp10;
    sp4 = sp14;
    temp_2_2 = (temp_3 * 8) + arg0;
    M2C_FIELD(arg0, u32 *, 0) = temp_3;
    M2C_FIELD(arg0, f32 *, 4) = sp10;
    M2C_FIELD(arg0, f32 *, 8) = sp14;
    sp4 = sp1C;
    sp0 = sp10;
    M2C_FIELD(temp_2_2, f32 *, 4) = sp10;
    M2C_FIELD((temp_2_2 + 4), f32 *, 4) = sp1C;
    temp_3_2 = M2C_FIELD(arg0, u32 *, 0) + 1;
    sp0 = sp18;
    temp_2_3 = (temp_3_2 * 8) + arg0;
    M2C_FIELD(arg0, u32 *, 0) = temp_3_2;
    sp4 = sp1C;
    M2C_FIELD(temp_2_3, f32 *, 4) = sp18;
    M2C_FIELD((temp_2_3 + 4), f32 *, 4) = sp1C;
    temp_4 = M2C_FIELD(arg0, u32 *, 0) + 1;
    sp0 = sp18;
    temp_3_3 = (temp_4 * 8) + arg0;
    M2C_FIELD(arg0, u32 *, 0) = temp_4;
    sp4 = sp14;
    M2C_FIELD(temp_3_3, f32 *, 4) = sp18;
    M2C_FIELD((temp_3_3 + 4), f32 *, 4) = sp14;
    M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) + 1);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3DCC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3F78);

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
/* ghidra */
struct code_003D4470 {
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
extern "C" float D_006610DC__003D4470 __asm__("D_006610DC");
extern "C" float D_006610E0__003D4470 __asm__("D_006610E0");

extern "C" s32 func_003D4470(void *param_1,void *param_2,void *param_3) {
  u32 uVar1;
  s32 lVar2;
  float *pfVar3;
  float *pfVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  int iVar8;
  u32 uVar9;
  float fVar10;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float (&afStack_40)[5] = *(float (*)[5])(_frame + 0x20);
  float &fStack_2c = *(float *)(_frame + 0x34);
  float &fStack_28 = *(float *)(_frame + 0x38);
  float &fStack_24 = *(float *)(_frame + 0x3C);
  float &fStack_20 = *(float *)(_frame + 0x40);
  float &fStack_1c = *(float *)(_frame + 0x44);
  float &fStack_10 = *(float *)(_frame + 0x50);
  float &fStack_c = *(float *)(_frame + 0x54);
  
  fStack_5c = D_006610DC__003D4470;
  fStack_4c = D_006610E0__003D4470;
  fStack_60 = D_006610DC__003D4470;
  fStack_50 = D_006610E0__003D4470;
  uVar5 = 0;
  if (*(u32 *)param_1 != 0) {
    pfVar3 = (float *)((int)param_1 + 4);
    do {
      fVar10 = *pfVar3;
      if (fVar10 < fStack_60) {
        fStack_60 = fVar10;
      }
      if (fStack_50 < fVar10) {
        fStack_50 = fVar10;
      }
      fVar10 = pfVar3[1];
      if (fVar10 < fStack_5c) {
        fStack_5c = fVar10;
      }
      if (fStack_4c < fVar10) {
        fStack_4c = fVar10;
      }
      uVar5 = uVar5 + 1;
      pfVar3 = pfVar3 + 2;
    } while (uVar5 < *(u32 *)param_1);
  }
  afStack_40[2] = *(float *)param_2;
  lVar2 = 0;
  if (((afStack_40[2] <= fStack_50) &&
      (fStack_24 = *(float *)((int)param_2 + 4), fStack_24 <= fStack_4c)) &&
     (fStack_28 = *(float *)param_3, fStack_60 <= fStack_28)) {
    fStack_2c = *(float *)((int)param_3 + 4);
    if (fStack_2c < fStack_5c) {
LAB_003d4584:
      lVar2 = 0;
    }
    else {
      afStack_40[0] = afStack_40[2];
      afStack_40[1] = fStack_24;
      afStack_40[3] = fStack_2c;
      afStack_40[4] = fStack_28;
      uVar5 = *(u32 *)param_1;
      if (uVar5 != 0) {
        uVar1 = 1;
        uVar7 = 0;
        do {
          if (uVar5 <= uVar1) {
            uVar1 = 0;
          }
          pfVar4 = (float *)((int)param_1 + uVar7 * 8 + 4);
          pfVar3 = (float *)((int)param_1 + uVar1 * 8 + 4);
          uVar9 = uVar7 + 1;
          iVar6 = 3;
          iVar8 = 0;
          fStack_1c = pfVar3[1] - pfVar4[1];
          fStack_20 = *pfVar3 - *pfVar4;
          pfVar3 = afStack_40;
          do {
            fStack_10 = *pfVar3 - *pfVar4;
            fStack_c = pfVar3[1] - pfVar4[1];
            if (0.0f < fStack_20 * (pfVar3[1] - pfVar4[1]) - fStack_1c * fStack_10) {
              iVar8 = iVar8 + 1;
            }
            iVar6 = iVar6 + -1;
            pfVar3 = pfVar3 + 2;
          } while (-1 < iVar6);
          if (iVar8 == 4) goto LAB_003d4584;
          uVar1 = uVar7 + 2;
          uVar7 = uVar9;
        } while (uVar9 < uVar5);
      }
      lVar2 = 1;
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4470);
#endif

extern "C" void func_003D4680(void) {
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D4688(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D4688(s32 param_1,s32 param_2,s32 param_3,s32 param_4,
                  s32 param_5) {
  func_003D48E0__003D4688(param_1,param_2,param_5,0);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D46A8);

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D48A0(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D48A0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  func_003D48E0__003D48A0(param_1,param_2,param_4,0);
  return;
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D48C0(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D48C0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  func_003D48E0__003D48C0(param_1,param_2,param_4,0);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D48E0);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4974);

extern "C" void func_003D4BE4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D5B8C__003D4BEC(void *, void *, void *, s32) __asm__("func_003D5B8C");
extern "C" void func_003D4BEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003D5B8C__003D4BEC((void *) arg1, (void *) arg2, (void *) arg3, arg4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4BEC);
#endif

extern "C" M2C_UNK func_003D6840(s32, s32, s32);

extern "C" void func_003D4C14(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D6840(arg1, arg2, arg3);
}

extern "C" M2C_UNK func_003D6BF8(s32, s32, s32);

extern "C" void func_003D4C38(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D6BF8(arg1, arg2, arg3);
}

extern "C" M2C_UNK func_003D582C__a548(s32, s32, s32) __asm__("func_003D582C");

extern "C" s32 func_003D4C5C(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D582C__a548(arg1, arg2, arg3);
    return 0;
}

extern "C" M2C_UNK D_00686500;

extern "C" void *func_003D4C84(void *arg0) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    temp_6 = arg0 + 0x30;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_7 = arg0 + 0x3C;
    temp_8 = arg0 + 0x48;
    temp_9 = arg0 + 0xC;
    temp_10 = arg0 + 0x18;
    temp_11 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_006610E8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_006610F4__003D4D4C __asm__("D_006610F4");

extern "C" void func_003D4D4C(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    s32 var_4;
    s64 var_5;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 1;
    var_4 = arg2;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    var_5 = 0;
    if ((u32) var_4 >= 2U) {
        do {
            var_4 = (s32) ((u64) var_4 >> 1);
            var_5 += 1;
        } while ((u32) var_4 >= 2U);
    }
    temp_3 = arg0 + 0xC;
    temp_4 = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((s64) (var_5 << 0x20) >> 0x20);
    temp_2 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    temp_5 = arg0 + 0x30;
    temp_6 = arg0 + 0x48;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    temp_f3 = M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 4) = temp_f3;
    temp_f1 = M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 8) = temp_f1;
    temp_f3_2 = temp_f3 - M2C_FIELD(temp_3, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x18) - M2C_FIELD(arg0, f32 *, 0xC);
    spv0.y = temp_f3_2;
    spv0.z = temp_f1 - M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f0;
    spv0.x = temp_f0;
    M2C_FIELD(temp_2, f32 *, 4) = temp_f3_2;
    M2C_FIELD(temp_2, f32 *, 8) = spv0.z;
    temp_f3_3 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_f2 = 1.0f / (f32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) (1.0f / M2C_FIELD(arg0, f32 *, 0x28));
    temp_f4 = temp_f3_3 * temp_f2;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) (1.0f / M2C_FIELD(arg0, f32 *, 0x2C));
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (1.0f / temp_f3_3);
    temp_f0_2 = M2C_FIELD(temp_2, f32 *, 4) * temp_f2;
    spv0.x = temp_f4;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f4;
    temp_f5 = temp_f0_2 * D_006610F4__003D4D4C;
    spv0.y = temp_f0_2;
    spv0.z = M2C_FIELD(temp_2, f32 *, 8) * temp_f2;
    M2C_FIELD(temp_5, f32 *, 4) = temp_f0_2;
    M2C_FIELD(temp_5, f32 *, 8) = spv0.z;
    temp_f4_2 = spv0.z * D_006610F4__003D4D4C;
    spv10.y = temp_f5;
    spv10.z = temp_f4_2;
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x30) * D_006610F4__003D4D4C;
    spv10.x = temp_f0_3;
    temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x24) - temp_f0_3;
    temp_f1_2 = M2C_FIELD(temp_2, f32 *, 4) - temp_f5;
    M2C_FIELD(arg0, f32 *, 0x48) = temp_f3_4;
    spv0.z = M2C_FIELD(temp_2, f32 *, 8) - temp_f4_2;
    spv0.x = temp_f3_4;
    spv0.y = temp_f1_2;
    M2C_FIELD(temp_6, f32 *, 4) = temp_f1_2;
    M2C_FIELD(temp_6, f32 *, 8) = spv0.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4D4C);
#endif

struct Unk003D4F0C_0;
struct Unk003D4F0C_0 {
    char pad0[0x5C];
    int f5C;
};

extern "C" void func_003D4F0C(Unk003D4F0C_0* a4) {
    a4->f5C = 0;
}

extern "C" M2C_UNK func_003D4C84__003D4F14(void *) __asm__("func_003D4C84");

extern "C" void *func_003D4F14(void *arg0) {
    func_003D4C84__003D4F14(arg0);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4F44);

extern "C" M2C_UNK func_003D4F0C__003D50DC() __asm__("func_003D4F0C");
extern "C" void func_003D50DC(void)
{
  func_003D4F0C__003D50DC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003D50F8(...);

extern "C" s32 func_003D50F8(void *param_1,s32 param_2,void *param_3) {
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  u32 *puVar5;
  
  sVar1 = *(short *)((int)param_1 +
                    (((int)*(short *)((int)param_3 + 2) << (*(u32 *)((int)param_1 + 0x58) & 0x1f))
                    + (int)*(short *)param_3) * 2 + *(short *)((int)param_1 + 8) * 4);
  piVar2 = *(int **)((int)param_1 + sVar1 * 4 + 4);
  piVar4 = (int *)((int)param_1 + sVar1 * 4 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == param_2) {
      puVar5 = (u32 *)*piVar4;
LAB_003d5168:
      if (puVar5 != (u32 *)0x0) {
        *piVar4 = puVar5[1];
        iVar3 = *(int *)((int)param_1 + 0x60);
        *puVar5 = *(u32 *)(iVar3 + 4);
        *(u32 **)(iVar3 + 4) = puVar5;
        return 1;
      }
    }
    else {
      iVar3 = *piVar4;
      while( true ) {
        piVar4 = (int *)(iVar3 + 4);
        if (*(int **)(iVar3 + 4) == (int *)0x0) break;
        if (**(int **)(iVar3 + 4) == param_2) {
          puVar5 = (u32 *)*piVar4;
          goto LAB_003d5168;
        }
        iVar3 = *piVar4;
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D50F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 0.87 */
/* ghidra */
struct code_003D5194 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" void func_003D5194(void *param_1,void *param_2,void *param_3) {
  u32 *puVar1;
  u32 uVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  u32 *puVar6;
  u32 *puVar7;
  u32 *puVar8;
  
  puVar1 = *(u32 **)((int)param_1 + 0x60);
  puVar8 = (u32 *)
           ((int)param_1 +
           *(short *)((int)param_1 +
                     (((int)*(short *)((int)param_3 + 2) << (*(u32 *)((int)param_1 + 0x58) & 0x1f))
                     + (int)*(short *)param_3) * 2 + *(short *)((int)param_1 + 8) * 4) * 4 + 4);
  if (puVar1[1] == 0) {
    if (puVar1[6] == 0) {
      if (0 < (int)puVar1[5]) {
        puVar4 = (u32 *)0x0;
        goto LAB_003d52b8;
      }
      iVar3 = puVar1[4];
    }
    else {
      iVar3 = puVar1[4];
    }
    iVar5 = *(int *)(puVar1[7] + 4);
    puVar4 = (u32 *)
             (**(code_003D5194 **)(iVar5 + 0xc))
                       (puVar1[7] + (int)*(short *)(iVar5 + 8),puVar1[2] * iVar3 + puVar1[3] + 4);
    *puVar4 = *puVar1;
    *puVar1 = puVar4;
    iVar3 = puVar1[2];
    uVar2 = puVar1[1];
    iVar5 = puVar1[4] + -1;
    puVar6 = (u32 *)(((u32)(puVar4 + 1) & -puVar1[3]) + puVar1[3]);
    puVar4 = puVar6;
    if (0 < iVar5) {
      puVar7 = puVar6;
      do {
        puVar4 = (u32 *)((int)puVar7 + iVar3);
        iVar5 = iVar5 + -1;
        *puVar7 = puVar4;
        puVar7 = puVar4;
      } while (iVar5 != 0);
    }
    *puVar4 = uVar2;
    puVar1[1] = puVar6;
    puVar1[5] = puVar1[5] + 1;
  }
  puVar4 = (u32 *)puVar1[1];
  puVar1[1] = *puVar4;
LAB_003d52b8:
  *puVar4 = param_2;
  puVar4[1] = *puVar8;
  *puVar8 = puVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D5194);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D52E0);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D5550);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E4FB8__003D582C __asm__("D_005E4FB8");

extern "C" s32 func_003D582C(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_5;
    s16 var_17;
    s16 var_18;
    s32 var_2;
    u8 *temp_5_2;
    void **temp_8;
    void *temp_3;

    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x54) > 0) {
loop_2:
        var_17 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x54) > 0) {
loop_4:
            temp_5 = *(s32 *)((((var_18 << M2C_FIELD(arg0, s32 *, 0x58)) + var_17) * 2) + ((M2C_FIELD(arg0, s16 *, 8) * 4) + arg0));
            if (temp_5 == 0) {
                var_2 = 0;
            } else {
                temp_5_2 = arg0 + (temp_5 * 4);
                temp_8 = *((M2C_UNK *)((u8 *)&D_005E4FB8__003D582C + ((*temp_5_2 & ~0x80) * 4)));
                temp_3 = *temp_8;
                var_2 = M2C_FIELD(temp_3, s32 (**)(void *, u8 *, s32, s32, void **), 0x24)(temp_8 + M2C_FIELD(temp_3, s16 *, 0x20), temp_5_2, arg1, arg2, temp_8);
            }
            if (var_2 == 0) {
                var_17 += 1;
                if (var_17 >= M2C_FIELD(arg0, s32 *, 0x54)) {
                    goto block_9;
                }
                goto loop_4;
            }
        } else {
block_9:
            var_18 += 1;
            if (var_18 >= M2C_FIELD(arg0, s32 *, 0x54)) {
                goto block_10;
            }
            goto loop_2;
        }
    } else {
block_10:
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D582C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_006610F4);
