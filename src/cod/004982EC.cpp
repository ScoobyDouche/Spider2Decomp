#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 240/240 seeds, cover 1.00; arm 24/24 states, cover 0.94 (drafted by LLM) */
extern "C" s32 D_00611F78__004982EC __asm__("D_00611F78");
extern "C" f32 D_00672550__004982EC __asm__("D_00672550");
extern "C" u8 *D_00611FFC__004982EC __asm__("D_00611FFC");
extern "C" s32 D_00609310__004982EC __asm__("D_00609310");
extern "C" void func_00579568__004982EC(u8 *, u8 *, u8 *) __asm__("func_00579568");

extern "C" void func_004982EC(u8 *obj, u8 *out)
{
    u8 frame[0x70] __attribute__((aligned(16)));
    s32 index = D_00611F78__004982EC;
    u8 *base = *(u8 **)(obj + 0x8);
    u8 *table = *(u8 **)(base + 0x50);
    s64 mask = (s64)(s32)(1U << (index & 31));
    s32 active = 0;
    s32 i;

    if ((*(s64 *)(table + 0x0) & mask) == mask) {
        u8 *entry = *(u8 **)(table + 0x8 + ((u32)index << 2));
        if (*(f32 *)(entry + 0xC) != D_00672550__004982EC)
            active = 1;
    }

    if (active) {
        *(s32 *)(out + 0x0) = 1;
        base = *(u8 **)(obj + 0x8);

        for (i = 0; i < 0x40; i += 0x10) {
            s64 lo = *(s64 *)(base + i);
            s64 hi = *(s64 *)(base + i + 0x8);
            *(s64 *)(frame + 0x10 + i) = lo;
            *(s64 *)(frame + 0x18 + i) = hi;
        }

        u8 *data = *(u8 **)(obj + 0xC);
        f32 one = D_00672550__004982EC;

        *(f32 *)(frame + 0x50) = *(f32 *)(data + 0x20);
        *(f32 *)(frame + 0x54) = *(f32 *)(data + 0x24);
        *(f32 *)(frame + 0x58) = *(f32 *)(data + 0x28);
        *(f32 *)(frame + 0x5C) = *(f32 *)(data + 0x2C);
        *(f32 *)(frame + 0x5C) = one;

        func_00579568__004982EC(frame + 0x60, frame + 0x10, frame + 0x50);

        f32 x = *(f32 *)(frame + 0x60);
        f32 y = *(f32 *)(frame + 0x64);
        f32 z = *(f32 *)(frame + 0x68);
        f32 w = *(f32 *)(frame + 0x6C);

        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;
        *(f32 *)(frame + 0x2C) = w;
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x08) = z;
        *(f32 *)(frame + 0x0C) = w;

        u8 *matrix = D_00611FFC__004982EC;
        *(f32 *)(frame + 0x2C) = one;

        func_00579568__004982EC(frame + 0x30, matrix + 0x80, frame + 0x20);

        data = *(u8 **)(obj + 0xC);
        z = *(f32 *)(frame + 0x38);
        x = *(f32 *)(frame + 0x30);
        y = *(f32 *)(frame + 0x34);
        w = *(f32 *)(frame + 0x3C);

        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x0C) = w;
        *(f32 *)(frame + 0x10) = x;
        *(f32 *)(frame + 0x14) = y;
        *(f32 *)(frame + 0x18) = z;
        *(f32 *)(frame + 0x1C) = w;
        *(f32 *)(frame + 0x08) = z;

        *(f32 *)(out + 0x4) = *(f32 *)(data + 0x30) + z;
    } else {
        *(s32 *)(out + 0x0) = 0;

        u8 *owner = *(u8 **)(obj + 0x10);
        u8 *entry = *(u8 **)(owner + 0x1C);
        u32 value;

        if (entry) {
            u16 id = *(u16 *)(entry + 0x10);
            value = ((u32)D_00609310__004982EC << 16) | id | 0x80000000U;
        } else {
            entry = *(u8 **)(owner + 0x24);
            value = ((u32)D_00609310__004982EC << 16) |
                    *(u16 *)(entry + 0x10) | 0x80000000U;
        }

        *(u32 *)(out + 0x4) = value;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004982EC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004984F0);

