#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 109/109 seeds, cover 1.00 */
extern "C" void *func_003475AC__003527FC(s32, void *) __asm__("func_003475AC");
extern "C" s32 func_003C7F50__003527FC(s32, s32) __asm__("func_003C7F50");
extern "C" u8 D_00651D58__003527FC[] __asm__("D_00651D58");
extern "C" u8 D_006521C8__003527FC[] __asm__("D_006521C8");
extern "C" f32 D_006521D4__003527FC __asm__("D_006521D4");

extern "C" void *func_003527FC(u8 *self) {
    u8 f[0x60] __attribute__((aligned(16)));
    f32 *v = (f32 *)f;
    u32 *col = (u32 *)(f + 0x30);
    f32 *t = (f32 *)(f + 0x40);
    u8 *b = f + 0x50;
    f32 h;
    s32 i;
    u8 *o, *vt;
    if (*(void **)(self + 0x28) != 0) return *(void **)(self + 0x28);
    *(void **)(self + 0x28) = func_003475AC__003527FC(func_003C7F50__003527FC(0x10, 0x80), D_006521C8__003527FC);
    for (i = 0; i < 4; i++) col[i] = 0;
    h = D_006521D4__003527FC;
    t[0] = 0.0f; t[1] = 0.0f; t[0] = h; t[2] = 0.0f;
    v[3] = h; v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f; v[4] = 0.0f; v[5] = 0.0f;
    t[1] = h;
    v[6] = t[0]; v[7] = t[1];
    t[2] = 0.0f; t[0] = 0.0f;
    v[8] = 0.0f;
    t[1] = h;
    v[9] = t[0]; v[10] = t[1]; v[11] = 0.0f;
    t[2] = 0.0f;
    for (i = 0; i < 4; i++) {
        b[0] = 0x80; b[1] = 0xFF; b[2] = 0x80; b[3] = 0xFF;
        col[i] = *(u32 *)b;
    }
    o = *(u8 **)(self + 0x28);
    vt = *(u8 **)(o + 0x4C);
    ((void (*)(u8 *, f32 *, u32 *, void *, u8 *, f32 *))*(void **)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), v, col, D_00651D58__003527FC, o, t);
    return *(void **)(self + 0x28);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_003527FC);
#endif

extern "C" M2C_UNK func_003529E0(void *, s32);

