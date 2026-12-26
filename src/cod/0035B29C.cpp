#include "common.h"
#include "m2c_macros.h"

struct S35 { char pad[0x68]; s32 n; };
extern "C" void func_00352E78__0035B29C(const char *, f32) __asm__("func_00352E78");
extern "C" void func_0035B334__0035B29C(S35 *, s32) __asm__("func_0035B334");
extern "C" char D_00652A88__0035B29C[] __asm__("D_00652A88");
extern "C" void func_0035B29C(S35 *s) {
    s32 old = s->n;
    if (old > 0) s->n = 1; else s->n = old + 1;
    func_0035B334__0035B29C(s, 0);
    if (old != s->n) {
        func_00352E78__0035B29C(D_00652A88__0035B29C, 1.0f);
    }
}

/* m2c --context */
struct func_0035B304_V1B { char pad[60]; };
struct func_0035B304_V1 : func_0035B304_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035B304(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_0035B304_V1 *)temp_6)->f(2);
}

#ifdef NON_MATCHING
/* equivalent: eq 254/254 seeds, cover 1.00; arm 24/24 states, cover 0.55 */
/* ghidra */
struct code__0035B334 {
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
extern "C" int D_00608314__0035B334 __asm__("D_00608314");
extern "C" void func_0035B458__0035B334(void *, s32) __asm__("func_0035B458");
extern "C" void func_0035B78C__0035B334(void *, s32) __asm__("func_0035B78C");
extern "C" void func_0035BAD8__0035B334(void *, s32) __asm__("func_0035BAD8");
extern "C" s32 func_0038D450__0035B334(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0035B334(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_0058C908__0035B334(s32, s32, s32) __asm__("func_0058C908");

extern "C" void func_0035B334(s32 param_1,u32 param_2) {
  int iVar1;
  s32 uVar2;
  int iVar3;
  u8 auStack_50 [32];
  u8 auStack_30 [16];

  iVar3 = (int)param_1;
  iVar1 = *(int *)(*(int *)(iVar3 + 0x70) + 0x4c);
  (**(code__0035B334 **)(iVar1 + 0x9c))(*(int *)(iVar3 + 0x70) + (int)*(short *)(iVar1 + 0x98),param_2 ^ 1);
  iVar1 = *(int *)(*(int *)(iVar3 + 100) + 0x4c);
  (**(code__0035B334 **)(iVar1 + 0x1e4))(*(int *)(iVar3 + 100) + (int)*(short *)(iVar1 + 0x1e0),param_2 ^ 1);
  if (param_2 == 0) {
    uVar2 = func_0038D450__0035B334(*(u32 *)(D_00608314__0035B334 + 0x100),0xa0);
    func_0058C908__0035B334(auStack_50,uVar2,(int)((*(u8 *)(iVar3 + 0x68) + 0x41) * 0x1000000) >> 0x18);
    func_00457AB0__0035B334(auStack_30,auStack_50,0xffffffffffffffff);
    iVar1 = *(int *)(*(int *)(iVar3 + 100) + 0x4c);
    (**(code__0035B334 **)(iVar1 + 0xf4))(*(int *)(iVar3 + 100) + (int)*(short *)(iVar1 + 0xf0),auStack_30);
    func_0035B458__0035B334(param_1,0xffffffffffffffff);
    func_0035B78C__0035B334(param_1,*(u32 *)(iVar3 + 0x68));
    func_0035BAD8__0035B334(param_1,0xffffffffffffffff);
  }
  else {
    func_0035B458__0035B334(param_1,0xffffffffffffffff);
    func_0035B78C__0035B334(param_1,0xffffffffffffffff);
    func_0035BAD8__0035B334(param_1,0xffffffffffffffff);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B334);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 D_005E244C__0035B458 __asm__("D_005E244C");

extern "C" void func_0035B458(void *arg0, s32 arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    void ** &sp0 = *(void ** *)(_sm2f + 0x0);
    M2C_UNK (*temp_2_2)(void *, M2C_UNK, s32, s32);
    M2C_UNK (*temp_2_4)(void *, M2C_UNK);
    M2C_UNK var_5;
    M2C_UNK var_5_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_18_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_6;
    s32 var_7;
    u32 var_16;
    void **var_16_2;
    void **var_16_3;
    void **var_16_4;
    void **var_18;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;
    void *temp_6_10;
    void *temp_6_11;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;
    void *temp_6_9;

    var_16 = 0;
    var_18 = arg0 + 0x74;
    do {
        var_2 = 0;
        if ((var_16 == 7) || (var_16 == 0xD)) {
            var_2 = 1;
        }
        var_7 = 0;
        if (var_2 != 0) {
            if ((arg1 == 1) || (var_2_2 = var_16 < 2U, (arg1 == 3))) {
                var_7 = 1;
                goto block_8;
            }
        } else {
block_8:
            var_2_2 = var_16 < 2U;
        }
        var_3 = 0;
        if ((var_2_2 != 0) || (var_16 == 4) || (var_16 == 5) || (var_6 = 0, (var_16 == 0xF))) {
            var_3 = 1;
            var_6 = 0;
        }
        if (var_3 != 0) {
            var_6 = ((u32) (arg1 - 2) > 1U) ? 0 : 1;
        }
        temp_2 = *var_18;
        var_5 = 0;
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        temp_4 = (void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x1E0);
        if (arg1 != -1) {
            var_5 = (var_7 == 0) ? ((var_6 != 0) ? 0 : 1) : 0;
        }
        temp_2_2 = M2C_FIELD((temp_3 + 0x1E0), M2C_UNK (**)(void *, M2C_UNK, s32, s32), 4);
        var_16 += 1;
        var_18 += 1;
        temp_2_2(temp_4, var_5, var_6, var_7);
    } while ((s32) var_16 < 0x10);
    sp0 = arg0 + 0xD0;
    var_16_2 = arg0 + 0xB4;
    var_18_2 = 1;
    do {
        temp_2_3 = *var_16_2;
        var_5_2 = 0;
        temp_3_2 = M2C_FIELD(temp_2_3, void **, 0x4C);
        temp_4_2 = (void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x1E0);
        if ((arg1 == 1) || (arg1 == 3)) {
            var_5_2 = 1;
        }
        temp_2_4 = M2C_FIELD((temp_3_2 + 0x1E0), M2C_UNK (**)(void *, M2C_UNK), 4);
        var_16_2 += 1;
        var_18_2 -= 1;
        temp_2_4(temp_4_2, var_5_2);
    } while (var_18_2 >= 0);
    var_16_3 = arg0 + 0xBC;
    var_17 = 4;
    do {
        temp_6 = *var_16_3;
        var_17 -= 1;
        temp_2_5 = M2C_FIELD(temp_6, void **, 0x4C);
        var_16_3 += 1;
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32, void *), 0x1E4)((void *)temp_6 + M2C_FIELD(temp_2_5, s16 *, 0x1E0), (u32) (arg1 - 2) < 2U, temp_6);
    } while (var_17 >= 0);
    var_16_4 = sp0;
    var_17_2 = 0x1A;
    do {
        temp_6_2 = *var_16_4;
        var_17_2 -= 1;
        temp_2_6 = M2C_FIELD(temp_6_2, void **, 0x4C);
        var_16_4 += 1;
        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_2 + M2C_FIELD(temp_2_6, s16 *, 0x98), ~arg1 != 0, temp_6_2);
    } while (var_17_2 >= 0);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x98);
    temp_2_7 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_3 + M2C_FIELD(temp_2_7, s16 *, 0x1E0), 0, temp_6_3);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x9C);
    temp_2_8 = M2C_FIELD(temp_6_4, void **, 0x4C);
    M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_4 + M2C_FIELD(temp_2_8, s16 *, 0x1E0), 0, temp_6_4);
    temp_6_5 = M2C_FIELD(arg0, void **, 0xE8);
    temp_2_9 = M2C_FIELD(temp_6_5, void **, 0x4C);
    M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_5 + M2C_FIELD(temp_2_9, s16 *, 0x98), 0, temp_6_5);
    temp_6_6 = M2C_FIELD(arg0, void **, 0xEC);
    temp_2_10 = M2C_FIELD(temp_6_6, void **, 0x4C);
    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_6 + M2C_FIELD(temp_2_10, s16 *, 0x98), 0, temp_6_6);
    temp_6_7 = M2C_FIELD(arg0, void **, 0xF8);
    temp_2_11 = M2C_FIELD(temp_6_7, void **, 0x4C);
    M2C_FIELD(temp_2_11, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_7 + M2C_FIELD(temp_2_11, s16 *, 0x98), 0, temp_6_7);
    temp_6_8 = M2C_FIELD(arg0, void **, 0xFC);
    temp_2_12 = M2C_FIELD(temp_6_8, void **, 0x4C);
    M2C_FIELD(temp_2_12, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_8 + M2C_FIELD(temp_2_12, s16 *, 0x98), 0, temp_6_8);
    if ((D_005E244C__0035B458 == 2) || (D_005E244C__0035B458 == 4) || (D_005E244C__0035B458 == 5)) {
        temp_6_9 = M2C_FIELD(arg0, void **, 0x7C);
        temp_2_13 = M2C_FIELD(temp_6_9, void **, 0x4C);
        M2C_FIELD(temp_2_13, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_9 + M2C_FIELD(temp_2_13, s16 *, 0x1E0), 0, temp_6_9);
    }
    if (D_005E244C__0035B458 != 2) {
        temp_6_10 = M2C_FIELD(arg0, void **, 0x78);
        temp_2_14 = M2C_FIELD(temp_6_10, void **, 0x4C);
        M2C_FIELD(temp_2_14, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_10 + M2C_FIELD(temp_2_14, s16 *, 0x1E0), 0, temp_6_10);
        temp_6_11 = M2C_FIELD(arg0, void **, 0xC0);
        temp_2_15 = M2C_FIELD(temp_6_11, void **, 0x4C);
        M2C_FIELD(temp_2_15, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_11 + M2C_FIELD(temp_2_15, s16 *, 0x1E0), 0, temp_6_11);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B458);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.91; arm 24/24 states, cover 0.91 */
