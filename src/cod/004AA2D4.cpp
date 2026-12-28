#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 624/624 seeds, cover 0.98; arm 24/24 states, cover 0.73 (drafted by LLM) */
extern "C" void func_0050A2D0__004AA2D4(u8 **, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__004AA2D4(u8 **, u8 *, u8 *) __asm__("func_0050A2F4");
extern "C" void *func_0058BBD4__004AA2D4(void *, s32, u32) __asm__("func_0058BBD4");
extern "C" u8 D_006741E8__004AA2D4[] __asm__("D_006741E8");
extern "C" u32 D_0060A954__004AA2D4 __asm__("D_0060A954");
extern "C" s32 D_00611F80__004AA2D4 __asm__("D_00611F80");
extern "C" u8 *D_00611FFC__004AA2D4 __asm__("D_00611FFC");
extern "C" u32 D_00611D5C__004AA2D4 __asm__("D_00611D5C");
extern "C" u64 D_0060AA10__004AA2D4 __asm__("D_0060AA10");
extern "C" f32 D_00609EAC__004AA2D4 __asm__("D_00609EAC");
extern "C" s32 D_0060A988__004AA2D4 __asm__("D_0060A988");

extern "C" void func_004AA2D4(u8 *obj, u8 **out)
{
    u8 local[0x30];
    u8 *entry;
    u8 *start;
    u8 *data;
    u8 *p;
    u8 *table;
    u8 *primary;
    u8 *secondary;
    u8 *tex;
    u8 *desc;
    u32 addr;
    u32 end;
    u32 flags;
    u32 index;
    u32 count;
    u32 level;
    u32 exponent;
    u32 high;
    u32 size;
    u32 first;
    u32 second;
    s32 shift;
    u64 mask;
    u64 limit;
    u64 value;
    f32 scale;
    union {
        f32 f;
        u32 u;
    } bits;

    p = *(u8 **)(obj + 0x8);
    entry = D_006741E8__004AA2D4 + ((*(s32 *)(p + 0x48) != 0) * 0xC);
    addr = *(u32 *)(entry + 0x0);
    end = *(u32 *)(entry + 0x4);

    if (addr != D_0060A954__004AA2D4) {
        D_0060A954__004AA2D4 = addr;
        *(u32 *)(*out + 0x0) = 0x30000000 | ((end - addr) >> 4);
        *(u32 *)(*out + 0x4) = addr;
        *(u32 *)(*out + 0x8) = 0;
        *(u32 *)(*out + 0xC) = 0;
        *out = *out + 0x10;
    }

    start = *out;
    *out = start + 0x10;
    *(u32 *)(start + 0x10) = 0;
    *out = start + 0x14;
    *(u32 *)(start + 0x14) = 0x01000101;
    *out = start + 0x18;
    *(u32 *)(start + 0x18) = 0x11000000;
    *out = start + 0x1C;

    func_0058BBD4__004AA2D4(local, 0, 0x30);

    data = *out;
    *(u32 *)data = 0x6C03002A;
    data += 4;
    *out = data + 0x30;

    p = *(u8 **)(obj + 0x10);
    *(u32 *)(data + 0x20) =
        *(s32 *)(p + 0x20) != 0 ? 0x3F828F5C : 0x3F800000;

    shift = D_00611F80__004AA2D4;
    p = *(u8 **)(obj + 0x8);
    table = *(u8 **)(p + 0x50);
    mask = (u64)(s64)(s32)(1U << (shift & 31));

    if ((*(u64 *)table & mask) == mask) {
        D_00611D5C__004AA2D4 = *(u32 *)(table + ((u32)shift << 2) + 0x8);
    } else {
        D_00611D5C__004AA2D4 = *(u32 *)(D_00611FFC__004AA2D4 + 0x3C8);
    }

    secondary = *(u8 **)(D_00611FFC__004AA2D4 + 0x1E8);
    p = *(u8 **)(obj + 0x10);
    primary = *(u8 **)(p + 0x1C);

    if ((*(u32 *)secondary & 0x400) == 0) {
        limit = D_0060AA10__004AA2D4;
        if (*(u64 *)(primary + 0x8) >= limit &&
            *(u64 *)(secondary + 0x8) >= limit) {
            goto finish_texture;
        }
    } else {
        limit = D_0060AA10__004AA2D4;
        if (*(u64 *)(primary + 0x8) >= limit) {
            goto finish_texture;
        }
        secondary = 0;
    }

    tex = primary;
    flags = *(u32 *)tex;

    if ((flags & 0xFF) == 0xD) {
        index = D_00611D5C__004AA2D4 % *(u32 *)(primary + 0x68);
        table = *(u8 **)(primary + 0x6C);
        tex = *(u8 **)(table + (index << 2));
        flags = *(u32 *)tex;
    }

    if ((flags & 0xFF) == 0xE) {
        tex = *(u8 **)(tex + 0x68);
        flags = *(u32 *)tex;
    }

    limit = D_0060AA10__004AA2D4;
    if (secondary != 0) {
        if (*(u64 *)(tex + 0x8) < limit ||
            *(u64 *)(secondary + 0x8) < limit) {
            if ((flags & 0x400) != 0 &&
                (*(s32 *)(tex + 0x44) == 0 || (flags & 0x800) != 0)) {
                func_0050A2D0__004AA2D4(out, secondary);
            } else {
                func_0050A2F4__004AA2D4(out, tex, secondary);
            }
        }
    } else {
        if (*(u64 *)(tex + 0x8) < limit) {
            if ((flags & 0x400) == 0 ||
                (*(s32 *)(tex + 0x44) != 0 && (flags & 0x800) == 0)) {
                func_0050A2D0__004AA2D4(out, tex);
            }
        }
    }

finish_texture:
    desc = *(u8 **)(obj + 0xC);
    p = *(u8 **)(obj + 0x10);
    scale = *(f32 *)(desc + 0x10) * D_00609EAC__004AA2D4;
    tex = *(u8 **)(p + 0x1C);

    if (*(u8 *)tex == 0xD) {
        index = D_00611D5C__004AA2D4 % *(u32 *)(tex + 0x68);
        table = *(u8 **)(tex + 0x6C);
        tex = *(u8 **)(table + (index << 2));
    }

    *(u64 *)(data + 0x0) = *(u64 *)(tex + 0x20);
    count = *(u32 *)(tex + 0x38);

    if (count < 2 || scale == 0.0f) {
        value = 0x60;
    } else {
        bits.f = *(f32 *)(D_00611FFC__004AA2D4 + 0x370) * scale;
        level = *(u32 *)(tex + 0x50);
        bits.f = bits.f * *(f32 *)(tex + 0x54);
        value = ((u64)(count - (level + 1)) << 2) | 0x120;
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        exponent = ((bits.u >> 23) & 0xFF) - 0x7F;
        exponent -= (u32)D_0060A988__004AA2D4;
        high = 0U - (level << 4) - exponent;
        value |= (u64)high << 32;
    }

    *(u64 *)(data + 0x8) = value;
    *(u64 *)(data + 0x10) = *(u64 *)(tex + 0x28);
    *(u64 *)(data + 0x18) = *(u64 *)(tex + 0x30);

    p = *out;
    while (((u32)p & 0xF) != 0) {
        *(u32 *)p = 0;
        p += 4;
        *out = p;
    }

    size = (((u32)*out - (u32)start) >> 4) - 1;
    if (size != 0) {
        *(u64 *)(start + 0x8) = 0;
        *(u64 *)(start + 0x0) = (u64)(size | 0x10000000);
    } else {
        *out = start;
    }

    desc = *(u8 **)(obj + 0xC);
    p = *out;
    second = *(u32 *)(desc + 0x4);
    first = *(u32 *)(desc + 0x0);
    *(u32 *)(p + 0x0) = second | 0x30000000;
    *(u32 *)(*out + 0x4) = first;

    p = *out;
    *out = p + 0x8;
    *(u32 *)(p + 0x8) = (*(u32 *)(entry + 0x8) >> 3) | 0x14000000;
    *out = p + 0xC;
    *(u32 *)(p + 0xC) = 0;
    *out = p + 0x10;

    *(volatile u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA2D4);
#endif

struct Name_004AA7D8 { u32 hash; s8 str[28]; };
struct ObjB_004AA7D8 { s32 a; };
struct ObjV_004AA7D8 : ObjB_004AA7D8 { virtual void v0(); virtual Name_004AA7D8 GetName(); };
struct Obj_004AA7D8 : ObjV_004AA7D8 { s32 id; };
extern "C" s32 D_006110D4__004AA7D8 __asm__("D_006110D4");
extern "C" s8 D_00612050__004AA7D8 __asm__("D_00612050");
extern "C" void func_004D2E74__004AA7D8(void *, Name_004AA7D8 *, Obj_004AA7D8 *) __asm__("func_004D2E74");
static inline void reg__004AA7D8(void *list, Obj_004AA7D8 *o) {
    o->id = D_006110D4__004AA7D8;
    D_006110D4__004AA7D8++;
    Name_004AA7D8 n = o->GetName();
    func_004D2E74__004AA7D8(list, &n, o);
}
extern "C" void func_004AA7D8(Obj_004AA7D8 *o) { reg__004AA7D8(&D_00612050__004AA7D8, o); }

extern "C" s32 D_00609EB8;

extern "C" void func_004AA844(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_00609EB8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

#ifdef NON_MATCHING
/* equivalent: eq 945/945 seeds, cover 0.95; arm 90/90 states, cover 0.95 (drafted by LLM) */
extern "C" u8 D_005D4470__004AA86C[] __asm__("D_005D4470");
extern "C" u8 D_005D59B0__004AA86C[] __asm__("D_005D59B0");
extern "C" u8 *D_0060A954__004AA86C __asm__("D_0060A954");
extern "C" s32 D_0060A988__004AA86C __asm__("D_0060A988");
extern "C" u64 D_0060AA10__004AA86C __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__004AA86C __asm__("D_00611D5C");
extern "C" s32 D_00611F80__004AA86C __asm__("D_00611F80");
extern "C" u8 *D_00611FFC__004AA86C __asm__("D_00611FFC");
extern "C" void func_0050A2D0__004AA86C(u8 **, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__004AA86C(u8 **, u8 *, u8 *) __asm__("func_0050A2F4");
extern "C" void func_0050A324__004AA86C(u8 **, u8 *, u8 *, u8 *) __asm__("func_0050A324");
extern "C" f32 func_00584138__004AA86C(f32) __asm__("func_00584138");

extern "C" void func_004AA86C(u8 *obj, u8 **cursor)
{
    s32 temp[16];
    u8 *header;
    u8 *data;
    u8 *p;
    u8 *src;
    u8 *state;
    u8 *mat;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *tex;
    u8 *dst;
    u8 *geom;
    u8 **table;
    u64 mask;
    u64 limit;
    u64 value;
    u32 index;
    u32 flagsA;
    u32 flagsB;
    u32 count;
    u32 level;
    u32 exponent;
    u32 bias;
    u32 remaining;
    u32 address;
    u32 batch;
    s32 i;
    s32 useA;
    s32 useB;
    f32 x;
    f32 y;
    f32 r;
    f32 scale;
    union {
        f32 f;
        u32 u;
    } bits;

    if (D_0060A954__004AA86C != D_005D4470__004AA86C) {
        D_0060A954__004AA86C = D_005D4470__004AA86C;
        *(u32 *)(*cursor + 0x00) =
            0x30000000 | (((u32)D_005D59B0__004AA86C - (u32)D_005D4470__004AA86C) >> 4);
        *(u8 **)(*cursor + 0x04) = D_005D4470__004AA86C;
        *(s32 *)(*cursor + 0x08) = 0;
        *(s32 *)(*cursor + 0x0C) = 0;
        *cursor = *cursor + 0x10;
    }

    header = *cursor;
    *cursor = header + 0x10;

    src = *(u8 **)(obj + 0x08);
    index = (u32)D_00611F80__004AA86C;
    p = *(u8 **)(src + 0x50);
    mask = (u64)(s64)(s32)(1U << (index & 31));
    if ((*(u64 *)(p + 0x00) & mask) == mask) {
        D_00611D5C__004AA86C = *(u32 *)(p + 0x08 + (index << 2));
    } else {
        D_00611D5C__004AA86C = *(u32 *)(D_00611FFC__004AA86C + 0x3C8);
    }

    p = *cursor;
    *(s32 *)(p + 0x00) = 0;
    *cursor = p + 0x04;
    *(s32 *)(p + 0x04) = 0;
    *cursor = p + 0x08;
    *(s32 *)(p + 0x08) = 0x01000101;
    *cursor = p + 0x0C;
    *(s32 *)(p + 0x0C) = 0x11000000;
    *cursor = p + 0x10;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0x6C0A002A;

    p = *cursor;
    data = p + 0x10;
    *cursor = p + 0xB0;

    src = *(u8 **)(obj + 0x08);
    for (i = 0; i < 16; ++i) {
        temp[i] = *(s32 *)(src + i * 4);
    }
    for (i = 0; i < 16; ++i) {
        *(s32 *)(data + i * 4) = temp[i];
    }

    state = D_00611FFC__004AA86C;
    mat = *(u8 **)(obj + 0x10);
    x = *(f32 *)(state + 0x3C4) * *(f32 *)(mat + 0x24);
    *(f32 *)(data + 0x60) = x;
    mat = *(u8 **)(obj + 0x10);
    y = *(f32 *)(state + 0x3C4) * *(f32 *)(mat + 0x28);
    *(f32 *)(data + 0x64) = y;
    r = func_00584138__004AA86C(x);
    x = *(f32 *)(data + 0x60);
    y = *(f32 *)(data + 0x64);
    *(f32 *)(data + 0x60) = x - r;
    r = func_00584138__004AA86C(y);
    y = *(f32 *)(data + 0x64);
    state = D_00611FFC__004AA86C;
    *(f32 *)(data + 0x64) = y - r;

    mat = *(u8 **)(obj + 0x10);
    x = *(f32 *)(state + 0x3C4) * *(f32 *)(mat + 0x38);
    *(f32 *)(data + 0x90) = x;
    mat = *(u8 **)(obj + 0x10);
    y = *(f32 *)(state + 0x3C4) * *(f32 *)(mat + 0x3C);
    *(f32 *)(data + 0x94) = y;
    r = func_00584138__004AA86C(x);
    x = *(f32 *)(data + 0x90);
    y = *(f32 *)(data + 0x94);
    *(f32 *)(data + 0x90) = x - r;
    r = func_00584138__004AA86C(y);
    *(f32 *)(data + 0x94) = *(f32 *)(data + 0x94) - r;

    mat = *(u8 **)(obj + 0x10);
    *(s32 *)(data + 0x68) = *(s32 *)(mat + 0x20);
    mat = *(u8 **)(obj + 0x10);
    *(s32 *)(data + 0x98) = *(s32 *)(mat + 0x34);

    mat = *(u8 **)(obj + 0x10);
    temp[4] = *(s32 *)(mat + 0x1C);
    temp[5] = *(s32 *)(mat + 0x30);
    temp[0] = temp[4];
    temp[1] = temp[5];

    a = (u8 *)temp[0];
    b = (u8 *)temp[1];
    c = *(u8 **)(D_00611FFC__004AA86C + 0x1E8);
    if (*(u32 *)(c + 0x00) & 0x400) {
        c = 0;
    }

    limit = D_0060AA10__004AA86C;
    if (*(u64 *)(a + 0x08) < limit ||
        *(u64 *)(b + 0x08) < limit ||
        (c != 0 && *(u64 *)(c + 0x08) < limit)) {
        flagsA = *(u32 *)(a + 0x00);
        if ((flagsA & 0xFF) == 0x0D) {
            count = *(u32 *)(a + 0x68);
            table = *(u8 ***)(a + 0x6C);
            a = table[D_00611D5C__004AA86C % count];
            flagsA = *(u32 *)(a + 0x00);
        }

        flagsB = *(u32 *)(b + 0x00);
        if ((flagsA & 0xFF) == 0x0E) {
            a = *(u8 **)(a + 0x68);
            flagsA = *(u32 *)(a + 0x00);
        }

        if ((flagsB & 0xFF) == 0x0D) {
            count = *(u32 *)(b + 0x68);
            table = *(u8 ***)(b + 0x6C);
            b = table[D_00611D5C__004AA86C % count];
            flagsB = *(u32 *)(b + 0x00);
        }
        if ((flagsB & 0xFF) == 0x0E) {
            b = *(u8 **)(b + 0x68);
            flagsB = *(u32 *)(b + 0x00);
        }

        limit = D_0060AA10__004AA86C;
        if (*(u64 *)(a + 0x08) < limit ||
            *(u64 *)(b + 0x08) < limit ||
            (c != 0 && *(u64 *)(c + 0x08) < limit)) {
            useA = !(flagsA & 0x400) ||
                   (*(s32 *)(a + 0x44) != 0 && !(flagsA & 0x800));
            useB = !(flagsB & 0x400) ||
                   (*(s32 *)(b + 0x44) != 0 && !(flagsB & 0x800));

            if (c != 0) {
                if (useA) {
                    if (useB) {
                        func_0050A324__004AA86C(cursor, a, b, c);
                    } else {
                        func_0050A2F4__004AA86C(cursor, a, c);
                    }
                } else {
                    if (useB) {
                        func_0050A2F4__004AA86C(cursor, b, c);
                    } else {
                        func_0050A2D0__004AA86C(cursor, c);
                    }
                }
            } else {
                if (useA) {
                    if (useB) {
                        func_0050A2F4__004AA86C(cursor, a, b);
                    } else {
                        func_0050A2D0__004AA86C(cursor, a);
                    }
                } else if (useB) {
                    func_0050A2D0__004AA86C(cursor, b);
                }
            }
        }
    }

    for (i = 0; i < 2; ++i) {
        mat = *(u8 **)(obj + 0x10);
        geom = *(u8 **)(obj + 0x0C);
        dst = data + 0x40 + i * 0x30;
        tex = *(u8 **)(mat + 0x1C + i * 0x14);
        scale = *(f32 *)(geom + 0x10 + i * 4);

        if (*(u8 *)(tex + 0x00) == 0x0D) {
            count = *(u32 *)(tex + 0x68);
            table = *(u8 ***)(tex + 0x6C);
            tex = table[D_00611D5C__004AA86C % count];
        }

        *(u64 *)(dst + 0x00) = *(u64 *)(tex + 0x20);
        count = *(u32 *)(tex + 0x38);
        if (count < 2 || scale == 0.0f) {
            value = 0x60;
        } else {
            x = *(f32 *)(D_00611FFC__004AA86C + 0x370) * scale;
            level = *(u32 *)(tex + 0x50);
            x = x * *(f32 *)(tex + 0x54);
            value = ((u64)(count - (level + 1U)) << 2) | 0x120;
            x = x * x;
            x = x * x;
            x = x * x;
            x = x * x;
            bits.f = x;
            exponent = ((bits.u >> 23) & 0xFF) - 0x7FU;
            exponent -= (u32)D_0060A988__004AA86C;
            bias = 0U - (level << 4) - exponent;
            value |= (u64)bias << 32;
        }
        *(u64 *)(dst + 0x08) = value;
        *(u64 *)(dst + 0x10) = *(u64 *)(tex + 0x28);
        *(u64 *)(dst + 0x18) = *(u64 *)(tex + 0x30);
    }

    p = *cursor;
    *(u32 *)(p + 0x00) = 0x14000000;
    p += 4;
    *cursor = p;
    while (((u32)p & 0x0F) != 0) {
        p = *cursor;
        *(s32 *)(p + 0x00) = 0;
        p += 4;
        *cursor = p;
    }

    count = (((u32)*cursor - (u32)header) >> 4) - 1U;
    if (count != 0) {
        *(u64 *)(header + 0x08) = 0;
        *(u64 *)(header + 0x00) = (u64)(count | 0x10000000);
    } else {
        *cursor = header;
    }

    geom = *(u8 **)(obj + 0x0C);
    remaining = *(u32 *)(geom + 0x04);
    address = *(u32 *)(geom + 0x00);
    while (remaining != 0) {
        batch = remaining > 0x7FFFU ? 0x7FFFU : remaining;
        remaining -= batch;
        *(u32 *)(*cursor + 0x00) = batch | 0x30000000;
        *(u32 *)(*cursor + 0x04) = address;
        address += batch << 4;
        *(s32 *)(*cursor + 0x08) = 0;
        *(s32 *)(*cursor + 0x0C) = 0;
        *cursor = *cursor + 0x10;
    }

    *(volatile s32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA86C);
#endif

struct Name_004AB0CC { u32 hash; s8 str[28]; };
struct ObjB_004AB0CC { s32 a; };
struct ObjV_004AB0CC : ObjB_004AB0CC { virtual void v0(); virtual Name_004AB0CC GetName(); };
struct Obj_004AB0CC : ObjV_004AB0CC { s32 id; };
extern "C" s32 D_006110D4__004AB0CC __asm__("D_006110D4");
extern "C" s8 D_00612050__004AB0CC __asm__("D_00612050");
extern "C" void func_004D2E74__004AB0CC(void *, Name_004AB0CC *, Obj_004AB0CC *) __asm__("func_004D2E74");
static inline void reg__004AB0CC(void *list, Obj_004AB0CC *o) {
    o->id = D_006110D4__004AB0CC;
    D_006110D4__004AB0CC++;
    Name_004AB0CC n = o->GetName();
    func_004D2E74__004AB0CC(list, &n, o);
}
extern "C" void func_004AB0CC(Obj_004AB0CC *o) { reg__004AB0CC(&D_00612050__004AB0CC, o); }

struct Unk004AB138_0;
struct Unk004AB138_0 {
    int f0;
    int f4;
};

extern "C" int func_004AB138(int, Unk004AB138_0* a5) {
    a5->f4 = 0;
    a5->f0 = 1;
    return 1;
}