extern "C" void func_00352978(void *arg0) {
    s32 var_16;

    if (M2C_FIELD(arg0, s8 *, 0x32) == 0) {
        var_16 = 0;
        do {
            if (var_16 != 5) {
                func_003529E0(arg0, var_16);
            }
            var_16 += 1;
        } while (var_16 < 6);
        M2C_FIELD(arg0, s8 *, 0x32) = 1;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" s32 func_0058B900__003529E0(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003529E0(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003529E0(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003529E0(void *) __asm__("func_0058F980");
extern "C" void func_0051473C__003529E0(void *) __asm__("func_0051473C");
extern "C" void *func_0051031C__003529E0(void *) __asm__("func_0051031C");
extern "C" s8 *D_005E2090__003529E0[] __asm__("D_005E2090");

extern "C" void func_003529E0__def(void **a0, s32 a1) __asm__("func_003529E0");
extern "C" void func_003529E0__def(void **a0, s32 a1) {
    u8 buf[0x20];
    s8 *s = D_005E2090__003529E0[a1];
    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    u32 h = 0;
    s8 *p = s;
    while (*p != 0) {
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = (func_0058B900__003529E0(*p) != 0) ? func_0058B948__003529E0(*p) : *p;
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__003529E0(buf + 4, s, 0x1B);
    func_0058F980__003529E0(buf + 4);
    func_0051473C__003529E0(buf);

    s = D_005E2090__003529E0[a1];
    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    h = 0;
    p = s;
    while (*p != 0) {
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = (func_0058B900__003529E0(*p) != 0) ? func_0058B948__003529E0(*p) : *p;
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__003529E0(buf + 4, s, 0x1B);
    func_0058F980__003529E0(buf + 4);
    a0[a1] = func_0051031C__003529E0(buf);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_003529E0);
#endif

extern "C" void func_00352C10__00352BB4(s32, s32) __asm__("func_00352C10");
extern "C" void func_00352BB4(s32 arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (i != 5) {
            func_00352C10__00352BB4(arg0, i);
        }
    }
}

extern "C" M2C_UNK func_005104DC__00352C10(s32, s32) __asm__("func_005104DC");

extern "C" void func_00352C10(s32 arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;

    temp_5 = arg1 * 4;
    temp_4 = *(s32 *)(arg0 + temp_5);
    if (temp_4 != 0) {
        func_005104DC__00352C10(temp_4, temp_5);
    }
}

extern "C" void func_0034655C__00352C40() __asm__("func_0034655C");
extern "C" s32 func_00352F0C__00352C40(s32, s32) __asm__("func_00352F0C");
extern "C" char *func_00370D64__00352C40(s32) __asm__("func_00370D64");
extern "C" s32 func_003C7EA0__00352C40(s32) __asm__("func_003C7EA0");

extern "C" void func_00352C40(char *p) {
    func_0034655C__00352C40();
    *(char **)(p + 0x18) = func_00370D64__00352C40(func_003C7EA0__00352C40(0x188));
    *(s32 *)(p + 0x1C) = func_00352F0C__00352C40(func_003C7EA0__00352C40(0x68), 0);
    char *q = *(char **)(p + 0x18);
    char *vt = *(char **)(q + 0x184);
    void (*f)(char *) = *(void (**)(char *))(vt + 0x14);
    f(q + *(s16 *)(vt + 0x10));
}

extern "C" s32 func_00355ED8(s32);
extern "C" M2C_UNK func_003B2AD8(s32);
extern "C" M2C_UNK func_003B2C6C();
extern "C" s32 func_003B2D8C(M2C_UNK);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00352CA8(void *arg0) {
    func_003B2AD8(func_003B2D8C(3));
    M2C_FIELD(arg0, s32 *, 0x20) = func_00355ED8(func_003C7EA0(0x78));
    func_003B2C6C();
}

/* m2c --context */
struct func_00352CF0_V1B { char pad[60]; };
struct func_00352CF0_V1 : func_00352CF0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void f(); };
struct func_00352CF0_V2B { char pad[388]; };
struct func_00352CF0_V2 : func_00352CF0_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
extern "C" void func_00352CF0(void *arg0) {
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_5, s32 *, 0x14) >= 0) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x18);
    goto block_4;
block_2:
    temp_2 = M2C_FIELD(temp_5, void **, 0x3C);
    ((func_00352CF0_V1 *)temp_5)->f();
    return;
block_4:
    temp_2_2 = M2C_FIELD(temp_3, void **, 0x184);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x34);
    ((func_00352CF0_V2 *)temp_3)->f();
    return;
}

/* m2c --context */
struct func_00352D44_V1B { char pad[60]; };
struct func_00352D44_V1 : func_00352D44_V1B { virtual ~func_00352D44_V1(); };
extern "C" void func_00352D44(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        delete (func_00352D44_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0x20) = NULL;
}

/* m2c --context */
extern "C" void func_003C7EF0__00352D88(s32) __asm__("func_003C7EF0");
struct func_00352D88_V1B { char pad[388]; };
struct func_00352D88_V1 : func_00352D88_V1B { virtual ~func_00352D88_V1(); };
struct func_00352D88_V2B { char pad[60]; };
struct func_00352D88_V2 : func_00352D88_V2B { virtual ~func_00352D88_V2(); };
struct func_00352D88_V3B { char pad[76]; };
struct func_00352D88_V3 : func_00352D88_V3B { virtual ~func_00352D88_V3(); };
struct func_00352D88_V4B { char pad[76]; };
struct func_00352D88_V4 : func_00352D88_V4B { virtual ~func_00352D88_V4(); };
extern "C" void func_00352D88(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x184);
        delete (func_00352D88_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0x18) = NULL;
    temp_6_2 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x3C);
        delete (func_00352D88_V2 *)temp_6_2;
    }
    M2C_FIELD(arg0, void **, 0x1C) = NULL;
    temp_16 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_16 != NULL) {
        temp_6_3 = M2C_FIELD(temp_16, void **, 0xC);
        if (temp_6_3 != NULL) {
            temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
            delete (func_00352D88_V3 *)temp_6_3;
        }
        func_003C7EF0__00352D88((s32) temp_16);
    }
    M2C_FIELD(arg0, void **, 0x24) = NULL;
    temp_6_4 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        delete (func_00352D88_V4 *)temp_6_4;
    }
    M2C_FIELD(arg0, void **, 0x28) = NULL;
}

