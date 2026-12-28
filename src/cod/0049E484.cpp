#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 220/220 seeds, cover 0.99; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" u8 *D_0060A954__0049E484 __asm__("D_0060A954");
extern "C" u8 D_005CB650__0049E484[] __asm__("D_005CB650");
extern "C" u8 D_005CC3C0__0049E484[] __asm__("D_005CC3C0");
extern "C" s32 D_006093E0__0049E484 __asm__("D_006093E0");
extern "C" f32 D_00672660__0049E484[] __asm__("D_00672660");

struct Pair_0049E484 {
    s64 a;
    s64 b;
};

union Vec_0049E484 {
    f32 f[4];
    s32 i[4];
};

extern "C" void func_0049E484(u8 *obj, u8 **pp) {
    Vec_0049E484 v;
    u8 *start;
    u8 *p;
    u8 *q;
    u8 *dst;
    Pair_0049E484 *src;
    s32 i;
    s32 idx;
    u64 mask;
    f32 val;
    u32 n;
    u32 count;
    u32 addr;

    if (D_0060A954__0049E484 != D_005CB650__0049E484) {
        D_0060A954__0049E484 = D_005CB650__0049E484;
        *(u32 *)(*pp) = ((u32)(D_005CC3C0__0049E484 - D_005CB650__0049E484) >> 4) | 0x30000000;
        *(u8 **)(*pp + 4) = D_005CB650__0049E484;
        *(s32 *)(*pp + 8) = 0;
        *(s32 *)(*pp + 0xC) = 0;
        *pp = *pp + 0x10;
    }

    start = *pp;
    *pp = start + 0x10;
    *(s32 *)(start + 0x10) = 0;
    *pp = start + 0x14;
    *(s32 *)(start + 0x14) = 0;
    *pp = start + 0x18;
    *(s32 *)(start + 0x18) = 0x1000101;
    *pp = start + 0x1C;
    *(s32 *)(start + 0x1C) = 0x11000000;
    *pp = start + 0x20;

    src = *(Pair_0049E484 **)(obj + 8);
    *(s32 *)(start + 0x20) = 0;
    *(s32 *)(start + 0x24) = 0;
    *(s32 *)(start + 0x28) = 0;
    *(s32 *)(start + 0x2C) = 0x6C04002A;

    p = *pp;
    *pp = p + 0x10;
    *(Pair_0049E484 *)(p + 0x10) = src[0];
    *(Pair_0049E484 *)(p + 0x20) = src[1];
    *(Pair_0049E484 *)(p + 0x30) = src[2];
    *(Pair_0049E484 *)(p + 0x40) = src[3];
    *pp = p + 0x50;

    q = *(u8 **)(*(u8 **)(obj + 8) + 0x50);
    idx = D_006093E0__0049E484;
    val = 0.0f;
    mask = (u64)(s64)(s32)(1 << idx);
    if ((*(u64 *)q & mask) == mask) {
        val = *(f32 *)(*(u8 **)(q + idx * 4 + 8));
    }

    v.f[1] = val;
    v.i[2] = 0;
    v.i[3] = 0;
    v.f[0] = D_00672660__0049E484[0] - val;

    *(s32 *)(p + 0x50) = 0x6C01402E;
    dst = p + 0x54;
    for (i = 0; i < 4; i++) {
        *(s32 *)dst = v.i[i];
        dst += 4;
    }
    *pp = dst;
    *(s32 *)dst = 0x14000000;
    *pp = dst + 4;

    while ((u32)*pp & 0xF) {
        u8 *w = *pp;
        *(s32 *)w = 0;
        *pp = w + 4;
    }

    n = ((u32)(*pp - start) >> 4) - 1;
    if (n != 0) {
        *(u64 *)(start + 8) = 0;
        *(u64 *)start = (u64)n | 0x10000000;
    } else {
        *pp = start;
    }

    q = *(u8 **)(obj + 0xC);
    count = *(u32 *)(q + 4);
    addr = *(u32 *)q;
    while (count != 0) {
        u8 *t = *pp;
        u32 chunk = 0x7FFF;
        if (!(0x7FFF < count)) {
            chunk = count;
        }
        *(u32 *)t = chunk | 0x30000000;
        count -= chunk;
        *(u32 *)(*pp + 4) = addr;
        addr += chunk << 4;
        *(s32 *)(*pp + 8) = 0;
        *(s32 *)(*pp + 0xC) = 0;
        *pp = *pp + 0x10;
    }

    *(s32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049E484);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672668);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672678);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672688);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672698);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006726F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672708);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672718);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672728);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672730);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672738);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672748);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672758);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672768);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672778);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672788);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672798);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006727F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672808);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672818);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672828);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672838);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672840);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672848);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672858);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672868);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672878);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672888);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_00672898);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006728A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006728B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0049E484", D_006728C8);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00672888__0049E714[] __asm__("D_00672888");
