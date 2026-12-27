#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 58/58 seeds, cover 1.00; arm 24/24 states, cover 0.92 (structured inputs) */
extern "C" void func_001003AC__00101628(void) __asm__("func_001003AC");
extern "C" void func_001003B4__00101628(void) __asm__("func_001003B4");
extern "C" u8 *func_00136BFC__00101628(void *, s32) __asm__("func_00136BFC");
extern "C" s32 *func_00139810__00101628(s32) __asm__("func_00139810");
extern "C" void *func_0030A308__00101628(void) __asm__("func_0030A308");
extern "C" void func_00338BBC__00101628(void *) __asm__("func_00338BBC");
extern "C" void func_003B239C__00101628(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00101628(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2514__00101628(void *, void *) __asm__("func_003B2514");
extern "C" u8 *func_003C7EA0__00101628(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FDC8__00101628(void *) __asm__("func_0040FDC8");
extern "C" u8 *func_0042FB9C__00101628(void *, void *, void *, void *, void *, s32, s32) __asm__("func_0042FB9C");
extern "C" void func_00457AB0__00101628(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457D84__00101628(void *, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__00101628(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00458338__00101628(void *, void *, void *) __asm__("func_00458338");
extern "C" s32 D_005DECD8__00101628[] __asm__("D_005DECD8");
extern "C" s32 D_005DECE8__00101628[] __asm__("D_005DECE8");
extern "C" s32 D_005DED00__00101628 __asm__("D_005DED00");
extern "C" s32 *D_005DED08__00101628 __asm__("D_005DED08");
extern "C" s32 D_005DED10__00101628 __asm__("D_005DED10");
extern "C" u8 *D_005DED18__00101628[] __asm__("D_005DED18");
extern "C" u8 *D_005DED38__00101628 __asm__("D_005DED38");
extern "C" s32 D_005DED3C__00101628 __asm__("D_005DED3C");
extern "C" s32 D_005DED40__00101628 __asm__("D_005DED40");
extern "C" u8 *D_005DED58__00101628 __asm__("D_005DED58");
extern "C" u8 *D_005DED5C__00101628 __asm__("D_005DED5C");
extern "C" s32 *D_005DF0F8__00101628[] __asm__("D_005DF0F8");
extern "C" s32 *D_005DF138__00101628 __asm__("D_005DF138");
extern "C" s32 *D_005DF13C__00101628 __asm__("D_005DF13C");
extern "C" s32 *D_005DF84C__00101628 __asm__("D_005DF84C");
extern "C" s32 D_005E1CB8__00101628 __asm__("D_005E1CB8");
extern "C" u8 *D_005E2710__00101628 __asm__("D_005E2710");
extern "C" u8 D_00626090__00101628[] __asm__("D_00626090");
extern "C" u8 D_006260A0__00101628[] __asm__("D_006260A0");
extern "C" u8 D_006260B8__00101628[] __asm__("D_006260B8");
extern "C" u8 D_006260C8__00101628[] __asm__("D_006260C8");
extern "C" u8 D_006260D8__00101628[] __asm__("D_006260D8");
extern "C" u8 D_006260F0__00101628[] __asm__("D_006260F0");
extern "C" u8 D_00626108__00101628[] __asm__("D_00626108");
extern "C" u8 D_00626128__00101628[] __asm__("D_00626128");
extern "C" f32 D_00626140__k __asm__("D_00626140");
extern "C" f32 D_00626144__00101628 __asm__("D_00626144");
extern "C" f32 D_00626148__00101628 __asm__("D_00626148");
extern "C" f32 D_0062614C__00101628 __asm__("D_0062614C");
extern "C" f32 D_00626150__00101628 __asm__("D_00626150");
extern "C" f32 D_00626154__00101628 __asm__("D_00626154");
extern "C" f32 D_00626158__00101628 __asm__("D_00626158");
extern "C" f32 D_0062615C__00101628 __asm__("D_0062615C");
extern "C" f32 D_00626160__00101628 __asm__("D_00626160");
extern "C" u8 D_00680E20__00101628[] __asm__("D_00680E20");

static inline s32 *list_00101628(s32 size) {
    s32 *l = (s32 *)func_003C7EA0__00101628(8), *n;
    l[1] = 0;
    n = func_00139810__00101628(size);
    n[0] = (s32)n;
    n[1] = (s32)n;
    l[1] = (s32)n;
    return l;
}
static inline void copy_00101628(void *key, void *from) {
    func_003B239C__00101628(key);
    if (from != key) func_003B23C4__00101628(key, from);
}
static inline u8 *fx_00101628(void) {
    u8 *p = func_003C7EA0__00101628(0x68);
    func_003B239C__00101628(p);
    func_003B239C__00101628(p + 0x20);
    *(s32 *)(p + 0x50) = 0;
    *(s32 *)(p + 0x54) = 0;
    p[0x64] = 0;
    *(f32 *)(p + 0x40) = D_00626140__k;
    *(s32 *)(p + 0x44) = 0;
    *(s32 *)(p + 0x48) = 0;
    func_003B239C__00101628(p + 0x20);
    p[0x3F] = 3;
    *(s32 *)(p + 0x4C) = 0;
    func_003B239C__00101628(p);
    *(s16 *)(p + 0x5C) = 0;
    *(s16 *)(p + 0x5E) = 0;
    *(s32 *)(p + 0x60) = 5;
    *(s32 *)(p + 0x50) = 0;
    *(s32 *)(p + 0x54) = 0;
    *(s32 *)(p + 0x58) = 0;
    p[0x64] = 0;
    return p;
}
static inline void rule_00101628(u8 *o, s32 at, s32 weight, f32 low, f32 high, f32 step) {
    o = *(u8 **)(o + at);
    *(s32 *)(o + 4) = weight;
    *(f32 *)(o + 0x1C) = low;
    *(f32 *)(o + 0x24) = high;
    *(f32 *)(o + 0x28) = step;
}
static inline void only_00101628(u8 *o, s32 at, f32 v) {
    o = *(u8 **)(o + at);
    *(s32 *)(o + 4) = -1;
    *(f32 *)(o + 8) = v;
}
/* sets up a fighter's mind, and on first use everything the minds share */
extern "C" void func_00101628(u8 *self, s32 foe) {
    struct {
        s32 a[4], b[4], c[8], d[4], e[4];
    } f __attribute__((aligned(16)));
    void *key;
    u8 *o, *p, *vt;
    s32 *l, *m, *head;
    s32 i, j;

    if (D_005DECD8__00101628[2] == 0 && D_005DECE8__00101628[2] == 0 && D_005DED00__00101628 == 0) {
        func_001003AC__00101628();
        func_001003B4__00101628();
        if (D_005DED08__00101628 == 0) {
            D_005DED08__00101628 = list_00101628(20);
            for (i = 0; i < 30; i++) {
                key = func_0030A308__00101628();
                copy_00101628(f.c, key);
                p = D_005E2710__00101628 + 0xA8;
                func_00457AB0__00101628(f.a, D_00626090__00101628, -1);
                func_00457AB0__00101628(f.d, D_006260A0__00101628, -1);
                o = func_0042FB9C__00101628(p, f.a, f.c, D_00680E20__00101628, f.d, 0x81, 0);
                func_00457DD0__00101628(f.d, 2);
                func_00457DD0__00101628(f.a, 2);
                vt = *(u8 **)o;
                ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(o + *(s16 *)(vt + 0x3E0), 0, 1);
                f.a[0] = *(s32 *)(o + 0x38);
                f.a[1] = 0;
                f.a[2] = 0;
                head = (s32 *)D_005DED08__00101628[1];
                f.c[0] = (s32)head;
                m = func_00139810__00101628(20);
                m[2] = f.a[0];
                m[3] = f.a[1];
                m[4] = f.a[2];
                m[0] = (s32)head;
                m[1] = head[1];
                *(s32 **)head[1] = m;
                head[1] = (s32)m;
                f.b[0] = (s32)m;
            }
        }
        D_005DED40__00101628 = 0;
        D_005DED3C__00101628 = 0;
        if (D_005E1CB8__00101628 != 0) {
            D_005DED10__00101628 = 0;
        } else if (D_005DED10__00101628 == 0 || func_0040FDC8__00101628(&D_005DED10__00101628) == 0) {
            key = func_0030A308__00101628();
            copy_00101628(f.a, key);
            p = D_005E2710__00101628 + 0xA8;
            func_00457AB0__00101628(f.c, D_006260B8__00101628, -1);
            func_00457AB0__00101628(f.e, D_006260C8__00101628, -1);
            o = func_0042FB9C__00101628(p, f.c, f.a, D_00680E20__00101628, f.e, 0x81, 0);
            func_00457DD0__00101628(f.e, 2);
            func_00457DD0__00101628(f.c, 2);
            D_005DED10__00101628 = *(s32 *)(o + 0x38);
            o = func_0040FDC8__00101628(&D_005DED10__00101628);
            vt = *(u8 **)o;
            ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 0, 0);
        }
        if (D_005DED58__00101628 == 0) {
            D_005DED58__00101628 = fx_00101628();
            func_003B2514__00101628(D_005DED58__00101628 + 0x20, D_006260D8__00101628);
            *(f32 *)(D_005DED58__00101628 + 0x40) = D_00626144__00101628;
            *(s32 *)(D_005DED58__00101628 + 0x60) = 6;
            func_00338BBC__00101628(D_005DED58__00101628);
        }
        if (D_005DED5C__00101628 == 0) {
            D_005DED5C__00101628 = fx_00101628();
            func_003B2514__00101628(D_005DED5C__00101628 + 0x20, D_006260F0__00101628);
            *(f32 *)(D_005DED5C__00101628 + 0x40) = D_00626148__00101628;
            *(s32 *)(D_005DED5C__00101628 + 0x60) = 3;
            func_00338BBC__00101628(D_005DED5C__00101628);
        }
        for (i = 0; i < 16; i++) {
            l = (s32 *)func_003C7EA0__00101628(0x10);
            D_005DF0F8__00101628[i] = l;
            l[0] = 0;
            l[1] = 0;
            l[3] = 0;
        }
        D_005DF84C__00101628 = list_00101628(12);
        D_005DF138__00101628 = list_00101628(12);
        D_005DF13C__00101628 = list_00101628(12);
    }
    for (i = 0; i < 8; i++) {
        if (D_005DED38__00101628 == 0) {
            p = func_003C7EA0__00101628(0x80);
            func_00457AB0__00101628(f.b, D_00626108__00101628, -1);
            func_00457D84__00101628(f.c, i);
            func_00458338__00101628(f.a, f.b, f.c);
            D_005DED38__00101628 = func_00136BFC__00101628(p, f.a[0]);
            func_00457DD0__00101628(f.a, 2);
            func_00457DD0__00101628(f.c, 2);
            func_00457DD0__00101628(f.b, 2);
            for (j = 0; j < 14; j++) {
                o = *(u8 **)(D_005DED38__00101628 + 0x30 + j * 4);
                if (*(s32 *)o == 1) {
                    *(f32 *)(o + 0x1C) = D_00626140__k;
                    *(s32 *)(o + 8) = 0;
                    *(s32 *)(o + 4) = -1;
                } else {
                    *(s32 *)(o + 0x1C) = 0;
                    *(s32 *)(o + 8) = 0;
                    *(s32 *)(o + 4) = 0;
                }
                *(f32 *)(o + 0x28) = 0.0f;
                *(f32 *)(o + 0x24) = D_00626158__00101628;
            }
        }
        if (D_005DED18__00101628[i] != 0) continue;
        p = func_003C7EA0__00101628(0x80);
        func_00457AB0__00101628(f.b, D_00626128__00101628, -1);
        func_00457D84__00101628(f.c, i);
        func_00458338__00101628(f.a, f.b, f.c);
        D_005DED18__00101628[i] = func_00136BFC__00101628(p, f.a[0]);
        func_00457DD0__00101628(f.a, 2);
        func_00457DD0__00101628(f.c, 2);
        func_00457DD0__00101628(f.b, 2);
        p = D_005DED18__00101628[i];
        for (j = 0; j < 14; j++) {
            o = *(u8 **)(p + 0x30 + j * 4);
            *(f32 *)(o + 0x28) = 0.0f;
            *(s32 *)(o + 0x1C) = 0;
            *(s32 *)(o + 8) = 0;
            *(s32 *)(o + 4) = 0;
            *(f32 *)(o + 0x24) = D_00626158__00101628;
        }
        rule_00101628(p, 0x48, 999, 0.0f, 0.0f, 0.0f);
        rule_00101628(p, 0x4C, 1, 0.0f, 0.0f, 0.0f);
        rule_00101628(p, 0x50, 2, D_00626140__k, D_00626140__k, D_0062614C__00101628);
        rule_00101628(p, 0x54, 1, D_0062614C__00101628, D_0062615C__00101628, D_00626140__k);
        rule_00101628(p, 0x3C, 1, D_0062614C__00101628, D_00626150__00101628, D_00626140__k);
        rule_00101628(p, 0x40, 1, D_0062614C__00101628, D_00626150__00101628, D_00626140__k);
        rule_00101628(p, 0x44, 1, D_00626154__00101628, D_00626160__00101628, D_00626140__k);
        *(s32 *)(*(u8 **)(p + 0x34) + 4) = 3;
        only_00101628(p, 0x70, D_0062614C__00101628);
        only_00101628(p, 0x74, D_0062614C__00101628);
        only_00101628(p, 0x78, D_00626140__k);
    }
    *(s32 *)(self + 0x70) = D_005DED3C__00101628;
    D_005DED3C__00101628 = D_005DED3C__00101628 + 1;
    if (D_005DED3C__00101628 >= 5) D_005DED3C__00101628 = 0;
    *(s32 *)(self + 0x78) = 0;
    self[0x84] = 1;
    *(s32 *)(self + 0x7C) = 0;
    *(s32 *)(self + 0x80) = 0;
    l = foe != 0 ? D_005DECE8__00101628 : D_005DECD8__00101628;
    if (l[1] != 0) {
        *(u8 **)(l[1] + 0xC) = self;
        *(s32 *)(self + 0x10) = l[1];
        *(s32 *)(self + 0xC) = 0;
        l[1] = (s32)self;
    } else {
        *(s32 *)(self + 0x10) = 0;
        *(s32 *)(self + 0xC) = l[0];
        if (l[0] != 0) *(u8 **)(l[0] + 0x10) = self;
        l[0] = (s32)self;
        if (*(s32 *)(self + 0xC) == 0) l[1] = (s32)self;
    }
    *(s32 **)(self + 0x14) = l;
    l[2] = l[2] + 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00101628);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 596/596 seeds, cover 0.75; arm 24/24 states, cover 0.26 */
/* ghidra */
struct code_00102004 {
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
extern "C" u32 D_005DECE8__00102004 __asm__("D_005DECE8");
extern "C" int D_005DECE0__00102004 __asm__("D_005DECE0");
extern "C" int D_005DECF0__00102004 __asm__("D_005DECF0");
extern "C" int D_005DED00__00102004 __asm__("D_005DED00");
extern "C" void * D_005DED08__00102004 __asm__("D_005DED08");
extern "C" int D_005E2710__00102004 __asm__("D_005E2710");
extern "C" u32 D_005DED10__00102004 __asm__("D_005DED10");
extern "C" int D_005DED5C__00102004 __asm__("D_005DED5C");
extern "C" int D_005DED58__00102004 __asm__("D_005DED58");
extern "C" void * D_005DED38__00102004 __asm__("D_005DED38");
extern "C" void * D_005DF84C__00102004 __asm__("D_005DF84C");
extern "C" void * D_005DF138__00102004 __asm__("D_005DF138");
extern "C" void * D_005DF13C__00102004 __asm__("D_005DF13C");
extern "C" u32 D_005DECD8__00102004 __asm__("D_005DECD8");
extern "C" u32 D_005DECF8__00102004 __asm__("D_005DECF8");
extern "C" u32 D_005DED18__00102004 __asm__("D_005DED18");
extern "C" u32 D_005DF0F8__00102004 __asm__("D_005DF0F8");
extern "C" void func_00112DA0__00102004(void *, s32) __asm__("func_00112DA0");
extern "C" void func_00136FEC__00102004(void *, s32) __asm__("func_00136FEC");
extern "C" void func_001395AC__00102004(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AB0C__00102004(void *) __asm__("func_0013AB0C");
extern "C" void func_0013AB74__00102004(void *) __asm__("func_0013AB74");
extern "C" void func_0013ABDC__00102004(void *) __asm__("func_0013ABDC");
extern "C" void func_0014BA4C__00102004() __asm__("func_0014BA4C");
extern "C" void func_001C09C0__00102004() __asm__("func_001C09C0");
extern "C" void func_0033812C__00102004(void *, s32) __asm__("func_0033812C");
extern "C" void func_003C7EF0__00102004(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00102004(s32) __asm__("func_003C7F0C");
extern "C" s32 func_0040FD8C__00102004(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FDC8__00102004(void *) __asm__("func_0040FDC8");
extern "C" void func_00430ACC__00102004(s32, void *) __asm__("func_00430ACC");

extern "C" void func_00102004(void *param_1) {
  int iVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  s32 lVar5;
  int *piVar6;
  u32 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  u32 *puVar11;
  int *piVar12;
  int *piStack_70;

  bVar2 = false;
  if (param_1 != (void *)0x0) {
    bVar2 = *(u32 **)((int)param_1 + 0x14) == &D_005DECD8__00102004;
  }
  if ((bVar2) && (param_1 != (void *)0x0)) {
    if (*(int *)((int)param_1 + 0x10) == 0) {
      **(u32 **)((int)param_1 + 0x14) = *(u32 *)((int)param_1 + 0xc);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0x10) + 0xc) = *(u32 *)((int)param_1 + 0xc);
    }
    if (*(int *)((int)param_1 + 0xc) == 0) {
      *(u32 *)(*(int *)((int)param_1 + 0x14) + 4) = *(u32 *)((int)param_1 + 0x10);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0xc) + 0x10) = *(u32 *)((int)param_1 + 0x10);
    }
    *(int *)(*(int *)((int)param_1 + 0x14) + 8) = *(int *)(*(int *)((int)param_1 + 0x14) + 8) + -1;
    *(u32 *)((int)param_1 + 0xc) = 0;
    *(u32 *)((int)param_1 + 0x10) = 0;
    *(u32 *)((int)param_1 + 0x14) = 0;
  }
  bVar2 = false;
  if (param_1 != (void *)0x0) {
    bVar2 = (int **)*(u32 **)((int)param_1 + 0x14) == &D_005DECE8__00102004;
  }
  if ((bVar2) && (param_1 != (void *)0x0)) {
    if (*(int *)((int)param_1 + 0x10) == 0) {
      **(u32 **)((int)param_1 + 0x14) = *(u32 *)((int)param_1 + 0xc);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0x10) + 0xc) = *(u32 *)((int)param_1 + 0xc);
    }
    if (*(int *)((int)param_1 + 0xc) == 0) {
      *(u32 *)(*(int *)((int)param_1 + 0x14) + 4) = *(u32 *)((int)param_1 + 0x10);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0xc) + 0x10) = *(u32 *)((int)param_1 + 0x10);
    }
    *(int *)(*(int *)((int)param_1 + 0x14) + 8) = *(int *)(*(int *)((int)param_1 + 0x14) + 8) + -1;
    *(u32 *)((int)param_1 + 0xc) = 0;
    *(u32 *)((int)param_1 + 0x10) = 0;
    *(u32 *)((int)param_1 + 0x14) = 0;
  }
  bVar2 = false;
  if (param_1 != (void *)0x0) {
    bVar2 = *(u32 **)((int)param_1 + 0x14) == &D_005DECF8__00102004;
  }
  piVar12 = D_005DECE8__00102004;
  if ((bVar2) && (param_1 != (void *)0x0)) {
    if (*(int *)((int)param_1 + 0x10) == 0) {
      **(u32 **)((int)param_1 + 0x14) = *(u32 *)((int)param_1 + 0xc);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0x10) + 0xc) = *(u32 *)((int)param_1 + 0xc);
    }
    if (*(int *)((int)param_1 + 0xc) == 0) {
      *(u32 *)(*(int *)((int)param_1 + 0x14) + 4) = *(u32 *)((int)param_1 + 0x10);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0xc) + 0x10) = *(u32 *)((int)param_1 + 0x10);
    }
    *(int *)(*(int *)((int)param_1 + 0x14) + 8) = *(int *)(*(int *)((int)param_1 + 0x14) + 8) + -1;
    *(u32 *)((int)param_1 + 0xc) = 0;
    *(u32 *)((int)param_1 + 0x10) = 0;
    *(u32 *)((int)param_1 + 0x14) = 0;
    piVar12 = D_005DECE8__00102004;
  }
  while (piVar12 != (int *)0x0) {
    piVar3 = (int *)(**(code_00102004 **)(*piVar12 + 0x214))
                              ((int)piVar12 + (int)*(short *)(*piVar12 + 0x210));
    if ((void *)*piVar3 == param_1) {
      pvVar4 = (void *)(**(code_00102004 **)(*piVar12 + 0x214))
                                 ((int)piVar12 + (int)*(short *)(*piVar12 + 0x210));
      func_00112DA0__00102004(pvVar4,(s32)(int)piVar12);
    }
    lVar5 = (**(code_00102004 **)(*piVar12 + 0x244))((int)piVar12 + (int)*(short *)(*piVar12 + 0x240));
    if (lVar5 != 0) {
      piVar9 = (int *)lVar5;
      piVar8 = (int *)piVar9[1];
      piVar3 = (int *)*piVar9;
      if ((piVar3 != piVar8) && (piVar3 != piVar8)) {
        do {
          if ((void *)*piVar3 == param_1) {
            piVar6 = piVar3 + 5;
            if (piVar6 != piVar8) {
              iVar10 = ((int)piVar8 - (int)piVar6) * -0x33333333 >> 2;
              piVar8 = piVar3;
              for (; 0 < iVar10; iVar10 = iVar10 + -1) {
                *piVar8 = *piVar6;
                piVar8[1] = piVar6[1];
                piVar8[2] = piVar6[2];
                piVar8[3] = piVar6[3];
                piVar8[4] = piVar6[4];
                piVar6 = piVar6 + 5;
                piVar8 = piVar8 + 5;
              }
            }
            piVar9[1] = piVar9[1] + -0x14;
          }
          else {
            piVar3 = piVar3 + 5;
          }
          piVar8 = (int *)piVar9[1];
        } while (piVar3 != piVar8);
      }
    }
    if (piVar12 != (int *)0x0) {
      piVar12 = (int *)piVar12[3];
    }
  }
  if (((D_005DECE0__00102004 == 0) && (D_005DECF0__00102004 == 0)) && (D_005DED00__00102004 == 0)) {
    func_001C09C0__00102004();
    func_0014BA4C__00102004();
    if (D_005DED08__00102004 != (void *)0x0) {
      piStack_70 = (int *)**(int **)((int)D_005DED08__00102004 + 4);
      if (piStack_70 != *(int **)((int)D_005DED08__00102004 + 4)) {
        do {
          lVar5 = func_0040FD8C__00102004(piStack_70 + 2);
          if (lVar5 != 0) {
            iVar10 = D_005E2710__00102004 + 0xa8;
            lVar5 = func_0040FD8C__00102004(piStack_70 + 2);
            func_00430ACC__00102004((s32)iVar10,(void *)lVar5);
          }
          piStack_70 = (int *)*piStack_70;
        } while (piStack_70 != (int *)*(int *)((int)D_005DED08__00102004 + 4));
      }
      func_0013AB0C__00102004(D_005DED08__00102004);
      pvVar4 = D_005DED08__00102004;
      lVar5 = (s32)(int)D_005DED08__00102004;
      if ((int *)**(int **)((int)D_005DED08__00102004 + 4) == *(int **)((int)D_005DED08__00102004 + 4)) {
        if (lVar5 == 0) {
          D_005DED08__00102004 = (void *)0x0;
        }
        else {
          func_0013AB0C__00102004(D_005DED08__00102004);
          if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
            func_001395AC__00102004(*(void **)((int)pvVar4 + 4),0x14);
          }
          func_003C7EF0__00102004(lVar5);
          D_005DED08__00102004 = (void *)0x0;
        }
      }
    }
    if (D_005DED10__00102004 != 0) {
      lVar5 = func_0040FDC8__00102004(&D_005DED10__00102004);
      if (lVar5 != 0) {
        func_00430ACC__00102004((s32)(D_005E2710__00102004 + 0xa8),(void *)lVar5);
      }
      D_005DED10__00102004 = 0;
    }
    iVar10 = D_005DED5C__00102004;
    lVar5 = (s32)D_005DED5C__00102004;
    if (lVar5 != 0) {
      piVar12 = *(int **)(D_005DED5C__00102004 + 0x58);
      if (piVar12 == (int *)0x0) {
        iVar1 = *(int *)(D_005DED5C__00102004 + 0x4c);
      }
      else {
        *piVar12 = *piVar12 + -1;
        piVar12 = *(int **)(iVar10 + 0x58);
        if (*piVar12 == 0) {
          if (piVar12 == (int *)0x0) {
            *(u32 *)(iVar10 + 0x58) = 0;
          }
          else {
            func_0033812C__00102004(piVar12,3);
            *(u32 *)(iVar10 + 0x58) = 0;
          }
        }
        else {
          *(u32 *)(iVar10 + 0x58) = 0;
        }
        iVar1 = *(int *)(iVar10 + 0x4c);
      }
      if (((s32)iVar1 != 0) && (*(char *)(iVar10 + 100) != '\0')) {
        func_003C7F0C__00102004((s32)iVar1);
        *(u32 *)(iVar10 + 0x4c) = 0;
      }
      func_003C7EF0__00102004(lVar5);
      D_005DED5C__00102004 = 0;
    }
    iVar10 = D_005DED58__00102004;
    lVar5 = (s32)D_005DED58__00102004;
    if (lVar5 != 0) {
      piVar12 = *(int **)(D_005DED58__00102004 + 0x58);
      if (piVar12 == (int *)0x0) {
        iVar1 = *(int *)(D_005DED58__00102004 + 0x4c);
      }
      else {
        *piVar12 = *piVar12 + -1;
        piVar12 = *(int **)(iVar10 + 0x58);
        if (*piVar12 == 0) {
          if (piVar12 == (int *)0x0) {
            *(u32 *)(iVar10 + 0x58) = 0;
          }
          else {
            func_0033812C__00102004(piVar12,3);
            *(u32 *)(iVar10 + 0x58) = 0;
          }
        }
        else {
          *(u32 *)(iVar10 + 0x58) = 0;
        }
        iVar1 = *(int *)(iVar10 + 0x4c);
      }
      if (((s32)iVar1 != 0) && (*(char *)(iVar10 + 100) != '\0')) {
        func_003C7F0C__00102004((s32)iVar1);
        *(u32 *)(iVar10 + 0x4c) = 0;
      }
      func_003C7EF0__00102004(lVar5);
      D_005DED58__00102004 = 0;
    }
    if (D_005DED38__00102004 != (void *)0x0) {
      func_00136FEC__00102004(D_005DED38__00102004,3);
      D_005DED38__00102004 = (void *)0x0;
    }
    iVar10 = 0xf;
    piVar12 = &D_005DF0F8__00102004;
    do {
      puVar11 = (u32 *)*piVar12;
      if ((s32)(int)puVar11 == 0) {
        *piVar12 = 0;
      }
      else {
        pvVar4 = (void *)*puVar11;
        if ((s32)(int)pvVar4 != 0) {
          uVar7 = (u32)((puVar11[3] - (int)pvVar4 >> 2) << 2);
          if (uVar7 < 0x81) {
            func_001395AC__00102004(pvVar4,uVar7);
          }
          else {
            func_003C7EF0__00102004((s32)(int)pvVar4);
          }
        }
        func_003C7EF0__00102004((s32)(int)puVar11);
        *piVar12 = 0;
      }
      iVar10 = iVar10 + -1;
      piVar12 = piVar12 + 1;
    } while (-1 < iVar10);
    iVar10 = 7;
    puVar11 = &D_005DED18__00102004;
    do {
      if ((void *)*puVar11 != (void *)0x0) {
        func_00136FEC__00102004((void *)*puVar11,3);
        *puVar11 = 0;
      }
      pvVar4 = D_005DF84C__00102004;
      iVar10 = iVar10 + -1;
      puVar11 = puVar11 + 1;
    } while (-1 < iVar10);
    lVar5 = (s32)(int)D_005DF84C__00102004;
    if (lVar5 != 0) {
      func_0013AB74__00102004(D_005DF84C__00102004);
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        func_001395AC__00102004(*(void **)((int)pvVar4 + 4),0xc);
      }
      func_003C7EF0__00102004(lVar5);
    }
    pvVar4 = D_005DF138__00102004;
    D_005DF84C__00102004 = (void *)0x0;
    lVar5 = (s32)(int)D_005DF138__00102004;
    if (lVar5 != 0) {
      func_0013ABDC__00102004(D_005DF138__00102004);
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        func_001395AC__00102004(*(void **)((int)pvVar4 + 4),0xc);
      }
      func_003C7EF0__00102004(lVar5);
    }
    pvVar4 = D_005DF13C__00102004;
    D_005DF138__00102004 = (void *)0x0;
    lVar5 = (s32)(int)D_005DF13C__00102004;
    if (lVar5 != 0) {
      func_0013ABDC__00102004(D_005DF13C__00102004);
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        func_001395AC__00102004(*(void **)((int)pvVar4 + 4),0xc);
      }
      func_003C7EF0__00102004(lVar5);
    }
    D_005DF13C__00102004 = (void *)0x0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102004);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00101354__001026C8(void *) __asm__("func_00101354");
