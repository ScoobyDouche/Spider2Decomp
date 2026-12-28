#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B4A84 __asm__("D_005F2C68");
static inline u64 now_003B4A84() { u8 *c = D_005F2C68__003B4A84; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B4A84 { u64 start; f32 limit; };
extern "C" f32 D_0065BD74__003B4A84 __asm__("D_0065BD74");
static inline s32 late_003B4A84(T_003B4A84 *t) { return (f32)(s32)(now_003B4A84() - t->start) * D_0065BD74__003B4A84 >= t->limit; }
extern "C" void func_003B2AD8__003B4A84(u8 *a) __asm__("func_003B2AD8");
extern "C" s32 func_003B5174__003B4A84(u8 *a, s32 b, u8 *c, void *t) __asm__("func_003B5174");
extern "C" void func_003B2C6C__003B4A84(void) __asm__("func_003B2C6C");
extern "C" void func_004326D8__003B4A84(u8 *a, s32 b) __asm__("func_004326D8");
extern "C" void func_003B2514__003B4A84(u8 *a, u8 *b) __asm__("func_003B2514");
extern "C" void func_003B4624__003B4A84(u8 *a, void *t, f32 f) __asm__("func_003B4624");
extern "C" u8 *D_00608940__003B4A84 __asm__("D_00608940");
extern "C" u8 D_00659BD8__003B4A84[] __asm__("D_00659BD8");
extern "C" void func_003B4A84(u8 *a, T_003B4A84 *t) {
    s32 go = 0, done;
    func_003B2AD8__003B4A84(*(u8 **)(a + 0x30));
    u8 *q = *(u8 **)(a + 0x30); u8 *vt = *(u8 **)(q + 0x84);
    done = ((s32 (*)(u8 *, void *))*(u32 *)(vt + 0xC))(q + *(s16 *)(vt + 8), t) ^ 1;
    if (done) go = func_003B5174__003B4A84(a, 4, *(u8 **)(a + 0x30), t) ^ 1;
    func_003B2C6C__003B4A84();
    if (!done || !go) return;
    func_004326D8__003B4A84(D_00608940__003B4A84, 8);
    *(s32 *)(*(u8 **)(a + 0x30) + 0x20) = 3;
    *(s32 *)(a + 0x34) = -1; *(s32 *)(a + 0x30) = 0;
    func_003B2514__003B4A84(a + 0x10, D_00659BD8__003B4A84);
    *(s32 *)(a + 4) = 0;
    if (t != 0 && late_003B4A84(t)) return;
    func_003B4624__003B4A84(a, t, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4A84", func_003B4A84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 213/213 seeds, cover 1.00; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B4BE8 __asm__("D_005F2C68");
static inline u64 now_003B4BE8() { u8 *c = D_005F2C68__003B4BE8; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B4BE8 { u64 start; f32 limit; };
extern "C" f32 D_0065BD78__003B4BE8 __asm__("D_0065BD78");
static inline s32 late_003B4BE8(T_003B4BE8 *t) { return (f32)(s32)(now_003B4BE8() - t->start) * D_0065BD78__003B4BE8 >= t->limit; }
extern "C" void func_003B2AD8__003B4BE8(u8 *a) __asm__("func_003B2AD8");
extern "C" s32 func_003B5174__003B4BE8(u8 *a, s32 b, u8 *c, void *t) __asm__("func_003B5174");
extern "C" void func_003B2C6C__003B4BE8(void) __asm__("func_003B2C6C");
extern "C" void func_003B4D18__003B4BE8(u8 *a, void *t, f32 f) __asm__("func_003B4D18");
extern "C" void func_003B4BE8(u8 *a, T_003B4BE8 *t) {
    s32 go = 0, done;
    func_003B2AD8__003B4BE8(*(u8 **)(a + 0x30));
    done = func_003B5174__003B4BE8(a, 8, *(u8 **)(a + 0x30), t) ^ 1;
    if (done) {
        u8 *q = *(u8 **)(a + 0x30); u8 *vt = *(u8 **)(q + 0x84);
        go = ((s32 (*)(u8 *, void *))*(u32 *)(vt + 0x14))(q + *(s16 *)(vt + 0x10), t) ^ 1;
    }
    func_003B2C6C__003B4BE8();
    if (!done || !go) return;
    *(s32 *)(a + 4) = 5;
    if (t != 0 && late_003B4BE8(t)) return;
    func_003B4D18__003B4BE8(a, t, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4A84", func_003B4BE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 194/194 seeds, cover 1.00; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" u8 *D_005F2C68__003B4D18 __asm__("D_005F2C68");
static inline u64 now_003B4D18() { u8 *c = D_005F2C68__003B4D18; u32 t = M2C_MFC0(9);
    if (t < *(u32 *)(c + 8)) *(u32 *)(c + 0xC) = *(u32 *)(c + 0xC) + 1;
    *(u32 *)(c + 8) = t; return *(u64 *)(c + 8) >> 16; }
struct T_003B4D18 { u64 start; f32 limit; };
extern "C" f32 D_0065BD7C__003B4D18 __asm__("D_0065BD7C");
static inline s32 late_003B4D18(T_003B4D18 *t) { return (f32)(s32)(now_003B4D18() - t->start) * D_0065BD7C__003B4D18 >= t->limit; }
extern "C" s32 func_003B5174__003B4D18(u8 *a, s32 b, u8 *c, void *t) __asm__("func_003B5174");
extern "C" void func_004326D8__003B4D18(u8 *a, s32 b) __asm__("func_004326D8");
extern "C" void func_003B4E24__003B4D18(u8 *a, void *t, f32 f) __asm__("func_003B4E24");
extern "C" u8 *D_00608940__003B4D18 __asm__("D_00608940");
extern "C" void func_003B4D18(u8 *a, T_003B4D18 *t) {
    if (func_003B5174__003B4D18(a, 0x10, *(u8 **)(a + 0x30), t) == 1) return;
    func_004326D8__003B4D18(D_00608940__003B4D18, 8);
    *(s32 *)(*(u8 **)(a + 0x30) + 0x20) = 0;
    u8 *q = *(u8 **)(a + 0x30); u8 *vt = *(u8 **)(q + 0x84);
    ((void (*)(u8 *))*(u32 *)(vt + 0x2C))(q + *(s16 *)(vt + 0x28));
    *(s32 *)(a + 4) = 6;
    if (t != 0 && late_003B4D18(t)) return;
    func_003B4E24__003B4D18(a, t, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B4A84", func_003B4D18);
#endif
