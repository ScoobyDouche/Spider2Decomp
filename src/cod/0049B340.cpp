#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 772/772 seeds, cover 0.90; arm 79/79 states, cover 0.92 (drafted by LLM) */
extern "C" u8 D_006742C8__0049B340[] __asm__("D_006742C8");
extern "C" u32 D_0060A954__0049B340 __asm__("D_0060A954");
extern "C" u8 *D_00611FFC__0049B340 __asm__("D_00611FFC");
extern "C" s32 D_00611F78__0049B340 __asm__("D_00611F78");
extern "C" f32 D_006725D8__0049B340[] __asm__("D_006725D8");
extern "C" f32 D_00680654__0049B340 __asm__("D_00680654");
extern "C" s32 D_00611F80__0049B340 __asm__("D_00611F80");
extern "C" u32 D_00611D5C__0049B340 __asm__("D_00611D5C");
extern "C" u64 D_0060AA10__0049B340 __asm__("D_0060AA10");
extern "C" s32 D_0060A988__0049B340 __asm__("D_0060A988");
extern "C" u8 D_00679990__0049B340[] __asm__("D_00679990");
extern "C" f32 func_00584138__0049B340(f32) __asm__("func_00584138");
extern "C" void func_0050A2D0__0049B340(u8 **, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__0049B340(u8 **, u8 *, u8 *) __asm__("func_0050A2F4");

extern "C" void func_0049B340(u8 *obj, u8 **cursor)
{
    union {
        s32 words[32];
        f32 floats[32];
        u8 *ptrs[32];
    } frame;
    union {
        f32 f;
        u32 u;
    } bits;
    u8 *material;
    u8 *source;
    u8 *entry;
    u8 *header;
    u8 *data;
    u8 *p;
    u8 *table;
    u8 *value;
    u8 *primary;
    u8 *secondary;
    u8 *texture;
    u8 *geometry;
    u8 *start;
    u8 *tag;
    u8 *direct;
    u8 *state;
    u8 *context;
    volatile u32 *cacheFlags;
    volatile u64 *cacheA;
    volatile u64 *cacheB;
    u32 address;
    u32 end;
    u32 flags;
    u32 count;
    u32 chunk;
    u32 index;
    u32 level;
    u32 exponent;
    u32 upper;
    u32 size;
    u64 mask;
    u64 reg;
    u64 packed;
    f32 x;
    f32 y;
    f32 result;
    f32 scale;
    f32 t;
    s32 i;
    s32 slot;

    material = *(u8 **)(obj + 0x10);
    entry = D_006742C8__0049B340 + (u32)*(s32 *)(material + 0x34) * 12;
    address = *(u32 *)(entry + 0x00);
    end = *(u32 *)(entry + 0x04);

    if (address != D_0060A954__0049B340) {
        D_0060A954__0049B340 = address;
        *(u32 *)(*cursor + 0x00) = 0x30000000U | ((end - address) >> 4);
        *(u32 *)(*cursor + 0x04) = address;
        *(u32 *)(*cursor + 0x08) = 0;
        *(u32 *)(*cursor + 0x0C) = 0;
        *cursor += 0x10;
    }

    header = *cursor;
    *cursor = header + 0x10;
    *(u32 *)(header + 0x10) = 0;
    *cursor = header + 0x14;
    *(u32 *)(header + 0x14) = 0;
    *cursor = header + 0x18;
    *(u32 *)(header + 0x18) = 0x01000101;
    *cursor = header + 0x1C;
    *(u32 *)(header + 0x1C) = 0x11000000;
    *cursor = header + 0x20;
    *(u32 *)(header + 0x20) = 0;
    *(u32 *)(header + 0x24) = 0;
    *(u32 *)(header + 0x28) = 0;
    *(u32 *)(header + 0x2C) = 0x6C08002A;

    p = *cursor;
    data = p + 0x10;
    *cursor = p + 0x90;

    source = *(u8 **)(obj + 0x08);
    for (i = 0; i < 16; i++)
        frame.words[i] = *(s32 *)(source + i * 4);
    for (i = 0; i < 16; i++)
        *(s32 *)(data + i * 4) = frame.words[i];

    material = *(u8 **)(obj + 0x10);
    context = D_00611FFC__0049B340;
    x = *(f32 *)(context + 0x3C4) * *(f32 *)(material + 0x2C);
    *(f32 *)(data + 0x70) = x;
    material = *(u8 **)(obj + 0x10);
    y = *(f32 *)(context + 0x3C4) * *(f32 *)(material + 0x30);
    *(f32 *)(data + 0x74) = y;

    result = func_00584138__0049B340(x);
    x = *(f32 *)(data + 0x70);
    y = *(f32 *)(data + 0x74);
    *(f32 *)(data + 0x70) = x - result;
    result = func_00584138__0049B340(y);
    y = *(f32 *)(data + 0x74);
    slot = D_00611F78__0049B340;
    *(f32 *)(data + 0x74) = y - result;

    mask = (u64)(s64)(s32)(1U << ((u32)slot & 31));
    source = *(u8 **)(obj + 0x08);
    table = *(u8 **)(source + 0x50);
    if ((*(u64 *)(table + 0x00) & mask) == mask) {
        value = *(u8 **)(table + 0x08 + (u32)slot * 4);
        *(f32 *)(data + 0x60) = *(f32 *)(value + 0x00);
        *(f32 *)(data + 0x64) = *(f32 *)(value + 0x04);
        *(f32 *)(data + 0x68) = *(f32 *)(value + 0x08);
        *(f32 *)(data + 0x6C) = *(f32 *)(value + 0x0C);
    } else {
        x = D_006725D8__0049B340[0];
        frame.floats[1] = x;
        frame.floats[3] = x;
        frame.floats[2] = x;
        frame.floats[0] = x;
        *(f32 *)(data + 0x60) = x;
        *(f32 *)(data + 0x64) = frame.floats[1];
        *(f32 *)(data + 0x68) = frame.floats[2];
        *(f32 *)(data + 0x6C) = frame.floats[3];
    }

    material = *(u8 **)(obj + 0x10);
    if (*(s32 *)(material + 0x38) != 0)
        *(f32 *)(data + 0x6C) = *(f32 *)(data + 0x6C) * D_00680654__0049B340;

    material = *(u8 **)(obj + 0x10);
    *(u32 *)(data + 0x78) = *(s32 *)(material + 0x40) != 0
        ? 0x3F828F5CU : 0x3F800000U;

    material = *(u8 **)(obj + 0x10);
    *(u32 *)(data + 0x7C) = *(u32 *)(material + 0x20)
        | (*(u32 *)(material + 0x24) << 2);

    source = *(u8 **)(obj + 0x08);
    material = *(u8 **)(obj + 0x10);
    flags = *(s32 *)(material + 0x3C) == 1 ? 2 : 0;
    if (*(s32 *)(source + 0x48) != 0)
        flags |= 1;
    *(u32 *)(data + 0x3C) = flags;

    source = *(u8 **)(obj + 0x08);
    slot = D_00611F80__0049B340;
    table = *(u8 **)(source + 0x50);
    mask = (u64)(s64)(s32)(1U << ((u32)slot & 31));
    if ((*(u64 *)(table + 0x00) & mask) == mask)
        D_00611D5C__0049B340 = *(u32 *)(table + 0x08 + (u32)slot * 4);
    else
        D_00611D5C__0049B340 = *(u32 *)(D_00611FFC__0049B340 + 0x3C8);

    context = D_00611FFC__0049B340;
    material = *(u8 **)(obj + 0x10);
    secondary = *(u8 **)(context + 0x1E8);
    primary = *(u8 **)(material + 0x1C);

    if ((*(u32 *)(secondary + 0x00) & 0x400) != 0)
        secondary = 0;

    if (*(u64 *)(primary + 0x08) < D_0060AA10__0049B340 ||
        (secondary != 0 && *(u64 *)(secondary + 0x08) < D_0060AA10__0049B340)) {
        flags = *(u32 *)(primary + 0x00);
        if ((flags & 0xFF) == 0x0D) {
            count = *(u32 *)(primary + 0x68);
            index = D_00611D5C__0049B340 % count;
            table = *(u8 **)(primary + 0x6C);
            primary = *(u8 **)(table + index * 4);
            flags = *(u32 *)(primary + 0x00);
        }
        if ((flags & 0xFF) == 0x0E) {
            primary = *(u8 **)(primary + 0x68);
            flags = *(u32 *)(primary + 0x00);
        }

        if (secondary != 0) {
            if (*(u64 *)(primary + 0x08) < D_0060AA10__0049B340 ||
                *(u64 *)(secondary + 0x08) < D_0060AA10__0049B340) {
                if ((flags & 0x400) != 0 &&
                    (*(s32 *)(primary + 0x44) == 0 ||
                     (flags & 0x800) != 0)) {
                    func_0050A2D0__0049B340(cursor, secondary);
                } else {
                    func_0050A2F4__0049B340(cursor, primary, secondary);
                }
            }
        } else {
            if (*(u64 *)(primary + 0x08) < D_0060AA10__0049B340) {
                if ((flags & 0x400) == 0 ||
                    (*(s32 *)(primary + 0x44) != 0 &&
                     (flags & 0x800) == 0)) {
                    func_0050A2D0__0049B340(cursor, primary);
                }
            }
        }
    }

    material = *(u8 **)(obj + 0x10);
    geometry = *(u8 **)(obj + 0x0C);
    texture = *(u8 **)(material + 0x1C);
    scale = *(f32 *)(geometry + 0x10);

    if (*(u8 *)(texture + 0x00) == 0x0D) {
        count = *(u32 *)(texture + 0x68);
        index = D_00611D5C__0049B340 % count;
        table = *(u8 **)(texture + 0x6C);
        texture = *(u8 **)(table + index * 4);
    }

    *(u64 *)(data + 0x40) = *(u64 *)(texture + 0x20);
    count = *(u32 *)(texture + 0x38);
    if (count < 2 || scale == 0.0f) {
        packed = 0x60;
    } else {
        t = *(f32 *)(D_00611FFC__0049B340 + 0x370) * scale;
        level = *(u32 *)(texture + 0x50);
        t = t * *(f32 *)(texture + 0x54);
        packed = ((u64)(count - (level + 1U)) << 2) | 0x120;
        t = t * t;
        t = t * t;
        t = t * t;
        t = t * t;
        bits.f = t;
        exponent = ((bits.u >> 23) & 0xFF) - 0x7FU;
        exponent -= (u32)D_0060A988__0049B340;
        upper = 0U - (level << 4) - exponent;
        packed |= (u64)upper << 32;
    }

    *(u64 *)(data + 0x48) = packed;
    *(u64 *)(data + 0x50) = *(u64 *)(texture + 0x28);
    *(u64 *)(data + 0x58) = *(u64 *)(texture + 0x30);

    p = *cursor;
    while (((u32)p & 0x0F) != 0) {
        *(u32 *)p = 0;
        p += 4;
    }

    start = p + 0x20;
    *cursor = start;
    frame.ptrs[1] = start;
    frame.ptrs[0] = start;

    material = *(u8 **)(obj + 0x10);
    cacheFlags = (volatile u32 *)0x700003D0;
    cacheA = (volatile u64 *)0x70000420;
    cacheB = (volatile u64 *)0x70000428;
    flags = *cacheFlags;
    index = *(u32 *)(material + 0x28);
    state = D_00679990__0049B340 + (index << 4);
    reg = *(u64 *)(state + 0x00);

    if ((flags & 0x200) == 0 || *cacheA != reg) {
        *cacheFlags = *cacheFlags | 0x200;
        *cacheA = reg;
        p = frame.ptrs[0];
        *(u64 *)p = reg;
        p += 8;
        frame.ptrs[0] = p;
        *(u64 *)p = 0x42;
        frame.ptrs[0] = p + 8;
    }

    reg = *(u64 *)(state + 0x08);
    if ((*cacheFlags & 0x400) == 0 || *cacheB != reg) {
        *cacheFlags = *cacheFlags | 0x400;
        *cacheB = reg;
        p = frame.ptrs[0];
        *(u64 *)p = reg;
        p += 8;
        frame.ptrs[0] = p;
        *(u64 *)p = 0x47;
        frame.ptrs[0] = p + 8;
    }

    start = *cursor;
    p = frame.ptrs[0];
    tag = start - 0x10;
    direct = start - 0x20;
    *cursor = p;
    size = ((u32)p - (u32)start) >> 4;
    packed = ((u64)1 << 60) | 0x8000 | size;

    if ((u32)p - (u32)tag >= 0x11) {
        *(u64 *)(tag + 0x00) = packed;
        *(u64 *)(tag + 0x08) = 0x0E;
        *cursor = (u8 *)(((u32)*cursor + 0x0F) & 0xFFFFFFF0U);
    } else {
        *cursor = tag;
    }

    p = (u8 *)(((u32)*cursor + 0x0F) & 0xFFFFFFF0U);
    *cursor = p;
    size = ((u32)p - 0x10U - (u32)direct) >> 4;
    if (size != 0) {
        *(u32 *)(direct + 0x00) = 0;
        *(u32 *)(direct + 0x04) = 0;
        *(u32 *)(direct + 0x08) = 0;
        *(u32 *)(direct + 0x0C) = 0x50000000U | (size & 0xFFFF);
    } else {
        *cursor = direct;
    }

    p = *cursor;
    *(u32 *)p = 0x14000000U | (*(u32 *)(entry + 0x08) >> 3);
    p += 4;
    *cursor = p;
    while (((u32)p & 0x0F) != 0) {
        *(u32 *)p = 0;
        p += 4;
        *cursor = p;
        p = *cursor;
    }

    size = (((u32)*cursor - (u32)header) >> 4) - 1U;
    if (size != 0) {
        *(u64 *)(header + 0x08) = 0;
        *(u64 *)(header + 0x00) = (u64)(0x10000000U | size);
    } else {
        *cursor = header;
    }

    geometry = *(u8 **)(obj + 0x0C);
    count = *(u32 *)(geometry + 0x04);
    address = *(u32 *)(geometry + 0x00);
    while (count != 0) {
        p = *cursor;
        chunk = count > 0x7FFFU ? 0x7FFFU : count;
        count -= chunk;
        *(u32 *)(p + 0x00) = 0x30000000U | chunk;
        *(u32 *)(*cursor + 0x04) = address;
        address += chunk << 4;
        *(u32 *)(*cursor + 0x08) = 0;
        *(u32 *)(*cursor + 0x0C) = 0;
        *cursor += 0x10;
    }

    *cacheFlags = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049B340", func_0049B340);
#endif

struct Name_0049BC0C { u32 hash; s8 str[28]; };
struct ObjB_0049BC0C { s32 a; };
struct ObjV_0049BC0C : ObjB_0049BC0C { virtual void v0(); virtual Name_0049BC0C GetName(); };
struct Obj_0049BC0C : ObjV_0049BC0C { s32 id; };
extern "C" s32 D_006110D4__0049BC0C __asm__("D_006110D4");
extern "C" s8 D_00612050__0049BC0C __asm__("D_00612050");
extern "C" void func_004D2E74__0049BC0C(void *, Name_0049BC0C *, Obj_0049BC0C *) __asm__("func_004D2E74");
static inline void reg__0049BC0C(void *list, Obj_0049BC0C *o) {
    o->id = D_006110D4__0049BC0C;
    D_006110D4__0049BC0C++;
    Name_0049BC0C n = o->GetName();
    func_004D2E74__0049BC0C(list, &n, o);
}
extern "C" void func_0049BC0C(Obj_0049BC0C *o) { reg__0049BC0C(&D_00612050__0049BC0C, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/0049B340", D_006725E0);