extern "C" void func_00102004__001026C8(void *) __asm__("func_00102004");
extern "C" void func_001274DC__001026C8(s32) __asm__("func_001274DC");
extern "C" void func_0012887C__001026C8(void *) __asm__("func_0012887C");
extern "C" void func_001395AC__001026C8(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AAA4__001026C8(void *) __asm__("func_0013AAA4");
extern "C" void func_002F0ABC__001026C8(void *) __asm__("func_002F0ABC");
extern "C" void func_003C7EF0__001026C8(s32) __asm__("func_003C7EF0");
extern "C" void func_0043BEB8__001026C8(void) __asm__("func_0043BEB8");
extern "C" void func_001026C8(void *arg0) {
    M2C_UNK *sp0;
    s32 sp10;
    M2C_UNK *temp_3;
    M2C_UNK *temp_4_3;
    M2C_UNK *var_2;
    s32 temp_2_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;
    void *temp_6_2;

    func_00101354__001026C8(arg0);
    func_001274DC__001026C8(M2C_FIELD(arg0, s32 *, 0x34));
    func_0012887C__001026C8(M2C_FIELD(arg0, void **, 0x38));
    temp_6 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_6 == NULL) {
        goto block_5;
    }
    if (M2C_FIELD(temp_6, s8 *, 0x14F) == 0) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0x150);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C4)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x1C0), 3, temp_6);
    goto block_4;
