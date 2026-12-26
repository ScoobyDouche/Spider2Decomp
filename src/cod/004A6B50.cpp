#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_0058B900__004A6B50(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__004A6B50(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__004A6B50(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004A6B50(s8 *) __asm__("func_0058F980");
extern "C" void func_004D2E74__004A6B50(void *, void *, void (*)()) __asm__("func_004D2E74");
extern "C" void func_004A6B38__004A6B50() __asm__("func_004A6B38");
extern "C" u8 D_00612068__004A6B50[] __asm__("D_00612068");
extern "C" s8 D_00672970__004A6B50[] __asm__("D_00672970");

extern "C" void func_004A6B50() {
    struct Name {
        u32 hash;
        s8 text[28];
    } name __attribute__((aligned(8)));
    for (int i = 3; i >= 0; --i) ((u64 *)&name)[i] = 0;
    const s8 *source = D_00672970__004A6B50;
    for (const s8 *p = source; *p; ++p) {
        u32 rotated = (name.hash << 5) | (name.hash >> 27);
        name.hash = rotated ^ (func_0058B900__004A6B50(*p) ? func_0058B948__004A6B50(*p) : *p);
    }
    func_0058C688__004A6B50(name.text, source, 27);
    func_0058F980__004A6B50(name.text);
    func_004D2E74__004A6B50(D_00612068__004A6B50, &name, func_004A6B38__004A6B50);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6B50);
#endif

struct Name_004A6C54 { u32 hash; s8 str[28]; };
struct ObjB_004A6C54 { s32 a; };
struct ObjV_004A6C54 : ObjB_004A6C54 { virtual void v0(); virtual Name_004A6C54 GetName(); };
struct Obj_004A6C54 : ObjV_004A6C54 { s32 id; };
extern "C" s32 D_006110D4__004A6C54 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A6C54 __asm__("D_00612050");
extern "C" void func_004D2E74__004A6C54(void *, Name_004A6C54 *, Obj_004A6C54 *) __asm__("func_004D2E74");
static inline void reg__004A6C54(void *list, Obj_004A6C54 *o) {
    o->id = D_006110D4__004A6C54;
    D_006110D4__004A6C54++;
    Name_004A6C54 n = o->GetName();
    func_004D2E74__004A6C54(list, &n, o);
}
extern "C" void func_004A6C54(Obj_004A6C54 *o) { reg__004A6C54(&D_00612050__004A6C54, o); }

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004A6CC0(...);
extern "C" u32 D_006729A0__004A6CC0 __asm__("D_006729A0");