extern "C" s32 D_005E244C__0035B78C __asm__("D_005E244C");

extern "C" void func_0035B78C(void *arg0, s32 arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    void ** &sp0 = *(void ** *)(_sm2f + 0x0);
    M2C_UNK (*temp_2_2)(void *, M2C_UNK, s32, s32);
    M2C_UNK (*temp_2_4)(void *, M2C_UNK);
    M2C_UNK var_5;
    M2C_UNK var_5_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_18_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_6;
    s32 var_7;
    u32 var_16;
    void **var_16_2;
    void **var_16_3;
    void **var_16_4;
    void **var_18;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;
    void *temp_6_10;
    void *temp_6_11;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;
    void *temp_6_9;

    var_16 = 0;
    var_18 = arg0 + 0x13C;
    do {
        var_2 = 0;
        if ((var_16 == 2) || (var_16 == 7) || (var_16 == 8) || (var_16 == 0xE) || (var_16 == 0x11)) {
            var_2 = 1;
        }
        var_7 = 0;
        if (var_2 != 0) {
            if ((arg1 == 1) || (var_2_2 = var_16 < 2U, (arg1 == 3))) {
                var_7 = 1;
                goto block_11;
            }
        } else {
block_11:
            var_2_2 = var_16 < 2U;
        }
        var_3 = 0;
        if ((var_2_2 != 0) || (var_16 == 4) || (var_16 == 5) || (var_6 = 0, (var_16 == 0x10))) {
            var_3 = 1;
            var_6 = 0;
        }
        if (var_3 != 0) {
            var_6 = ((u32) (arg1 - 2) > 1U) ? 0 : 1;
        }
        temp_2 = *var_18;
        var_5 = 0;
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        temp_4 = (void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x1E0);
        if (arg1 != -1) {
            var_5 = (var_7 == 0) ? ((var_6 != 0) ? 0 : 1) : 0;
        }
        temp_2_2 = M2C_FIELD((temp_3 + 0x1E0), M2C_UNK (**)(void *, M2C_UNK, s32, s32), 4);
        var_16 += 1;
        var_18 += 1;
        temp_2_2(temp_4, var_5, var_6, var_7);
    } while ((s32) var_16 < 0x12);
    sp0 = arg0 + 0x1AC;
    var_16_2 = arg0 + 0x184;
    var_18_2 = 4;
    do {
        temp_2_3 = *var_16_2;
        var_5_2 = 0;
        temp_3_2 = M2C_FIELD(temp_2_3, void **, 0x4C);
        temp_4_2 = (void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x1E0);
        if ((arg1 == 1) || (arg1 == 3)) {
            var_5_2 = 1;
        }
        temp_2_4 = M2C_FIELD((temp_3_2 + 0x1E0), M2C_UNK (**)(void *, M2C_UNK), 4);
        var_16_2 += 1;
        var_18_2 -= 1;
        temp_2_4(temp_4_2, var_5_2);
    } while (var_18_2 >= 0);
    var_16_3 = arg0 + 0x198;
    var_17 = 4;
    do {
        temp_6 = *var_16_3;
        var_17 -= 1;
        temp_2_5 = M2C_FIELD(temp_6, void **, 0x4C);
        var_16_3 += 1;
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32, void *), 0x1E4)((void *)temp_6 + M2C_FIELD(temp_2_5, s16 *, 0x1E0), (u32) (arg1 - 2) < 2U, temp_6);
    } while (var_17 >= 0);
    var_16_4 = sp0;
    var_17_2 = 0x1C;
    do {
        temp_6_2 = *var_16_4;
        var_17_2 -= 1;
        temp_2_6 = M2C_FIELD(temp_6_2, void **, 0x4C);
        var_16_4 += 1;
        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_2 + M2C_FIELD(temp_2_6, s16 *, 0x98), ~arg1 != 0, temp_6_2);
    } while (var_17_2 >= 0);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x164);
    temp_2_7 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_3 + M2C_FIELD(temp_2_7, s16 *, 0x1E0), 0, temp_6_3);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x168);
    temp_2_8 = M2C_FIELD(temp_6_4, void **, 0x4C);
    M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_4 + M2C_FIELD(temp_2_8, s16 *, 0x1E0), 0, temp_6_4);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x1B8);
    temp_2_9 = M2C_FIELD(temp_6_5, void **, 0x4C);
    M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_5 + M2C_FIELD(temp_2_9, s16 *, 0x98), 0, temp_6_5);
    temp_6_6 = M2C_FIELD(arg0, void **, 0x1BC);
    temp_2_10 = M2C_FIELD(temp_6_6, void **, 0x4C);
    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_6 + M2C_FIELD(temp_2_10, s16 *, 0x98), 0, temp_6_6);
    temp_6_7 = M2C_FIELD(arg0, void **, 0x1C8);
    temp_2_11 = M2C_FIELD(temp_6_7, void **, 0x4C);
    M2C_FIELD(temp_2_11, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_7 + M2C_FIELD(temp_2_11, s16 *, 0x98), 0, temp_6_7);
    if ((D_005E244C__0035B78C == 2) || (D_005E244C__0035B78C == 4) || (D_005E244C__0035B78C == 5)) {
        temp_6_8 = M2C_FIELD(arg0, void **, 0x144);
        temp_2_12 = M2C_FIELD(temp_6_8, void **, 0x4C);
        M2C_FIELD(temp_2_12, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_8 + M2C_FIELD(temp_2_12, s16 *, 0x1E0), 0, temp_6_8);
        temp_6_9 = M2C_FIELD(arg0, void **, 0x184);
        temp_2_13 = M2C_FIELD(temp_6_9, void **, 0x4C);
        M2C_FIELD(temp_2_13, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_9 + M2C_FIELD(temp_2_13, s16 *, 0x1E0), 0, temp_6_9);
    }
    if (D_005E244C__0035B78C != 2) {
        temp_6_10 = M2C_FIELD(arg0, void **, 0x140);
        temp_2_14 = M2C_FIELD(temp_6_10, void **, 0x4C);
        M2C_FIELD(temp_2_14, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_10 + M2C_FIELD(temp_2_14, s16 *, 0x1E0), 0, temp_6_10);
        temp_6_11 = M2C_FIELD(arg0, void **, 0x19C);
        temp_2_15 = M2C_FIELD(temp_6_11, void **, 0x4C);
        M2C_FIELD(temp_2_15, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_11 + M2C_FIELD(temp_2_15, s16 *, 0x1E0), 0, temp_6_11);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035B78C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 D_005E244C__0035BAD8 __asm__("D_005E244C");

extern "C" void func_0035BAD8(void *arg0, s32 arg1) {
    void **sp0;
    M2C_UNK (*temp_2_2)(void *, M2C_UNK, s32, s32);
    M2C_UNK (*temp_2_4)(void *, M2C_UNK);
    M2C_UNK var_5;
    M2C_UNK var_5_2;
    s32 var_16;
    s32 var_17;
    s32 var_17_2;
    s32 var_18_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_6;
    s32 var_7;
    void **var_16_2;
    void **var_16_3;
    void **var_16_4;
    void **var_18;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;
    void *temp_6_10;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;
    void *temp_6_9;

    var_16 = 0;
    var_18 = arg0 + 0x220;
    do {
        var_2 = 0;
        if ((var_16 == 8) || (var_16 == 0xE)) {
            var_2 = 1;
        }
        var_7 = 0;
        if ((var_2 != 0) && ((arg1 == 1) || (arg1 == 3))) {
            var_7 = 1;
        }
        var_2_2 = 0;
        if ((var_16 == 0) || (var_16 == 2) || (var_16 == 4) || (var_16 == 5) || (var_6 = 0, (var_16 == 0x10))) {
            var_2_2 = 1;
            var_6 = 0;
        }
        if (var_2_2 != 0) {
            var_6 = ((u32) (arg1 - 2) > 1U) ? 0 : 1;
        }
        temp_2 = *var_18;
        var_5 = 0;
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        temp_4 = (void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x1E0);
        if (arg1 != -1) {
            var_5 = (var_7 == 0) ? ((var_6 != 0) ? 0 : 1) : 0;
        }
        temp_2_2 = M2C_FIELD((temp_3 + 0x1E0), M2C_UNK (**)(void *, M2C_UNK, s32, s32), 4);
        var_16 += 1;
        var_18 += 1;
        temp_2_2(temp_4, var_5, var_6, var_7);
    } while (var_16 < 0x11);
    sp0 = arg0 + 0x280;
    var_16_2 = arg0 + 0x264;
    var_18_2 = 1;
    do {
        temp_2_3 = *var_16_2;
        var_5_2 = 0;
        temp_3_2 = M2C_FIELD(temp_2_3, void **, 0x4C);
        temp_4_2 = (void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x1E0);
        if ((arg1 == 1) || (arg1 == 3)) {
            var_5_2 = 1;
        }
        temp_2_4 = M2C_FIELD((temp_3_2 + 0x1E0), M2C_UNK (**)(void *, M2C_UNK), 4);
        var_16_2 += 1;
        var_18_2 -= 1;
        temp_2_4(temp_4_2, var_5_2);
    } while (var_18_2 >= 0);
    var_16_3 = arg0 + 0x26C;
    var_17 = 4;
    do {
        temp_6 = *var_16_3;
        var_17 -= 1;
        temp_2_5 = M2C_FIELD(temp_6, void **, 0x4C);
        var_16_3 += 1;
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32, void *), 0x1E4)((void *)temp_6 + M2C_FIELD(temp_2_5, s16 *, 0x1E0), (u32) (arg1 - 2) < 2U, temp_6);
    } while (var_17 >= 0);
    var_16_4 = sp0;
    var_17_2 = 0x1E;
    do {
        temp_6_2 = *var_16_4;
        var_17_2 -= 1;
        temp_2_6 = M2C_FIELD(temp_6_2, void **, 0x4C);
        var_16_4 += 1;
        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_2 + M2C_FIELD(temp_2_6, s16 *, 0x98), ~arg1 != 0, temp_6_2);
    } while (var_17_2 >= 0);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x248);
    temp_2_7 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_3 + M2C_FIELD(temp_2_7, s16 *, 0x1E0), 0, temp_6_3);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x24C);
    temp_2_8 = M2C_FIELD(temp_6_4, void **, 0x4C);
    M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_4 + M2C_FIELD(temp_2_8, s16 *, 0x1E0), 0, temp_6_4);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x2A8);
    temp_2_9 = M2C_FIELD(temp_6_5, void **, 0x4C);
    M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_5 + M2C_FIELD(temp_2_9, s16 *, 0x98), 0, temp_6_5);
    temp_6_6 = M2C_FIELD(arg0, void **, 0x2AC);
    temp_2_10 = M2C_FIELD(temp_6_6, void **, 0x4C);
    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_6 + M2C_FIELD(temp_2_10, s16 *, 0x98), 0, temp_6_6);
    temp_6_7 = M2C_FIELD(arg0, void **, 0x2B8);
    temp_2_11 = M2C_FIELD(temp_6_7, void **, 0x4C);
    M2C_FIELD(temp_2_11, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_7 + M2C_FIELD(temp_2_11, s16 *, 0x98), 0, temp_6_7);
    temp_6_8 = M2C_FIELD(arg0, void **, 0x2BC);
    temp_2_12 = M2C_FIELD(temp_6_8, void **, 0x4C);
    M2C_FIELD(temp_2_12, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_8 + M2C_FIELD(temp_2_12, s16 *, 0x98), 0, temp_6_8);
    if (D_005E244C__0035BAD8 != 2) {
        temp_6_9 = M2C_FIELD(arg0, void **, 0x228);
        temp_2_13 = M2C_FIELD(temp_6_9, void **, 0x4C);
        M2C_FIELD(temp_2_13, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_9 + M2C_FIELD(temp_2_13, s16 *, 0x1E0), 0, temp_6_9);
        temp_6_10 = M2C_FIELD(arg0, void **, 0x270);
        temp_2_14 = M2C_FIELD(temp_6_10, void **, 0x4C);
        M2C_FIELD(temp_2_14, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_10 + M2C_FIELD(temp_2_14, s16 *, 0x1E0), 0, temp_6_10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035BAD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_003551BC__0035BDD0(void *, void *) __asm__("func_003551BC");
extern "C" s32 func_00355178__0035BDD0(void *, void *) __asm__("func_00355178");
extern "C" f32 D_00652F28__0035BDD0 __asm__("D_00652F28");
extern "C" f32 D_00652F2C__0035BDD0 __asm__("D_00652F2C");
extern "C" char D_00652B38__0035BDD0[] __asm__("D_00652B38");
extern "C" char D_00652B50__0035BDD0[] __asm__("D_00652B50");
extern "C" char D_00652B68__0035BDD0[] __asm__("D_00652B68");
extern "C" char D_00652B80__0035BDD0[] __asm__("D_00652B80");
extern "C" char D_00652B98__0035BDD0[] __asm__("D_00652B98");
extern "C" char D_00652BB0__0035BDD0[] __asm__("D_00652BB0");
extern "C" char D_00652BC8__0035BDD0[] __asm__("D_00652BC8");
extern "C" char D_00652BE0__0035BDD0[] __asm__("D_00652BE0");
extern "C" char D_00652BF8__0035BDD0[] __asm__("D_00652BF8");
extern "C" char D_00652C10__0035BDD0[] __asm__("D_00652C10");
extern "C" char D_00652C30__0035BDD0[] __asm__("D_00652C30");
extern "C" char D_00652C50__0035BDD0[] __asm__("D_00652C50");
extern "C" char D_00652C70__0035BDD0[] __asm__("D_00652C70");
extern "C" char D_00652C88__0035BDD0[] __asm__("D_00652C88");
extern "C" char D_00652CA0__0035BDD0[] __asm__("D_00652CA0");
extern "C" char D_00652CB8__0035BDD0[] __asm__("D_00652CB8");
extern "C" char D_00652CD0__0035BDD0[] __asm__("D_00652CD0");
extern "C" char D_00652CE8__0035BDD0[] __asm__("D_00652CE8");
extern "C" char D_00652D00__0035BDD0[] __asm__("D_00652D00");
extern "C" char D_00652D18__0035BDD0[] __asm__("D_00652D18");
extern "C" char D_00652D30__0035BDD0[] __asm__("D_00652D30");
extern "C" char D_00652D48__0035BDD0[] __asm__("D_00652D48");
extern "C" char D_00652D60__0035BDD0[] __asm__("D_00652D60");
extern "C" char D_00652D78__0035BDD0[] __asm__("D_00652D78");
extern "C" char D_00652D88__0035BDD0[] __asm__("D_00652D88");
extern "C" char D_00652D98__0035BDD0[] __asm__("D_00652D98");
extern "C" char D_00652DA8__0035BDD0[] __asm__("D_00652DA8");
extern "C" char D_00652DB8__0035BDD0[] __asm__("D_00652DB8");
extern "C" char D_00652DC8__0035BDD0[] __asm__("D_00652DC8");
extern "C" char D_00652DD8__0035BDD0[] __asm__("D_00652DD8");
extern "C" char D_00652DE8__0035BDD0[] __asm__("D_00652DE8");
extern "C" char D_00652DF8__0035BDD0[] __asm__("D_00652DF8");
extern "C" char D_00652E08__0035BDD0[] __asm__("D_00652E08");
extern "C" char D_00652E18__0035BDD0[] __asm__("D_00652E18");
extern "C" char D_00652E28__0035BDD0[] __asm__("D_00652E28");
extern "C" char D_00652E38__0035BDD0[] __asm__("D_00652E38");
extern "C" char D_00652E48__0035BDD0[] __asm__("D_00652E48");
extern "C" char D_00652E58__0035BDD0[] __asm__("D_00652E58");
extern "C" char D_00652E68__0035BDD0[] __asm__("D_00652E68");
extern "C" char D_00652E78__0035BDD0[] __asm__("D_00652E78");
extern "C" char D_00652E88__0035BDD0[] __asm__("D_00652E88");
extern "C" char D_00652E98__0035BDD0[] __asm__("D_00652E98");
extern "C" char D_00652EA8__0035BDD0[] __asm__("D_00652EA8");
extern "C" char D_00652EB8__0035BDD0[] __asm__("D_00652EB8");
extern "C" char D_00652EC8__0035BDD0[] __asm__("D_00652EC8");
extern "C" char D_00652ED8__0035BDD0[] __asm__("D_00652ED8");
extern "C" char D_00652EE8__0035BDD0[] __asm__("D_00652EE8");
extern "C" char D_00652EF8__0035BDD0[] __asm__("D_00652EF8");
extern "C" char D_00652F08__0035BDD0[] __asm__("D_00652F08");
extern "C" char D_00652F18__0035BDD0[] __asm__("D_00652F18");

/* the screen's panel file, which the named texts and lines are looked up in */
static inline void *file_0035BDD0(u8 *self) {
    u8 *o = *(u8 **)(self + 0x60);
    u8 *vt = *(u8 **)(o + 0x3C);
    return ((void *(*)(void *))*(u32 *)(vt + 0xAC))(o + *(s16 *)(vt + 0xA8));
}
static inline void text_0035BDD0(u8 *self, s32 to, char *name) {
    *(s32 *)(self + to) = func_003551BC__0035BDD0(file_0035BDD0(self), name);
}
static inline void line_0035BDD0(u8 *self, s32 to, char *name) {
    *(s32 *)(self + to) = func_00355178__0035BDD0(file_0035BDD0(self), name);
}
extern "C" void func_0035BDD0(u8 *self) {
    u8 *o, *vt;

    text_0035BDD0(self, 0x74, D_00652B38__0035BDD0);
    text_0035BDD0(self, 0x78, D_00652B50__0035BDD0);
    text_0035BDD0(self, 0x7C, D_00652B68__0035BDD0);
    text_0035BDD0(self, 0x80, D_00652B80__0035BDD0);
    text_0035BDD0(self, 0x84, D_00652B98__0035BDD0);
    text_0035BDD0(self, 0x88, D_00652BB0__0035BDD0);
    text_0035BDD0(self, 0x8C, D_00652BC8__0035BDD0);
    text_0035BDD0(self, 0x90, D_00652BE0__0035BDD0);
    text_0035BDD0(self, 0x94, D_00652BF8__0035BDD0);
    text_0035BDD0(self, 0x98, D_00652C10__0035BDD0);
    text_0035BDD0(self, 0x9C, D_00652C30__0035BDD0);
    text_0035BDD0(self, 0xA0, D_00652C50__0035BDD0);
    text_0035BDD0(self, 0xA4, D_00652C70__0035BDD0);
    text_0035BDD0(self, 0xA8, D_00652C88__0035BDD0);
    text_0035BDD0(self, 0xAC, D_00652CA0__0035BDD0);
    text_0035BDD0(self, 0xB0, D_00652CB8__0035BDD0);
    text_0035BDD0(self, 0xB4, D_00652CD0__0035BDD0);
    text_0035BDD0(self, 0xB8, D_00652CE8__0035BDD0);
    o = *(u8 **)(self + 0xB8);
    vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0xFC))(o + *(s16 *)(vt + 0xF8), D_00652F28__0035BDD0, D_00652F2C__0035BDD0);
    o = *(u8 **)(self + 0xB8);
    vt = *(u8 **)(o + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x9C))(o + *(s16 *)(vt + 0x98), 0x10);
    text_0035BDD0(self, 0xBC, D_00652D00__0035BDD0);
    text_0035BDD0(self, 0xC0, D_00652D18__0035BDD0);
    text_0035BDD0(self, 0xC4, D_00652D30__0035BDD0);
    text_0035BDD0(self, 0xC8, D_00652D48__0035BDD0);
    text_0035BDD0(self, 0xCC, D_00652D60__0035BDD0);
    line_0035BDD0(self, 0xD0, D_00652D78__0035BDD0);
    line_0035BDD0(self, 0xD4, D_00652D88__0035BDD0);
    line_0035BDD0(self, 0xD8, D_00652D98__0035BDD0);
    line_0035BDD0(self, 0xDC, D_00652DA8__0035BDD0);
    line_0035BDD0(self, 0xE0, D_00652DB8__0035BDD0);
    line_0035BDD0(self, 0xE4, D_00652DC8__0035BDD0);
    line_0035BDD0(self, 0xE8, D_00652DD8__0035BDD0);
    line_0035BDD0(self, 0xEC, D_00652DE8__0035BDD0);
    line_0035BDD0(self, 0xF0, D_00652DF8__0035BDD0);
    line_0035BDD0(self, 0xF4, D_00652E08__0035BDD0);
    line_0035BDD0(self, 0xF8, D_00652E18__0035BDD0);
    line_0035BDD0(self, 0xFC, D_00652E28__0035BDD0);
    line_0035BDD0(self, 0x100, D_00652E38__0035BDD0);
    line_0035BDD0(self, 0x104, D_00652E48__0035BDD0);
    line_0035BDD0(self, 0x108, D_00652E58__0035BDD0);
    line_0035BDD0(self, 0x10C, D_00652E68__0035BDD0);
    line_0035BDD0(self, 0x110, D_00652E78__0035BDD0);
    line_0035BDD0(self, 0x114, D_00652E88__0035BDD0);
    line_0035BDD0(self, 0x118, D_00652E98__0035BDD0);
    line_0035BDD0(self, 0x11C, D_00652EA8__0035BDD0);
    line_0035BDD0(self, 0x120, D_00652EB8__0035BDD0);
    line_0035BDD0(self, 0x124, D_00652EC8__0035BDD0);
    line_0035BDD0(self, 0x128, D_00652ED8__0035BDD0);
    line_0035BDD0(self, 0x12C, D_00652EE8__0035BDD0);
    line_0035BDD0(self, 0x130, D_00652EF8__0035BDD0);
    line_0035BDD0(self, 0x134, D_00652F08__0035BDD0);
    line_0035BDD0(self, 0x138, D_00652F18__0035BDD0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035BDD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 58/58 seeds, cover 1.00 */
/* ghidra */
struct code_0035C6D0 {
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
extern "C" int D_00608314__0035C6D0 __asm__("D_00608314");
extern "C" void func_0034A3A4__0035C6D0(int) __asm__("func_0034A3A4");
extern "C" void * func_00355178__0035C6D0(void *, s32) __asm__("func_00355178");
extern "C" void * func_003551BC__0035C6D0(void *, s32) __asm__("func_003551BC");
extern "C" s32 func_0038D464__0035C6D0(void *, s32) __asm__("func_0038D464");
extern "C" s32 func_00457AB0__0035C6D0(s32, s32, s32) __asm__("func_00457AB0");

extern "C" u8 D_00652F30__0035C6D0 __asm__("D_00652F30");
extern "C" u8 D_00652F48__0035C6D0 __asm__("D_00652F48");
extern "C" u8 D_00652F60__0035C6D0 __asm__("D_00652F60");
extern "C" u8 D_00652F78__0035C6D0 __asm__("D_00652F78");
extern "C" u8 D_00652F98__0035C6D0 __asm__("D_00652F98");
extern "C" u8 D_00652FB0__0035C6D0 __asm__("D_00652FB0");
extern "C" u8 D_00652FC8__0035C6D0 __asm__("D_00652FC8");
extern "C" u8 D_00652FE0__0035C6D0 __asm__("D_00652FE0");
extern "C" u8 D_00652FF8__0035C6D0 __asm__("D_00652FF8");
extern "C" u8 D_00653010__0035C6D0 __asm__("D_00653010");
extern "C" u8 D_00653028__0035C6D0 __asm__("D_00653028");
extern "C" u8 D_00653048__0035C6D0 __asm__("D_00653048");
extern "C" u8 D_00653068__0035C6D0 __asm__("D_00653068");
extern "C" u8 D_00653080__0035C6D0 __asm__("D_00653080");
extern "C" u8 D_00653098__0035C6D0 __asm__("D_00653098");
extern "C" u8 D_006530B0__0035C6D0 __asm__("D_006530B0");
extern "C" u8 D_006530C8__0035C6D0 __asm__("D_006530C8");
extern "C" u8 D_006530E0__0035C6D0 __asm__("D_006530E0");
extern "C" u8 D_006530F8__0035C6D0 __asm__("D_006530F8");
extern "C" u8 D_00653110__0035C6D0 __asm__("D_00653110");
extern "C" u8 D_00653128__0035C6D0 __asm__("D_00653128");
extern "C" u8 D_00653140__0035C6D0 __asm__("D_00653140");
extern "C" u8 D_00653158__0035C6D0 __asm__("D_00653158");
extern "C" u8 D_00653170__0035C6D0 __asm__("D_00653170");
extern "C" u8 D_00653188__0035C6D0 __asm__("D_00653188");
extern "C" u8 D_006531A0__0035C6D0 __asm__("D_006531A0");
extern "C" u8 D_006531B8__0035C6D0 __asm__("D_006531B8");
extern "C" u8 D_006531D0__0035C6D0 __asm__("D_006531D0");
extern "C" u8 D_006531E8__0035C6D0 __asm__("D_006531E8");
extern "C" u8 D_00653200__0035C6D0 __asm__("D_00653200");
extern "C" u8 D_00653218__0035C6D0 __asm__("D_00653218");
extern "C" u8 D_00653228__0035C6D0 __asm__("D_00653228");
extern "C" u8 D_00653240__0035C6D0 __asm__("D_00653240");
extern "C" u8 D_00653258__0035C6D0 __asm__("D_00653258");
extern "C" u8 D_00653270__0035C6D0 __asm__("D_00653270");
extern "C" u8 D_00653288__0035C6D0 __asm__("D_00653288");
extern "C" u8 D_00653298__0035C6D0 __asm__("D_00653298");
extern "C" u8 D_006532B0__0035C6D0 __asm__("D_006532B0");
extern "C" u8 D_006532C8__0035C6D0 __asm__("D_006532C8");
extern "C" u8 D_006532E0__0035C6D0 __asm__("D_006532E0");
extern "C" u8 D_006532F8__0035C6D0 __asm__("D_006532F8");
extern "C" u8 D_00653310__0035C6D0 __asm__("D_00653310");
extern "C" u8 D_00653328__0035C6D0 __asm__("D_00653328");
extern "C" u8 D_00653340__0035C6D0 __asm__("D_00653340");
extern "C" u8 D_00653358__0035C6D0 __asm__("D_00653358");
extern "C" u8 D_00653368__0035C6D0 __asm__("D_00653368");
extern "C" u8 D_00653380__0035C6D0 __asm__("D_00653380");
extern "C" u8 D_00653398__0035C6D0 __asm__("D_00653398");
extern "C" u8 D_006533B0__0035C6D0 __asm__("D_006533B0");
extern "C" u8 D_006533C8__0035C6D0 __asm__("D_006533C8");
extern "C" u8 D_006533E0__0035C6D0 __asm__("D_006533E0");
extern "C" u8 D_006533F8__0035C6D0 __asm__("D_006533F8");
extern "C" u8 D_00653410__0035C6D0 __asm__("D_00653410");
extern "C" u8 D_00653428__0035C6D0 __asm__("D_00653428");
extern "C" u8 D_00653440__0035C6D0 __asm__("D_00653440");
extern "C" u8 D_00653458__0035C6D0 __asm__("D_00653458");
extern "C" u8 D_00653470__0035C6D0 __asm__("D_00653470");
extern "C" void func_0035C6D0(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 uVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652F30__0035C6D0));
  *(u32 *)(param_1 + 0x13c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652F48__0035C6D0));
  *(u32 *)(param_1 + 0x140) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652F60__0035C6D0));
  *(u32 *)(param_1 + 0x144) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652F78__0035C6D0));
  *(u32 *)(param_1 + 0x148) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652F98__0035C6D0));
  *(u32 *)(param_1 + 0x14c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652FB0__0035C6D0));
  *(u32 *)(param_1 + 0x150) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652FC8__0035C6D0));
  *(u32 *)(param_1 + 0x154) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652FE0__0035C6D0));
  *(u32 *)(param_1 + 0x158) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00652FF8__0035C6D0));
  *(u32 *)(param_1 + 0x15c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653010__0035C6D0));
  *(u32 *)(param_1 + 0x160) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653028__0035C6D0));
  *(u32 *)(param_1 + 0x164) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653048__0035C6D0));
  *(u32 *)(param_1 + 0x168) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653068__0035C6D0));
  *(u32 *)(param_1 + 0x16c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653080__0035C6D0));
  *(u32 *)(param_1 + 0x170) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653098__0035C6D0));
  *(u32 *)(param_1 + 0x174) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_006530B0__0035C6D0));
  *(u32 *)(param_1 + 0x178) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_006530C8__0035C6D0));
  *(u32 *)(param_1 + 0x17c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_006530E0__0035C6D0));
  *(u32 *)(param_1 + 0x180) = uVar2;
  uVar3 = func_0038D464__0035C6D0(*(u32 *)(D_00608314__0035C6D0 + 0x100),0x21);
  func_00457AB0__0035C6D0(auStack_30,uVar3,0xffffffffffffffff);
  iVar1 = *(int *)(*(int *)(param_1 + 0x180) + 0x4c);
  (**(code_0035C6D0 **)(iVar1 + 0xf4))(*(int *)(param_1 + 0x180) + (int)*(short *)(iVar1 + 0xf0),auStack_30);
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_006530F8__0035C6D0));
  *(u32 *)(param_1 + 0x184) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653110__0035C6D0));
  *(u32 *)(param_1 + 0x188) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653128__0035C6D0));
  *(u32 *)(param_1 + 0x18c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653140__0035C6D0));
  *(u32 *)(param_1 + 400) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653158__0035C6D0));
  iVar1 = D_00608314__0035C6D0;
  *(u32 *)(param_1 + 0x194) = uVar2;
  uVar3 = func_0038D464__0035C6D0(*(u32 *)(iVar1 + 0x100),0x21);
  func_00457AB0__0035C6D0(auStack_30,uVar3,0xffffffffffffffff);
  iVar1 = *(int *)(*(int *)(param_1 + 0x194) + 0x4c);
  (**(code_0035C6D0 **)(iVar1 + 0xf4))(*(int *)(param_1 + 0x194) + (int)*(short *)(iVar1 + 0xf0),auStack_30);
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653170__0035C6D0));
  *(u32 *)(param_1 + 0x198) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_00653188__0035C6D0));
  *(u32 *)(param_1 + 0x19c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_006531A0__0035C6D0));
  *(u32 *)(param_1 + 0x1a0) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_006531B8__0035C6D0));
  *(u32 *)(param_1 + 0x1a4) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_003551BC__0035C6D0(uVar3,((s32)&D_006531D0__0035C6D0));
  *(u32 *)(param_1 + 0x1a8) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006531E8__0035C6D0));
  *(u32 *)(param_1 + 0x1ac) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653200__0035C6D0));
  *(u32 *)(param_1 + 0x1b0) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653218__0035C6D0));
  *(u32 *)(param_1 + 0x1b4) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653228__0035C6D0));
  *(u32 *)(param_1 + 0x1b8) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653240__0035C6D0));
  *(u32 *)(param_1 + 0x1bc) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653258__0035C6D0));
  *(u32 *)(param_1 + 0x1c0) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653270__0035C6D0));
  *(u32 *)(param_1 + 0x1c4) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653288__0035C6D0));
  *(u32 *)(param_1 + 0x1c8) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653298__0035C6D0));
  *(u32 *)(param_1 + 0x1cc) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006532B0__0035C6D0));
  *(u32 *)(param_1 + 0x1d0) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006532C8__0035C6D0));
  *(u32 *)(param_1 + 0x1d4) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006532E0__0035C6D0));
  *(u32 *)(param_1 + 0x1d8) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006532F8__0035C6D0));
  *(u32 *)(param_1 + 0x1dc) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653310__0035C6D0));
  *(u32 *)(param_1 + 0x1e0) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653328__0035C6D0));
  *(u32 *)(param_1 + 0x1e4) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653340__0035C6D0));
  *(u32 *)(param_1 + 0x1e8) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653358__0035C6D0));
  *(u32 *)(param_1 + 0x1ec) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653368__0035C6D0));
  *(u32 *)(param_1 + 0x1f0) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653380__0035C6D0));
  *(u32 *)(param_1 + 500) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653398__0035C6D0));
  *(u32 *)(param_1 + 0x1f8) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006533B0__0035C6D0));
  *(u32 *)(param_1 + 0x1fc) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006533C8__0035C6D0));
  *(u32 *)(param_1 + 0x200) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006533E0__0035C6D0));
  *(u32 *)(param_1 + 0x204) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_006533F8__0035C6D0));
  *(u32 *)(param_1 + 0x208) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653410__0035C6D0));
  *(u32 *)(param_1 + 0x20c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653428__0035C6D0));
  *(u32 *)(param_1 + 0x210) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653440__0035C6D0));
  *(u32 *)(param_1 + 0x214) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653458__0035C6D0));
  *(u32 *)(param_1 + 0x218) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x3c);
  uVar3 = (**(code_0035C6D0 **)(iVar1 + 0xac))(*(int *)(param_1 + 0x60) + (int)*(short *)(iVar1 + 0xa8));
  uVar2 = func_00355178__0035C6D0(uVar3,((s32)&D_00653470__0035C6D0));
  *(u32 *)(param_1 + 0x21c) = uVar2;
  func_0034A3A4__0035C6D0(*(u32 *)(param_1 + 0x1b0));
  func_0034A3A4__0035C6D0(*(u32 *)(param_1 + 0x1fc));
  func_0034A3A4__0035C6D0(*(u32 *)(param_1 + 0x20c));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035C6D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 520/520 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* ghidra */