block_3:
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x150);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1B4)((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x1B0), 3, temp_6);
block_4:
    M2C_FIELD(arg0, void **, 0x44) = NULL;
block_5:
    func_002F0ABC__001026C8(arg0 + 0x3C);
    temp_4 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_4 == NULL) {
        goto block_10;
    }
    if (M2C_FIELD(temp_4, s8 *, 0xA3) == 0) {
        goto block_8;
    }
    func_003C7EF0__001026C8((s32) temp_4);
    goto block_9;
block_8:
    func_0043BEB8__001026C8();
block_9:
    M2C_FIELD(arg0, void **, 0x68) = NULL;
block_10:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_4_2 == NULL) {
        goto block_24;
    }
    var_2 = M2C_FIELD(temp_4_2, M2C_UNK **, 4);
    goto loop_18;
block_12:
    var_2 = sp0;
    temp_6_2 = M2C_FIELD(var_2, void **, 8);
    if (temp_6_2 == NULL) {
        goto block_17;
    }
    if (M2C_FIELD(temp_6_2, s8 *, 4) == 0) {
        goto block_15;
    }
    temp_2_3 = M2C_FIELD(temp_6_2, void **, 8);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x14)((void *)temp_6_2 + M2C_FIELD(temp_2_3, s16 *, 0x10), 3, temp_6_2);
    goto block_16;
