#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B8568);

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B8760);

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B8C50);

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

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B90BC);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BF90);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BF98);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BFA8);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BFC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BFD8);

INCLUDE_RODATA("asm/nonmatchings/cod/003B8568", D_0065BFF0);

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B9298);

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B955C);

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003B9D78);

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

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003BA124);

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

INCLUDE_ASM("asm/nonmatchings/cod/003B8568", func_003BA534);