extern "C" s32 func_00352E54(s32 *arg0, s32 arg1) { if ((u32) (arg1 - 6) < 2U) return 0; return *(s32 *)((char *) arg0 + (arg1 << 2)); }

/* ghidra */
typedef void code(...);
extern "C" int func_003BABC0__00352E78(u32 *) __asm__("func_003BABC0");
extern "C" void func_003BC164__00352E78(void *) __asm__("func_003BC164");
extern "C" void func_003BC4EC__00352E78(void *, f32) __asm__("func_003BC4EC");
extern "C" s32 func_003BD7D4__00352E78(s32, s32) __asm__("func_003BD7D4");

extern "C" u32 func_00352E78(float param_1,s32 param_2) {
  void *pvVar1;
  s32 lVar2;
  u32 auStack_20 [4];
  
  auStack_20[0] = func_003BD7D4__00352E78(7,param_2);
  lVar2 = func_003BABC0__00352E78(auStack_20);
  if (!(lVar2 != 0)) {
    return auStack_20[0];
  }
  pvVar1 = (void *)func_003BABC0__00352E78(auStack_20);
  func_003BC4EC__00352E78(pvVar1,param_1);
  pvVar1 = (void *)func_003BABC0__00352E78(auStack_20);
  func_003BC164__00352E78(pvVar1);
  return auStack_20[0];
}

extern "C" M2C_UNK func_00356AD8(s32, M2C_UNK);
extern "C" s32 D_005E20C8;