struct code_0035D158 {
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
extern "C" int D_00608314__0035D158 __asm__("D_00608314");
extern "C" void * func_00355178__0035D158(void *, s32) __asm__("func_00355178");
extern "C" void * func_003551BC__0035D158(void *, s32) __asm__("func_003551BC");
extern "C" s32 func_0038D464__0035D158(void *, s32) __asm__("func_0038D464");
extern "C" s32 func_00457AB0__0035D158(s32, s32, s32) __asm__("func_00457AB0");

extern "C" u8 D_00653488__0035D158 __asm__("D_00653488");
extern "C" u8 D_006534A0__0035D158 __asm__("D_006534A0");
extern "C" u8 D_006534B8__0035D158 __asm__("D_006534B8");
extern "C" u8 D_006534D0__0035D158 __asm__("D_006534D0");
extern "C" u8 D_006534E8__0035D158 __asm__("D_006534E8");
extern "C" u8 D_00653500__0035D158 __asm__("D_00653500");
extern "C" u8 D_00653518__0035D158 __asm__("D_00653518");
extern "C" u8 D_00653530__0035D158 __asm__("D_00653530");
extern "C" u8 D_00653548__0035D158 __asm__("D_00653548");
extern "C" u8 D_00653560__0035D158 __asm__("D_00653560");
extern "C" u8 D_00653578__0035D158 __asm__("D_00653578");
extern "C" u8 D_00653598__0035D158 __asm__("D_00653598");
extern "C" u8 D_006535B8__0035D158 __asm__("D_006535B8");
extern "C" u8 D_006535D8__0035D158 __asm__("D_006535D8");
extern "C" u8 D_006535F0__0035D158 __asm__("D_006535F0");
extern "C" u8 D_00653608__0035D158 __asm__("D_00653608");
extern "C" u8 D_00653620__0035D158 __asm__("D_00653620");
extern "C" u8 D_00653638__0035D158 __asm__("D_00653638");
extern "C" u8 D_00653650__0035D158 __asm__("D_00653650");
extern "C" u8 D_00653668__0035D158 __asm__("D_00653668");
extern "C" u8 D_00653680__0035D158 __asm__("D_00653680");
extern "C" u8 D_00653698__0035D158 __asm__("D_00653698");
extern "C" u8 D_006536B0__0035D158 __asm__("D_006536B0");
extern "C" u8 D_006536C8__0035D158 __asm__("D_006536C8");
extern "C" u8 D_006536E0__0035D158 __asm__("D_006536E0");
extern "C" u8 D_006536F0__0035D158 __asm__("D_006536F0");
extern "C" u8 D_00653700__0035D158 __asm__("D_00653700");
extern "C" u8 D_00653710__0035D158 __asm__("D_00653710");
extern "C" u8 D_00653720__0035D158 __asm__("D_00653720");
extern "C" u8 D_00653730__0035D158 __asm__("D_00653730");
extern "C" u8 D_00653740__0035D158 __asm__("D_00653740");
extern "C" u8 D_00653750__0035D158 __asm__("D_00653750");
extern "C" u8 D_00653760__0035D158 __asm__("D_00653760");
extern "C" u8 D_00653770__0035D158 __asm__("D_00653770");
extern "C" u8 D_00653780__0035D158 __asm__("D_00653780");
extern "C" u8 D_00653790__0035D158 __asm__("D_00653790");
extern "C" u8 D_006537A0__0035D158 __asm__("D_006537A0");
extern "C" u8 D_006537B0__0035D158 __asm__("D_006537B0");
extern "C" u8 D_006537C0__0035D158 __asm__("D_006537C0");
extern "C" u8 D_006537D0__0035D158 __asm__("D_006537D0");
extern "C" u8 D_006537E0__0035D158 __asm__("D_006537E0");
extern "C" u8 D_006537F0__0035D158 __asm__("D_006537F0");
extern "C" u8 D_00653800__0035D158 __asm__("D_00653800");
extern "C" u8 D_00653810__0035D158 __asm__("D_00653810");
extern "C" u8 D_00653820__0035D158 __asm__("D_00653820");
extern "C" u8 D_00653830__0035D158 __asm__("D_00653830");
extern "C" u8 D_00653840__0035D158 __asm__("D_00653840");
extern "C" u8 D_00653850__0035D158 __asm__("D_00653850");
extern "C" u8 D_00653860__0035D158 __asm__("D_00653860");
extern "C" u8 D_00653870__0035D158 __asm__("D_00653870");
extern "C" u8 D_00653880__0035D158 __asm__("D_00653880");
extern "C" u8 D_00653890__0035D158 __asm__("D_00653890");
extern "C" u8 D_006538A0__0035D158 __asm__("D_006538A0");
extern "C" u8 D_006538B0__0035D158 __asm__("D_006538B0");
extern "C" u8 D_006538C0__0035D158 __asm__("D_006538C0");
struct func_0035D158_GV1B { char pad[60]; };
struct func_0035D158_GV1 : func_0035D158_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV2B { char pad[60]; };
struct func_0035D158_GV2 : func_0035D158_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV3B { char pad[60]; };
struct func_0035D158_GV3 : func_0035D158_GV3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV4B { char pad[60]; };
struct func_0035D158_GV4 : func_0035D158_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV5B { char pad[60]; };
struct func_0035D158_GV5 : func_0035D158_GV5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV6B { char pad[60]; };
struct func_0035D158_GV6 : func_0035D158_GV6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV7B { char pad[60]; };
struct func_0035D158_GV7 : func_0035D158_GV7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV8B { char pad[60]; };
struct func_0035D158_GV8 : func_0035D158_GV8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV9B { char pad[60]; };
struct func_0035D158_GV9 : func_0035D158_GV9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV10B { char pad[60]; };
struct func_0035D158_GV10 : func_0035D158_GV10B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV11B { char pad[60]; };
struct func_0035D158_GV11 : func_0035D158_GV11B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV12B { char pad[60]; };
struct func_0035D158_GV12 : func_0035D158_GV12B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV13B { char pad[60]; };
struct func_0035D158_GV13 : func_0035D158_GV13B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV14B { char pad[60]; };
struct func_0035D158_GV14 : func_0035D158_GV14B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV15B { char pad[60]; };
struct func_0035D158_GV15 : func_0035D158_GV15B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV16B { char pad[60]; };
struct func_0035D158_GV16 : func_0035D158_GV16B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV17B { char pad[60]; };
struct func_0035D158_GV17 : func_0035D158_GV17B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV18B { char pad[60]; };
struct func_0035D158_GV18 : func_0035D158_GV18B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV19B { char pad[60]; };
struct func_0035D158_GV19 : func_0035D158_GV19B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV20B { char pad[60]; };
struct func_0035D158_GV20 : func_0035D158_GV20B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV21B { char pad[60]; };
struct func_0035D158_GV21 : func_0035D158_GV21B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV22B { char pad[60]; };
struct func_0035D158_GV22 : func_0035D158_GV22B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV23B { char pad[60]; };
struct func_0035D158_GV23 : func_0035D158_GV23B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV24B { char pad[60]; };
struct func_0035D158_GV24 : func_0035D158_GV24B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV25B { char pad[60]; };
struct func_0035D158_GV25 : func_0035D158_GV25B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV26B { char pad[60]; };
struct func_0035D158_GV26 : func_0035D158_GV26B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV27B { char pad[60]; };
struct func_0035D158_GV27 : func_0035D158_GV27B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV28B { char pad[60]; };
struct func_0035D158_GV28 : func_0035D158_GV28B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV29B { char pad[60]; };
struct func_0035D158_GV29 : func_0035D158_GV29B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV30B { char pad[60]; };
struct func_0035D158_GV30 : func_0035D158_GV30B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV31B { char pad[60]; };
struct func_0035D158_GV31 : func_0035D158_GV31B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV32B { char pad[60]; };
struct func_0035D158_GV32 : func_0035D158_GV32B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV33B { char pad[60]; };
struct func_0035D158_GV33 : func_0035D158_GV33B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV34B { char pad[60]; };
struct func_0035D158_GV34 : func_0035D158_GV34B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV35B { char pad[60]; };
struct func_0035D158_GV35 : func_0035D158_GV35B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV36B { char pad[60]; };
struct func_0035D158_GV36 : func_0035D158_GV36B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV37B { char pad[60]; };
struct func_0035D158_GV37 : func_0035D158_GV37B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV38B { char pad[60]; };
struct func_0035D158_GV38 : func_0035D158_GV38B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV39B { char pad[60]; };
struct func_0035D158_GV39 : func_0035D158_GV39B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV40B { char pad[60]; };
struct func_0035D158_GV40 : func_0035D158_GV40B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV41B { char pad[60]; };
struct func_0035D158_GV41 : func_0035D158_GV41B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV42B { char pad[60]; };
struct func_0035D158_GV42 : func_0035D158_GV42B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV43B { char pad[60]; };
struct func_0035D158_GV43 : func_0035D158_GV43B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV44B { char pad[60]; };
struct func_0035D158_GV44 : func_0035D158_GV44B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV45B { char pad[60]; };
struct func_0035D158_GV45 : func_0035D158_GV45B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV46B { char pad[60]; };
struct func_0035D158_GV46 : func_0035D158_GV46B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV47B { char pad[60]; };
struct func_0035D158_GV47 : func_0035D158_GV47B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV48B { char pad[60]; };
struct func_0035D158_GV48 : func_0035D158_GV48B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV49B { char pad[60]; };
struct func_0035D158_GV49 : func_0035D158_GV49B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV50B { char pad[60]; };
struct func_0035D158_GV50 : func_0035D158_GV50B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV51B { char pad[60]; };
struct func_0035D158_GV51 : func_0035D158_GV51B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV52B { char pad[60]; };
struct func_0035D158_GV52 : func_0035D158_GV52B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV53B { char pad[60]; };
struct func_0035D158_GV53 : func_0035D158_GV53B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV54B { char pad[60]; };
struct func_0035D158_GV54 : func_0035D158_GV54B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0035D158_GV55B { char pad[60]; };
struct func_0035D158_GV55 : func_0035D158_GV55B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
extern "C" void func_0035D158(void *param_1) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  u8 auStack_30 [16];
  
