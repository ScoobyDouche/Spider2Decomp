#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B19C0(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B19C0(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B19C0(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B19C0(s8 *) __asm__("func_0058F980");
extern "C" s8 D_006725C8__004B19C0 __asm__("D_006725C8");
static inline void name_init__004B19C0(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B19C0(*p) ? func_0058B948__004B19C0(*p) : *p);
        p++;
    }
    func_0058C688__004B19C0(str, s, 0x1B);
    func_0058F980__004B19C0(str);
}
extern "C" u32 *func_004B19C0(u32 *arg0) {
    name_init__004B19C0(arg0, &D_006725C8__004B19C0);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 276/276 seeds, cover 1.00; arm 24/24 states, cover 0.94 */
/* m2c --context */
extern "C" M2C_UNK func_0051A720__004B1AA4(M2C_UNK) __asm__("func_0051A720");
extern "C" M2C_UNK func_00579568__004B1AA4(void **, void **, void **, void *) __asm__("func_00579568");
extern "C" void *D_00611FFC__004B1AA4 __asm__("D_00611FFC");
extern "C" s32 D_00612008__004B1AA4 __asm__("D_00612008");
extern "C" M2C_UNK D_00673738__004B1AA4 __asm__("D_00673738");
extern "C" f32 D_00680654__004B1AA4 __asm__("D_00680654");

extern "C" void func_004B1AA4(s32 arg0, void *arg1, void *arg2, void *arg3) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    void * &sp20 = *(void * *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    void * &sp60 = *(void * *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    void * &sp70 = *(void * *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 temp_f1;
    s32 temp_2;
    s32 temp_3;
    void *temp_2_2;

    temp_3 = M2C_FIELD(arg3, s32 *, 0x38);
    if (temp_3 == 0) {
        goto block_6;
    }
    if (temp_3 != 1) {
        goto block_4;
    }
    if (D_00680654__004B1AA4 != 0.0f) {
        goto block_12;
    }
    goto block_7;
block_4:
    if (temp_3 != 2) {
        goto block_7;
    }
    if (D_00680654__004B1AA4 == 0.0f) {
        goto block_13;
    }
block_6:
block_7:
    temp_2 = (D_00612008__004B1AA4 + 0xF) & ~0xF;
    D_00612008__004B1AA4 = temp_2 + 0x1C;
    if (temp_2 == 0) {
        goto block_9;
    }
    M2C_FIELD(temp_2, void **, 0x10) = arg3;
    M2C_FIELD(temp_2, void **, 8) = arg1;
    M2C_FIELD(temp_2, void **, 0xC) = arg2;
    M2C_FIELD(temp_2, M2C_UNK **, 4) = &D_00673738__004B1AA4;
    M2C_FIELD(&sp20, s128 *, 0) = (s128) M2C_FIELD(arg1, s128 *, 0);
    M2C_FIELD(&sp20, s128 *, 0x10) = (s128) M2C_FIELD(arg1, s128 *, 0x10);
    M2C_FIELD(&sp20, s128 *, 0x20) = (s128) M2C_FIELD(arg1, s128 *, 0x20);
    M2C_FIELD(&sp20, s128 *, 0x30) = (s128) M2C_FIELD(arg1, s128 *, 0x30);
    temp_2_2 = arg2 + 0x20;
    sp60 = M2C_FIELD(arg2, void **, 0x20);
    sp64 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp68 = M2C_FIELD(temp_2_2, f32 *, 8);
    sp6C = M2C_FIELD(temp_2_2, f32 *, 0xC);
    M2C_FIELD(&sp60, f32 *, 0xC) = 1.0f;
    func_00579568__004B1AA4(&sp70, &sp20, &sp60, arg1);
    sp2C = sp7C;
    sp20 = sp70;
    sp24 = sp74;
    sp28 = sp78;
    M2C_FIELD(&sp20, f32 *, 0xC) = 1.0f;
    func_00579568__004B1AA4(&sp30, D_00611FFC__004B1AA4 + 0x80, &sp20, sp70);
    sp2C = sp3C;
    sp20 = sp30;
    sp24 = sp34;
    temp_f1 = sp38 - (M2C_FIELD(arg2, f32 *, 0x30) * M2C_FIELD(arg1, f32 *, 0x58));
    M2C_FIELD(&sp20, f32 *, 0xC) = 1.0f;
    sp28 = temp_f1;
    func_00579568__004B1AA4(&sp30, D_00611FFC__004B1AA4 + 0x40, &sp20, sp30);
    M2C_FIELD(temp_2, f32 *, 0x14) = sp3C;
block_9:
    if (M2C_FIELD(D_00611FFC__004B1AA4, s32 *, 0x358) == 0) {
        goto block_11;
    }
    func_0051A720__004B1AA4(0);
block_11:
    M2C_FIELD(temp_2, s32 *, 0) = (s32) M2C_FIELD(D_00611FFC__004B1AA4, s32 *, 0x2F4);
    M2C_FIELD(D_00611FFC__004B1AA4, s32 *, 0x2F4) = temp_2;
    M2C_FIELD(D_00611FFC__004B1AA4, s32 *, 0x2FC) = (s32) (M2C_FIELD(D_00611FFC__004B1AA4, s32 *, 0x2FC) + 1);
block_12:
block_13:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B19C0", func_004B1AA4);
#endif

extern "C" void func_004B1D48(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

/* m2c --context */
extern "C" void * func_0051473C__004B1D60(s32) __asm__("func_0051473C");
extern "C" void func_004B1D60(s32 arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_3;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;
    void *var_4;

    temp_2 = func_0051473C__004B1D60(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, void **, 0x1C) = temp_2;
    var_4 = temp_2;
    if (M2C_FIELD(var_4, u8 *, 0) == 0xD) {
        var_4 = *M2C_FIELD(var_4, void ***, 0x6C);
    }
    temp_2_2 = M2C_FIELD(var_4, void **, 0xA0);
    var_3 = 0;
    if (temp_2_2 != NULL) {
        var_3 = ({ s32 sm2_b = M2C_FIELD(temp_2_2, s32 *, 8) & 4; sm2_b; }) != 0;
    }
    if (!(var_3 != 0)) {
        return;
    }
    {
        f32 tf = M2C_FIELD(arg1, f32 *, 0x2C);
        M2C_FIELD(arg1, f32 *, 0x2C) = M2C_FIELD(arg1, f32 *, 0x30);
        M2C_FIELD(arg1, f32 *, 0x30) = tf;
    }
    {
        s32 ti = M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(arg1, s32 *, 0x20) = M2C_FIELD(arg1, s32 *, 0x24);
        M2C_FIELD(arg1, s32 *, 0x24) = ti;
    }
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B1DE8(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B1E14(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B1E14 __asm__("D_006744C8");

extern "C" void func_004B1E14(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B1E14;
    if (temp_5 != 0) {
        func_003C7EF0__004B1E14(arg0, temp_5);
    }
}

extern "C" s32 func_0058B900__004B1E44(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B1E44(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B1E44(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B1E44(s8 *) __asm__("func_0058F980");
extern "C" s8 D_006725E0__004B1E44 __asm__("D_006725E0");
static inline void name_init__004B1E44(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B1E44(*p) ? func_0058B948__004B1E44(*p) : *p);
        p++;
    }
    func_0058C688__004B1E44(str, s, 0x1B);
    func_0058F980__004B1E44(str);
}
extern "C" u32 *func_004B1E44(u32 *arg0) {
    name_init__004B1E44(arg0, &D_006725E0__004B1E44);
    return arg0;
}

extern "C" void func_004B1F28(void) {
}

extern "C" void func_004B1F30(void) {
}

extern "C" void func_004B1F38(void) {
}

extern "C" void func_004B1F40(void) {
}

extern "C" M2C_UNK func_003C7EF0__004B1F48(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B1F48 __asm__("D_006744A0");

extern "C" void func_004B1F48(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B1F48;
    if (temp_5 != 0) {
        func_003C7EF0__004B1F48(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B1F78(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B1F78 __asm__("D_006744C8");

extern "C" void func_004B1F78(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B1F78;
    if (temp_5 != 0) {
        func_003C7EF0__004B1F78(arg0, temp_5);
    }
}

extern "C" s32 func_0058B900__004B1FA8(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B1FA8(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B1FA8(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B1FA8(s8 *) __asm__("func_0058F980");
extern "C" s8 D_006725F8__004B1FA8 __asm__("D_006725F8");
static inline void name_init__004B1FA8(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B1FA8(*p) ? func_0058B948__004B1FA8(*p) : *p);
        p++;
    }
    func_0058C688__004B1FA8(str, s, 0x1B);
    func_0058F980__004B1FA8(str);
}
extern "C" u32 *func_004B1FA8(u32 *arg0) {
    name_init__004B1FA8(arg0, &D_006725F8__004B1FA8);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 134/134 seeds, cover 0.76 */
/* ghidra */
struct code__004B208C {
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
extern "C" u32 * D_00612008__004B208C __asm__("D_00612008");
extern "C" int D_00611FFC__004B208C __asm__("D_00611FFC");
extern "C" u8 D_00673640__004B208C __asm__("D_00673640");
extern "C" s32 func_0051A720__004B208C(s32) __asm__("func_0051A720");

extern "C" void func_004B208C(s32 param_1,int param_2,u32 param_3,u32 param_4) {
  int iVar1;
  u32 *puVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  puVar2 = (u32 *)((int)D_00612008__004B208C + 0xfU & 0xfffffff0);
  D_00612008__004B208C = puVar2 + 5;
  *(u32 *)(*(int *)(param_2 + 0x4c) + 4) = *(u32 *)(*(int *)(param_2 + 0x4c) + 4) | 0x2000000;
  if (puVar2 != (u32 *)0x0) {
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    puVar2[1] = &D_00673640__004B208C;
  }
  (**(code__004B208C **)(puVar2[1] + 0x14))((int)puVar2 + (int)*(short *)(puVar2[1] + 0x10),aiStack_30);
  if (*(int *)(D_00611FFC__004B208C + 0x358) != 0) {
    func_0051A720__004B208C(0);
  }
  iVar1 = D_00611FFC__004B208C;
  if (aiStack_30[0] == 1) {
    *puVar2 = *(u32 *)(D_00611FFC__004B208C + 0x2f4);
    *(u32 **)(iVar1 + 0x2f4) = puVar2;
    *(int *)(iVar1 + 0x2fc) = *(int *)(iVar1 + 0x2fc) + 1;
  }
  else if (aiStack_30[0] == 0) {
    *puVar2 = *(u32 *)(D_00611FFC__004B208C + 0x2f0);
    *(u32 **)(iVar1 + 0x2f0) = puVar2;
    *(int *)(iVar1 + 0x2f8) = *(int *)(iVar1 + 0x2f8) + 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B19C0", func_004B208C);
#endif

extern "C" void func_004B2188(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

/* m2c --context */
extern "C" void * func_0051473C__004B21A0(s32) __asm__("func_0051473C");
extern "C" void func_004B21A0(s32 arg0, void *arg1) {
    s32 temp_3;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;
    void *var_4;

    temp_2 = func_0051473C__004B21A0(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, void **, 0x1C) = temp_2;
    var_4 = temp_2;
    if (M2C_FIELD(var_4, u8 *, 0) == 0xD) {
        var_4 = *M2C_FIELD(var_4, void ***, 0x6C);
    }
    temp_2_2 = M2C_FIELD(var_4, void **, 0xA0);
    var_3 = 0;
    if (temp_2_2 != NULL) {
        var_3 = ({ s32 sm2_b = M2C_FIELD(temp_2_2, s32 *, 8) & 4; sm2_b; }) != 0;
    }
    if (var_3 != 0) {
        temp_3 = M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
        M2C_FIELD(arg1, s32 *, 0x24) = temp_3;
    }
}

extern "C" void func_004B2218(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B2244(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B2244 __asm__("D_006744A0");

extern "C" void func_004B2244(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B2244;
    if (temp_5 != 0) {
        func_003C7EF0__004B2244(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B2274(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B2274 __asm__("D_006744C8");

extern "C" void func_004B2274(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B2274;
    if (temp_5 != 0) {
        func_003C7EF0__004B2274(arg0, temp_5);
    }
}

extern "C" s32 func_0058B900__004B22A4(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B22A4(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B22A4(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B22A4(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672608__004B22A4 __asm__("D_00672608");
static inline void name_init__004B22A4(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B22A4(*p) ? func_0058B948__004B22A4(*p) : *p);
        p++;
    }
    func_0058C688__004B22A4(str, s, 0x1B);
    func_0058F980__004B22A4(str);
}
extern "C" u32 *func_004B22A4(u32 *arg0) {
    name_init__004B22A4(arg0, &D_00672608__004B22A4);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 1.00 */
/* ghidra */
struct code__004B2388 {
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
extern "C" u32 * D_00612008__004B2388 __asm__("D_00612008");
extern "C" int D_00611FFC__004B2388 __asm__("D_00611FFC");
extern "C" u8 D_006735B0__004B2388 __asm__("D_006735B0");
extern "C" s32 func_0051A720__004B2388(s32) __asm__("func_0051A720");

extern "C" void func_004B2388(s32 param_1,u32 param_2,u32 param_3,u32 param_4) {
  int iVar1;
  u32 *puVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  puVar2 = (u32 *)((int)D_00612008__004B2388 + 0xfU & 0xfffffff0);
  D_00612008__004B2388 = puVar2 + 5;
  if (puVar2 != (u32 *)0x0) {
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    puVar2[1] = &D_006735B0__004B2388;
  }
  (**(code__004B2388 **)(puVar2[1] + 0x14))((int)puVar2 + (int)*(short *)(puVar2[1] + 0x10),aiStack_30);
  if (*(int *)(D_00611FFC__004B2388 + 0x358) != 0) {
    func_0051A720__004B2388(0);
  }
  iVar1 = D_00611FFC__004B2388;
  if (aiStack_30[0] == 1) {
    *puVar2 = *(u32 *)(D_00611FFC__004B2388 + 0x2f4);
    *(u32 **)(iVar1 + 0x2f4) = puVar2;
    *(int *)(iVar1 + 0x2fc) = *(int *)(iVar1 + 0x2fc) + 1;
  }
  else if (aiStack_30[0] == 0) {
    *puVar2 = *(u32 *)(D_00611FFC__004B2388 + 0x2f0);
    *(u32 **)(iVar1 + 0x2f0) = puVar2;
    *(int *)(iVar1 + 0x2f8) = *(int *)(iVar1 + 0x2f8) + 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B19C0", func_004B2388);
#endif

extern "C" void func_004B246C(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x3C);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x3C) = (s32) (temp_2_2 + arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" void *func_004D34D4__004B2494(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_0051031C__004B2494(s64 *) __asm__("func_0051031C");
extern "C" M2C_UNK func_00511BC0__004B2494(s32, M2C_UNK *, s32 *, s32 *, M2C_UNK, s32, s32, f32, f32) __asm__("func_00511BC0");
extern "C" void *func_0051473C__004B2494(s64 *, s32) __asm__("func_0051473C");
extern "C" s32 D_00611080__004B2494 __asm__("D_00611080");
extern "C" void *D_00611D64__004B2494 __asm__("D_00611D64");
extern "C" M2C_UNK D_00672610__004B2494 __asm__("D_00672610");
extern "C" M2C_UNK D_0067A328__004B2494 __asm__("D_0067A328");

extern "C" void func_004B2494(s32, void *arg1) {
    s64 sp[4];
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    s32 sp30;
    s32 sp34[3];
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f5;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_10;
    s32 temp_16;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_9;
    s32 var_3_3;
    s32 var_5;
    s32 var_5_2;
    s64 *var_3;
    s64 *var_3_2;
    s64 *var_4;
    s64 *var_4_2;
    void *temp_2;
    void *temp_2_2;
    void *var_4_3;

    var_4 = sp;
    var_5 = 3;
    var_3 = M2C_FIELD(arg1, s64 **, 0x18);
    do {
        var_5 -= 1;
        *var_4 = *var_3;
        var_3 += 1;
        var_4 += 1;
    } while (var_5 >= 0);
    if ((*(u8 *)((u8 *)sp + 0x4)) == 0) {
        M2C_FIELD(arg1, void **, 0x1C) = NULL;
    } else {
        M2C_FIELD(arg1, void **, 0x1C) = func_0051473C__004B2494(sp, var_5);
    }
    var_4_2 = M2C_FIELD(arg1, s64 **, 0x3C);
    var_3_2 = sp;
    var_5_2 = 3;
    do {
        var_5_2 -= 1;
        *var_3_2 = *var_4_2;
        var_4_2 += 1;
        var_3_2 += 1;
    } while (var_5_2 >= 0);
    if ((*(u8 *)((u8 *)sp + 0x4)) != 0) {
        M2C_FIELD(arg1, void **, 0x40) = func_0051473C__004B2494(sp, var_5_2);
    } else {
        M2C_FIELD(arg1, void **, 0x40) = (void *) D_00611D64__004B2494;
    }
    var_4_3 = M2C_FIELD(arg1, void **, 0x40);
    if (M2C_FIELD(var_4_3, u8 *, 0) == 0xD) {
        var_4_3 = *M2C_FIELD(var_4_3, void ***, 0x6C);
    }
    temp_2 = M2C_FIELD(var_4_3, void **, 0xA0);
    var_3_3 = 0;
    if (temp_2 != NULL) {
        var_3_3 = (M2C_FIELD(temp_2, s32 *, 8) & 4) != 0;
    }
    if (var_3_3 != 0) {
        temp_f1 = M2C_FIELD(arg1, f32 *, 0x5C);
        M2C_FIELD(arg1, f32 *, 0x5C) = (f32) M2C_FIELD(arg1, f32 *, 0x58);
        M2C_FIELD(arg1, f32 *, 0x58) = temp_f1;
    }
    if (M2C_FIELD(arg1, void **, 0x1C) != NULL) {
        temp_2_2 = func_004D34D4__004B2494(0x30, 4, 0);
        M2C_FIELD(arg1, void **, 0x14) = temp_2_2;
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, M2C_UNK **, 4) = &D_0067A328__004B2494;
        }
        temp_2_3 = func_0051031C__004B2494(M2C_FIELD(arg1, s64 **, 0x18));
        M2C_FIELD(temp_2_2, s32 *, 0xC) = temp_2_3;
        if (temp_2_3 == 0) {
            M2C_FIELD(temp_2_2, s32 *, 0xC) = (s32) D_00611080__004B2494;
        }
        M2C_FIELD(temp_2_2, M2C_UNK **, 8) = &D_00672610__004B2494;
        temp_10 = 1 << 0x1F;
        M2C_FIELD(temp_2_2, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
        M2C_FIELD(temp_2_2, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
        temp_f0 = M2C_FIELD(arg1, f32 *, 0x20);
        temp_f1_2 = M2C_FIELD(arg1, f32 *, 0x24);
        temp_f5 = M2C_FIELD(arg1, f32 *, 0x28);
        sp2C = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x2C) = 1.0f;
        sp20 = temp_f0;
        sp24 = temp_f1_2;
        sp28 = temp_f5;
        temp_9 = ((s32) ((s32) (temp_f5 * 255.0f) + 1) >> 1) << 0x10;
        M2C_FIELD(temp_2_2, s32 *, 0x24) = (s32) (((s32) ((s32) (temp_f0 * 255.0f) + 1) >> 1) | (((s32) ((s32) (temp_f1_2 * 255.0f) + 1) >> 1) << 8) | temp_9 | temp_10);
        func_00511BC0__004B2494(M2C_FIELD(temp_2_2, s32 *, 0xC), M2C_FIELD(temp_2_2, M2C_UNK **, 8), &sp30, sp34, 0, temp_9, temp_10, M2C_FIELD(temp_2_2, f32 *, 0x1C), M2C_FIELD(temp_2_2, f32 *, 0x20));
        temp_16 = 0x100 - sp30;
        var_f1 = (f32) temp_16;
        if (temp_16 < 0) {
            var_f1 += 4294967296.0f;
        }
        M2C_FIELD(temp_2_2, f32 *, 0x10) = (f32) (var_f1 * 0.5f);
        temp_2_4 = 0x40 - sp34[0];
        var_f1_2 = (f32) temp_2_4;
        if (temp_2_4 < 0) {
            var_f1_2 += 4294967296.0f;
        }
        M2C_FIELD(temp_2_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_2_2, f32 *, 0x14) = (f32) (var_f1_2 * 0.5f);
        return;
    }
    M2C_FIELD(arg1, void **, 0x14) = NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B19C0", func_004B2494);
#endif

extern "C" M2C_UNK func_004D3514(void *);
extern "C" M2C_UNK func_005104DC(s32);
extern "C" s32 D_00611080;

extern "C" void func_004B2730(s32, void *arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    void *temp_16;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_4 != 0) {
        func_005148CC(temp_4);
        M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    }
    temp_4_2 = M2C_FIELD(arg1, s32 *, 0x40);
    if (temp_4_2 != 0) {
        func_005148CC(temp_4_2);
        M2C_FIELD(arg1, s32 *, 0x40) = 0;
    }
    temp_16 = M2C_FIELD(arg1, void **, 0x14);
    if (temp_16 != NULL) {
        temp_4_3 = M2C_FIELD(temp_16, s32 *, 0xC);
        if ((temp_4_3 != 0) && (temp_4_3 != D_00611080)) {
            func_005104DC(temp_4_3);
        }
        func_004D3514(temp_16);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006741C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006741D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006741E8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674200);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674218);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674230);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674240);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674250);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674278);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674288);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006742A0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006742B8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006742C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006742E8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006742F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674308);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674338);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674358);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674364);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674368);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674380);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674390);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006743A8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006743C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674430);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006744A0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006744C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674530);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006745A0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_006745E8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674A10);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674A28);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674A48);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674A68);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674A88);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674AA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674AD8);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674AF0);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674B08);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674B20);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674B30);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674B48);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674B60);

INCLUDE_RODATA("asm/nonmatchings/cod/004B19C0", D_00674B70);