struct Name_004993B4 { u32 hash; s8 str[28]; };
struct ObjB_004993B4 { s32 a; };
struct ObjV_004993B4 : ObjB_004993B4 { virtual void v0(); virtual Name_004993B4 GetName(); };
struct Obj_004993B4 : ObjV_004993B4 { s32 id; };
extern "C" s32 D_006110D4__004993B4 __asm__("D_006110D4");
extern "C" s8 D_00612050__004993B4 __asm__("D_00612050");
extern "C" void func_004D2E74__004993B4(void *, Name_004993B4 *, Obj_004993B4 *) __asm__("func_004D2E74");
static inline void reg__004993B4(void *list, Obj_004993B4 *o) {
    o->id = D_006110D4__004993B4;
    D_006110D4__004993B4++;
    Name_004993B4 n = o->GetName();
    func_004D2E74__004993B4(list, &n, o);
}
extern "C" void func_004993B4(Obj_004993B4 *o) { reg__004993B4(&D_00612050__004993B4, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004982EC", D_00672568);

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 0.90; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" s32 D_00611F78__00499420 __asm__("D_00611F78");
extern "C" u8 *D_00611FFC__00499420 __asm__("D_00611FFC");
extern "C" void func_00579568__00499420(void *, void *, void *) __asm__("func_00579568");

extern "C" void func_00499420(u8 *a0, u8 *a1) {
    s32 idx = D_00611F78__00499420;
    u8 *p = *(u8 **)(*(u8 **)(a0 + 0x8) + 0x50);
    u64 mask = (u64)(s64)(s32)((u32)1 << (idx & 31));
    s32 flag = 0;

    if ((*(u64 *)p & mask) == mask) {
        u8 *entry = *(u8 **)(p + (s32)((u32)idx << 2) + 0x8);
        if (*(f32 *)(entry + 0xC) != 1.0f) {
            flag = 1;
        }
    }

    if (flag == 0) {
        u8 *p10 = *(u8 **)(a0 + 0x10);
        if (*(s32 *)(p10 + 0x20) != 2) {
            *(s32 *)(a1 + 0x0) = 0;
            *(u32 *)(a1 + 0x4) = *(u32 *)(a0 + 0x10);
            return;
        }
    }

    u8 raw_frame[0x80];
    u8 *sp = (u8 *)(((u32)raw_frame + 15U) & ~15U);

    *(s32 *)(a1 + 0x0) = 1;

    u8 *mat = *(u8 **)(a0 + 0x8);
    s32 i;
    for (i = 0; i < 16; i++) {
        *(s32 *)(sp + 0x10 + i * 4) = *(s32 *)(mat + i * 4);
    }

    u8 *pC = *(u8 **)(a0 + 0xC);
    *(f32 *)(sp + 0x50) = *(f32 *)(pC + 0x20);
    *(f32 *)(sp + 0x54) = *(f32 *)(pC + 0x24);
    *(f32 *)(sp + 0x58) = *(f32 *)(pC + 0x28);
    *(f32 *)(sp + 0x5C) = 1.0f;

    func_00579568__00499420(sp + 0x60, sp + 0x10, sp + 0x50);

    f32 x = *(f32 *)(sp + 0x60);
    f32 y = *(f32 *)(sp + 0x64);
    f32 z = *(f32 *)(sp + 0x68);
    f32 w = *(f32 *)(sp + 0x6C);

    *(f32 *)(sp + 0x20) = x;
    *(f32 *)(sp + 0x24) = y;
    *(f32 *)(sp + 0x28) = z;
    *(f32 *)(sp + 0x2C) = 1.0f;

    *(f32 *)(sp + 0x00) = x;
    *(f32 *)(sp + 0x04) = y;
    *(f32 *)(sp + 0x08) = z;
    *(f32 *)(sp + 0x0C) = w;

    func_00579568__00499420(sp + 0x30, D_00611FFC__00499420 + 0x80, sp + 0x20);

    u8 *pC2 = *(u8 **)(a0 + 0xC);
    *(f32 *)(a1 + 0x4) = *(f32 *)(pC2 + 0x30) + *(f32 *)(sp + 0x38);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_00499420);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 1041/1041 seeds, cover 0.99; arm 88/88 states, cover 0.99 (drafted by LLM) */
extern "C" void func_0050A2D0__004995EC(u8 **, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__004995EC(u8 **, u8 *, u8 *) __asm__("func_0050A2F4");
extern "C" f32 D_005E24D0__004995EC[] __asm__("D_005E24D0");
extern "C" f32 D_00609210__004995EC[] __asm__("D_00609210");
extern "C" s32 D_00609300__004995EC __asm__("D_00609300");
extern "C" f32 D_00609324__004995EC __asm__("D_00609324");
extern "C" s32 D_00609328__004995EC __asm__("D_00609328");
extern "C" s32 D_0060932C__004995EC __asm__("D_0060932C");
extern "C" u8 *D_00609330__004995EC __asm__("D_00609330");
extern "C" u32 D_0060A954__004995EC __asm__("D_0060A954");
extern "C" s32 D_0060A988__004995EC __asm__("D_0060A988");
extern "C" u64 D_0060AA10__004995EC __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__004995EC __asm__("D_00611D5C");
extern "C" s32 D_00611F78__004995EC __asm__("D_00611F78");
extern "C" s32 D_00611F80__004995EC __asm__("D_00611F80");
extern "C" u8 *D_00611FFC__004995EC __asm__("D_00611FFC");
extern "C" u8 *D_00612040__004995EC __asm__("D_00612040");
extern "C" f32 D_0067257C__004995EC __asm__("D_0067257C");
extern "C" f32 D_00672580__004995EC __asm__("D_00672580");
extern "C" f32 D_00672584__004995EC __asm__("D_00672584");
extern "C" f32 D_00672588__004995EC __asm__("D_00672588");
extern "C" f32 D_0067258C__004995EC __asm__("D_0067258C");
extern "C" f32 D_00672590__004995EC __asm__("D_00672590");
extern "C" f32 D_00672594__004995EC __asm__("D_00672594");
extern "C" u8 D_00674308__004995EC[] __asm__("D_00674308");

extern "C" void func_004995EC(u8 *arg0, u8 **arg1)
{
    s32 first;
    s32 second;
    u8 *entry;
    u32 start;
    u32 end;
    u8 *header;
    u8 *data;
    u8 *properties;
    u8 *state;
    u8 *material;
    u8 *texture;
    u8 *other;
    u8 *p;
    s32 index;
    u64 mask;
    s32 reuse;
    s32 i;
    s64 matrix[8];
    f32 red;
    f32 green;
    f32 blue;
    f32 alpha;
    u32 count;

    first = 0;
    if (D_0060932C__004995EC || *(s32 *)(*(u8 **)(arg0 + 8) + 0x48))
        first = 1;

    second = 0;
    if (D_00609328__004995EC || *(s32 *)(*(u8 **)(arg0 + 0x10) + 0x2C))
        second = 1;

    entry = D_00674308__004995EC + first * 0x18 + second * 0xC;
    start = *(u32 *)(entry + 0);
    end = *(u32 *)(entry + 4);

    if (start != D_0060A954__004995EC) {
        D_0060A954__004995EC = start;
        *(u32 *)(*arg1 + 0) = 0x30000000 | ((end - start) >> 4);
        *(u32 *)(*arg1 + 4) = start;
        *(s32 *)(*arg1 + 8) = 0;
        *(s32 *)(*arg1 + 0xC) = 0;
        *arg1 = *arg1 + 0x10;
    }

    header = *arg1;
    *arg1 = header + 0x10;
    *(s32 *)(header + 0x10) = 0;
    *arg1 = header + 0x14;
    *(u32 *)(header + 0x14) = 0x01000101;
    *arg1 = header + 0x18;
    *(u32 *)(header + 0x18) = 0x11000000;
    *arg1 = header + 0x1C;

    properties = *(u8 **)(*(u8 **)(arg0 + 8) + 0x50);
    index = D_00609300__004995EC;
    mask = (u64)(s64)(s32)(1U << (index & 31));
    state = 0;
    if ((*(u64 *)(properties + 0) & mask) == mask)
        state = *(u8 **)(properties + 8 + index * 4);

    reuse = 0;
    if (state == D_00609330__004995EC &&
        *(s32 *)(D_00612040__004995EC + 4) == *(s32 *)(arg0 + 4) &&
        *(s32 *)(D_00612040__004995EC + 0x10) == *(s32 *)(arg0 + 0x10))
        reuse = 1;

    p = *arg1;
    if (!reuse) {
        *(u32 *)(p + 0) = 0x6C08002A;
        data = p + 4;
        *arg1 = data + 0x80;
    } else {
        *(u32 *)(p + 0) = 0x6C05002A;
        data = p + 4;
        *arg1 = data + 0x50;
    }

    if (!reuse) {
        if (state) {
            u16 flags;
            s32 value;
            s32 slot;

            material = *(u8 **)(arg0 + 0x10);
            flags = *(u16 *)(state + 0x32);
            slot = (u8)(*(u8 *)(*(u8 **)(material + 0) + 4) - 0x31);

            if (flags & 0x200) {
                value = *(s16 *)(state + 0x2C);
            } else {
                if (slot >= 6)
                    slot %= 6;
                value = *(u8 *)(state + 0x2C + slot);
                if (value == 0xFF)
                    value = -1;
            }

            if (value != -1 && (flags & 0x100))
                value += 0x100;

            if (value == -1)
                value = *(s32 *)(D_00611FFC__004995EC + 0x3C8);

            D_00611D5C__004995EC = value;
        } else {
            properties = *(u8 **)(*(u8 **)(arg0 + 8) + 0x50);
            index = D_00611F80__004995EC;
            mask = (u64)(s64)(s32)(1U << (index & 31));
            if ((*(u64 *)(properties + 0) & mask) == mask)
                D_00611D5C__004995EC = *(u32 *)(properties + 8 + index * 4);
            else
                D_00611D5C__004995EC = *(u32 *)(D_00611FFC__004995EC + 0x3C8);
        }

        other = *(u8 **)(D_00611FFC__004995EC + 0x1E8);
        texture = *(u8 **)(*(u8 **)(arg0 + 0x10) + 0x1C);

        if (*(u32 *)(other + 0) & 0x400) {
            if (*(u64 *)(texture + 8) >= D_0060AA10__004995EC)
                goto texture_done;
            other = 0;
        } else {
            if (*(u64 *)(texture + 8) >= D_0060AA10__004995EC &&
                *(u64 *)(other + 8) >= D_0060AA10__004995EC)
                goto texture_done;
        }

        {
            u32 flags = *(u32 *)(texture + 0);

            if ((flags & 0xFF) == 0xD) {
                u32 n = D_00611D5C__004995EC % *(u32 *)(texture + 0x68);
                texture = *(u8 **)(*(u8 **)(texture + 0x6C) + n * 4);
                flags = *(u32 *)(texture + 0);
            }

            if ((flags & 0xFF) == 0xE) {
                texture = *(u8 **)(texture + 0x68);
                flags = *(u32 *)(texture + 0);
            }

            if (other) {
                if (*(u64 *)(texture + 8) >= D_0060AA10__004995EC &&
                    *(u64 *)(other + 8) >= D_0060AA10__004995EC)
                    goto texture_done;

                if ((flags & 0x400) &&
                    (!*(s32 *)(texture + 0x44) || (flags & 0x800)))
                    func_0050A2D0__004995EC(arg1, other);
                else
                    func_0050A2F4__004995EC(arg1, texture, other);
            } else {
                if (*(u64 *)(texture + 8) >= D_0060AA10__004995EC)
                    goto texture_done;

                if (!(flags & 0x400) ||
                    (*(s32 *)(texture + 0x44) && !(flags & 0x800)))
                    func_0050A2D0__004995EC(arg1, texture);
            }
        }

texture_done:
        {
            f32 scale;
            u64 setting;
            u32 levels;
            s32 mode;

            scale = *(f32 *)(*(u8 **)(arg0 + 0xC) + 0x10) * D_00609324__004995EC;
            texture = *(u8 **)(*(u8 **)(arg0 + 0x10) + 0x1C);

            if (*(u8 *)(texture + 0) == 0xD) {
                u32 n = D_00611D5C__004995EC % *(u32 *)(texture + 0x68);
                texture = *(u8 **)(*(u8 **)(texture + 0x6C) + n * 4);
            }

            *(u64 *)(data + 0x50) = *(u64 *)(texture + 0x20);
            levels = *(u32 *)(texture + 0x38);

            if (levels < 2 || scale == 0.0f) {
                setting = 0x60;
            } else {
                union {
                    f32 f;
                    u32 u;
                } bits;
                u32 base;
                u32 exponent;
                u32 high;
                f32 x;

                x = *(f32 *)(D_00611FFC__004995EC + 0x370) * scale;
                base = *(u32 *)(texture + 0x50);
                x = x * *(f32 *)(texture + 0x54);
                x = x * x;
                x = x * x;
                x = x * x;
                x = x * x;
                bits.f = x;

                exponent = ((bits.u >> 23) & 0xFF) - 0x7F - (u32)D_0060A988__004995EC;
                high = 0U - (base << 4) - exponent;
                setting = ((u64)(levels - (base + 1)) << 2) |
                          0x120 | ((u64)high << 32);
            }

            *(u64 *)(data + 0x58) = setting;
            *(u64 *)(data + 0x60) = *(u64 *)(texture + 0x28);
            *(u64 *)(data + 0x68) = *(u64 *)(texture + 0x30);

            *(u32 *)(data + 0x70) =
                *(s32 *)(*(u8 **)(arg0 + 0x10) + 0x30) ?
                0x437F0000 : 0x43000000;
            *(u32 *)(data + 0x74) =
                *(s32 *)(*(u8 **)(arg0 + 0x10) + 0x28) ?
                0x3F828F5C : 0x3F800000;

            mode = *(s32 *)(*(u8 **)(arg0 + 0x10) + 0x34);
            if (mode == 0) {
                *(f32 *)(data + 0x78) = D_0067257C__004995EC;
                *(f32 *)(data + 0x7C) = D_00672580__004995EC;
            } else if (mode == 1) {
                *(f32 *)(data + 0x78) = D_00672584__004995EC;
                *(f32 *)(data + 0x7C) = D_00672580__004995EC;
            } else {
                f32 value = D_00672588__004995EC;
                *(f32 *)(data + 0x7C) = value;
                *(f32 *)(data + 0x78) = value;
            }
        }
    }

    D_00609330__004995EC = state;

    p = *(u8 **)(arg0 + 8);
    for (i = 0; i < 8; i += 2) {
        matrix[i] = *(s64 *)(p + i * 8);
        matrix[i + 1] = *(s64 *)(p + i * 8 + 8);
    }

    for (i = 0; i < 8; i += 2) {
        *(s64 *)(data + i * 8) = matrix[i];
        *(s64 *)(data + i * 8 + 8) = matrix[i + 1];
    }

    material = *(u8 **)(arg0 + 0x10);
    p = *(u8 **)(arg0 + 8);
    red = D_0067258C__004995EC;
    green = red;
    blue = red;
    alpha = red;

    if (state) {
        if (*(u16 *)(state + 0x32) & 0x20) {
            s32 slot = *(s8 *)(*(u8 **)(material + 0) + 4) - 0x31;
            u16 color = *(u16 *)(state + 0x24 + slot * 2);
            f32 factor = D_00672594__004995EC;

            red = (f32)((color & 0xF800) >> 8) * factor;
            green = (f32)((color & 0x7E0) >> 3) * factor;
            blue = (f32)((color & 0x1F) << 3) * factor;
            alpha = D_00672590__004995EC * D_0067258C__004995EC;
        } else {
            f32 factor = D_00672594__004995EC;
            red = (f32)*(u8 *)(state + 0x18) * factor;
            green = (f32)*(u8 *)(state + 0x19) * factor;
            blue = (f32)*(u8 *)(state + 0x1A) * factor;
        }
    }

    properties = *(u8 **)(p + 0x50);
    index = D_00611F78__004995EC;
    mask = (u64)(s64)(s32)(1U << (index & 31));

    if ((*(u64 *)(properties + 0) & mask) == mask) {
        u8 *value = *(u8 **)(properties + 8 + index * 4);
        alpha = *(f32 *)(value + 0xC);
    }

    *(f32 *)(data + 0x40) = red;
    *(f32 *)(data + 0x44) = green;
    *(f32 *)(data + 0x48) = blue;
    *(f32 *)(data + 0x4C) = alpha;

    if (*(s32 *)(*(u8 **)(arg0 + 0x10) + 0x2C)) {
        *(f32 *)(data + 0x40) *= D_005E24D0__004995EC[0] + D_00609210__004995EC[0];
        *(f32 *)(data + 0x44) *= D_005E24D0__004995EC[1] + D_00609210__004995EC[1];
        *(f32 *)(data + 0x48) *= D_005E24D0__004995EC[2] + D_00609210__004995EC[2];
    }

    if (D_0067258C__004995EC <= *(f32 *)(data + 0x4C))
        *(s32 *)(data + 0x3C) = *(s32 *)(*(u8 **)(arg0 + 0x10) + 0x20);
    else
        *(s32 *)(data + 0x3C) = 2;

    p = *arg1;
    while ((u32)p & 0xF) {
        *(s32 *)(p + 0) = 0;
        p += 4;
        *arg1 = p;
    }

    count = (((u32)*arg1 - (u32)header) >> 4) - 1;
    if (count) {
        *(u64 *)(header + 8) = 0;
        *(u64 *)(header + 0) = (u64)(count | 0x10000000);
    } else {
        *arg1 = header;
    }

    p = *(u8 **)(arg0 + 0xC);
    {
        u32 size = *(u32 *)(p + 4);
        u32 address = *(u32 *)(p + 0);
        *(u32 *)(*arg1 + 0) = size | 0x30000000;
        *(u32 *)(*arg1 + 4) = address;
    }

    p = *arg1;
    *arg1 = p + 8;
    *(u32 *)(p + 8) = (*(u32 *)(entry + 8) >> 3) | 0x14000000;
    *arg1 = p + 0xC;
    *(s32 *)(p + 0xC) = 0;
    *arg1 = p + 0x10;
    *(volatile s32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004982EC", func_004995EC);
#endif

struct Name_0049A020 { u32 hash; s8 str[28]; };
struct ObjB_0049A020 { s32 a; };
struct ObjV_0049A020 : ObjB_0049A020 { virtual void v0(); virtual Name_0049A020 GetName(); };
struct Obj_0049A020 : ObjV_0049A020 { s32 id; };
extern "C" s32 D_006110D4__0049A020 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049A020 __asm__("D_00612050");
extern "C" void func_004D2E74__0049A020(void *, Name_0049A020 *, Obj_0049A020 *) __asm__("func_004D2E74");
static inline void reg__0049A020(void *list, Obj_0049A020 *o) {
    o->id = D_006110D4__0049A020;
    D_006110D4__0049A020++;
    Name_0049A020 n = o->GetName();
    func_004D2E74__0049A020(list, &n, o);
}
extern "C" void func_0049A020(Obj_0049A020 *o) { reg__0049A020(&D_00612050__0049A020, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004982EC", D_00672598);