  lVar4 = (s32)(int)auStack_30;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV1 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653488__0035D158));
  *(void **)((int)param_1 + 0x220) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV2 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006534A0__0035D158));
  *(void **)((int)param_1 + 0x224) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV3 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006534B8__0035D158));
  *(void **)((int)param_1 + 0x228) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV4 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006534D0__0035D158));
  *(void **)((int)param_1 + 0x22c) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV5 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006534E8__0035D158));
  *(void **)((int)param_1 + 0x230) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV6 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653500__0035D158));
  *(void **)((int)param_1 + 0x234) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV7 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653518__0035D158));
  *(void **)((int)param_1 + 0x238) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV8 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653530__0035D158));
  *(void **)((int)param_1 + 0x23c) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV9 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653548__0035D158));
  *(void **)((int)param_1 + 0x240) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV10 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653560__0035D158));
  *(void **)((int)param_1 + 0x244) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV11 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653578__0035D158));
  *(void **)((int)param_1 + 0x248) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV12 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653598__0035D158));
  *(void **)((int)param_1 + 0x24c) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV13 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006535B8__0035D158));
  *(void **)((int)param_1 + 0x250) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV14 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006535D8__0035D158));
  *(void **)((int)param_1 + 0x254) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV15 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006535F0__0035D158));
  *(void **)((int)param_1 + 600) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV16 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653608__0035D158));
  *(void **)((int)param_1 + 0x25c) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV17 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653620__0035D158));
  *(void **)((int)param_1 + 0x260) = pvVar2;
  lVar3 = func_0038D464__0035D158(*(void **)(D_00608314__0035D158 + 0x100),0x21);
  func_00457AB0__0035D158(lVar4,lVar3,-1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x238) + 0x4c);
  (**(code_0035D158 **)(iVar1 + 0xf4))(*(int *)((int)param_1 + 0x238) + (int)*(short *)(iVar1 + 0xf0),lVar4);
  lVar3 = func_0038D464__0035D158(*(void **)(D_00608314__0035D158 + 0x100),0x32);
  func_00457AB0__0035D158(lVar4,lVar3,-1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x244) + 0x4c);
  (**(code_0035D158 **)(iVar1 + 0xf4))(*(int *)((int)param_1 + 0x244) + (int)*(short *)(iVar1 + 0xf0),lVar4);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV18 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653638__0035D158));
  *(void **)((int)param_1 + 0x264) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV19 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653650__0035D158));
  *(void **)((int)param_1 + 0x268) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV20 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653668__0035D158));
  *(void **)((int)param_1 + 0x26c) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV21 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653680__0035D158));
  *(void **)((int)param_1 + 0x270) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV22 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_00653698__0035D158));
  *(void **)((int)param_1 + 0x274) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV23 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006536B0__0035D158));
  *(void **)((int)param_1 + 0x278) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV24 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_003551BC__0035D158(pvVar2,((s32)&D_006536C8__0035D158));
  *(void **)((int)param_1 + 0x27c) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV25 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006536E0__0035D158));
  *(void **)((int)param_1 + 0x280) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV26 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006536F0__0035D158));
  *(void **)((int)param_1 + 0x284) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV27 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653700__0035D158));
  *(void **)((int)param_1 + 0x288) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV28 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653710__0035D158));
  *(void **)((int)param_1 + 0x28c) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV29 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653720__0035D158));
  *(void **)((int)param_1 + 0x290) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV30 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653730__0035D158));
  *(void **)((int)param_1 + 0x294) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV31 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653740__0035D158));
  *(void **)((int)param_1 + 0x298) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV32 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653750__0035D158));
  *(void **)((int)param_1 + 0x29c) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV33 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653760__0035D158));
  *(void **)((int)param_1 + 0x2a0) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV34 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653770__0035D158));
  *(void **)((int)param_1 + 0x2a4) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV35 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653780__0035D158));
  *(void **)((int)param_1 + 0x2a8) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV36 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653790__0035D158));
  *(void **)((int)param_1 + 0x2ac) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV37 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006537A0__0035D158));
  *(void **)((int)param_1 + 0x2b0) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV38 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006537B0__0035D158));
  *(void **)((int)param_1 + 0x2b4) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV39 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006537C0__0035D158));
  *(void **)((int)param_1 + 0x2b8) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV40 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006537D0__0035D158));
  *(void **)((int)param_1 + 700) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV41 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006537E0__0035D158));
  *(void **)((int)param_1 + 0x2c0) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV42 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006537F0__0035D158));
  *(void **)((int)param_1 + 0x2c4) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV43 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653800__0035D158));
  *(void **)((int)param_1 + 0x2c8) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV44 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653810__0035D158));
  *(void **)((int)param_1 + 0x2cc) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV45 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653820__0035D158));
  *(void **)((int)param_1 + 0x2d0) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV46 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653830__0035D158));
  *(void **)((int)param_1 + 0x2d4) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV47 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653840__0035D158));
  *(void **)((int)param_1 + 0x2d8) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV48 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653850__0035D158));
  *(void **)((int)param_1 + 0x2dc) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV49 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653860__0035D158));
  *(void **)((int)param_1 + 0x2e0) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV50 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653870__0035D158));
  *(void **)((int)param_1 + 0x2e4) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV51 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653880__0035D158));
  *(void **)((int)param_1 + 0x2e8) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV52 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_00653890__0035D158));
  *(void **)((int)param_1 + 0x2ec) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV53 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006538A0__0035D158));
  *(void **)((int)param_1 + 0x2f0) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV54 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006538B0__0035D158));
  *(void **)((int)param_1 + 0x2f4) = pvVar2;
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x60) + 0x3c);
  pvVar2 = (void *)((func_0035D158_GV55 *)(*(int *)((int)param_1 + 0x60)))->f();
  pvVar2 = func_00355178__0035D158(pvVar2,((s32)&D_006538C0__0035D158));
  *(void **)((int)param_1 + 0x2f8) = pvVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035D158);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0035DB70(...);
