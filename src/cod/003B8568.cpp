#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 275/275 seeds, cover 1.00; arm 24/24 states, cover 0.34 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B8568 __asm__("D_005F2C68");
static inline u64 now_003B8568() { u8 *c = D_005F2C68__003B8568; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B8568 { u64 start; f32 limit; };
extern "C" f32 D_0065BF78__003B8568 __asm__("D_0065BF78");
static inline s32 late_003B8568(T_003B8568 *t) { return (f32)(s32)(now_003B8568() - t->start) * D_0065BF78__003B8568 >= t->limit; }
extern "C" u8 *func_003B5F48__003B8568(u8 *a, s32 k) __asm__("func_003B5F48");
extern "C" s32 func_003B5B7C__003B8568(u8 *a, u8 *b, u8 *c) __asm__("func_003B5B7C");
extern "C" void func_003CA144__003B8568(u8 **o, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) __asm__("func_003CA144");
extern "C" s32 func_0051E5A4__003B8568(u8 *a, u8 *b) __asm__("func_0051E5A4");
extern "C" s32 func_003B8568(u8 *a, s32 *st, T_003B8568 *t) {
    u8 *o;
    if (*st == 2) return 0;
    if (*st == 0) { st[1] = 0; st[0] = 1; }
    u8 *l = func_003B5F48__003B8568(*(u8 **)(a + 0x30), 2);
    s32 i = st[1], n = *(u16 *)(l + 4);
    while (i < n) {
        s32 k = *(s32 *)(*(u8 **)(a + 0x30) + 0x10C) + i;
        l = func_003B5F48__003B8568(*(u8 **)(a + 0x30), 2);
        u8 *p = *(u8 **)(a + 0x30);
        u8 *e = *(u8 **)l + (u16)i * 0x28;
        s32 r = func_003B5B7C__003B8568(p, *(u8 **)(p + 8) + (u16)k * 0x28, 0);
        o = 0;
        func_003CA144__003B8568(&o, r, 0, 0, 0, 0, 0, 0);
        *(s32 *)(o + 0x24) = *(s32 *)(e + 0x24);
        if (func_0051E5A4__003B8568(e, o)) *(u8 **)(e + 0x24) = o; else *(s32 *)(e + 0x24) = 0;
        if (t != 0 && late_003B8568(t)) { st[1] = st[1] + 1; return 1; }
        i = st[1] + 1; st[1] = i;
    }
    st[0] = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B8568);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.89 (structured inputs) */
typedef struct { u64 from; f32 most; } Limit_003B8760;
extern "C" u8 *func_003B5F48__003B8760(void *, s32) __asm__("func_003B5F48");
extern "C" void func_003B6930__003B8760(void *) __asm__("func_003B6930");
extern "C" void func_003B6960__003B8760(void *, s32) __asm__("func_003B6960");
extern "C" void func_003BA9FC__003B8760(void *, void *, s32) __asm__("func_003BA9FC");
extern "C" u8 *D_005F2C68__003B8760 __asm__("D_005F2C68");
static inline u64 now_003B8760() {
    u8 *c = D_005F2C68__003B8760;
    u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) += 1;
    *(u32 *)(c + 8) = t;
    return *(u64 *)(c + 8) >> 16;
}
/* is the time given for this step used up? */
static inline s32 late_003B8760(Limit_003B8760 *limit) {
    return limit->most <= (f32)(s32)(now_003B8760() - limit->from) * 0.0002222222247f;
}
static inline u8 *picture_003B8760(u8 *self, s32 i) { return *(u8 **)func_003B5F48__003B8760(*(void **)(self + 0x30), 1) + (u16)i * 0x28; }
static inline s32 pictures_003B8760(u8 *self) { return *(u16 *)(func_003B5F48__003B8760(*(void **)(self + 0x30), 1) + 4); }
/* load the pictures of one kind until all are there or the time is up; 1: go on later */
static inline s32 some_003B8760(u8 *self, s32 *at, s32 count, s32 kind, s32 how, Limit_003B8760 *limit) {
    s32 i;
    for (i = *at; i < count; i = ++*at) {
        u8 *p = picture_003B8760(self, i);
        if (p[0x20] != kind) continue;
        func_003BA9FC__003B8760(self, p, how);
        if (limit != 0 && late_003B8760(limit)) { ++*at; return 1; }
    }
    return 0;
}
/* a few pictures of a file at a time: sort them by the start of their names, then load the three kinds */
extern "C" s32 func_003B8760(u8 *self, s32 *state, Limit_003B8760 *limit) {
    u8 busy[0x30] __attribute__((aligned(16)));
    s32 i;
    if (state[0] == 2) return 0;
    func_003B6930__003B8760(busy);
    if (state[0] == 0) {
        state[1] = 0;
        state[0] = 1;
        state[3] = 0;
        state[2] = 0;
        for (i = 0; i < pictures_003B8760(self); i++) {
            u8 *p = picture_003B8760(self, i);
            s8 *name = *(s8 **)(p + 0x24);
            if (name[0] == 'T' && name[1] == 'I' && name[2] == 'M' && name[3] == '2') continue;
            if (name[0] == 'T' && name[1] == 'M' && name[2] == '2' && name[3] == 'M')
                *(u32 *)(p + 0x20) = (*(u32 *)(p + 0x20) & 0xFFFFFF00) + 0xB;
            else if (name[0] == 'M' && name[1] == '2' && name[2] == 'M')
                *(u32 *)(p + 0x20) = (*(u32 *)(p + 0x20) & 0xFFFFFF00) + 0xC;
            else *(u32 *)(p + 0x20) = (*(u32 *)(p + 0x20) & 0xFFFFFF00) + 0xA;
        }
    }
    if (some_003B8760(self, &state[1], pictures_003B8760(self), 0xB, 1, limit) || some_003B8760(self, &state[2], pictures_003B8760(self), 1, 0, limit)
        || some_003B8760(self, &state[3], pictures_003B8760(self), 0xA, 3, limit)) {
        func_003B6960__003B8760(busy, 2);
        return 1;
    }
    state[0] = 2;
    func_003B6960__003B8760(busy, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B8760);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 362/362 seeds, cover 0.96; arm 24/24 states, cover 0.34 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B8C50 __asm__("D_005F2C68");
static inline u64 now_003B8C50() { u8 *c = D_005F2C68__003B8C50; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B8C50 { u64 start; f32 limit; };
extern "C" f32 D_0065BF80__003B8C50 __asm__("D_0065BF80");
static inline s32 late_003B8C50(T_003B8C50 *t) { return (f32)(s32)(now_003B8C50() - t->start) * D_0065BF80__003B8C50 >= t->limit; }
extern "C" void func_003B6930__003B8C50(void *a) __asm__("func_003B6930");
extern "C" void func_003B6960__003B8C50(void *a, s32 k) __asm__("func_003B6960");
extern "C" u8 *func_003B5F48__003B8C50(u8 *a, s32 k) __asm__("func_003B5F48");
extern "C" void func_004D35C8__003B8C50(u8 *a) __asm__("func_004D35C8");
extern "C" void func_004D39B4__003B8C50(u8 *a) __asm__("func_004D39B4");
extern "C" s32 func_003B8C50(u8 *a, s32 *st, T_003B8C50 *t) {
    s32 lock[12]; u8 *l; s32 i, n;
    if (*st == 2) return 0;
    if (*st == 0) { st[1] = 0; st[0] = 1; st[2] = 0; }
    func_003B6930__003B8C50(lock);
    l = func_003B5F48__003B8C50(*(u8 **)(a + 0x30), 5);
    i = st[1]; n = *(u16 *)(l + 4);
    while (i < n) {
        u8 *e = *(u8 **)func_003B5F48__003B8C50(*(u8 **)(a + 0x30), 5) + (u16)i * 0x28;
        u8 *o = *(u8 **)(e + 0x24);
        s32 v = *(s32 *)(o + 4);
        *(s32 *)(o + 0x44) = 1;
        *(s32 *)(o + 4) = v | 4;
        func_004D35C8__003B8C50(o);
        if (t != 0 && late_003B8C50(t)) { st[1] = st[1] + 1; func_003B6960__003B8C50(lock, 2); return 1; }
        i = st[1] + 1; st[1] = i;
    }
    l = func_003B5F48__003B8C50(*(u8 **)(a + 0x30), 7);
    i = st[2]; n = *(u16 *)(l + 4);
    while (i < n) {
        u8 *e = *(u8 **)func_003B5F48__003B8C50(*(u8 **)(a + 0x30), 7) + (u16)i * 0x28;
        u8 *o = *(u8 **)(e + 0x24);
        s32 v = *(s32 *)(o + 4);
        *(s32 *)(o + 0x4C) = 1;
        *(s32 *)(o + 4) = v | 4;
        func_004D39B4__003B8C50(o);
        if (t != 0 && late_003B8C50(t)) { st[2] = st[2] + 1; func_003B6960__003B8C50(lock, 2); return 1; }
        i = st[2] + 1; st[2] = i;
    }
    st[0] = 2;
    func_003B6960__003B8C50(lock, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B8C50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 275/275 seeds, cover 0.93; arm 24/24 states, cover 0.47 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B8F1C __asm__("D_005F2C68");
static inline u64 now_003B8F1C() { u8 *c = D_005F2C68__003B8F1C; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B8F1C { u64 start; f32 limit; };
extern "C" f32 D_0065BF84__003B8F1C __asm__("D_0065BF84");
static inline s32 late_003B8F1C(T_003B8F1C *t) { return (f32)(s32)(now_003B8F1C() - t->start) * D_0065BF84__003B8F1C >= t->limit; }
extern "C" u8 *func_003B5F48__003B8F1C(u8 *a, s32 k) __asm__("func_003B5F48");
extern "C" void func_003B6930__003B8F1C(void *a) __asm__("func_003B6930");
extern "C" void func_003B6960__003B8F1C(void *a, s32 k) __asm__("func_003B6960");
extern "C" s32 func_004F913C__003B8F1C(s32 a) __asm__("func_004F913C");
extern "C" s32 func_003B8F1C(u8 *a, s32 *st, T_003B8F1C *t) {
    s32 lock[12];
    if (*st == 2) return 0;
    if (*st == 0) { st[1] = 0; st[0] = 1; }
    func_003B6930__003B8F1C(lock);
    u8 *l = func_003B5F48__003B8F1C(*(u8 **)(a + 0x30), 8);
    s32 i = st[1], n = *(u16 *)(l + 4);
    while (i < n) {
        u8 *e = *(u8 **)func_003B5F48__003B8F1C(*(u8 **)(a + 0x30), 8) + (u16)i * 0x28;
        *(s32 *)(e + 0x24) = func_004F913C__003B8F1C(*(s32 *)(e + 0x24));
        if (t != 0 && late_003B8F1C(t)) { st[1] = st[1] + 1; func_003B6960__003B8F1C(lock, 2); return 1; }
        i = st[1] + 1; st[1] = i;
    }
    st[0] = 2;
    func_003B6960__003B8F1C(lock, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B8F1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 229/229 seeds, cover 1.00; arm 24/24 states, cover 0.39 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B90BC __asm__("D_005F2C68");
static inline u64 now_003B90BC() { u8 *c = D_005F2C68__003B90BC; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B90BC { u64 start; f32 limit; };
extern "C" f32 D_0065BF88__003B90BC __asm__("D_0065BF88");
static inline s32 late_003B90BC(T_003B90BC *t) { return (f32)(s32)(now_003B90BC() - t->start) * D_0065BF88__003B90BC >= t->limit; }
extern "C" void func_003B6930__003B90BC(void *a) __asm__("func_003B6930");
extern "C" void func_003B6960__003B90BC(void *a, s32 k) __asm__("func_003B6960");
extern "C" s32 func_003B5B7C__003B90BC(u8 *a, u8 *b, u8 *c) __asm__("func_003B5B7C");
extern "C" void func_003CA1C0__003B90BC(s32 *o, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) __asm__("func_003CA1C0");
extern "C" void func_003AB0DC__003B90BC(u8 *a, s32 b) __asm__("func_003AB0DC");
extern "C" u8 *D_005E2710__003B90BC __asm__("D_005E2710");
extern "C" s32 func_003B90BC(u8 *a, s32 *st, T_003B90BC *t) {
    s32 lock[12], o;
    if (*st == 2) return 0;
    if (*st == 0) { st[0] = 1; st[1] = *(s32 *)(*(u8 **)(a + 0x30) + 0xFC); }
    u8 *q = *(u8 **)(a + 0x30);
    s32 n = *(s32 *)(q + 0xFC) + *(s32 *)(q + 0x1D0);
    func_003B6930__003B90BC(lock);
    s32 i = st[1];
    while (i < n) {
        u8 *p = *(u8 **)(a + 0x30);
        s32 r = func_003B5B7C__003B90BC(p, *(u8 **)(p + 8) + (u16)i * 0x28, 0);
        o = 0;
        func_003CA1C0__003B90BC(&o, r, 0, 0, 0, 0, 0, 0);
        func_003AB0DC__003B90BC(D_005E2710__003B90BC + 0x40, o);
        if (t != 0 && late_003B90BC(t)) { st[1] = st[1] + 1; func_003B6960__003B90BC(lock, 2); return 1; }
        i = st[1] + 1; st[1] = i;
    }
    st[0] = 2;
    func_003B6960__003B90BC(lock, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B90BC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BF90);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BF98);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BFA8);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BFC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BFD8);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BFF0);

#ifdef NON_MATCHING
/* equivalent: eq 422/422 seeds, cover 1.00; arm 24/24 states, cover 0.27 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B9298 __asm__("D_005F2C68");
static inline u64 now_003B9298() { u8 *c = D_005F2C68__003B9298; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B9298 { u64 start; f32 limit; };
extern "C" f32 D_0065C000__003B9298 __asm__("D_0065C000");
static inline s32 late_003B9298(T_003B9298 *t) { return (f32)(s32)(now_003B9298() - t->start) * D_0065C000__003B9298 >= t->limit; }
extern "C" void func_003B6930__003B9298(void *a) __asm__("func_003B6930");
extern "C" void func_003B6960__003B9298(void *a, s32 k) __asm__("func_003B6960");
extern "C" void func_003B5B7C__003B9298(u8 *a, u8 *b, u8 *c) __asm__("func_003B5B7C");
extern "C" s32 func_0058BF5C__003B9298(u8 *a, const u8 *b) __asm__("func_0058BF5C");
extern "C" void func_003853C0__003B9298(s32 a) __asm__("func_003853C0");
extern "C" void func_0036EBB0__003B9298(s32 a) __asm__("func_0036EBB0");
extern "C" void func_0036E590__003B9298(s32 a) __asm__("func_0036E590");
extern "C" void func_0036DE20__003B9298(s32 a) __asm__("func_0036DE20");
extern "C" u8 D_0065BF90__003B9298[] __asm__("D_0065BF90");
extern "C" u8 D_0065BF98__003B9298[] __asm__("D_0065BF98");
extern "C" u8 D_0065BFA8__003B9298[] __asm__("D_0065BFA8");
extern "C" u8 D_0065BFC0__003B9298[] __asm__("D_0065BFC0");
extern "C" u8 D_0065BFD8__003B9298[] __asm__("D_0065BFD8");
extern "C" u8 D_0065BFF0__003B9298[] __asm__("D_0065BFF0");
extern "C" u8 D_005E20A8__003B9298[] __asm__("D_005E20A8");
extern "C" s32 func_003B9298(u8 *a, s32 *st, T_003B9298 *t) {
    s32 lock[12];
    if (*st == 2) return 0;
    if (*st == 0) { st[0] = 1; st[1] = *(s32 *)(*(u8 **)(a + 0x30) + 0x9C); }
    u8 *q = *(u8 **)(a + 0x30);
    s32 n = *(s32 *)(q + 0x9C) + *(s32 *)(q + 0x170);
    func_003B6930__003B9298(lock);
    s32 i = st[1];
    while (i < n) {
        u8 *p = *(u8 **)(a + 0x30);
        u8 *e = *(u8 **)(p + 8) + (u16)i * 0x28;
        func_003B5B7C__003B9298(p, e, 0);
        if (func_0058BF5C__003B9298(e, D_0065BF90__003B9298) == 0) {
            u8 *o = *(u8 **)(*(u8 **)(*(u8 **)(D_005E20A8__003B9298 + 0x1C) + 0xC) + 0x24); u8 *vt = *(u8 **)(o + 0x5C);
            ((void (*)(u8 *))*(u32 *)(vt + 0x2c))(o + *(s16 *)(vt + 0x28));
        } else if (func_0058BF5C__003B9298(e, D_0065BF98__003B9298) == 0) {
            u8 *o = *(u8 **)(*(u8 **)(D_005E20A8__003B9298 + 0x18) + 0x38); u8 *vt = *(u8 **)(o + 4);
            ((void (*)(u8 *))*(u32 *)(vt + 0x3c))(o + *(s16 *)(vt + 0x38));
        } else if (func_0058BF5C__003B9298(e, D_0065BFA8__003B9298) == 0) func_003853C0__003B9298(*(s32 *)(*(u8 **)(D_005E20A8__003B9298 + 0x18) + 0x4C));
        else if (func_0058BF5C__003B9298(e, D_0065BFC0__003B9298) == 0) func_0036EBB0__003B9298(*(s32 *)(*(u8 **)(D_005E20A8__003B9298 + 0x18) + 0x18));
        else if (func_0058BF5C__003B9298(e, D_0065BFD8__003B9298) == 0) func_0036E590__003B9298(*(s32 *)(*(u8 **)(D_005E20A8__003B9298 + 0x18) + 0x10));
        else if (func_0058BF5C__003B9298(e, D_0065BFF0__003B9298) == 0) func_0036DE20__003B9298(*(s32 *)(*(u8 **)(D_005E20A8__003B9298 + 0x18) + 0x34));
        if (t != 0 && late_003B9298(t)) { st[1] = st[1] + 1; func_003B6960__003B9298(lock, 2); return 1; }
        i = st[1] + 1; st[1] = i;
    }
    st[0] = 2;
    func_003B6960__003B9298(lock, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B9298);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B955C);

#ifdef NON_MATCHING
/* equivalent: eq 281/281 seeds, cover 0.84; arm 24/24 states, cover 0.35 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B9D78 __asm__("D_005F2C68");
static inline u64 now_003B9D78() { u8 *c = D_005F2C68__003B9D78; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B9D78 { u64 start; f32 limit; };
extern "C" f32 D_0065C008__003B9D78 __asm__("D_0065C008");
static inline s32 late_003B9D78(T_003B9D78 *t) { return (f32)(s32)(now_003B9D78() - t->start) * D_0065C008__003B9D78 >= t->limit; }
extern "C" u8 *func_003B5F48__003B9D78(u8 *a, s32 k) __asm__("func_003B5F48");
extern "C" s32 func_0051EDD4__003B9D78(u8 *a) __asm__("func_0051EDD4");
extern "C" void func_004D3514__003B9D78(s32 a) __asm__("func_004D3514");
extern "C" u8 D_006093D0__003B9D78[] __asm__("D_006093D0");
extern "C" s32 func_003B9D78(u8 *a, s32 *st, T_003B9D78 *t) {
    if (*st == 2) return 0;
    if (*st == 0) { st[1] = 0; st[0] = 1; }
    u8 *l = func_003B5F48__003B9D78(*(u8 **)(a + 0x30), 2);
    s32 i = st[1], n = *(u16 *)(l + 4);
    while (i < n) {
        u8 *e = *(u8 **)func_003B5F48__003B9D78(*(u8 **)(a + 0x30), 2) + (u16)i * 0x28;
        if (*(u8 **)(e + 0x24) != 0 && func_0051EDD4__003B9D78(*(u8 **)(e + 0x24)) == 0) return 1;
        for (u8 *p = *(u8 **)(*(u8 **)(e + 0x24) + 0x3C); p != 0; p = *(u8 **)(p + 0xC))
            if (*(u8 **)(p + 4) == D_006093D0__003B9D78 && *(s32 *)(p + 0x14) != 0) func_004D3514__003B9D78(*(s32 *)(p + 0x14));
        if (t != 0 && late_003B9D78(t)) { st[1] = st[1] + 1; return 1; }
        i = st[1] + 1; st[1] = i;
    }
    st[0] = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B9D78);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 287/287 seeds, cover 0.93; arm 24/24 states, cover 0.60 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B9F60 __asm__("D_005F2C68");
static inline u64 now_003B9F60() { u8 *c = D_005F2C68__003B9F60; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B9F60 { u64 start; f32 limit; };
extern "C" f32 D_0065C00C__003B9F60 __asm__("D_0065C00C");
static inline s32 late_003B9F60(T_003B9F60 *t) { return (f32)(s32)(now_003B9F60() - t->start) * D_0065C00C__003B9F60 >= t->limit; }
extern "C" u8 *func_003B5F48__003B9F60(u8 *a, s32 k) __asm__("func_003B5F48");
extern "C" s32 func_005148A0__003B9F60(u8 *a) __asm__("func_005148A0");
extern "C" void func_005084D8__003B9F60(u8 *a) __asm__("func_005084D8");
extern "C" s32 func_003B9F60(u8 *a, s32 *st, T_003B9F60 *t) {
    if (*st == 2) return 0;
    if (*st == 0) { st[2] = 0; st[0] = 1; }
    u8 *l = func_003B5F48__003B9F60(*(u8 **)(a + 0x30), 1);
    s32 i = st[2], n = *(u16 *)(l + 4);
    while (i < n) {
        u8 *e = *(u8 **)func_003B5F48__003B9F60(*(u8 **)(a + 0x30), 1) + (u16)i * 0x28;
        if (*(u8 *)(e + 0x20) != 12) {
            u8 *p = *(u8 **)(e + 0x24);
            if (p != 0 && !(*(u64 *)(p + 0x70) & 2)) {
                if (func_005148A0__003B9F60(p) == 0) return 1;
                func_005084D8__003B9F60(p);
            }
            if (t != 0 && late_003B9F60(t)) { st[2] = st[2] + 1; return 1; }
        }
        i = st[2] + 1; st[2] = i;
    }
    st[0] = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B9F60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 345/345 seeds, cover 0.95; arm 24/24 states, cover 0.33 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003BA124 __asm__("D_005F2C68");
static inline u64 now_003BA124() { u8 *c = D_005F2C68__003BA124; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003BA124 { u64 start; f32 limit; };
extern "C" f32 D_0065C010__003BA124 __asm__("D_0065C010");
static inline s32 late_003BA124(T_003BA124 *t) { return (f32)(s32)(now_003BA124() - t->start) * D_0065C010__003BA124 >= t->limit; }
extern "C" void func_003B6930__003BA124(void *a) __asm__("func_003B6930");
extern "C" void func_003B6960__003BA124(void *a, s32 k) __asm__("func_003B6960");
extern "C" u8 *func_003B5F48__003BA124(u8 *a, s32 k) __asm__("func_003B5F48");
extern "C" void func_004D3B40__003BA124(u8 *a) __asm__("func_004D3B40");
extern "C" s32 func_003BA124(u8 *a, s32 *st, T_003BA124 *t) {
    s32 lock[12]; u8 *l; s32 i, n;
    if (*st == 2) return 0;
    if (*st == 0) { st[1] = 0; st[0] = 1; st[2] = 0; }
    func_003B6930__003BA124(lock);
    l = func_003B5F48__003BA124(*(u8 **)(a + 0x30), 5);
    i = st[1]; n = *(u16 *)(l + 4);
    while (i < n) {
        u8 *e = *(u8 **)func_003B5F48__003BA124(*(u8 **)(a + 0x30), 5) + (u16)i * 0x28;
        u8 *o = *(u8 **)(e + 0x24);
        for (u8 *p = *(u8 **)(o + 0x34); p != 0; p = *(u8 **)(p + 4)) {
            u8 *vt = *(u8 **)p;
            ((void (*)(u8 *))*(u32 *)(vt + 0x1C))(p + *(s16 *)(vt + 0x18));
        }
        if (t != 0 && late_003BA124(t)) { st[1] = st[1] + 1; func_003B6960__003BA124(lock, 2); return 1; }
        i = st[1] + 1; st[1] = i;
    }
    l = func_003B5F48__003BA124(*(u8 **)(a + 0x30), 7);
    i = st[2]; n = *(u16 *)(l + 4);
    while (i < n) {
        u8 *e = *(u8 **)func_003B5F48__003BA124(*(u8 **)(a + 0x30), 7) + (u16)i * 0x28;
        u8 *o = *(u8 **)(e + 0x24);
        func_004D3B40__003BA124(o);
        if (t != 0 && late_003BA124(t)) { st[2] = st[2] + 1; func_003B6960__003BA124(lock, 2); return 1; }
        i = st[2] + 1; st[2] = i;
    }
    st[0] = 2;
    func_003B6960__003BA124(lock, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003BA124);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 305/305 seeds, cover 1.00; arm 24/24 states, cover 0.41 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003BA3E0 __asm__("D_005F2C68");
static inline u64 now_003BA3E0() { u8 *c = D_005F2C68__003BA3E0; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003BA3E0 { u64 start; f32 limit; };
extern "C" f32 D_0065C014__003BA3E0 __asm__("D_0065C014");
static inline s32 late_003BA3E0(T_003BA3E0 *t) { return (f32)(s32)(now_003BA3E0() - t->start) * D_0065C014__003BA3E0 >= t->limit; }
extern "C" u8 *func_003B5F48__003BA3E0(u8 *a, s32 k) __asm__("func_003B5F48");
extern "C" s32 func_003BA3E0(u8 *a, s32 *st, T_003BA3E0 *t) {
    if (*st == 2) return 0;
    if (*st == 0) { st[1] = 0; st[0] = 1; }
    s32 n = *(u16 *)(func_003B5F48__003BA3E0(*(u8 **)(a + 0x30), 8) + 4);
    if (st[1] < n) {
        do {
            func_003B5F48__003BA3E0(*(u8 **)(a + 0x30), 8);
            if (t != 0 && late_003BA3E0(t)) { st[1] = st[1] + 1; return 1; }
            st[1] = st[1] + 1;
        } while (st[1] < n);
    }
    st[0] = 2;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003BA3E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 271/271 seeds, cover 1.00; arm 24/24 states, cover 0.37 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003BA534 __asm__("D_005F2C68");
static inline u64 now_003BA534() { u8 *c = D_005F2C68__003BA534; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003BA534 { u64 start; f32 limit; };
extern "C" f32 D_0065C018__003BA534 __asm__("D_0065C018");
static inline s32 late_003BA534(T_003BA534 *t) { return (f32)(s32)(now_003BA534() - t->start) * D_0065C018__003BA534 >= t->limit; }
extern "C" void func_003B6930__003BA534(void *a) __asm__("func_003B6930");
extern "C" void func_003B6960__003BA534(void *a, s32 k) __asm__("func_003B6960");
extern "C" void func_003B5B7C__003BA534(u8 *a, u8 *b, u8 *c) __asm__("func_003B5B7C");
extern "C" s32 func_003AB068__003BA534(u8 *a, u8 *b) __asm__("func_003AB068");
extern "C" void func_003AB268__003BA534(u8 *a, s32 b) __asm__("func_003AB268");
extern "C" void func_0044B8D8__003BA534(s32 a) __asm__("func_0044B8D8");
extern "C" s32 func_00328AAC__003BA534(s32 a) __asm__("func_00328AAC");
extern "C" void func_003C7F78__003BA534(s32 a) __asm__("func_003C7F78");
extern "C" void func_00328A90__003BA534(s32 a) __asm__("func_00328A90");
extern "C" u8 *D_005E2710__003BA534 __asm__("D_005E2710");
extern "C" s32 func_003BA534(u8 *a, s32 *st, T_003BA534 *t) {
    s32 lock[12];
    if (*st == 2) return 0;
    if (*st == 0) { st[0] = 1; st[1] = *(s32 *)(*(u8 **)(a + 0x30) + 0xFC); }
    u8 *q = *(u8 **)(a + 0x30);
    s32 n = *(s32 *)(q + 0xFC) + *(s32 *)(q + 0x1D0);
    func_003B6930__003BA534(lock);
    s32 i = st[1];
    while (i < n) {
        u8 *p = *(u8 **)(a + 0x30);
        u8 *e = *(u8 **)(p + 8) + (u16)i * 0x28;
        func_003B5B7C__003BA534(p, e, 0);
        s32 h = func_003AB068__003BA534(D_005E2710__003BA534 + 0x40, e);
        func_003AB268__003BA534(D_005E2710__003BA534 + 0x40, h);
        func_0044B8D8__003BA534(h);
        if (func_00328AAC__003BA534(h)) func_003C7F78__003BA534(h); else func_00328A90__003BA534(h);
        if (t != 0 && late_003BA534(t)) { st[1] = st[1] + 1; func_003B6960__003BA534(lock, 2); return 1; }
        i = st[1] + 1; st[1] = i;
    }
    st[0] = 2;
    func_003B6960__003BA534(lock, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003BA534);
#endif