extern "C" u8 D_00672898__0049E714[] __asm__("D_00672898");
extern "C" u8 D_006728A8__0049E714[] __asm__("D_006728A8");
extern "C" u8 D_006728B8__0049E714[] __asm__("D_006728B8");
extern "C" u8 D_006728C8__0049E714[] __asm__("D_006728C8");
extern "C" u8 D_006728D8__0049E714[] __asm__("D_006728D8");
extern "C" s32 D_006093F4__0049E714 __asm__("D_006093F4");
extern "C" s32 D_006093F8__0049E714 __asm__("D_006093F8");
extern "C" s32 D_006093FC__0049E714 __asm__("D_006093FC");
extern "C" s32 D_00609400__0049E714 __asm__("D_00609400");
extern "C" s32 D_00609404__0049E714 __asm__("D_00609404");
extern "C" s32 D_00609408__0049E714 __asm__("D_00609408");
extern "C" u8 D_00609428__0049E714[] __asm__("D_00609428");
extern "C" u8 *D_00680688__0049E714 __asm__("D_00680688");
extern "C" u8 *func_003C7F28__0049E714(s32) __asm__("func_003C7F28");
extern "C" s32 func_005146C8__0049E714(u8 *) __asm__("func_005146C8");
extern "C" s32 func_0051E42C__0049E714(u8 *, s32) __asm__("func_0051E42C");
extern "C" s32 func_0058B900__0049E714(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0049E714(s32) __asm__("func_0058B948");
extern "C" void func_0058BC8C__0049E714(u8 *, u8 *) __asm__("func_0058BC8C");
extern "C" void func_0058C0A8__0049E714(u8 *, u8 *) __asm__("func_0058C0A8");
extern "C" void func_0058C688__0049E714(u8 *, u8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0049E714(u8 *) __asm__("func_0058F980");

extern "C" void func_0049E714(void)
{
    u64 frame[0x24];
    u8 *base = (u8 *)frame;
    u8 *buf = base + 0x20;
    u8 *src;
    u8 *p;
    s32 i;
    s32 j;
    s32 c;
    s32 result;
    u32 hash;
    u32 rotated;

    for (i = 0; i < 5; i++) {
        switch (i) {
        case 0:
            src = D_00672888__0049E714;
            break;
        case 1:
            src = D_00672898__0049E714;
            break;
        case 2:
            src = D_006728A8__0049E714;
            break;
        case 3:
            src = D_006728B8__0049E714;
            break;
        default:
            src = D_006728C8__0049E714;
            break;
        }

        for (j = 3; j >= 0; j--)
            *(u64 *)(base + j * 8) = 0;

        *(s32 *)base = 0;
        p = src;
        while (*(s8 *)p != 0) {
            hash = (u32)*(s32 *)base;
            rotated = (hash << 5) | (hash >> 27);
            if (func_0058B900__0049E714(*(s8 *)p))
                c = func_0058B948__0049E714(*(s8 *)p);
            else
                c = *(s8 *)p;
            *(s32 *)base = (s32)(rotated ^ (u32)c);
            p++;
        }

        func_0058C688__0049E714(base + 4, src, 0x1B);
        func_0058F980__0049E714(base + 4);
        result = func_005146C8__0049E714(base);

        switch (i) {
        case 0:
            D_006093F4__0049E714 = result;
            break;
        case 1:
            D_006093F8__0049E714 = result;
            break;
        case 2:
            D_006093FC__0049E714 = result;
            break;
        case 3:
            D_00609400__0049E714 = result;
            break;
        default:
            D_00609404__0049E714 = result;
            break;
        }
    }

    D_00680688__0049E714 = func_003C7F28__0049E714(0x90);

    for (i = 0; i < 0x24; i++) {
        func_0058C0A8__0049E714(buf, *(u8 **)(D_00609428__0049E714 + i * 4));
        func_0058BC8C__0049E714(buf, D_006728D8__0049E714);

        for (j = 3; j >= 0; j--)
            *(u64 *)(base + j * 8) = 0;

        *(s32 *)base = 0;
        p = buf;
        while (*(s8 *)p != 0) {
            hash = (u32)*(s32 *)base;
            rotated = (hash << 5) | (hash >> 27);
            if (func_0058B900__0049E714(*(s8 *)p))
                c = func_0058B948__0049E714(*(s8 *)p);
            else
                c = *(s8 *)p;
            *(s32 *)base = (s32)(rotated ^ (u32)c);
            p++;
        }

        func_0058C688__0049E714(base + 4, buf, 0x1B);
        func_0058F980__0049E714(base + 4);
        result = func_0051E42C__0049E714(base, 1);
        *(s32 *)(D_00680688__0049E714 + i * 4) = result;
    }

    D_00609408__0049E714 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049E714);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7F94__0049EC14(s32) __asm__("func_003C7F94");
extern "C" s32 D_006093F4__0049EC14 __asm__("D_006093F4");
extern "C" s32 D_006093F8__0049EC14 __asm__("D_006093F8");
extern "C" s32 D_006093FC__0049EC14 __asm__("D_006093FC");
extern "C" s32 D_00609400__0049EC14 __asm__("D_00609400");
extern "C" s32 D_00609404__0049EC14 __asm__("D_00609404");
extern "C" s32 D_00609408__0049EC14 __asm__("D_00609408");
extern "C" s32 D_00680688__0049EC14 __asm__("D_00680688");

extern "C" void func_0049EC14() {
    D_006093F4__0049EC14 = 0;
    D_006093F8__0049EC14 = 0;
    D_006093FC__0049EC14 = 0;
    D_00609400__0049EC14 = 0;
    D_00609404__0049EC14 = 0;
    func_003C7F94__0049EC14(D_00680688__0049EC14);
    D_00680688__0049EC14 = 0;
    D_00609408__0049EC14 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049EC14);
#endif

extern "C" s32 func_0049EC70(s32 arg0) {
    return arg0 >= 0x12;
}

#ifdef NON_MATCHING
/* equivalent: eq 266/266 seeds, cover 0.96; arm 24/24 states, cover 0.96 (drafted by LLM) */
extern "C" void func_00579600__0049EC7C(u8 *, u8 *) __asm__("func_00579600");
extern "C" void func_00579568__0049EC7C(u8 *, u8 *, u8 *) __asm__("func_00579568");
extern "C" u8 *D_00611FFC__0049EC7C __asm__("D_00611FFC");
extern "C" f32 D_006728F4__0049EC7C __asm__("D_006728F4");
extern "C" f32 D_006728F8__0049EC7C __asm__("D_006728F8");

struct Quad_0049EC7C {
    s32 a, b, c, d;
};

extern "C" void func_0049EC7C(u8 *src, u8 *dst, u8 *inv, s32 *count)
{
    u8 frame[0x100] __attribute__((aligned(16)));
    u8 *p;
    u8 *m;
    f32 one, neg, x, y, z, w;
    f32 input[16];
    f32 result[16];
    s32 flip, increment;
    s32 i, j;

    func_00579600__0049EC7C(frame + 0x40, src);

    for (i = 0; i < 0x40; i += 0x10)
        *(Quad_0049EC7C *)(frame + i) =
            *(Quad_0049EC7C *)(frame + 0x40 + i);

    for (i = 0; i < 0x40; i += 0x10)
        *(Quad_0049EC7C *)(inv + i) =
            *(Quad_0049EC7C *)(frame + i);

    one = D_006728F4__0049EC7C;
    p = D_00611FFC__0049EC7C + 0x200;
    *(f32 *)(frame + 0x10) = *(f32 *)(p + 0x00);
    *(f32 *)(frame + 0x14) = *(f32 *)(p + 0x04);
    *(f32 *)(frame + 0x18) = *(f32 *)(p + 0x08);
    *(f32 *)(frame + 0x1C) = *(f32 *)(p + 0x0C);
    *(f32 *)(frame + 0x1C) = one;

    func_00579568__0049EC7C(frame + 0x20, inv, frame + 0x10);

    x = *(f32 *)(frame + 0x20);
    y = *(f32 *)(frame + 0x24);
    z = *(f32 *)(frame + 0x28);
    w = *(f32 *)(frame + 0x2C);
    *(f32 *)(frame + 0x04) = y;
    *(f32 *)(frame + 0x0C) = w;
    *(f32 *)(frame + 0x00) = x;
    *(f32 *)(frame + 0x08) = z;

    if (*count == 12) {
        flip = 0;
        increment = 0;
    } else if (0.0f < x) {
        flip = 0;
        increment = !(0.0f < z);
    } else {
        flip = 1;
        increment = 0.0f < z;
    }

    if (flip) {
        *(s32 *)(frame + 0x90) = 0;
        *(s32 *)(frame + 0x84) = 0;
        one = D_006728F4__0049EC7C;
        *(f32 *)(frame + 0x94) = one;
        *(s32 *)(frame + 0x8C) = 0;
        *(s32 *)(frame + 0x98) = 0;
        *(s32 *)(frame + 0x9C) = 0;
        *(s32 *)(frame + 0xA4) = 0;
        *(s32 *)(frame + 0xAC) = 0;
        *(s32 *)(frame + 0xB0) = 0;
        *(f32 *)(frame + 0xBC) = one;
        *(f32 *)(frame + 0x20) = *(f32 *)(frame + 0x90);
        *(f32 *)(frame + 0x80) = one;
        *(f32 *)(frame + 0xA8) = one;
        neg = D_006728F8__0049EC7C;
        *(f32 *)(frame + 0x14) = *(f32 *)(frame + 0x84);
        *(f32 *)(frame + 0x1C) = *(f32 *)(frame + 0x8C);
        *(f32 *)(frame + 0x24) = one;
        *(f32 *)(frame + 0x28) = *(f32 *)(frame + 0x98);
        *(f32 *)(frame + 0x2C) = *(f32 *)(frame + 0x9C);
        *(f32 *)(frame + 0x34) = *(f32 *)(frame + 0xA4);
        *(f32 *)(frame + 0x3C) = *(f32 *)(frame + 0xAC);
        *(s32 *)(frame + 0x88) = 0;
        *(s32 *)(frame + 0xA0) = 0;
        *(s32 *)(frame + 0xB4) = 0;
        *(s32 *)(frame + 0xB8) = 0;
        *(f32 *)(frame + 0x40) = *(f32 *)(frame + 0xB0);
        *(u8 **)(frame + 0x50) = src;
        *(f32 *)(frame + 0x44) = *(f32 *)(frame + 0xB4);
        *(f32 *)(frame + 0x48) = *(f32 *)(frame + 0xB8);
        *(f32 *)(frame + 0x4C) = *(f32 *)(frame + 0xBC);
        *(f32 *)(frame + 0x38) = neg;
        *(f32 *)(frame + 0x10) = neg;
        *(s32 *)(frame + 0x18) = 0;
        *(s32 *)(frame + 0x30) = 0;

        m = frame + 0x10;
        *(u8 **)(frame + 0x54) = m;

        for (i = 0; i < 16; ++i)
            input[i] = *(f32 *)(src + i * 4);

        for (i = 0; i < 16; i += 4) {
            for (j = 0; j < 4; ++j) {
                f32 acc;
                acc = *(f32 *)(m + j * 4) * input[i];
                acc = acc + *(f32 *)(m + 0x10 + j * 4) * input[i + 1];
                acc = acc + *(f32 *)(m + 0x20 + j * 4) * input[i + 2];
                result[i + j] = acc + *(f32 *)(m + 0x30 + j * 4) * input[i + 3];
            }
        }

        for (i = 0; i < 4; ++i)
            *(f32 *)(dst + i * 4) = result[i];
        for (i = 0; i < 4; ++i)
            *(f32 *)(dst + 0x30 + i * 4) = result[12 + i];
        for (i = 0; i < 4; ++i)
            *(f32 *)(dst + 0x10 + i * 4) = result[4 + i];
        for (i = 0; i < 4; ++i)
            *(f32 *)(dst + 0x20 + i * 4) = result[8 + i];

        *(f32 *)(dst + 0x30) = *(f32 *)(src + 0x30);
        *(f32 *)(dst + 0x34) = *(f32 *)(src + 0x34);
        *(f32 *)(dst + 0x38) = *(f32 *)(src + 0x38);
        *(f32 *)(dst + 0x3C) = *(f32 *)(src + 0x3C);

        func_00579600__0049EC7C(frame + 0xC0, dst);

        for (i = 0; i < 0x40; i += 0x10)
            *(Quad_0049EC7C *)(frame + 0x50 + i) =
                *(Quad_0049EC7C *)(frame + 0xC0 + i);

        for (i = 0; i < 0x40; i += 0x10)
            *(Quad_0049EC7C *)(inv + i) =
                *(Quad_0049EC7C *)(frame + 0x50 + i);
    } else {
        for (i = 0; i < 0x40; i += 0x10)
            *(Quad_0049EC7C *)(dst + i) =
                *(Quad_0049EC7C *)(src + i);
    }

    if (increment)
        *count = (s32)((u32)*count + 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049EC7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 147/147 seeds, cover 0.96 */
/* ghidra */
struct code_0049EFFC {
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
extern "C" int D_00611FFC__0049EFFC __asm__("D_00611FFC");
extern "C" float D_006728FC__0049EFFC __asm__("D_006728FC");
extern "C" float D_00672900__0049EFFC __asm__("D_00672900");
extern "C" float D_00672904__0049EFFC __asm__("D_00672904");

extern "C" float func_0049EFFC(void *param_1) {
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(D_00611FFC__0049EFFC + 0x200) - *(float *)param_1;
  fVar1 = *(float *)(D_00611FFC__0049EFFC + 0x208) - *(float *)((int)param_1 + 8);
  fVar1 = D_00672904__0049EFFC - ((fVar1 * fVar1 + fVar2 * fVar2) - D_006728FC__0049EFFC) * D_00672900__0049EFFC;
  if (0.0f <= fVar1) {
    fVar2 = D_00672904__0049EFFC;
    if (fVar1 <= D_00672904__0049EFFC) {
      fVar2 = fVar1;
    }
  }
  else {
    fVar2 = 0.0f;
  }
  return fVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049EFFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0049E484", func_0049F0B8);