extern "C" u8 * D_006582AC__0035DB70 __asm__("D_006582AC");
extern "C" short D_006582A8__0035DB70 __asm__("D_006582A8");
extern "C" u8 D_00658188__0035DB70 __asm__("D_00658188");
extern "C" s32 func_00350984__0035DB70(s32, s32, u32, u32, u32, u32) __asm__("func_00350984");

extern "C" s32 func_0035DB70(s32 param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  
  func_00350984__0035DB70(param_1,param_2,0,0,8,0);
  iVar3 = (int)param_1;
  *(int *)(iVar3 + 0x60) = (int)param_2;
  *(u32 *)(iVar3 + 0x48) = *(u32 *)(iVar3 + 0x48) & 0xffffffef;
  *(u8 **)(iVar3 + 0x5c) = &D_00658188__0035DB70;
  (*(code_0035DB70 *)D_006582AC__0035DB70)(iVar3 + D_006582A8__0035DB70,0x80e6d03f,0xffe6d03f,0xffe6d03f);
  *(u32 *)(iVar3 + 100) = 0;
  puVar1 = (u32 *)(iVar3 + 0x78);
  *(u32 *)(iVar3 + 0x88) = 0;
  iVar2 = 3;
  *(u32 *)(iVar3 + 0x9c) = 0;
  *(u32 *)(iVar3 + 0xa0) = 0;
  do {
    puVar1[-4] = 0;
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (-1 < iVar2);
  iVar2 = 3;
  puVar1 = (u32 *)(iVar3 + 0x98);
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -1;
  } while (-1 < iVar2);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035B29C", func_0035DB70);
#endif

/* ghidra */
typedef void code(...);
extern "C" u8 D_00658188;
extern "C" void func_00350B24__0035DC80(void *, s32) __asm__("func_00350B24");

extern "C" void func_0035DC80(s32 param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = (int)param_1;
  piVar2 = (int *)(iVar4 + 0x78);
  *(u8 **)(iVar4 + 0x5c) = &D_00658188;
  do {
    iVar1 = piVar2[-4];
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
    }
    if ((iVar3 != 0) && (iVar1 = *piVar2, iVar1 != 0)) {
      (**(code **)(*(int *)(iVar1 + 0x4c) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 8),3);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 4);
  piVar2 = (int *)(iVar4 + 0x90);
  iVar3 = 2;
  do {
    iVar4 = *piVar2;
    if (iVar4 != 0) {
      (**(code **)(*(int *)(iVar4 + 0x4c) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 0x4c) + 8),3);
    }
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 1;
  } while (-1 < iVar3);
  func_00350B24__0035DC80(param_1,param_2);
  return;
}