extern "C" void func_00352EE0(void) {
    if (D_005E20C8 != 0) {
        func_00356AD8(D_005E20C8, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 320/320 seeds, cover 0.95 */
/* ghidra */
struct code_00352F0C {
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
extern "C" u8 D_006571B8__00352F0C __asm__("D_006571B8");
extern "C" void func_001395AC__00352F0C(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00352F0C(s32) __asm__("func_00139810");
extern "C" s32 * func_00351B14__00352F0C(void *, s32, s32) __asm__("func_00351B14");
extern "C" void func_00351C38__00352F0C(void *, s32) __asm__("func_00351C38");
extern "C" void func_00353860__00352F0C(void *) __asm__("func_00353860");
extern "C" void func_003538E4__00352F0C(void *) __asm__("func_003538E4");
extern "C" s32 * func_0035439C__00352F0C(void *) __asm__("func_0035439C");
extern "C" s32 * func_003548BC__00352F0C(void *, s32) __asm__("func_003548BC");
extern "C" s32 * func_00357978__00352F0C(void *, s32, s32, s32) __asm__("func_00357978");
extern "C" s32 * func_003588AC__00352F0C(void *, s32, s32, s32) __asm__("func_003588AC");
extern "C" s32 * func_0035ACA0__00352F0C(void *, s32, s32, s32) __asm__("func_0035ACA0");
extern "C" s32 * func_0035DB70__00352F0C(void *, s32) __asm__("func_0035DB70");
extern "C" s32 * func_0035EA88__00352F0C(void *, s32) __asm__("func_0035EA88");
extern "C" s32 func_003607F8__00352F0C(void *, s32) __asm__("func_003607F8");
extern "C" s32 * func_00363200__00352F0C(void *, s32) __asm__("func_00363200");
extern "C" s32 * func_00364334__00352F0C(void *, s32) __asm__("func_00364334");
extern "C" s32 * func_00365434__00352F0C(void *, s32, s32, s32) __asm__("func_00365434");
extern "C" s32 * func_003667C8__00352F0C(void *, void *) __asm__("func_003667C8");
extern "C" s32 func_00368840__00352F0C(void *, void *) __asm__("func_00368840");
extern "C" s32 func_00369A14__00352F0C(s32, void *) __asm__("func_00369A14");
extern "C" s32 * func_0036C9D0__00352F0C(void *, s32) __asm__("func_0036C9D0");
extern "C" s32 * func_00380884__00352F0C(void *, s32) __asm__("func_00380884");
extern "C" s32 func_003C7EA0__00352F0C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00352F0C(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00352F0C(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void * func_00352F0C(void *param_1,s32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  u32 *puVar3;
  int iVar4;
  u32 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  s32 lVar9;
  s32 uVar10;
  u32 uVar11;
  s32 lVar12;
  u32 *puVar13;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_80 = *(int *)(_frame + 0x0);
  int &iStack_7c = *(int *)(_frame + 0x4);
  u32 &uStack_78 = *(u32 *)(_frame + 0x8);
  int &iStack_74 = *(int *)(_frame + 0xC);
  int &iStack_70 = *(int *)(_frame + 0x10);
  u32 &uStack_6c = *(u32 *)(_frame + 0x14);
  int &iStack_68 = *(int *)(_frame + 0x18);
  int (&aiStack_64)[3] = *(int (*)[3])(_frame + 0x1C);
  int &iStack_58 = *(int *)(_frame + 0x28);
  int* &piStack_54 = *(int* *)(_frame + 0x2C);
  
  lVar12 = (s32)(int)param_1;
  puVar13 = (u32 *)((int)param_1 + 0x40);
  func_00351B14__00352F0C(param_1,0xe,param_2);
  *(u32 *)((int)param_1 + 0x40) = 0;
  *(u8 **)((int)param_1 + 0x3c) = &D_006571B8__00352F0C;
  *(u32 *)((int)param_1 + 0x44) = 0;
  *(u32 *)((int)param_1 + 0x4c) = 0;
  *(u8 *)((int)param_1 + 0x5c) = 0;
  *(u8 *)((int)param_1 + 0x5d) = 0;
  *(u8 *)((int)param_1 + 0x5e) = 0;
  *(u8 *)((int)param_1 + 0x5f) = 0;
  *(u8 *)((int)param_1 + 0x60) = 0;
  *(u32 *)((int)param_1 + 8) = 0xffb4b4b4;
  *(u32 *)((int)param_1 + 4) = 0xffb4b4b4;
  *(u32 *)param_1 = 0xffb4b4b4;
  *(u8 *)((int)param_1 + 0x61) = 0;
  *(u8 *)((int)param_1 + 0x62) = 0;
  *(u8 *)((int)param_1 + 99) = 0;
  *(u8 *)((int)param_1 + 100) = 0;
  pvVar2 = (void *)func_003C7EA0__00352F0C(0xb8);
  pvVar2 = func_003548BC__00352F0C(pvVar2,lVar12);
  *(void **)((int)param_1 + 0x50) = pvVar2;
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x18);
  pvVar2 = func_0035439C__00352F0C(pvVar2);
  *(void **)((int)param_1 + 0x54) = pvVar2;
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x25c);
  pvVar2 = func_00357978__00352F0C(pvVar2,lVar12,0x140,0xf0);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0xa4);
  pvVar2 = func_0035DB70__00352F0C(pvVar2,lVar12);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x1e8);
  pvVar2 = func_003588AC__00352F0C(pvVar2,lVar12,0x140,0xf0);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x78);
  pvVar2 = func_00365434__00352F0C(pvVar2,lVar12,0x140,0xf0);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x2fc);
  pvVar2 = func_0035ACA0__00352F0C(pvVar2,lVar12,0x140,0xf0);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x3970);
  pvVar2 = func_0035EA88__00352F0C(pvVar2,lVar12);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0xf0);
  pvVar2 = func_003667C8__00352F0C(pvVar2,param_1);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0xc4);
  lVar9 = func_00368840__00352F0C(pvVar2,param_1);
  func_00351C38__00352F0C(param_1,lVar9);
  uVar10 = func_003C7EA0__00352F0C(600);
  lVar9 = func_00369A14__00352F0C(uVar10,lVar12);
  func_00351C38__00352F0C(param_1,lVar9);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x6ac8);
  lVar9 = func_003607F8__00352F0C(pvVar2,lVar12);
  func_00351C38__00352F0C(param_1,lVar9);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x164);
  pvVar2 = func_00363200__00352F0C(pvVar2,lVar12);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x74);
  pvVar2 = func_00364334__00352F0C(pvVar2,lVar12);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x10c);
  pvVar2 = func_00380884__00352F0C(pvVar2,lVar12);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  pvVar2 = (void *)func_003C7EA0__00352F0C(0x74);
  pvVar2 = func_0036C9D0__00352F0C(pvVar2,lVar12);
  func_00351C38__00352F0C(param_1,(s32)(int)pvVar2);
  puVar3 = *(u32 **)((int)param_1 + 0x44);
  if (puVar3 == *(u32 **)((int)param_1 + 0x4c)) {
    iStack_7c = 1;
    iStack_80 = (int)puVar3 - *(int *)((int)param_1 + 0x40) >> 2;
    piVar7 = &iStack_7c;
    if (iStack_80 != 0) {
      piVar7 = &iStack_80;
    }
    iVar4 = (iStack_80 + *piVar7) * 4;
    uVar11 = (u32)iVar4;
    if (iStack_80 + *piVar7 == 0) {
      puVar5 = (u32 *)0x0;
      iVar4 = 0;
    }
    else if (uVar11 < 0x81) {
      puVar5 = func_00139810__00352F0C(uVar11);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__00352F0C(uVar11);
    }
    puVar1 = (u32 *)*puVar13;
    if (puVar3 == puVar1) {
      puVar3 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__00352F0C(puVar5,puVar1,(int)puVar3 - (int)puVar1);
      puVar3 = (u32 *)(iVar6 + ((int)puVar3 - (int)puVar1));
    }
    piStack_54 = aiStack_64 + 1;
    for (iVar6 = iStack_7c; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    pvVar2 = (void *)*puVar13;
    if ((s32)(int)pvVar2 != 0) {
      uVar11 = (u32)((*(int *)((int)param_1 + 0x4c) - (int)pvVar2 >> 2) << 2);
      if (uVar11 < 0x81) {
        func_001395AC__00352F0C(pvVar2,uVar11);
      }
      else {
        func_003C7EF0__00352F0C((s32)(int)pvVar2);
      }
    }
    *puVar13 = puVar5;
    *(int *)((int)param_1 + 0x4c) = iVar4 + (int)puVar5;
    *(u32 **)((int)param_1 + 0x44) = puVar3;
  }
  else {
    if (puVar3 != (u32 *)0x0) {
      *puVar3 = 0;
    }
    piStack_54 = aiStack_64 + 1;
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + 4;
  }
  puVar13 = (u32 *)((int)param_1 + 0x40);
  puVar3 = *(u32 **)((int)param_1 + 0x44);
  uStack_78 = 3;
  if (puVar3 == *(u32 **)((int)param_1 + 0x4c)) {
    iStack_70 = 1;
    iStack_74 = (int)puVar3 - *(int *)((int)param_1 + 0x40) >> 2;
    piVar7 = &iStack_70;
    if (iStack_74 != 0) {
      piVar7 = &iStack_74;
    }
    iVar4 = (iStack_74 + *piVar7) * 4;
    uVar11 = (u32)iVar4;
    if (iStack_74 + *piVar7 == 0) {
      puVar5 = (u32 *)0x0;
      iVar4 = 0;
    }
    else if (uVar11 < 0x81) {
      puVar5 = func_00139810__00352F0C(uVar11);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__00352F0C(uVar11);
    }
    puVar1 = (u32 *)*puVar13;
    if (puVar3 == puVar1) {
      puVar3 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__00352F0C(puVar5,puVar1,(int)puVar3 - (int)puVar1);
      puVar3 = (u32 *)(iVar6 + ((int)puVar3 - (int)puVar1));
    }
    for (iVar6 = iStack_70; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = uStack_78;
      puVar3 = puVar3 + 1;
    }
    pvVar2 = (void *)*puVar13;
    if ((s32)(int)pvVar2 != 0) {
      uVar11 = (u32)((*(int *)((int)param_1 + 0x4c) - (int)pvVar2 >> 2) << 2);
      if (uVar11 < 0x81) {
        func_001395AC__00352F0C(pvVar2,uVar11);
      }
      else {
        func_003C7EF0__00352F0C((s32)(int)pvVar2);
      }
    }
    *puVar13 = puVar5;
    *(u32 **)((int)param_1 + 0x44) = puVar3;
    *(int *)((int)param_1 + 0x4c) = iVar4 + (int)puVar5;
  }
  else {
    if (puVar3 != (u32 *)0x0) {
      *puVar3 = 3;
    }
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + 4;
  }
  puVar3 = *(u32 **)((int)param_1 + 0x44);
  uStack_6c = 2;
  if (puVar3 == *(u32 **)((int)param_1 + 0x4c)) {
    aiStack_64[0] = 1;
    iStack_68 = (int)puVar3 - *(int *)((int)param_1 + 0x40) >> 2;
    piVar7 = aiStack_64;
    if (iStack_68 != 0) {
      piVar7 = &iStack_68;
    }
    iVar4 = (iStack_68 + *piVar7) * 4;
    uVar11 = (u32)iVar4;
    if (iStack_68 + *piVar7 == 0) {
      puVar5 = (u32 *)0x0;
      iVar4 = 0;
    }
    else if (uVar11 < 0x81) {
      puVar5 = func_00139810__00352F0C(uVar11);
    }
    else {
      puVar5 = (u32 *)func_003C7EA0__00352F0C(uVar11);
    }
    puVar1 = (u32 *)*puVar13;
    if (puVar3 == puVar1) {
      puVar3 = puVar5;
    }
    else {
      iVar6 = func_0058BAD8__00352F0C(puVar5,puVar1,(int)puVar3 - (int)puVar1);
      puVar3 = (u32 *)(iVar6 + ((int)puVar3 - (int)puVar1));
    }
    for (iVar6 = aiStack_64[0]; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar3 = uStack_6c;
      puVar3 = puVar3 + 1;
    }
    pvVar2 = (void *)*puVar13;
    if ((s32)(int)pvVar2 != 0) {
      uVar11 = (u32)((*(int *)((int)param_1 + 0x4c) - (int)pvVar2 >> 2) << 2);
      if (uVar11 < 0x81) {
        func_001395AC__00352F0C(pvVar2,uVar11);
      }
      else {
        func_003C7EF0__00352F0C((s32)(int)pvVar2);
      }
    }
    *puVar13 = puVar5;
    *(u32 **)((int)param_1 + 0x44) = puVar3;
    *(int *)((int)param_1 + 0x4c) = iVar4 + (int)puVar5;
  }
  else {
    if (puVar3 != (u32 *)0x0) {
      *puVar3 = 2;
    }
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + 4;
  }
  puVar3 = *(u32 **)((int)param_1 + 0x44);
  aiStack_64[1] = 1;
  if (puVar3 == *(u32 **)((int)param_1 + 0x4c)) {
    iStack_58 = 1;
    aiStack_64[2] = (int)puVar3 - *(int *)((int)param_1 + 0x40) >> 2;
    piVar7 = &iStack_58;
    if (aiStack_64[2] != 0) {
      piVar7 = aiStack_64 + 2;
    }
    iVar4 = (aiStack_64[2] + *piVar7) * 4;
    uVar11 = (u32)iVar4;
    if (aiStack_64[2] + *piVar7 == 0) {
      piVar7 = (int *)0x0;
      iVar4 = 0;
    }
    else if (uVar11 < 0x81) {
      piVar7 = func_00139810__00352F0C(uVar11);
    }
    else {
      piVar7 = (int *)func_003C7EA0__00352F0C(uVar11);
    }
    puVar5 = (u32 *)*puVar13;
    if (puVar3 == puVar5) {
      piVar8 = piVar7;
    }
    else {
      iVar6 = func_0058BAD8__00352F0C(piVar7,puVar5,(int)puVar3 - (int)puVar5);
      piVar8 = (int *)(iVar6 + ((int)puVar3 - (int)puVar5));
    }
    for (iVar6 = iStack_58; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = *piStack_54;
      piVar8 = piVar8 + 1;
    }
    pvVar2 = (void *)*puVar13;
    if ((s32)(int)pvVar2 != 0) {
      uVar11 = (u32)((*(int *)((int)param_1 + 0x4c) - (int)pvVar2 >> 2) << 2);
      if (uVar11 < 0x81) {
        func_001395AC__00352F0C(pvVar2,uVar11);
      }
      else {
        func_003C7EF0__00352F0C((s32)(int)pvVar2);
      }
    }
    *puVar13 = piVar7;
    *(int *)((int)param_1 + 0x4c) = iVar4 + (int)piVar7;
    *(int **)((int)param_1 + 0x44) = piVar8;
  }
  else {
    if (puVar3 != (u32 *)0x0) {
      *puVar3 = 1;
    }
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + 4;
  }
  func_003538E4__00352F0C(param_1);
  func_00353860__00352F0C(param_1);
  *(u8 *)((int)param_1 + 0x60) = 0;
  *(u8 *)((int)param_1 + 0x62) = 0;
  *(u8 *)((int)param_1 + 99) = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352F0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.91 */
/* hand repair: vcalls pass incoming a3 */
extern "C" void func_001395AC__00353724(void *, u32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00353724(void *) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00353724(void *) __asm__("func_003C7F0C");
extern "C" u8 D_006571B8__00353724 __asm__("D_006571B8");
extern "C" u8 D_006588E8__00353724 __asm__("D_006588E8");
typedef void (*vf_00353724)(void *, s32, void *, s32);

extern "C" void func_00353724(u8 *p, s32 flags, s32 parg2, s32 parg3) {
    s32 i;
    *(void **)(p + 0x3c) = &D_006571B8__00353724;
    for (i = 0; i < *(s32 *)(p + 0x18); i++) {
        u8 *o = (*(u8 ***)(p + 0xc))[i];
        if (o != 0) {
            u8 *vt = *(u8 **)(o + 0x5c);
            ((vf_00353724)*(void **)(vt + 0xc))(o + *(s16 *)(vt + 8), 3, o, parg3);
        }
    }
    u8 *o = *(u8 **)(p + 0x50);
    if (o != 0) {
        u8 *vt = *(u8 **)(o + 0xb4);
        ((vf_00353724)*(void **)(vt + 0xc))(o + *(s16 *)(vt + 8), 3, o, parg3);
    }
    o = *(u8 **)(p + 0x54);
    if (o != 0) {
        u8 *vt = *(u8 **)(o + 0x14);
        ((vf_00353724)*(void **)(vt + 0xc))(o + *(s16 *)(vt + 8), 3, o, parg3);
    }
    u8 *b = *(u8 **)(p + 0x40);
    if (b != 0) {
        u32 n = ((*(s32 *)(p + 0x4c) - (s32)b) >> 2) << 2;
        if (n >= 0x81) func_003C7EF0__00353724(b);
        else func_001395AC__00353724(b, n);
    }
    void *c = *(void **)(p + 0xc);
    *(void **)(p + 0x3c) = &D_006588E8__00353724;
    if (c != 0) func_003C7F0C__00353724(c);
    if (flags & 1) func_003C7EF0__00353724(p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00353724);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct VtE_00353860 { s16 delta; s16 index; void (*fn)(void *, void *); };

/* own virtual (vptr at +0x3C, entry 0x38), then a virtual (vptr at +0x5C, entry 0x18) on each child */
extern "C" void func_00353860(u8 *o, void *a1) {
    VtE_00353860 *s = (VtE_00353860 *)(*(u8 **)(o + 0x3C) + 0x38);
    s->fn(o + s->delta, a1);
    for (s32 i = 0; i < *(s32 *)(o + 0x1C); i++) {
        u8 *e = (*(u8 ***)(o + 0xC))[i];
        s = (VtE_00353860 *)(*(u8 **)(e + 0x5C) + 0x18);
        s->fn(e + s->delta, e);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00353860);
#endif

typedef void f1_003538E4(char *);
typedef void f2_003538E4(char *, char *);
extern "C" void func_003538E4(char *p) {
    char *o = *(char **)(p + 0x50);
    char *vt = *(char **)(o + 0xb4);
    (**(f1_003538E4 **)(vt + 0x14))(o + *(short *)(vt + 0x10));
    s32 i = 0;
    do {
        if (i == 8) {
            char *q = *(char **)(*(char **)(p + 0xc) + 0x20);
            char *v2 = *(char **)(q + 0x5c);
            (**(f2_003538E4 **)(v2 + 0x194))(q + *(short *)(v2 + 400), *(char **)(p + 0x50));
        } else if (i != 9) {
            char *q = (*(char ***)(p + 0xc))[i];
            char *v2 = *(char **)(q + 0x5c);
            (**(f1_003538E4 **)(v2 + 0x2c))(q + *(short *)(v2 + 0x28));
        }
        i++;
    } while (i < 0xe);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652200);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652210);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652220);
