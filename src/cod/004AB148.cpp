#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 654/654 seeds, cover 0.99; arm 24/24 states, cover 0.78 (drafted by LLM) */
extern "C" u8 D_005D77A0__004AB148[] __asm__("D_005D77A0");
extern "C" u8 D_005D9580__004AB148[] __asm__("D_005D9580");
extern "C" f32 D_00609EBC__004AB148 __asm__("D_00609EBC");
extern "C" f32 D_00609EC0__004AB148 __asm__("D_00609EC0");
extern "C" f32 D_00609EC4__004AB148 __asm__("D_00609EC4");
extern "C" u8 *D_0060A954__004AB148 __asm__("D_0060A954");
extern "C" s32 D_0060A988__004AB148 __asm__("D_0060A988");
extern "C" u64 D_0060AA10__004AB148 __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__004AB148 __asm__("D_00611D5C");
extern "C" u8 *D_00611FFC__004AB148 __asm__("D_00611FFC");
extern "C" f32 D_00672A68__004AB148 __asm__("D_00672A68");
extern "C" f32 D_00672A6C__004AB148 __asm__("D_00672A6C");
extern "C" u8 D_006741D0__004AB148[] __asm__("D_006741D0");

extern "C" void func_0050A2D0__004AB148(void *, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__004AB148(void *, u8 *, u8 *) __asm__("func_0050A2F4");
extern "C" f32 func_00584138__004AB148(f32) __asm__("func_00584138");

extern "C" void func_004AB148(u8 *obj, u8 **cursor)
{
    union {
        s32 words[16];
        f32 floats[16];
    } temp;
    union {
        f32 f;
        u32 u;
    } bits;
    u8 * volatile *out = cursor;
    u8 *start;
    u8 *base;
    u8 *data;
    u8 *src;
    u8 *ctx;
    u8 *tex;
    u8 *other;
    u8 *p;
    u8 *list;
    u32 flags;
    u32 count;
    u32 index;
    u32 address;
    u32 size;
    u32 chunk;
    u32 exponent;
    u32 high;
    u64 value;
    u64 threshold;
    f32 x;
    f32 y;
    f32 scale;
    f32 offset;
    f32 range;
    f32 factor;
    s32 i;

    if (D_0060A954__004AB148 != D_005D77A0__004AB148) {
        D_0060A954__004AB148 = D_005D77A0__004AB148;
        *(u32 *)(*out + 0x00) =
            0x30000000 | (((u32)D_005D9580__004AB148 - (u32)D_005D77A0__004AB148) >> 4);
        *(u8 **)(*out + 0x04) = D_005D77A0__004AB148;
        *(s32 *)(*out + 0x08) = 0;
        *(s32 *)(*out + 0x0C) = 0;
        *out = *out + 0x10;
    }

    start = *out;
    *out = start + 0x10;
    *(s32 *)(start + 0x10) = 0;
    *out = start + 0x14;
    *(s32 *)(start + 0x14) = 0;
    *out = start + 0x18;
    *(u32 *)(start + 0x18) = 0x01000101;
    *out = start + 0x1C;
    *(u32 *)(start + 0x1C) = 0x11000000;
    *out = start + 0x20;
    *(s32 *)(start + 0x20) = 0;
    *(s32 *)(start + 0x24) = 0;
    *(s32 *)(start + 0x28) = 0;
    *(u32 *)(start + 0x2C) = 0x6C09002A;

    base = *out;
    data = base + 0x10;
    *out = base + 0xA0;

    src = *(u8 **)(obj + 0x08);
    for (i = 0; i < 16; ++i) {
        temp.words[i] = *(s32 *)(src + i * 4);
    }
    for (i = 0; i < 16; ++i) {
        *(s32 *)(data + i * 4) = temp.words[i];
    }

    p = *(u8 **)(obj + 0x10);
    ctx = D_00611FFC__004AB148;
    x = *(f32 *)(ctx + 0x3C4) * *(f32 *)(p + 0x28);
    x = x * D_00609EC4__004AB148;
    *(f32 *)(data + 0x80) = x;
    y = func_00584138__004AB148(x);

    x = *(f32 *)(data + 0x80) - y;
    ctx = D_00611FFC__004AB148;
    scale = D_00672A68__004AB148;
    offset = -D_00609EBC__004AB148;
    range = D_00609EC0__004AB148 - D_00609EBC__004AB148;
    *(f32 *)(data + 0x80) = x;
    offset = offset * scale;

    *(f32 *)(data + 0x60) = *(f32 *)(ctx + 0x200);
    scale = EE_DIV(scale, range);
    *(f32 *)(data + 0x64) = *(f32 *)(ctx + 0x204);
    *(f32 *)(data + 0x68) = *(f32 *)(ctx + 0x208);
    offset = EE_DIV(offset, range);
    *(f32 *)(data + 0x6C) = *(f32 *)(ctx + 0x20C);

    temp.words[0] = 0;
    temp.floats[2] = scale;
    temp.floats[3] = offset;
    temp.words[1] = 0;
    *(f32 *)(data + 0x70) = temp.floats[0];
    *(f32 *)(data + 0x74) = temp.floats[1];
    *(f32 *)(data + 0x78) = temp.floats[2];
    *(f32 *)(data + 0x7C) = temp.floats[3];

    other = *(u8 **)(ctx + 0x1E8);
    p = *(u8 **)(obj + 0x10);
    tex = *(u8 **)(p + 0x1C);
    threshold = D_0060AA10__004AB148;

    if (*(u32 *)(other + 0x00) & 0x400) {
        if (*(u64 *)(tex + 0x08) >= threshold)
            goto texture_done;
        other = 0;
    } else {
        if (*(u64 *)(tex + 0x08) >= threshold &&
            *(u64 *)(other + 0x08) >= threshold)
            goto texture_done;
    }

    flags = *(u32 *)(tex + 0x00);
    if ((flags & 0xFF) == 0x0D) {
        count = *(u32 *)(tex + 0x68);
        list = *(u8 **)(tex + 0x6C);
        index = D_00611D5C__004AB148 % count;
        tex = *(u8 **)(list + index * 4);
        flags = *(u32 *)(tex + 0x00);
    }
    if ((flags & 0xFF) == 0x0E) {
        tex = *(u8 **)(tex + 0x68);
        flags = *(u32 *)(tex + 0x00);
    }

    threshold = D_0060AA10__004AB148;
    if (other != 0) {
        if (*(u64 *)(tex + 0x08) < threshold ||
            *(u64 *)(other + 0x08) < threshold) {
            if ((flags & 0x400) &&
                (*(s32 *)(tex + 0x44) == 0 || (flags & 0x800))) {
                func_0050A2D0__004AB148(cursor, other);
            } else {
                func_0050A2F4__004AB148(cursor, tex, other);
            }
        }
    } else {
        if (*(u64 *)(tex + 0x08) < threshold) {
            if (!(flags & 0x400) ||
                (*(s32 *)(tex + 0x44) != 0 && !(flags & 0x800))) {
                func_0050A2D0__004AB148(cursor, tex);
            }
        }
    }

texture_done:
    p = *(u8 **)(obj + 0x10);
    src = *(u8 **)(obj + 0x0C);
    tex = *(u8 **)(p + 0x1C);
    factor = *(f32 *)(src + 0x10);

    if (*(u8 *)(tex + 0x00) == 0x0D) {
        count = *(u32 *)(tex + 0x68);
        list = *(u8 **)(tex + 0x6C);
        index = D_00611D5C__004AB148 % count;
        tex = *(u8 **)(list + index * 4);
    }

    *(u64 *)(data + 0x40) = *(u64 *)(tex + 0x20);
    count = *(u32 *)(tex + 0x38);
    if (count < 2 || factor == 0.0f) {
        value = 0x60;
    } else {
        ctx = D_00611FFC__004AB148;
        x = *(f32 *)(ctx + 0x370) * factor;
        x = x * *(f32 *)(tex + 0x54);
        index = *(u32 *)(tex + 0x50);
        value = ((u64)(u32)(count - (index + 1)) << 2) | 0x120;
        x = x * x;
        x = x * x;
        x = x * x;
        x = x * x;
        bits.f = x;
        exponent = ((bits.u >> 23) & 0xFF) - 0x7F - (u32)D_0060A988__004AB148;
        high = (0U - (index << 4)) - exponent;
        value |= (u64)high << 32;
    }

    *(u64 *)(data + 0x48) = value;
    x = D_00672A6C__004AB148;
    *(u64 *)(data + 0x50) = *(u64 *)(tex + 0x28);
    *(u64 *)(data + 0x58) = *(u64 *)(tex + 0x30);
    *(f32 *)(data + 0x84) = x;
    src = *(u8 **)(obj + 0x08);
    *(s32 *)(data + 0x88) = *(s32 *)(src + 0x48) != 0;

    p = *out;
    *(u32 *)p = 0x14000000 | (*(u32 *)(D_006741D0__004AB148 + 0x14) >> 3);
    p += 4;
    *out = p;
    while ((u32)p & 0x0F) {
        p = *out;
        *(s32 *)p = 0;
        p += 4;
        *out = p;
    }

    size = (((u32)*out - (u32)start) >> 4) - 1;
    if (size != 0) {
        *(u64 *)(start + 0x08) = 0;
        *(u64 *)(start + 0x00) = (u64)(size | 0x10000000);
    } else {
        *out = start;
    }

    src = *(u8 **)(obj + 0x0C);
    count = *(u32 *)(src + 0x04);
    address = *(u32 *)(src + 0x00);
    while (count != 0) {
        chunk = count > 0x7FFF ? 0x7FFF : count;
        count -= chunk;
        *(u32 *)(*out + 0x00) = chunk | 0x30000000;
        *(u32 *)(*out + 0x04) = address;
        address += chunk << 4;
        *(s32 *)(*out + 0x08) = 0;
        *(s32 *)(*out + 0x0C) = 0;
        *out = *out + 0x10;
    }

    *(volatile s32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AB148", func_004AB148);
#endif

struct Name_004AB720 { u32 hash; s8 str[28]; };
struct ObjB_004AB720 { s32 a; };
struct ObjV_004AB720 : ObjB_004AB720 { virtual void v0(); virtual Name_004AB720 GetName(); };
struct Obj_004AB720 : ObjV_004AB720 { s32 id; };
extern "C" s32 D_006110D4__004AB720 __asm__("D_006110D4");
extern "C" s8 D_00612050__004AB720 __asm__("D_00612050");
extern "C" void func_004D2E74__004AB720(void *, Name_004AB720 *, Obj_004AB720 *) __asm__("func_004D2E74");
static inline void reg__004AB720(void *list, Obj_004AB720 *o) {
    o->id = D_006110D4__004AB720;
    D_006110D4__004AB720++;
    Name_004AB720 n = o->GetName();
    func_004D2E74__004AB720(list, &n, o);
}
extern "C" void func_004AB720(Obj_004AB720 *o) { reg__004AB720(&D_00612050__004AB720, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004AB148", D_00672A70);