block_15:
    temp_2_4 = M2C_FIELD(temp_6_2, void **, 8);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C)((void *)temp_6_2 + M2C_FIELD(temp_2_4, s16 *, 0x18), 3, temp_6_2);
block_16:
    M2C_FIELD(sp0, void **, 8) = NULL;
    var_2 = sp0;
block_17:
loop_18:
    temp_3 = *var_2;
    sp0 = temp_3;
    temp_2_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 4);
    sp10 = temp_2_5;
    if ((s32) (temp_3) != (s32) (temp_2_5)) {
        goto block_12;
    }
    temp_16 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_16 == NULL) {
        goto block_23;
    }
    func_0013AAA4__001026C8(temp_16);
    temp_4_3 = M2C_FIELD(temp_16, M2C_UNK **, 4);
    if (temp_4_3 == NULL) {
        goto block_22;
    }
    func_001395AC__001026C8(temp_4_3, 0xC);
block_22:
    func_003C7EF0__001026C8((s32) temp_16);
block_23:
    M2C_FIELD(arg0, void **, 0x2C) = NULL;
block_24:
    func_00102004__001026C8(arg0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_001026C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code_0010284C(...);
extern "C" int D_005E1AB4__0010284C __asm__("D_005E1AB4");
extern "C" s32 func_00103228__0010284C(void *) __asm__("func_00103228");
extern "C" s32 func_0030EE00__0010284C(void *) __asm__("func_0030EE00");

extern "C" s32 func_0010284C(void *param_1) {
  void *pvVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  
  pvVar1 = *(void **)((int)param_1 + 4);
  if ((*(u32 *)((int)pvVar1 + 4) & 0x8000) == 0) {
    uVar2 = (u32)(*(int *)((int)pvVar1 + 0x6c) != D_005E1AB4__0010284C);
  }
  else {
    uVar2 = func_0030EE00__0010284C(pvVar1);
  }
  lVar3 = 0;
  if (uVar2 != 0) {
    if (*(int *)((int)param_1 + 0x44) == 0) {
      iVar4 = *(int *)((int)param_1 + 0x58);
    }
    else {
      if ((*(u32 *)(*(int *)((int)param_1 + 0x44) + 0x10) & 1) == 0) {
        return 0;
      }
      iVar4 = *(int *)((int)param_1 + 0x58);
    }
    if ((*(int *)(iVar4 + 0x18) >> 3 & 1U) == 0) {
      iVar4 = *(int *)((int)param_1 + 0x54);
    }
    else {
      lVar3 = func_00103228__0010284C(param_1);
      if (lVar3 != 0) {
        return 1;
      }
      iVar4 = *(int *)((int)param_1 + 0x54);
    }
    if (iVar4 == 0) {
      lVar3 = 0;
    }
    else if (((*(u32 *)(iVar4 + 0x18) & 1) == 0) ||
            (lVar3 = 1, ((int)*(u32 *)(iVar4 + 0x18) >> 3 & 1U) == 0)) {
      lVar3 = 0;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_0010284C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 388/388 seeds, cover 0.79; arm 24/24 states, cover 0.11 (drafted by LLM) */
extern "C" u8 D_005DECD8__00102918[] __asm__("D_005DECD8");
extern "C" u8 D_005DECE8__00102918[] __asm__("D_005DECE8");
extern "C" u8 D_005E2710__00102918[] __asm__("D_005E2710");

extern "C" void func_00102918(f32 arg0) {
    u8 *lists[2];
    lists[0] = D_005DECD8__00102918;
    lists[1] = D_005DECE8__00102918;

    for (s32 pass = 0; pass < 2; pass++) {
        u8 *mgr = lists[pass];
        if (*(s32 *)(mgr + 0x8) == 0) {
            continue;
        }
        u8 *node = *(u8 **)mgr;
        while (node != 0) {
            u8 *next = *(u8 **)(node + 0xC);
            u8 *obj = *(u8 **)(node + 0x4);
            u8 *vt = *(u8 **)obj;
            s32 has_ctrl = ((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(obj + *(s16 *)(vt + 0x1F8));
            f32 scale;

            if (has_ctrl == 0) {
                u8 *g = *(u8 **)D_005E2710__00102918;
                scale = (*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC);
            } else {
                obj = *(u8 **)(node + 0x4);
                vt = *(u8 **)obj;
                u8 *ctrl = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
                s32 mode = *(s32 *)(ctrl + 0x2C);
                s32 flag = *(s32 *)(ctrl + 0x30);

                switch (mode) {
                    case 0: {
                        u8 *g = *(u8 **)D_005E2710__00102918;
                        scale = (*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC);
                        if (flag != 0 && flag != 2) {
                            scale = scale * *(f32 *)(ctrl + 0x10);
                        }
                        break;
                    }
                    case 1: {
                        scale = *(f32 *)(ctrl + 0xC);
                        if (flag != 0 && flag != 2) {
                            scale = scale * *(f32 *)(ctrl + 0x10);
                        }
                        break;
                    }
                    case 2: {
                        u8 *g = *(u8 **)D_005E2710__00102918;
                        scale = ((*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC)) * *(f32 *)(ctrl + 0xC);
                        if (flag != 0 && flag != 2) {
                            scale = scale * *(f32 *)(ctrl + 0x10);
                        }
                        break;
                    }
                    default: {
                        if (flag != 0 && flag != 2) {
                            scale = *(f32 *)(ctrl + 0x10);
                        } else {
                            scale = 1.0f;
                        }
                        break;
                    }
                }
            }

            f32 dt = arg0 * scale;
            u8 *sub = *(u8 **)(node + 0x2C);
            if (sub != 0) {
                u8 *end = *(u8 **)(sub + 0x4);
                u8 *it = *(u8 **)end;
                while (it != end) {
                    u8 *item = *(u8 **)(it + 0x8);
                    if (item != 0) {
                        u8 *ivt = *(u8 **)(item + 0x8);
                        ((void (*)(void *, f32))*(u32 *)(ivt + 0x24))(item + *(s16 *)(ivt + 0x20), dt);
                    }
                    it = *(u8 **)it;
                }
            }

            node = next;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102918);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" u8 D_005DECD8__00102D68[] __asm__("D_005DECD8");
extern "C" u8 D_005DECE8__00102D68[] __asm__("D_005DECE8");
extern "C" u8 *D_005E2710__00102D68 __asm__("D_005E2710");
extern "C" f32 D_00626168__00102D68 __asm__("D_00626168");
extern "C" void func_001288E4__00102D68(void *) __asm__("func_001288E4");

extern "C" void func_00102D68(f32 dt)
{
    for (s32 i = 0; i < 2; ++i) {
        u8 *list = i == 0 ? D_005DECD8__00102D68 : D_005DECE8__00102D68;
        if (*(s32 *)(list + 0x08) == 0)
            continue;

        u8 *next = *(u8 **)(list + 0x00);
        while (next != 0) {
            u8 *node = next;
            next = *(u8 **)(node + 0x0C);

            u8 *obj = *(u8 **)(node + 0x04);
            u8 *vt = *(u8 **)(obj + 0x00);
            f32 scale;

            if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
                    (obj + *(s16 *)(vt + 0x1F8))) {
                obj = *(u8 **)(node + 0x04);
                vt = *(u8 **)(obj + 0x00);
                u8 *state = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
                    (obj + *(s16 *)(vt + 0x200));

                s32 mode = *(s32 *)(state + 0x2C);
                s32 flag = *(s32 *)(state + 0x30);

                switch (mode) {
                case 0:
                    {
                        u8 *base = D_005E2710__00102D68;
                        scale = *(f32 *)(base + 0x1A4)
                              * *(f32 *)(base + 0x1A8)
                              * *(f32 *)(base + 0x1AC);
                        if (flag != 0 && flag != 2)
                            scale *= *(f32 *)(state + 0x10);
                    }
                    break;

                case 1:
                    scale = *(f32 *)(state + 0x0C);
                    if (flag != 0 && flag != 2)
                        scale *= *(f32 *)(state + 0x10);
                    break;

                case 2:
                    {
                        u8 *base = D_005E2710__00102D68;
                        scale = *(f32 *)(base + 0x1A4)
                              * *(f32 *)(base + 0x1A8)
                              * *(f32 *)(base + 0x1AC)
                              * *(f32 *)(state + 0x0C);
                        if (flag != 0 && flag != 2)
                            scale *= *(f32 *)(state + 0x10);
                    }
                    break;

                default:
                    scale = D_00626168__00102D68;
                    if (flag != 0 && flag != 2)
                        scale = *(f32 *)(state + 0x10);
                    break;
                }
            } else {
                u8 *base = D_005E2710__00102D68;
                scale = *(f32 *)(base + 0x1A4)
                      * *(f32 *)(base + 0x1A8)
                      * *(f32 *)(base + 0x1AC);
            }

            f32 scaledDt = dt * scale;

            obj = *(u8 **)(node + 0x44);
            if (obj != 0) {
                vt = *(u8 **)(obj + 0x150);
                ((void (*)(void *, f32))*(u32 *)(vt + 0x24))
                    (obj + *(s16 *)(vt + 0x20), dt);
            }

            obj = *(u8 **)(node + 0x38);
            if (obj != 0)
                func_001288E4__00102D68(obj);

            u8 *children = *(u8 **)(node + 0x2C);
            if (children != 0) {
                u8 *end = *(u8 **)(children + 0x04);
                u8 *it = *(u8 **)(end + 0x00);
                if (it != end) {
                    children = *(u8 **)(node + 0x2C);
                    end = *(u8 **)(children + 0x04);
                    while (it != end) {
                        obj = *(u8 **)(it + 0x08);
                        if (obj != 0) {
                            vt = *(u8 **)(obj + 0x08);
                            ((void (*)(void *, f32))*(u32 *)(vt + 0x2C))
                                (obj + *(s16 *)(vt + 0x28), scaledDt);
                        }
                        it = *(u8 **)(it + 0x00);
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102D68);
#endif

/* m2c --context */
extern "C" s32 func_00373DD8__00103228(void *) __asm__("func_00373DD8");
extern "C" void *D_005E20C0__00103228 __asm__("D_005E20C0");

extern "C" s32 func_00103228(void *arg0) {
    s32 var_2 = 0;

    if ((M2C_FIELD(arg0, s32 *, 0x64) > 0) || (func_00373DD8__00103228(D_005E20C0__00103228) != 0)) {
        var_2 = 1;
    }
    return var_2;
}

extern "C" M2C_UNK func_00104D80__0010326C(void *, M2C_UNK) __asm__("func_00104D80");

extern "C" void func_0010326C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + 1);
    func_00104D80__0010326C(arg0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00101628", D_00626168);

/* m2c --context */
extern "C" void func_0030D400__00103298(void *, void *, s32) __asm__("func_0030D400");
extern "C" s32 func_00457AB0__00103298(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00103298(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00103298(void *arg0) {
    s64 sp[2];
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x64) - 1;
    M2C_FIELD(arg0, s32 *, 0x64) = temp_2;
    if (temp_2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) & 0x200)) {
            func_00457AB0__00103298((s32) sp, (s32) ((void *)"Unsuspending invisible entity."), -1);
            func_0030D400__00103298(M2C_FIELD(arg0, void **, 4), sp, 0);
            func_00457DD0__00103298((s32) sp, 2);
        }
    }
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 0.80 */
/* equivalent: eq 204/204 seeds, cover 1.00 */
/* ghidra */
typedef void code__00103310(...);
extern "C" int D_005DECE0__00103310 __asm__("D_005DECE0");
extern "C" void * D_005DECD8__00103310 __asm__("D_005DECD8");
extern "C" int D_005DECF0__00103310 __asm__("D_005DECF0");
extern "C" void * D_005DECE8__00103310 __asm__("D_005DECE8");
extern "C" void func_0010326C__00103310(void *) __asm__("func_0010326C");

extern "C" void func_00103310(s32 param_1) {
  void *pvVar1;
  void *pvVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_50 = *(void* *)(_frame + 0x0);
  
  if (D_005DECE0__00103310 != 0) {
    pvVar2 = D_005DECD8__00103310;
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      pvStack_50 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        pvStack_50 = *(void **)((int)pvVar1 + 0xc);
      }
      if (((param_1 != 0) || (-1 < *(char *)((int)pvVar1 + 0x18))) ||
         (pvVar2 = pvStack_50, (*(u32 *)(*(int *)((int)pvVar1 + 4) + 8) & 0x200) != 0)) {
        func_0010326C__00103310(pvVar1);
        pvVar2 = pvStack_50;
      }
    }
  }
  if (D_005DECF0__00103310 != 0) {
    pvVar2 = D_005DECE8__00103310;
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      pvStack_50 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        pvStack_50 = *(void **)((int)pvVar1 + 0xc);
      }
      if (((param_1 != 0) || (-1 < *(char *)((int)pvVar1 + 0x18))) ||
         (pvVar2 = pvStack_50, (*(u32 *)(*(int *)((int)pvVar1 + 4) + 8) & 0x200) != 0)) {
        func_0010326C__00103310(pvVar1);
        pvVar2 = pvStack_50;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103310);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 0.80 */
/* equivalent: eq 204/204 seeds, cover 1.00 */
/* ghidra */
typedef void code_00103428(...);
extern "C" int D_005DECE0__00103428 __asm__("D_005DECE0");
extern "C" void * D_005DECD8__00103428 __asm__("D_005DECD8");
extern "C" int D_005DECF0__00103428 __asm__("D_005DECF0");
extern "C" void * D_005DECE8__00103428 __asm__("D_005DECE8");
extern "C" void func_00103298__00103428(void *) __asm__("func_00103298");

extern "C" void func_00103428(s32 param_1) {
  void *pvVar1;
  void *pvVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_50 = *(void* *)(_frame + 0x0);
  
  if (D_005DECE0__00103428 != 0) {
    pvVar2 = D_005DECD8__00103428;
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      pvStack_50 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        pvStack_50 = *(void **)((int)pvVar1 + 0xc);
      }
      if (((param_1 != 0) || (-1 < *(char *)((int)pvVar1 + 0x18))) ||
         (pvVar2 = pvStack_50, (*(u32 *)(*(int *)((int)pvVar1 + 4) + 8) & 0x200) != 0)) {
        func_00103298__00103428(pvVar1);
        pvVar2 = pvStack_50;
      }
    }
  }
  if (D_005DECF0__00103428 != 0) {
    pvVar2 = D_005DECE8__00103428;
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      pvStack_50 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        pvStack_50 = *(void **)((int)pvVar1 + 0xc);
      }
      if (((param_1 != 0) || (-1 < *(char *)((int)pvVar1 + 0x18))) ||
         (pvVar2 = pvStack_50, (*(u32 *)(*(int *)((int)pvVar1 + 4) + 8) & 0x200) != 0)) {
        func_00103298__00103428(pvVar1);
        pvVar2 = pvStack_50;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103428);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 372/372 seeds, cover 1.00; arm 24/24 states, cover 0.51 (drafted by LLM) */
extern "C" void func_0030AD58__00103540(void *) __asm__("func_0030AD58");

extern "C" s32 func_00103540(void *arg0, void *arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *vt = *(u8 **)(obj + 0x0);
    u8 *child;
    u8 *data;
    u8 *first;
    u8 *second;
    u8 *entry;
    u8 *self;
    u8 *p1;
    u8 *p2;
    f32 vec[3];

    child = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))(
        obj + *(s16 *)(vt + 0x2D8));

    if (child != 0) {
        vt = *(u8 **)(obj + 0x0);
        child = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))(
            obj + *(s16 *)(vt + 0x2D8));
        return func_00103540(child, arg1);
    }

    if (*(s32 *)(obj + 0x18) & 0x40) {
        if (arg1 != 0) {
            data = *(u8 **)(obj + 0x44);
            first = *(u8 **)(obj + 0x4);

            vec[0] = *(f32 *)(data + 0xC4);
            vec[1] = *(f32 *)(data + 0xC8);
            vec[2] = *(f32 *)(data + 0xCC);

            entry = *(u8 **)(data + 0x150) + 0x1E0;
            self = data + *(s16 *)(entry + 0x0);

            if (*(s32 *)(first + 0x8) & 0x10000000)
                func_0030AD58__00103540(first);

            second = *(u8 **)(obj + 0x4);
            p1 = *(u8 **)(first + 0x30) + 0x30;

            if (*(s32 *)(second + 0x8) & 0x10000000)
                func_0030AD58__00103540(second);

            data = *(u8 **)(obj + 0x44);
            p2 = *(u8 **)(second + 0x30) + 0x30;

            *(s32 *)arg1 = ((s32 (*)(void *, f32 *, void *, void *, s32, f32))
                *(u32 *)(entry + 0x4))(
                    self, vec, p1, p2,
                    *(s8 *)(data + 0x142) != 0,
                    *(f32 *)(data + 0x48));
        }
        return 1;
    }

    if (arg1 != 0)
        *(s32 *)arg1 = 0;

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103540);
#endif
