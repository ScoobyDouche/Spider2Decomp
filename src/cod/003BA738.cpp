#include "common.h"
#include <stdarg.h>
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 422/422 seeds, cover 1.00; arm 24/24 states, cover 0.27 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003BA738 __asm__("D_005F2C68");
static inline u64 now_003BA738() { u8 *c = D_005F2C68__003BA738; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003BA738 { u64 start; f32 limit; };
extern "C" f32 D_0065C01C__003BA738 __asm__("D_0065C01C");
static inline s32 late_003BA738(T_003BA738 *t) { return (f32)(s32)(now_003BA738() - t->start) * D_0065C01C__003BA738 >= t->limit; }
extern "C" void func_003B6930__003BA738(void *a) __asm__("func_003B6930");
extern "C" void func_003B6960__003BA738(void *a, s32 k) __asm__("func_003B6960");
extern "C" void func_003B5B7C__003BA738(u8 *a, u8 *b, u8 *c) __asm__("func_003B5B7C");
extern "C" s32 func_0058BF5C__003BA738(u8 *a, const u8 *b) __asm__("func_0058BF5C");
extern "C" void func_00385820__003BA738(s32 a) __asm__("func_00385820");
extern "C" void func_0036EC54__003BA738(s32 a) __asm__("func_0036EC54");
extern "C" void func_0036E610__003BA738(s32 a) __asm__("func_0036E610");
extern "C" void func_0036DFAC__003BA738(s32 a) __asm__("func_0036DFAC");
extern "C" u8 D_0065BF90__003BA738[] __asm__("D_0065BF90");
extern "C" u8 D_0065BF98__003BA738[] __asm__("D_0065BF98");
extern "C" u8 D_0065BFA8__003BA738[] __asm__("D_0065BFA8");
extern "C" u8 D_0065BFC0__003BA738[] __asm__("D_0065BFC0");
extern "C" u8 D_0065BFD8__003BA738[] __asm__("D_0065BFD8");
extern "C" u8 D_0065BFF0__003BA738[] __asm__("D_0065BFF0");
extern "C" u8 D_005E20A8__003BA738[] __asm__("D_005E20A8");
extern "C" s32 func_003BA738(u8 *a, s32 *st, T_003BA738 *t) {
    s32 lock[12];
    if (*st == 2) return 0;
    if (*st == 0) { st[0] = 1; st[1] = *(s32 *)(*(u8 **)(a + 0x30) + 0x9C); }
    u8 *q = *(u8 **)(a + 0x30);
    s32 n = *(s32 *)(q + 0x9C) + *(s32 *)(q + 0x170);
    func_003B6930__003BA738(lock);
    s32 i = st[1];
    while (i < n) {
        u8 *p = *(u8 **)(a + 0x30);
        u8 *e = *(u8 **)(p + 8) + (u16)i * 0x28;
        func_003B5B7C__003BA738(p, e, 0);
        if (func_0058BF5C__003BA738(e, D_0065BF90__003BA738) == 0) {
            u8 *o = *(u8 **)(*(u8 **)(*(u8 **)(D_005E20A8__003BA738 + 0x1C) + 0xC) + 0x24); u8 *vt = *(u8 **)(o + 0x5C);
            ((void (*)(u8 *))*(u32 *)(vt + 0x174))(o + *(s16 *)(vt + 0x170));
        } else if (func_0058BF5C__003BA738(e, D_0065BF98__003BA738) == 0) {
            u8 *o = *(u8 **)(*(u8 **)(D_005E20A8__003BA738 + 0x18) + 0x38); u8 *vt = *(u8 **)(o + 4);
            ((void (*)(u8 *))*(u32 *)(vt + 0x44))(o + *(s16 *)(vt + 0x40));
        } else if (func_0058BF5C__003BA738(e, D_0065BFA8__003BA738) == 0) func_00385820__003BA738(*(s32 *)(*(u8 **)(D_005E20A8__003BA738 + 0x18) + 0x4C));
        else if (func_0058BF5C__003BA738(e, D_0065BFC0__003BA738) == 0) func_0036EC54__003BA738(*(s32 *)(*(u8 **)(D_005E20A8__003BA738 + 0x18) + 0x18));
        else if (func_0058BF5C__003BA738(e, D_0065BFD8__003BA738) == 0) func_0036E610__003BA738(*(s32 *)(*(u8 **)(D_005E20A8__003BA738 + 0x18) + 0x10));
        else if (func_0058BF5C__003BA738(e, D_0065BFF0__003BA738) == 0) func_0036DFAC__003BA738(*(s32 *)(*(u8 **)(D_005E20A8__003BA738 + 0x18) + 0x34));
        if (t != 0 && late_003BA738(t)) { st[1] = st[1] + 1; func_003B6960__003BA738(lock, 2); return 1; }
        i = st[1] + 1; st[1] = i;
    }
    st[0] = 2;
    func_003B6960__003BA738(lock, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BA738", func_003BA738);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 1.00 */
/* ghidra */
struct code_003BA9FC {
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
extern "C" void * D_00611D58__003BA9FC __asm__("D_00611D58");
extern "C" s32 func_003B5BEC__003BA9FC(void *, s32, s32, void *, void *) __asm__("func_003B5BEC");
extern "C" s32 * func_005081BC__003BA9FC(void *, s32, s32, s32) __asm__("func_005081BC");

extern "C" void * func_003BA9FC(void *param_1,void *param_2,s32 param_3) {
  void *pvVar1;
  int iVar2;
  u32 uVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_40)[4] = *(int (*)[4])(_frame + 0x0);
  
  pvVar1 = func_005081BC__003BA9FC(param_2,param_3,(s32)*(int *)((int)param_2 + 0x24),
                         (s32)(int)(*(u32 *)((int)param_2 + 0x20) >> 8));
  if (pvVar1 == (void *)0x0) {
    pvVar1 = D_00611D58__003BA9FC;
  }
  else {
    *(u32 *)((int)pvVar1 + 0x70) = *(u32 *)((int)pvVar1 + 0x70) | 1;
  }
  *(void **)((int)param_2 + 0x24) = pvVar1;
  if (((param_3 == 1) && (pvVar1 != D_00611D58__003BA9FC)) && (uVar3 = 0, *(int *)((int)pvVar1 + 0x68) != 0)
     ) {
    iVar2 = 0;
    do {
      aiStack_40[0] = 0;
      uVar3 = uVar3 + 1;
      func_003B5BEC__003BA9FC(*(void **)((int)param_1 + 0x30),
                    (s32)(*(int *)((int)pvVar1 + 0x6c) + iVar2 + 0x80),1,(void *)0x0,aiStack_40);
      *(int *)(aiStack_40[0] + 0x24) = *(int *)((int)pvVar1 + 0x6c) + iVar2;
      iVar2 = iVar2 + 0xb8;
    } while (uVar3 < *(u32 *)((int)pvVar1 + 0x68));
  }
  return pvVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BA738", func_003BA9FC);
#endif

extern "C" M2C_UNK func_00457AB0__003BAAEC(void *, s32, M2C_UNK) __asm__("func_00457AB0");

extern "C" s32 func_003BAAEC(s32 arg0, s32 arg1) {
    func_00457AB0__003BAAEC(arg0, arg1 + 4, -1);
    return arg0;
}

struct Unk003BAB1C_0;
struct Unk003BAB1C_0 {
    char pad0[0x28];
    int f28;
};

extern "C" int func_003BAB1C(Unk003BAB1C_0* a4) {
    return a4->f28;
}

extern "C" s32 func_003BAB24(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x2C) + (arg1 * 0x24);
}

/* m2c --context */
extern "C" void func_003BAB38(void *arg0, void *arg1, s32 *arg2) {
    s32 temp_3;

    temp_3 = arg1 + 0x30;
    M2C_FIELD(arg1, s32 *, 0x2C) = temp_3;
    *arg2 = (temp_3 + (M2C_FIELD(arg0, s32 *, 0x28) * 0x24)) - (s32) arg1;
}

extern "C" void func_003BAB5C(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
extern "C" s32 D_005E38F8__003BAB84 __asm__("D_005E38F8");

extern "C" s32 func_003BAB84(u32 *arg0) {
    u32 temp_3;
    s32 entry;

    temp_3 = *arg0;
    if (D_005E38F8__003BAB84 != 0) {
        /* handle -> entry: index in the low half, serial in the high */
        entry = ((temp_3 & 0xFFFF) << 6) + D_005E38F8__003BAB84;
        if (M2C_FIELD(entry, s32 *, 0x3C) == (temp_3 >> 0x10) && M2C_FIELD(entry, s32 *, 0x3C) != 0) {
            return entry;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BA738", func_003BAB84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 69/69 seeds, cover 1.00 */
extern "C" char *D_005E38F0__003BABC0 __asm__("D_005E38F0");
extern "C" s32 D_005E38F8__003BABC0 __asm__("D_005E38F8");

extern "C" void *func_003BABC0(u32 *arg0) {
    u32 h = *arg0;
    u32 ser = h >> 16;
    u32 idx = h & 0xFFFF;
    void *r = 0;
    if (D_005E38F8__003BABC0 != 0) {
        char *e = idx * 0x50 + D_005E38F0__003BABC0;
        u32 s = *(u32 *)(e + 0x4C);
        if (s == ser) {
            r = s ? e : 0;
        }
    }
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BA738", func_003BABC0);
#endif

extern "C" M2C_UNK func_003B239C();
extern "C" M2C_UNK func_003BAC80(s32, M2C_UNK);

extern "C" s32 func_003BAC08(s32 arg0) {
    func_003B239C();
    func_003BAC80(arg0, 1);
    return arg0;
}

extern "C" M2C_UNK func_003BACD4();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_003BAC3C(s32 arg0, s32 arg1) {
    func_003BACD4();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
