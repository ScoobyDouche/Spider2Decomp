#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 627/627 seeds, cover 0.99; arm 24/24 states, cover 0.78 (drafted by LLM) */
extern "C" u8 D_00674230__004A8AD0[] __asm__("D_00674230");
extern "C" u32 D_0060A954__004A8AD0 __asm__("D_0060A954");
extern "C" u8 *D_00611FFC__004A8AD0 __asm__("D_00611FFC");
extern "C" u64 D_0060AA10__004A8AD0 __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__004A8AD0 __asm__("D_00611D5C");
extern "C" s32 D_0060A988__004A8AD0 __asm__("D_0060A988");
extern "C" void func_0050A2D0__004A8AD0(u8 **, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__004A8AD0(u8 **, u8 *, u8 *) __asm__("func_0050A2F4");

extern "C" void func_004A8AD0(u8 **out, u8 *arg)
{
    u32 start = *(u32 *)(D_00674230__004A8AD0 + 0x00);
    u32 end = *(u32 *)(D_00674230__004A8AD0 + 0x04);
    u32 size0 = (*(u32 *)(arg + 0x00) * 0x18 + 0x1F) >> 4;
    u32 size1 = (*(u32 *)(arg + 0x08) + 3) >> 1;
    u8 *obj = *(u8 **)(arg + 0x80);
    u8 *base;
    u8 *data;
    u8 *p;
    u8 *tex;
    u8 *other;
    u32 flags;
    u32 count;
    u32 level;
    u32 exponent;
    u32 addr;
    u64 value;
    s32 i;
    union {
        f32 f;
        u32 u;
    } bits;

    if (start != D_0060A954__004A8AD0) {
        D_0060A954__004A8AD0 = start;
        *(u32 *)(*out + 0x00) = 0x30000000 | ((end - start) >> 4);
        *(u32 *)(*out + 0x04) = start;
        *(u32 *)(*out + 0x08) = 0;
        *(u32 *)(*out + 0x0C) = 0;
        *out = *out + 0x10;
    }

    base = *out;
    *out = base + 0x10;
    *(u32 *)(base + 0x10) = 0;
    *out = base + 0x14;
    *(u32 *)(base + 0x14) = 0;
    *out = base + 0x18;
    *(u32 *)(base + 0x18) = 0x01000101;
    *out = base + 0x1C;
    *(u32 *)(base + 0x1C) = 0x11000000;
    *out = base + 0x20;
    *(u32 *)(base + 0x20) = 0;
    *(u32 *)(base + 0x24) = 0;
    *(u32 *)(base + 0x28) = 0;
    *(u32 *)(base + 0x2C) = 0x6C0D002A;

    p = *out;
    data = p + 0x10;
    *out = p + 0xE0;

    for (i = 0; i < 0x40; i += 0x10) {
        s32 a = *(s32 *)(arg + 0x40 + i);
        s32 b = *(s32 *)(arg + 0x44 + i);
        s32 c = *(s32 *)(arg + 0x48 + i);
        s32 d = *(s32 *)(arg + 0x4C + i);
        *(s32 *)(data + i) = a;
        *(s32 *)(data + i + 0x04) = b;
        *(s32 *)(data + i + 0x08) = c;
        *(s32 *)(data + i + 0x0C) = d;
    }

    tex = *(u8 **)(obj + 0x1C);
    other = *(u8 **)(D_00611FFC__004A8AD0 + 0x1E8);

    if (*(u32 *)other & 0x400) {
        if (*(u64 *)(tex + 0x08) >= D_0060AA10__004A8AD0)
            goto resolved;
        other = 0;
    } else {
        if (*(u64 *)(tex + 0x08) >= D_0060AA10__004A8AD0 &&
            *(u64 *)(other + 0x08) >= D_0060AA10__004A8AD0)
            goto resolved;
    }

    flags = *(u32 *)(tex + 0x00);
    if ((flags & 0xFF) == 0x0D) {
        u32 index = D_00611D5C__004A8AD0 % *(u32 *)(tex + 0x68);
        tex = *(u8 **)(*(u8 **)(tex + 0x6C) + index * 4);
        flags = *(u32 *)(tex + 0x00);
    }

    if ((flags & 0xFF) == 0x0E) {
        tex = *(u8 **)(tex + 0x68);
        flags = *(u32 *)(tex + 0x00);
    }

    if (other != 0) {
        if (*(u64 *)(tex + 0x08) < D_0060AA10__004A8AD0 ||
            *(u64 *)(other + 0x08) < D_0060AA10__004A8AD0) {
            if ((flags & 0x400) &&
                (*(s32 *)(tex + 0x44) == 0 || (flags & 0x800))) {
                func_0050A2D0__004A8AD0(out, other);
            } else {
                func_0050A2F4__004A8AD0(out, tex, other);
            }
        }
    } else {
        if (*(u64 *)(tex + 0x08) < D_0060AA10__004A8AD0) {
            if (!(flags & 0x400) ||
                (*(s32 *)(tex + 0x44) != 0 && !(flags & 0x800))) {
                func_0050A2D0__004A8AD0(out, tex);
            }
        }
    }

resolved:
    tex = *(u8 **)(obj + 0x1C);
    if (*(u8 *)(tex + 0x00) == 0x0D) {
        u32 index = D_00611D5C__004A8AD0 % *(u32 *)(tex + 0x68);
        tex = *(u8 **)(*(u8 **)(tex + 0x6C) + index * 4);
    }

    *(u64 *)(data + 0x80) = *(u64 *)(tex + 0x20);
    count = *(u32 *)(tex + 0x38);

    if (count < 2) {
        value = 0x60;
    } else {
        bits.f = *(f32 *)(D_00611FFC__004A8AD0 + 0x370) * *(f32 *)(tex + 0x54);
        level = *(u32 *)(tex + 0x50);
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        exponent = ((bits.u >> 23) & 0xFF) - 0x7F - (u32)D_0060A988__004A8AD0;
        value = ((u64)(count - (level + 1)) << 2) | 0x120;
        value |= (u64)(0U - (level << 4) - exponent) << 32;
    }

    *(u64 *)(data + 0x88) = value;
    *(u64 *)(data + 0x90) = *(u64 *)(tex + 0x28);
    *(u64 *)(data + 0x98) = *(u64 *)(tex + 0x30);
    *(s32 *)(data + 0xB0) = *(s32 *)(arg + 0x34);
    *(s32 *)(data + 0xB4) = *(s32 *)(arg + 0x08);
    *(s32 *)(data + 0xB8) = *(s32 *)(arg + 0x00);
    *(f32 *)(data + 0xBC) = *(f32 *)(arg + 0x10);
    *(f32 *)(data + 0xC0) = *(f32 *)(arg + 0x14);
    *(s32 *)(data + 0xC4) = *(s32 *)(arg + 0x30);
    *(f32 *)(data + 0xA0) = *(f32 *)(arg + 0x20);
    *(f32 *)(data + 0xA4) = *(f32 *)(arg + 0x24);
    *(f32 *)(data + 0xA8) = *(f32 *)(arg + 0x28);
    *(f32 *)(data + 0xAC) = *(f32 *)(arg + 0x2C);

    p = *out;
    *(u32 *)p = 0x14000000 | (*(u32 *)(D_00674230__004A8AD0 + 0x08) >> 3);
    *out = p + 4;
    while ((u32)*out & 0x0F) {
        p = *out;
        *(u32 *)p = 0;
        *out = p + 4;
    }

    count = (((u32)*out - (u32)base) >> 4) - 1;
    if (count != 0) {
        *(u64 *)(base + 0x08) = 0;
        *(u64 *)(base + 0x00) = (u64)(count | 0x10000000);
    } else {
        *out = base;
    }

    addr = *(u32 *)(arg + 0x0C);
    *(u32 *)(*out + 0x00) = size1 | 0x30000000;
    *(u32 *)(*out + 0x04) = addr;
    *(u32 *)(*out + 0x08) = 0;
    *(u32 *)(*out + 0x0C) = 0;

    p = *out;
    *out = p + 0x10;
    addr = *(u32 *)(arg + 0x04);
    *(u32 *)(p + 0x10) = size0 | 0x30000000;
    *(u32 *)(*out + 0x04) = addr;
    *(u32 *)(*out + 0x08) = 0;
    *(u32 *)(*out + 0x0C) = 0;
    *out = *out + 0x10;

    *(volatile u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A8AD0", func_004A8AD0);
#endif
