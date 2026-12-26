#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

extern "C" void func_00328B3C__0013DE4C(const char *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__0013DE4C __asm__("D_005E1CB8");

ai_locomotion::~ai_locomotion() {
    if (D_005E1CB8__0013DE4C == 0)
        func_00328B3C__0013DE4C(__PRETTY_FUNCTION__);
}

#ifdef NON_MATCHING
/* equivalent: eq 211/211 seeds, cover 0.96 */
/* m2c --context */
extern "C" M2C_UNK D_005DF798__0013DEBC __asm__("D_005DF798");
extern "C" M2C_UNK D_005DF7D8__0013DEBC __asm__("D_005DF7D8");

extern "C" void func_0013DEBC(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_6;
    s32 var_6_2;

    var_6 = 0;
    if (arg0 != NULL) {
        var_6 = M2C_FIELD(arg0, s32 *, 8) == (s32) ((M2C_UNK *)((u8 *)&D_005DF798__0013DEBC + (M2C_FIELD(arg0, s32 *, 0xC) * 0xC)));
    }
    if ((var_6 != 0) && (arg0 != NULL)) {
        var_2 = M2C_FIELD(arg0, s32 *, 4);
        if (var_2 == 0) {
            var_2 = M2C_FIELD(arg0, s32 *, 8);
        }
        *(s32 *)var_2 = (s32) M2C_FIELD(arg0, s32 *, 0);
        var_3 = M2C_FIELD(arg0, s32 *, 0);
        if (var_3 == 0) {
            var_3 = M2C_FIELD(arg0, s32 *, 8);
        }
        M2C_FIELD(var_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
        temp_3 = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) - 1);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    var_6_2 = 0;
    if (arg0 != NULL) {
        var_6_2 = M2C_FIELD(arg0, s32 *, 8) == (s32) ((M2C_UNK *)((u8 *)&D_005DF7D8__0013DEBC + (M2C_FIELD(arg0, s32 *, 0xC) * 0xC)));
    }
    if ((var_6_2 != 0) && (arg0 != NULL)) {
        var_2_2 = M2C_FIELD(arg0, s32 *, 4);
        if (var_2_2 == 0) {
            var_2_2 = M2C_FIELD(arg0, s32 *, 8);
        }
        *(s32 *)var_2_2 = (s32) M2C_FIELD(arg0, s32 *, 0);
        var_3_2 = M2C_FIELD(arg0, s32 *, 0);
        if (var_3_2 == 0) {
            var_3_2 = M2C_FIELD(arg0, s32 *, 8);
        }
        M2C_FIELD(var_3_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
        temp_3_2 = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) - 1);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013DEBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0013DFC8 {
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
extern "C" int D_006817C8__0013DFC8 __asm__("D_006817C8");
extern "C" int D_006817CC__0013DFC8 __asm__("D_006817CC");
extern "C" int D_006817D0__0013DFC8 __asm__("D_006817D0");
extern "C" u32 D_005DF798__0013DFC8 __asm__("D_005DF798");
extern "C" u32 D_005DF79C__0013DFC8 __asm__("D_005DF79C");
extern "C" u32 D_005DF7A0__0013DFC8 __asm__("D_005DF7A0");
extern "C" s32 func_00219F9C__0013DFC8(s32) __asm__("func_00219F9C");
extern "C" s32 func_003C7EA0__0013DFC8(s32) __asm__("func_003C7EA0");

extern "C" void func_0013DFC8(int *param_1) {
  int iVar1;
  int iVar2;
  s32 uVar3;
  int *piVar4;
  
  param_1[0x4d] = 0;
  param_1[0x43] = D_006817C8__0013DFC8;
  param_1[0x44] = D_006817CC__0013DFC8;
  param_1[0x45] = D_006817D0__0013DFC8;
  param_1[0x4b] = 0;
  uVar3 = func_003C7EA0__0013DFC8(0x98);
  iVar2 = func_00219F9C__0013DFC8(uVar3);
  iVar1 = param_1[3];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[9] = iVar2;
  param_1[2] = 0;
  piVar4 = &D_005DF798__0013DFC8 + iVar1 * 3;
  iVar2 = *piVar4;
  param_1[1] = 0;
  *param_1 = iVar2;
  if (*piVar4 != 0) {
    *(int **)(*piVar4 + 4) = param_1;
  }
  *piVar4 = (int)param_1;
  if (*param_1 == 0) {
    (&D_005DF79C__0013DFC8)[iVar1 * 3] = param_1;
  }
  param_1[2] = (int)piVar4;
  (&D_005DF7A0__0013DFC8)[iVar1 * 3] = (&D_005DF7A0__0013DFC8)[iVar1 * 3] + 1;
  param_1[4] = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013DFC8);
#endif

extern "C" M2C_UNK func_0013DEBC__0013E08C(void *) __asm__("func_0013DEBC");
extern "C" M2C_UNK func_0013EDDC__0013E08C(void *, M2C_UNK) __asm__("func_0013EDDC");
extern "C" M2C_UNK func_0021A054__0013E08C(s32, M2C_UNK) __asm__("func_0021A054");

extern "C" void func_0013E08C(void *arg0) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x12C) != 0) {
        func_0013EDDC__0013E08C(arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_4 != 0) {
        func_0021A054__0013E08C(temp_4, 3);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0013DEBC__0013E08C(arg0);
}

struct Unk0013E0E4_0;
struct Unk0013E0E4_1;
struct Unk0013E0E4_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0013E0E4_1 {
    char pad0[0x20];
    Unk0013E0E4_0* f20;
};

extern "C" int func_0013E0E4(Unk0013E0E4_1* a4) {
    return a4->f20->f4;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E0F0(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30);
}

extern "C" M2C_UNK func_0030B3C0(void *);

extern "C" s32 func_0013E134(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
        func_0030B3C0(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0xC);
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E174(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E1BC(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30);
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E200(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x10;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E248(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x20;
}

extern "C" M2C_UNK func_0030AD58(void *);

extern "C" s32 func_0013E290(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x20;
}

/* m2c --context */
extern "C" void func_0030B168__0013E2D8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0013E2D8(void *) __asm__("func_0030B1E4");
extern "C" void func_0013E2D8(void *arg0, void *arg1) {
    void *temp_10;
    void *temp_11;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_7 = arg1 + 0x10;
    temp_9 = arg1 + 0x20;
    temp_11 = arg1 + 0x30;
    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    temp_2 = M2C_FIELD(temp_16, void **, 0xC);
    M2C_FIELD(temp_2, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_6 = temp_2 + 0x10;
    temp_8 = temp_2 + 0x20;
    temp_10 = temp_2 + 0x30;
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(temp_2, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(temp_2, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_9, f32 *, 0xC);
    M2C_FIELD(temp_2, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(temp_11, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(temp_11, f32 *, 8);
    M2C_FIELD(temp_10, f32 *, 0xC) = (f32) M2C_FIELD(temp_11, f32 *, 0xC);
    func_0030B168__0013E2D8(temp_16, 0);
    func_0030B1E4__0013E2D8(temp_16);
    temp_3 = M2C_FIELD(temp_16, void **, 0);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)(temp_16 + M2C_FIELD(temp_3, s16 *, 0x58));
}

extern "C" void func_0030B168__0013E3C4(void *, M2C_UNK) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0013E3C4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__0013E3C4(void *) __asm__("func_0030B3C0");

extern "C" void func_0013E3C4(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_2;
    void *temp_3;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 4);
    if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
        func_0030B3C0__0013E3C4(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0xC);
    M2C_FIELD(temp_2, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_0030B168__0013E3C4(temp_16, 0);
    func_0030B1E4__0013E3C4(temp_16);
    temp_3 = M2C_FIELD(temp_16, void **, 0);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)(temp_16 + M2C_FIELD(temp_3, s16 *, 0x58));
}

void ai_locomotion::vfunc_82() {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" u8 *func_0013E174__0013E454(void *) __asm__("func_0013E174");
extern "C" u8 *func_003C7EA0__0013E454(s32) __asm__("func_003C7EA0");
extern "C" void func_001399C8__0013E454(void *, void *) __asm__("func_001399C8");
extern "C" void func_00459D08__0013E454(void *, s32, s32) __asm__("func_00459D08");

extern "C" void func_0013E454(u8 *a0, u8 *a1, s32 a2, s32 a3, s32 a4, f32 f0) {
    u8 *p0 = *(u8 **)(a1 + 0x0);
    u8 *pos0 = func_0013E174__0013E454(a0);
    f32 dz0 = *(f32 *)(p0 + 0x8) - *(f32 *)(pos0 + 0x8);
    f32 dx0 = *(f32 *)(p0 + 0x0) - *(f32 *)(pos0 + 0x0);
    f32 dy0 = *(f32 *)(p0 + 0x4) - *(f32 *)(pos0 + 0x4);
    f32 distSq0 = dx0 * dx0 + dy0 * dy0 + dz0 * dz0;

    u8 *begin = *(u8 **)(a1 + 0x0);
    u8 *end = *(u8 **)(a1 + 0x4);
    s32 lastIdx = ((s32)((u32)(end - begin) * 0xAAAAAAABu) >> 2) - 1;
    u8 *pLast = begin + lastIdx * 0xC;
    u8 *pos1 = func_0013E174__0013E454(a0);
    f32 dz1 = *(f32 *)(pLast + 0x8) - *(f32 *)(pos1 + 0x8);
    f32 dx1 = *(f32 *)(pLast + 0x0) - *(f32 *)(pos1 + 0x0);
    f32 dy1 = *(f32 *)(pLast + 0x4) - *(f32 *)(pos1 + 0x4);
    f32 distSq1 = dx1 * dx1 + dy1 * dy1 + dz1 * dz1;

    if (distSq1 < distSq0) {
        u8 *vt = *(u8 **)(a0 + 0x150);
        u8 *pt = *(u8 **)(a1 + 0x0);
        ((void (*)(void *, u8 *, s32, s32, s32, s32, f32))*(u32 *)(vt + 0x94))(
            a0 + *(s16 *)(vt + 0x90), pt, a2, 0, a3, a4, f0);
    } else {
        u8 *begin2 = *(u8 **)(a1 + 0x0);
        u8 *end2 = *(u8 **)(a1 + 0x4);
        u8 *vt = *(u8 **)(a0 + 0x150);
        s32 lastIdx2 = ((s32)((u32)(end2 - begin2) * 0xAAAAAAABu) >> 2) - 1;
        u8 *pt = begin2 + lastIdx2 * 0xC;
        ((void (*)(void *, u8 *, s32, s32, s32, s32, f32))*(u32 *)(vt + 0x94))(
            a0 + *(s16 *)(vt + 0x90), pt, a2, 0, a3, a4, f0);
    }

    if (*(u8 **)(a0 + 0x12C) == 0) {
        u8 *obj = func_003C7EA0__0013E454(0x50);
        *(u8 **)(a0 + 0x12C) = obj;
        *(s8 *)(obj + 0x3E) = 1;
        *(s32 *)(obj + 0x30) = 5;
        *(s32 *)(obj + 0x38) = 3;
        *(s32 *)(obj + 0x0) = 0;
        *(s32 *)(obj + 0x4) = 0;
        *(s32 *)(obj + 0xC) = 0;
        *(s32 *)(obj + 0x10) = 0;
        *(s32 *)(obj + 0x14) = 0;
        *(s32 *)(obj + 0x1C) = 0;
        *(s32 *)(obj + 0x20) = 0;
        *(s32 *)(obj + 0x24) = 0;
        *(s32 *)(obj + 0x2C) = 0;
        *(s8 *)(obj + 0x3C) = 1;
        *(s8 *)(obj + 0x3D) = 1;
    }

    u8 *s = *(u8 **)(a0 + 0x12C);
    *(u8 **)(s + 0x4) = *(u8 **)(s + 0x0);
    *(u8 **)(s + 0x24) = *(u8 **)(s + 0x20);
    *(s8 *)(s + 0x3D) = 1;

    func_001399C8__0013E454(s, a1);
    func_00459D08__0013E454(s, 0x14, 0);

    s = *(u8 **)(a0 + 0x12C);
    if (*(s8 *)(s + 0x3C) != 0) {
        *(s8 *)(s + 0x3D) = 0;
    } else {
        *(s8 *)(s + 0x3D) = 1;
    }
    *(s8 *)(s + 0x3C) = 1;
    *(s8 *)(a0 + 0x146) = 1;
    *(s32 *)(a0 + 0x130) = 1;

    u8 *vt2 = *(u8 **)(a0 + 0x150);
    u8 *res = ((u8 *(*)(void *))*(u32 *)(vt2 + 0x2CC))(a0 + *(s16 *)(vt2 + 0x2C8));
    if (*(s8 *)(res + 0x8E) != 0) {
        *(s8 *)(res + 0x8E) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013E454);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 45/45 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" void func_001395AC__0013E7C4(void *, s32) __asm__("func_001395AC");
extern "C" void func_001399C8__0013E7C4(void *, void *) __asm__("func_001399C8");
extern "C" void func_00139C98__0013E7C4(void *, void *) __asm__("func_00139C98");
extern "C" f32 * func_0013E174__0013E7C4(void *) __asm__("func_0013E174");
extern "C" void * func_003C7EA0__0013E7C4(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0013E7C4(void *) __asm__("func_003C7EF0");
extern "C" void func_004584C4__0013E7C4(void *) __asm__("func_004584C4");

static inline void put_0013E7C4(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0013E7C4(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0013E7C4(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
struct Point_0013E7C4 { f32 v[3]; };
struct Points_0013E7C4 { Point_0013E7C4 *begin, *end; s32 pad8; Point_0013E7C4 *top; };
struct Times_0013E7C4 { f32 *begin, *end; s32 pad8; f32 *top; };
struct Spline_0013E7C4 {
    Points_0013E7C4 knots;
    Times_0013E7C4 times;
    Points_0013E7C4 points;                                        /* 0x20 */
    s32 steps, w34, kind;
    u8 b3C, stale, b3E;
};
struct Work_0013E7C4 { f32 first[4], last[4], d[4]; Spline_0013E7C4 kept; };
#define SPLINE_0013E7C4 (*(Spline_0013E7C4 **)(self + 0x12C))
static inline void free_0013E7C4(void *at, s32 bytes) {
    if ((u32)bytes > 128) func_003C7EF0__0013E7C4(at);
    else func_001395AC__0013E7C4(at, bytes);
}
static inline void empty_0013E7C4(Spline_0013E7C4 *s) {
    if (s->points.begin != 0) free_0013E7C4(s->points.begin, (s->points.top - s->points.begin) * 12);
    if (s->times.begin != 0) free_0013E7C4(s->times.begin, (s->times.top - s->times.begin) * 4);
    if (s->knots.begin != 0) free_0013E7C4(s->knots.begin, (s->knots.top - s->knots.begin) * 12);
}
static inline void none_0013E7C4(Spline_0013E7C4 *s) {
    s->knots.begin = 0;
    s->knots.end = 0;
    s->knots.top = 0;
    s->times.begin = 0;
    s->times.end = 0;
    s->times.top = 0;
    s->points.begin = 0;
    s->points.end = 0;
    s->points.top = 0;
}
static inline void copy_0013E7C4(Spline_0013E7C4 *to, Spline_0013E7C4 *s) {
    func_001399C8__0013E7C4(&to->knots, &s->knots);
    func_001399C8__0013E7C4(&to->points, &s->points);
    to->steps = s->steps;
    to->w34 = s->w34;
    to->kind = s->kind;
    to->b3C = s->b3C;
    to->stale = s->stale;
    to->b3E = s->b3E;
    func_00139C98__0013E7C4(&to->times, &s->times);
}
/* its points, worked out again if a knot has moved */
static inline Point_0013E7C4 *points_0013E7C4(Spline_0013E7C4 *s) {
    if (*(s8 *)&s->stale != 0) func_004584C4__0013E7C4(s);
    return s->points.begin;
}
/* sends it to the nearer end of its path, which it keeps */
extern "C" void func_0013E7C4(u8 *self, s32 a, s32 b, s32 how, f32 speed) {
    Work_0013E7C4 f __attribute__((aligned(16)));
    Spline_0013E7C4 *s;
    Point_0013E7C4 *p;
    s32 n;
    f32 near, far;
    u8 *vt;

    put_0013E7C4(f.first, points_0013E7C4(SPLINE_0013E7C4)->v);
    s = SPLINE_0013E7C4;
    p = points_0013E7C4(s);
    n = s->points.end - p;
    put_0013E7C4(f.last, points_0013E7C4(SPLINE_0013E7C4)[n - 1].v);
    sub_0013E7C4(f.d, f.first, func_0013E174__0013E7C4(self));
    far = dot_0013E7C4(f.d, f.d);
    sub_0013E7C4(f.d, f.last, func_0013E174__0013E7C4(self));
    near = dot_0013E7C4(f.d, f.d);
    s = SPLINE_0013E7C4;
    none_0013E7C4(&f.kept);
    f.kept.b3C = 0;
    f.kept.stale = 0;
    f.kept.b3E = 0;
    copy_0013E7C4(&f.kept, s);
    vt = *(u8 **)(self + 0x150);
    ((void (*)(void *, void *, s32, s32, s32, s32, f32))*(u32 *)(vt + 0x94))(self + *(s16 *)(vt + 0x90), near < far ? f.first : f.last, a, 0, b, how, speed);
    s = SPLINE_0013E7C4;
    if (s != 0) {
        empty_0013E7C4(s);
        func_003C7EF0__0013E7C4(s);
    }
    s = (Spline_0013E7C4 *)func_003C7EA0__0013E7C4(0x50);
    none_0013E7C4(s);
    s->kind = 3;
    s->steps = 5;
    s->b3E = 1;
    s->b3C = 1;
    s->stale = 1;
    SPLINE_0013E7C4 = s;
    copy_0013E7C4(s, &f.kept);
    vt = *(u8 **)(self + 0x150);
    *(((u8 *(*)(void *))*(u32 *)(vt + 0x2CC))(self + *(s16 *)(vt + 0x2C8)) + 0x8E) = 0;
    empty_0013E7C4(&f.kept);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013E7C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0013EE44__0013EDDC(void *) __asm__("func_0013EE44");
extern "C" void func_0013EDDC(void *arg0, s32 arg1) {
    void *temp_3;

    func_0013EE44__0013EDDC(arg0);
    M2C_FIELD(arg0, s8 *, 0x146) = 0;
    if (arg1 != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x150);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, s32, M2C_UNK, M2C_UNK, s32, f32), 0x94)(arg0 + M2C_FIELD(temp_3, s16 *, 0x90), arg0 + 0xC4, M2C_FIELD(arg0, s32 *, 0x28), 1, 0, M2C_FIELD(arg0, s8 *, 0x14D) != 0, M2C_FIELD(arg0, f32 *, 0x48));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013EDDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 139/139 seeds, cover 0.93; audit 0.92 (m2c empty-loop off-by-one fixed) */
/* m2c --context */
extern "C" void sm2v_free__0013EE44(void *) __asm__("func_003C7EF0");
extern "C" void sm2v_pool__0013EE44(void *, s32) __asm__("func_001395AC");
struct Alloc_0013EE44 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) sm2v_free__0013EE44(p);
        else sm2v_pool__0013EE44(p, n);
    }
};
struct Vec_0013EE44 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_0013EE44() { if (start) Alloc_0013EE44::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_001395AC__0013EE44(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0013EE44(s32) __asm__("func_003C7EF0");
extern "C" void func_0013EE44(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_2;
    s32 var_2_2;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    void *temp_16;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 0x12C);
    if (temp_16 != NULL) {
        temp_4 = temp_16 + 0x20;
        var_2 = M2C_FIELD(temp_16, s32 *, 0x20);
        temp_3 = M2C_FIELD(temp_4, s32 *, 4);
        if (var_2 != temp_3) {
            do {
                var_2 += 0xC;
            } while (var_2 != temp_3);
        }
        temp_6 = M2C_FIELD(temp_16, s32 *, 0x20);
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_4, s32 *, 0xC) - temp_6) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__0013EE44(temp_6);
            } else {
                func_001395AC__0013EE44((void *) temp_6, (s32) temp_5);
            }
        }
        ((Vec_0013EE44 *)((char *)(temp_16) + 0x10))->~Vec_0013EE44();
        temp_6_2 = M2C_FIELD(temp_16, s32 *, 0);
        temp_3_2 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_6_2 != temp_3_2) {
            var_2_2 = temp_6_2;
            do {
                var_2_2 += 0xC;
            } while (var_2_2 != temp_3_2);
        }
        if (temp_6_2 != 0) {
            temp_5_3 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xC) - temp_6_2) * 0xAAAAAAAB) >> 2) * 0xC;
            if (temp_5_3 >= 0x81U) {
                func_003C7EF0__0013EE44(temp_6_2);
            } else {
                func_001395AC__0013EE44((void *) temp_6_2, (s32) temp_5_3);
            }
        }
        func_003C7EF0__0013EE44((s32) temp_16);
        M2C_FIELD(arg0, void **, 0x12C) = NULL;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013EE44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 0.97 */
/* hand repair: target copy at sp+0; 0x1E0 vcall (sp, p+0xAC, p+0xAC, flag, f12 = p->48); live a1-a3 tracked */
extern "C" u8 *func_0013E0E4__0013EFC4(void *) __asm__("func_0013E0E4");
extern "C" f32 *func_0013E174__0013EFC4(void *) __asm__("func_0013E174");
typedef u8 *(*fn_0013EFC4)(void *, s32, s32, s32);
typedef s32 (*fn1E0_0013EFC4)(void *, void *, void *, void *, s32, f32);

static inline u8 *vc_0013EFC4(u8 *o, s32 vto, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)(o + vto);
    return ((fn_0013EFC4)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}
/* the 0x13A release; updates the live a1/a2 */
static inline void release_0013EFC4(u8 *p, s32 *r5, s32 *r6, s32 r7) {
    u8 *o = func_0013E0E4__0013EFC4(p);
    u8 *vt = *(u8 **)o;
    s32 fp = *(s32 *)(vt + 0x474);
    ((fn_0013EFC4)fp)(o + *(s16 *)(vt + 0x470), 2, fp, r7);
    *r6 = fp;
    u8 *c = *(u8 **)(p + 0x20);
    *r5 = (s32)c;
    if (vc_0013EFC4(c, 0, 0x2D0, *r5, *r6, r7) != 0) {
        c = *(u8 **)(p + 0x20);
        *r5 = (s32)c;
        u8 *y = *(u8 **)(vc_0013EFC4(c, 0, 0x2D0, *r5, *r6, r7) + 4);
        *r5 = 2; *r6 = (s32)y;
        vc_0013EFC4(y, 0, 0x470, 2, (s32)y, r7);
    }
    *(u8 *)(p + 0x13A) = 0;
}

extern "C" s32 func_0013EFC4(u8 *p, f32 *pos, s32 id, s32 r7, s32 snap, s32 hold, f32 dt) {
    f32 f[4] __attribute__((aligned(16)));
    vc_0013EFC4(p, 0x150, 0xD0, (s32)pos, id, r7);
    if (snap == 0 && *(s8 *)(p + 0x146) != 0) return 0;
    *(u8 *)(p + 0x146) = snap != 0 ? 1 : 0;
    f32 *s = func_0013E174__0013EFC4(p);
    *(f32 *)(p + 0xAC) = s[0]; *(f32 *)(p + 0xB0) = s[1]; *(f32 *)(p + 0xB4) = s[2];
    *(f32 *)(p + 0xB8) = *(f32 *)(p + 0xAC); *(f32 *)(p + 0xBC) = *(f32 *)(p + 0xB0); *(f32 *)(p + 0xC0) = *(f32 *)(p + 0xB4);
    *(f32 *)(p + 0xC4) = pos[0]; *(f32 *)(p + 0xC8) = pos[1]; *(f32 *)(p + 0xCC) = pos[2];
    *(f32 *)(p + 0x48) = dt;
    *(u8 *)(p + 0x14D) = hold != 0 ? 1 : 0;
    f[0] = *(f32 *)(p + 0xC4); f[1] = *(f32 *)(p + 0xC8); f[2] = *(f32 *)(p + 0xCC);
    s32 r5 = (s32)f, r6 = (s32)(p + 0xAC);
    r7 = r6;
    u8 *vt = *(u8 **)(p + 0x150);
    s32 ok = ((fn1E0_0013EFC4)*(void **)(vt + 0x1E4))(p + *(s16 *)(vt + 0x1E0), f, p + 0xAC, p + 0xAC,
                                                      *(s8 *)(p + 0x142) != 0, *(f32 *)(p + 0x48));
    if (ok != 0) {
        *(u8 *)(p + 0x147) = 0; *(u8 *)(p + 0x138) = 0; *(u8 *)(p + 0x139) = 0;
        if (*(s8 *)(p + 0x13A) != 0) release_0013EFC4(p, &r5, &r6, r7);
        if (*(s8 *)(p + 0x13D) != 0) vc_0013EFC4(p, 0x150, 0xC0, r5, r6, r7);
        if (*(s8 *)(p + 0x149) != 0) vc_0013EFC4(p, 0x150, 0x30, r5, r6, r7);
        *(s32 *)(p + 0x28) = id;
        *(u8 *)(p + 0x146) = 0;
        return 1;
    }
    if (*(s8 *)(p + 0x13D) != 0) vc_0013EFC4(p, 0x150, 0xC0, r5, r6, r7);
    if (*(s8 *)(p + 0x149) != 0 && *(s32 *)(p + 0x28) != id) vc_0013EFC4(p, 0x150, 0x30, r5, r6, r7);
    *(s32 *)(p + 0x28) = id;
    *(u8 *)(p + 0x147) = 0; *(u8 *)(p + 0x138) = 0; *(u8 *)(p + 0x139) = 0;
    if (*(s8 *)(p + 0x13A) != 0) release_0013EFC4(p, &r5, &r6, r7);
    if (*(s8 *)(p + 0x149) == 0) vc_0013EFC4(p, 0x150, 0x28, r5, r6, r7);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013DE4C", func_0013EFC4);
#endif