extern "C" s32 func_004A6CC0(s32 param_1,void *param_2) {
  *(u32 *)((int)param_2 + 4) = D_006729A0__004A6CC0;
  *(u32 *)param_2 = 1;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6CC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 297/297 seeds, cover 0.99; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" u8 D_005CEC90__004A6CDC[] __asm__("D_005CEC90");
extern "C" u8 D_005CF2A0__004A6CDC[] __asm__("D_005CF2A0");
extern "C" u8 *D_0060A954__004A6CDC __asm__("D_0060A954");
extern "C" s32 D_00611D5C__004A6CDC __asm__("D_00611D5C");
extern "C" s32 D_00611F78__004A6CDC __asm__("D_00611F78");
extern "C" s32 D_00611F80__004A6CDC __asm__("D_00611F80");
extern "C" u8 *D_00611FFC__004A6CDC __asm__("D_00611FFC");
extern "C" f32 D_006729A4__004A6CDC[] __asm__("D_006729A4");
extern "C" f32 D_006729A8__004A6CDC[] __asm__("D_006729A8");

extern "C" void func_004A6CDC(void *self, u8 **pp)
{
    u8 *obj = (u8 *)self;

    if (D_0060A954__004A6CDC != D_005CEC90__004A6CDC) {
        D_0060A954__004A6CDC = D_005CEC90__004A6CDC;
        *(u32 *)(*pp + 0x0) = ((u32)((u32)D_005CF2A0__004A6CDC - (u32)D_005CEC90__004A6CDC) >> 4) | 0x30000000;
        *(u8 **)(*pp + 0x4) = D_005CEC90__004A6CDC;
        *(s32 *)(*pp + 0x8) = 0;
        *(s32 *)(*pp + 0xC) = 0;
        *pp = *pp + 0x10;
    }

    u8 *start = *pp;
    *pp = start + 0x10;

    {
        u8 *a = *(u8 **)(obj + 0x8);
        u32 n = (u32)D_00611F80__004A6CDC;
        u8 *t = *(u8 **)(a + 0x50);
        u64 mask = (u64)(s64)(s32)((u32)1 << (n & 31));
        if (((*(u64 *)t & mask) ^ mask) == 0) {
            D_00611D5C__004A6CDC = *(s32 *)(t + n * 4 + 8);
        } else {
            D_00611D5C__004A6CDC = *(s32 *)(D_00611FFC__004A6CDC + 0x3C8);
        }
    }

    u8 *p = *pp;
    *(s32 *)(p + 0x0) = 0;
    *pp = p + 0x4;
    *(s32 *)(p + 0x4) = 0;
    *pp = p + 0x8;
    *(s32 *)(p + 0x8) = 0x01000101;
    *pp = p + 0xC;
    *(s32 *)(p + 0xC) = 0x11000000;
    *pp = p + 0x10;
    {
        u8 *tag = (u8 *)((u32)(p + 0x10) & ~(u32)0xF);
        *(s32 *)(tag + 0x0) = 0;
        *(s32 *)(tag + 0x4) = 0;
        *(s32 *)(tag + 0x8) = 0;
        *(s32 *)(tag + 0xC) = 0x6C06002A;
    }

    u8 *q = *pp;
    *pp = q + 0x70;
    u8 *dst = q + 0x10;

    {
        u8 *src = *(u8 **)(obj + 0x8);
        u8 *from = (u8 *)((u32)src & ~(u32)0xF);
        u8 *to = (u8 *)((u32)dst & ~(u32)0xF);
        s32 i;
        for (i = 0; i < 0x40; i += 0x10) {
            s64 lo = *(s64 *)(from + i);
            s64 hi = *(s64 *)(from + i + 8);
            *(s64 *)(to + i) = lo;
            *(s64 *)(to + i + 8) = hi;
        }
    }

    {
        u8 *g = D_00611FFC__004A6CDC;
        f32 x = *(f32 *)(g + 0x3C4);
        f32 y = D_006729A4__004A6CDC[0];
        x = x + x;
        u32 n = (u32)D_00611F78__004A6CDC;
        *(f32 *)(dst + 0x40) = x;
        *(f32 *)(dst + 0x44) = y;
        *(s32 *)(dst + 0x48) = 0;
        *(s32 *)(dst + 0x4C) = 0;

        u8 *t = *(u8 **)(*(u8 **)(obj + 0x8) + 0x50);
        u64 mask = (u64)(s64)(s32)((u32)1 << (n & 31));
        f32 w;
        if (((*(u64 *)t & mask) ^ mask) == 0) {
            w = *(f32 *)(*(u8 **)(t + n * 4 + 8) + 0xC);
        } else {
            w = D_006729A8__004A6CDC[0];
        }
        *(f32 *)(dst + 0x50) = w;
    }

    u8 *r = *pp;
    *(s32 *)r = 0x14000000;
    r += 4;
    *pp = r;
    while ((u32)r & 0xF) {
        r = *pp;
        *(s32 *)r = 0;
        r += 4;
        *pp = r;
    }

    u32 count = ((u32)((u32)*pp - (u32)start) >> 4) - 1;
    if (count != 0) {
        *(u64 *)(start + 0x8) = 0;
        *(u64 *)(start + 0x0) = (u64)count | 0x10000000;
    } else {
        *pp = start;
    }

    u8 *info = *(u8 **)(obj + 0xC);
    u32 remaining = *(u32 *)(info + 0x4);
    u32 addr = *(u32 *)(info + 0x0);
    while (remaining != 0) {
        u8 *d = *pp;
        u32 chunk = 0x7FFF;
        if (!(chunk < remaining)) {
            chunk = remaining;
        }
        remaining -= chunk;
        *(u32 *)(d + 0x0) = chunk | 0x30000000;
        *(u32 *)(*pp + 0x4) = addr;
        addr += chunk << 4;
        *(s32 *)(*pp + 0x8) = 0;
        *(s32 *)(*pp + 0xC) = 0;
        *pp = *pp + 0x10;
    }

    *(s32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6CDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" s32 func_0058B900__004A6FCC(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__004A6FCC(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__004A6FCC(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004A6FCC(void *) __asm__("func_0058F980");
extern "C" u8 *func_0051473C__004A6FCC(void *) __asm__("func_0051473C");
extern "C" void *func_0050869C__004A6FCC(s32, u32, u32, s32) __asm__("func_0050869C");
extern "C" s8 D_006729B0__004A6FCC[] __asm__("D_006729B0");
extern "C" s8 D_006729C0__004A6FCC[] __asm__("D_006729C0");
extern "C" u8 *D_0060A068__004A6FCC __asm__("D_0060A068");
extern "C" void *D_0060A06C__004A6FCC __asm__("D_0060A06C");
extern "C" u8 *D_0060A070__004A6FCC __asm__("D_0060A070");

extern "C" void func_004A6FCC(void) {
    u8 buf[0x20];
    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    u32 h = 0;
    s8 *p = D_006729B0__004A6FCC;
    while (*p != 0) {
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = (func_0058B900__004A6FCC(*p) != 0) ? func_0058B948__004A6FCC(*p) : *p;
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__004A6FCC(buf + 4, D_006729B0__004A6FCC, 0x1B);
    func_0058F980__004A6FCC(buf + 4);
    D_0060A068__004A6FCC = func_0051473C__004A6FCC(buf);

    for (s32 k = 0; k < 0x20; k++) {
        buf[k] = 0;
    }
    h = 0;
    p = D_006729C0__004A6FCC;
    while (*p != 0) {
        u32 rot = (h << 5) | (h >> 27);
        s32 ch = (func_0058B900__004A6FCC(*p) != 0) ? func_0058B948__004A6FCC(*p) : *p;
        h = rot ^ (u32)ch;
        *(u32 *)buf = h;
        p++;
    }
    func_0058C688__004A6FCC(buf + 4, D_006729C0__004A6FCC, 0x1B);
    func_0058F980__004A6FCC(buf + 4);
    D_0060A070__004A6FCC = func_0051473C__004A6FCC(buf);

    u8 *t = D_0060A068__004A6FCC;
    D_0060A06C__004A6FCC = func_0050869C__004A6FCC(0x1101, *(u16 *)(t + 0x5E), *(u16 *)(t + 0x60), 3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6FCC);
#endif

extern "C" M2C_UNK func_005084D8(s32);
extern "C" s32 D_0060A06C;

extern "C" void func_004A7198(void) {
    func_005084D8(D_0060A06C);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729C0);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A71B8);

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004A7E44(...);
extern "C" int D_0060A06C__004A7E44 __asm__("D_0060A06C");
extern "C" float D_006729D8__004A7E44 __asm__("D_006729D8");
extern "C" void func_0051A3F8__004A7E44(char *) __asm__("func_0051A3F8");
extern "C" s32 func_0051A4D0__004A7E44(s32) __asm__("func_0051A4D0");
extern "C" s32 func_0051A580__004A7E44(s32) __asm__("func_0051A580");
extern "C" s32 func_0051A6CC__004A7E44(f32) __asm__("func_0051A6CC");
extern "C" void func_0051BC6C__004A7E44(float, float, float, float) __asm__("func_0051BC6C");
extern "C" void func_0051C2AC__004A7E44(s32, s32, s32) __asm__("func_0051C2AC");
extern "C" s32 func_0051C73C__004A7E44(s32) __asm__("func_0051C73C");
extern "C" void func_0051C7E0__004A7E44() __asm__("func_0051C7E0");

extern "C" void func_004A71B8__p004A7E44() __asm__("func_004A71B8");
extern "C" void func_004A7E44() {
  func_0051C73C__004A7E44(0);
  func_0051A6CC__004A7E44(0.0f);
  func_0051A4D0__004A7E44(0);
  func_0051A580__004A7E44(0);
  func_0051A3F8__004A7E44(D_0060A06C__004A7E44);
  func_0051BC6C__004A7E44(0,0,(float)*(u16 *)(D_0060A06C__004A7E44 + 0x5e) - D_006729D8__004A7E44,
                (float)*(u16 *)(D_0060A06C__004A7E44 + 0x60) - D_006729D8__004A7E44);
  func_0051C2AC__004A7E44(0,((s32)func_004A71B8__p004A7E44),0);
  func_0051C7E0__004A7E44();
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A7E44);
#endif

struct Name_004A7EF0 { u32 hash; s8 str[28]; };
struct ObjB_004A7EF0 { s32 a; };
struct ObjV_004A7EF0 : ObjB_004A7EF0 { virtual void v0(); virtual Name_004A7EF0 GetName(); };
struct Obj_004A7EF0 : ObjV_004A7EF0 { s32 id; };
extern "C" s32 D_006110D4__004A7EF0 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A7EF0 __asm__("D_00612050");
extern "C" void func_004D2E74__004A7EF0(void *, Name_004A7EF0 *, Obj_004A7EF0 *) __asm__("func_004D2E74");
static inline void reg__004A7EF0(void *list, Obj_004A7EF0 *o) {
    o->id = D_006110D4__004A7EF0;
    D_006110D4__004A7EF0++;
    Name_004A7EF0 n = o->GetName();
    func_004D2E74__004A7EF0(list, &n, o);
}
extern "C" void func_004A7EF0(Obj_004A7EF0 *o) { reg__004A7EF0(&D_00612050__004A7EF0, o); }

struct Unk004A7F5C_0;
struct Unk004A7F5C_0 {
    int f0;
    int f4;
};

extern "C" int func_004A7F5C(int, Unk004A7F5C_0* a5) {
    a5->f0 = 0;
    a5->f4 = 500;
    return 500;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729E0);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A7F6C);
