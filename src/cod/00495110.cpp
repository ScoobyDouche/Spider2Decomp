#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (matrix transforms) */
extern "C" u32 D_00611F78__00495110 __asm__("D_00611F78");
extern "C" u32 D_006092A8__00495110 __asm__("D_006092A8");
extern "C" u8 *D_00611FFC__00495110 __asm__("D_00611FFC");
extern "C" void func_00579568__00495110(f32 *, const f32 *, const f32 *) __asm__("func_00579568");

extern "C" void func_00495110(u8 *self, u32 *out) {
    u32 index = D_00611F78__00495110;
    u8 *model = *(u8 **)(self + 8);
    u8 *slots = *(u8 **)(model + 0x50);
    u64 mask = (s32)(1u << (index & 31));
    bool active = false;
    if ((*(u64 *)slots & mask) == mask) {
        u8 *entry = *(u8 **)(slots + 8 + 4 * index);
        active = *(f32 *)(entry + 0xC) != 1.0f;
    }

    u8 *material = *(u8 **)(self + 0x10);
    if (active || *(s32 *)(material + 0x2C) == 2) {
        out[0] = 1;
        f32 matrix[16] __attribute__((aligned(16)));
        f32 point[4] __attribute__((aligned(16)));
        f32 world[4] __attribute__((aligned(16)));
        f32 view[4] __attribute__((aligned(16)));
        f32 *src = *(f32 **)(self + 8);
        for (int i = 0; i < 16; ++i) matrix[i] = src[i];
        u8 *data = *(u8 **)(self + 0xC);
        for (int j = 0; j < 3; ++j) point[j] = *(f32 *)(data + 0x20 + 4 * j);
        point[3] = 1.0f;
        func_00579568__00495110(world, matrix, point);
        world[3] = 1.0f;
        func_00579568__00495110(view, (f32 *)(D_00611FFC__00495110 + 0x80), world);
        data = *(u8 **)(self + 0xC);
        *(f32 *)(out + 1) = *(f32 *)(data + 0x30) + view[2];
    } else {
        out[0] = 0;
        material = *(u8 **)(self + 0x10);
        u8 *texture = *(u8 **)(material + 0x1C);
        out[1] = (D_006092A8__00495110 << 16) | *(u16 *)(texture + 0x10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495110);
#endif

struct Name_004952F4 { u32 hash; s8 str[28]; };
struct ObjB_004952F4 { s32 a; };
struct ObjV_004952F4 : ObjB_004952F4 { virtual void v0(); virtual Name_004952F4 GetName(); };
struct Obj_004952F4 : ObjV_004952F4 { s32 id; };
extern "C" s32 D_006110D4__004952F4 __asm__("D_006110D4");
extern "C" s8 D_00612050__004952F4 __asm__("D_00612050");
extern "C" void func_004D2E74__004952F4(void *, Name_004952F4 *, Obj_004952F4 *) __asm__("func_004D2E74");
static inline void reg__004952F4(void *list, Obj_004952F4 *o) {
    o->id = D_006110D4__004952F4;
    D_006110D4__004952F4++;
    Name_004952F4 n = o->GetName();
    func_004D2E74__004952F4(list, &n, o);
}
extern "C" void func_004952F4(Obj_004952F4 *o) { reg__004952F4(&D_00612050__004952F4, o); }

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495360);

struct Name_00495C90 { u32 hash; s8 str[28]; };
struct ObjB_00495C90 { s32 a; };
struct ObjV_00495C90 : ObjB_00495C90 { virtual void v0(); virtual Name_00495C90 GetName(); };
struct Obj_00495C90 : ObjV_00495C90 { s32 id; };
extern "C" s32 D_006110D4__00495C90 __asm__("D_006110D4");
extern "C" s8 D_00612050__00495C90 __asm__("D_00612050");
extern "C" void func_004D2E74__00495C90(void *, Name_00495C90 *, Obj_00495C90 *) __asm__("func_004D2E74");
static inline void reg__00495C90(void *list, Obj_00495C90 *o) {
    o->id = D_006110D4__00495C90;
    D_006110D4__00495C90++;
    Name_00495C90 n = o->GetName();
    func_004D2E74__00495C90(list, &n, o);
}
extern "C" void func_00495C90(Obj_00495C90 *o) { reg__00495C90(&D_00612050__00495C90, o); }

extern "C" s32 D_006092B8;

extern "C" void func_00495CFC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_006092B8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724D0);

#ifdef NON_MATCHING
/* equivalent: eq 722/722 seeds, cover 0.99; arm 24/24 states, cover 0.79 (drafted by LLM) */
extern "C" void func_0050A2D0__00495D24(u8 **, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__00495D24(u8 **, u8 *, u8 *) __asm__("func_0050A2F4");
extern "C" u8 D_005AA630__00495D24[] __asm__("D_005AA630");
extern "C" u8 D_005AB4F0__00495D24[] __asm__("D_005AB4F0");
extern "C" u8 D_005E24D0__00495D24[] __asm__("D_005E24D0");
extern "C" u8 D_00609220__00495D24[] __asm__("D_00609220");
extern "C" u8 *D_0060A954__00495D24 __asm__("D_0060A954");
extern "C" s32 D_0060A988__00495D24 __asm__("D_0060A988");
extern "C" u64 D_0060AA10__00495D24 __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__00495D24 __asm__("D_00611D5C");
extern "C" s32 D_00611F80__00495D24 __asm__("D_00611F80");
extern "C" u8 *D_00611FFC__00495D24 __asm__("D_00611FFC");
extern "C" f32 D_006724DC__00495D24 __asm__("D_006724DC");
extern "C" f32 D_006724E0__00495D24 __asm__("D_006724E0");

extern "C" void func_00495D24(u8 *obj, u8 **cursor)
{
    s32 matrix[16];
    f32 color[4];
    u8 *header;
    u8 *data;
    u8 *p;
    u8 *q;
    u8 *material;
    u8 *texture;
    u8 *other;
    u8 *geometry;
    u32 index;
    u32 flags;
    u32 count;
    u32 level;
    u32 address;
    u32 chunk;
    u32 size;
    u64 mask;
    u64 tag;
    f32 factor;
    f32 value;
    s32 i;
    union {
        f32 f;
        u32 u;
    } bits;

    if (D_0060A954__00495D24 != D_005AA630__00495D24) {
        D_0060A954__00495D24 = D_005AA630__00495D24;
        *(u32 *)(*cursor + 0x00) =
            0x30000000 | (((u32)D_005AB4F0__00495D24 - (u32)D_005AA630__00495D24) >> 4);
        *(u8 **)(*cursor + 0x04) = D_005AA630__00495D24;
        *(s32 *)(*cursor + 0x08) = 0;
        *(s32 *)(*cursor + 0x0C) = 0;
        *cursor += 0x10;
    }

    p = *(u8 **)(obj + 0x08);
    q = *(u8 **)(p + 0x50);
    index = (u32)D_00611F80__00495D24;
    mask = (u64)(s64)(s32)(1U << (index & 31));
    if ((*(u64 *)(q + 0x00) & mask) == mask) {
        D_00611D5C__00495D24 = *(u32 *)(q + 0x08 + (index << 2));
    } else {
        D_00611D5C__00495D24 = *(u32 *)(D_00611FFC__00495D24 + 0x3C8);
    }

    header = *cursor;
    *cursor = header + 0x10;
    *(s32 *)(header + 0x10) = 0;
    *cursor = header + 0x14;
    *(s32 *)(header + 0x14) = 0;
    *cursor = header + 0x18;
    *(u32 *)(header + 0x18) = 0x01000101;
    *cursor = header + 0x1C;
    *(u32 *)(header + 0x1C) = 0x11000000;
    *cursor = header + 0x20;
    *(s32 *)(header + 0x20) = 0;
    *(s32 *)(header + 0x24) = 0;
    *(s32 *)(header + 0x28) = 0;
    *(u32 *)(header + 0x2C) = 0x6C07002A;

    p = *cursor;
    data = p + 0x10;
    *cursor = p + 0x80;

    p = *(u8 **)(obj + 0x08);
    for (i = 0; i < 16; ++i) {
        matrix[i] = *(s32 *)(p + i * 4);
    }
    for (i = 0; i < 16; ++i) {
        *(s32 *)(data + i * 4) = matrix[i];
    }

    material = *(u8 **)(obj + 0x10);
    for (i = 0; i < 4; ++i) {
        f32 a;
        f32 b;
        f32 sum;
        f32 scale;
        f32 light;

        if (i == 3) {
            a = D_006724DC__00495D24;
            b = D_006724DC__00495D24;
        } else {
            a = *(f32 *)(material + 0x34 + i * 4);
            b = *(f32 *)(material + 0x44 + i * 4);
        }

        sum = b + a;
        scale = sum * D_006724E0__00495D24;
        light = *(f32 *)(D_00609220__00495D24 + i * 4) +
                *(f32 *)(D_005E24D0__00495D24 + i * 4);
        color[i] = scale * light;
    }

    *(f32 *)(data + 0x60) = color[0];
    p = D_00611FFC__00495D24;
    *(f32 *)(data + 0x64) = color[1];
    *(f32 *)(data + 0x68) = color[2];
    *(f32 *)(data + 0x6C) = color[3];

    other = *(u8 **)(p + 0x1E8);
    material = *(u8 **)(obj + 0x10);
    texture = *(u8 **)(material + 0x1C);

    if ((*(u32 *)(other + 0x00) & 0x400) != 0) {
        if (*(u64 *)(texture + 0x08) >= D_0060AA10__00495D24) {
            goto texture_done;
        }
        other = 0;
    } else {
        if (*(u64 *)(texture + 0x08) >= D_0060AA10__00495D24 &&
            *(u64 *)(other + 0x08) >= D_0060AA10__00495D24) {
            goto texture_done;
        }
    }

    flags = *(u32 *)(texture + 0x00);
    if ((flags & 0xFF) == 0x0D) {
        count = *(u32 *)(texture + 0x68);
        p = *(u8 **)(texture + 0x6C);
        texture = *(u8 **)(p + ((D_00611D5C__00495D24 % count) << 2));
        flags = *(u32 *)(texture + 0x00);
    }

    if ((flags & 0xFF) == 0x0E) {
        texture = *(u8 **)(texture + 0x68);
        flags = *(u32 *)(texture + 0x00);
    }

    if (other != 0) {
        if (*(u64 *)(texture + 0x08) < D_0060AA10__00495D24 ||
            *(u64 *)(other + 0x08) < D_0060AA10__00495D24) {
            if ((flags & 0x400) != 0 &&
                (*(s32 *)(texture + 0x44) == 0 || (flags & 0x800) != 0)) {
                func_0050A2D0__00495D24(cursor, other);
            } else {
                func_0050A2F4__00495D24(cursor, texture, other);
            }
        }
    } else {
        if (*(u64 *)(texture + 0x08) < D_0060AA10__00495D24) {
            if ((flags & 0x400) == 0 ||
                (*(s32 *)(texture + 0x44) != 0 && (flags & 0x800) == 0)) {
                func_0050A2D0__00495D24(cursor, texture);
            }
        }
    }

texture_done:
    material = *(u8 **)(obj + 0x10);
    geometry = *(u8 **)(obj + 0x0C);
    texture = *(u8 **)(material + 0x1C);
    factor = *(f32 *)(geometry + 0x10);

    if (*(u8 *)(texture + 0x00) == 0x0D) {
        count = *(u32 *)(texture + 0x68);
        p = *(u8 **)(texture + 0x6C);
        texture = *(u8 **)(p + ((D_00611D5C__00495D24 % count) << 2));
    }

    *(u64 *)(data + 0x40) = *(u64 *)(texture + 0x20);
    count = *(u32 *)(texture + 0x38);

    if (count < 2 || factor == 0.0f) {
        tag = 0x60;
    } else {
        value = *(f32 *)(D_00611FFC__00495D24 + 0x370) * factor;
        level = *(u32 *)(texture + 0x50);
        value = value * *(f32 *)(texture + 0x54);
        value = value * value;
        value = value * value;
        value = value * value;
        value = value * value;
        bits.f = value;

        u32 exponent = ((bits.u >> 23) & 0xFF) - 0x7F;
        exponent -= (u32)D_0060A988__00495D24;
        u32 high = 0U - (level << 4) - exponent;

        tag = ((u64)(count - (level + 1)) << 2) | 0x120;
        tag |= (u64)high << 32;
    }

    *(u64 *)(data + 0x48) = tag;
    *(u64 *)(data + 0x50) = *(u64 *)(texture + 0x28);
    *(u64 *)(data + 0x58) = *(u64 *)(texture + 0x30);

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

    size = (((u32)*cursor - (u32)header) >> 4) - 1;
    if (size != 0) {
        *(u64 *)(header + 0x08) = 0;
        *(u64 *)(header + 0x00) = (u64)size | 0x10000000;
    } else {
        *cursor = header;
    }

    geometry = *(u8 **)(obj + 0x0C);
    count = *(u32 *)(geometry + 0x04);
    address = *(u32 *)(geometry + 0x00);

    while (count != 0) {
        chunk = count > 0x7FFF ? 0x7FFF : count;
        count -= chunk;
        *(u32 *)(*cursor + 0x00) = chunk | 0x30000000;
        *(u32 *)(*cursor + 0x04) = address;
        address += chunk << 4;
        *(s32 *)(*cursor + 0x08) = 0;
        *(s32 *)(*cursor + 0x0C) = 0;
        *cursor += 0x10;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495D24);
#endif

struct Name_00496384 { u32 hash; s8 str[28]; };
struct ObjB_00496384 { s32 a; };
struct ObjV_00496384 : ObjB_00496384 { virtual void v0(); virtual Name_00496384 GetName(); };
struct Obj_00496384 : ObjV_00496384 { s32 id; };
extern "C" s32 D_006110D4__00496384 __asm__("D_006110D4");
extern "C" s8 D_00612050__00496384 __asm__("D_00612050");
extern "C" void func_004D2E74__00496384(void *, Name_00496384 *, Obj_00496384 *) __asm__("func_004D2E74");
static inline void reg__00496384(void *list, Obj_00496384 *o) {
    o->id = D_006110D4__00496384;
    D_006110D4__00496384++;
    Name_00496384 n = o->GetName();
    func_004D2E74__00496384(list, &n, o);
}
extern "C" void func_00496384(Obj_00496384 *o) { reg__00496384(&D_00612050__00496384, o); }

extern "C" s32 D_006092C8;

extern "C" void func_004963F0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_006092C8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724E8);

#ifdef NON_MATCHING
/* equivalent: eq 684/684 seeds, cover 0.99; arm 24/24 states, cover 0.78 (drafted by LLM) */
extern "C" u8 D_00674368__00496418[] __asm__("D_00674368");
extern "C" u32 D_0060A954__00496418 __asm__("D_0060A954");
extern "C" u32 D_00611F80__00496418 __asm__("D_00611F80");
extern "C" u32 D_00611D5C__00496418 __asm__("D_00611D5C");
extern "C" u8 *D_00611FFC__00496418 __asm__("D_00611FFC");
extern "C" u64 D_0060AA10__00496418 __asm__("D_0060AA10");
extern "C" u32 D_0060A988__00496418 __asm__("D_0060A988");
extern "C" u32 D_00611F78__00496418 __asm__("D_00611F78");
extern "C" f32 D_006724F0__00496418[] __asm__("D_006724F0");
extern "C" void func_0050A2D0__00496418(u8 **, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__00496418(u8 **, u8 *, u8 *) __asm__("func_0050A2F4");

extern "C" void func_00496418(u8 *obj, u8 **cursor)
{
    u8 *volatile *out = cursor;
    u8 *src;
    u8 *entry;
    u8 *start;
    u8 *data;
    u8 *props;
    u8 *primary;
    u8 *secondary;
    u8 *p;
    u8 *q;
    u32 addr;
    u32 end;
    u32 index;
    u32 flags;
    u32 count;
    u32 level;
    u32 size;
    u32 chunk;
    u32 i;
    u64 mask;
    u64 value;
    u64 temp[8];
    f32 scale;
    f32 one;
    union {
        f32 f;
        u32 u;
    } bits;

    src = *(u8 **)(obj + 0x08);
    entry = D_00674368__00496418 + ((*(s32 *)(src + 0x48) != 0) * 12);
    addr = *(u32 *)(entry + 0x00);
    end = *(u32 *)(entry + 0x04);

    if (addr != D_0060A954__00496418) {
        D_0060A954__00496418 = addr;
        *(u32 *)(*out + 0x00) = 0x30000000 | ((end - addr) >> 4);
        *(u32 *)(*out + 0x04) = addr;
        *(u32 *)(*out + 0x08) = 0;
        *(u32 *)(*out + 0x0C) = 0;
        *out = *out + 0x10;
    }

    start = *out;
    *out = start + 0x10;
    *(u32 *)(start + 0x10) = 0;
    *out = start + 0x14;
    *(u32 *)(start + 0x14) = 0;
    *out = start + 0x18;
    *(u32 *)(start + 0x18) = 0x01000101;
    *out = start + 0x1C;
    *(u32 *)(start + 0x1C) = 0x11000000;
    *out = start + 0x20;
    *(u32 *)(start + 0x20) = 0;
    *(u32 *)(start + 0x24) = 0;
    *(u32 *)(start + 0x28) = 0;
    *(u32 *)(start + 0x2C) = 0x6C08002A;

    p = *out;
    data = p + 0x10;
    *out = p + 0x90;

    src = *(u8 **)(obj + 0x08);
    for (i = 0; i < 8; i++) {
        temp[i] = *(u64 *)(src + i * 8);
    }
    for (i = 0; i < 8; i++) {
        *(u64 *)(data + i * 8) = temp[i];
    }

    src = *(u8 **)(obj + 0x08);
    index = D_00611F80__00496418;
    props = *(u8 **)(src + 0x50);
    mask = (u64)(s64)(s32)(1U << (index & 31));
    if ((*(u64 *)(props + 0x00) & mask) == mask) {
        D_00611D5C__00496418 = *(u32 *)(props + 0x08 + index * 4);
    } else {
        D_00611D5C__00496418 = *(u32 *)(D_00611FFC__00496418 + 0x3C8);
    }

    secondary = *(u8 **)(D_00611FFC__00496418 + 0x1E8);
    primary = *(u8 **)(*(u8 **)(obj + 0x10) + 0x1C);

    if ((*(u32 *)(secondary + 0x00) & 0x400) != 0) {
        if (*(u64 *)(primary + 0x08) >= D_0060AA10__00496418) {
            goto packet;
        }
        secondary = 0;
    } else {
        if (*(u64 *)(primary + 0x08) >= D_0060AA10__00496418 &&
            *(u64 *)(secondary + 0x08) >= D_0060AA10__00496418) {
            goto packet;
        }
    }

    flags = *(u32 *)(primary + 0x00);
    if ((flags & 0xFF) == 0x0D) {
        count = *(u32 *)(primary + 0x68);
        p = *(u8 **)(primary + 0x6C);
        primary = *(u8 **)(p + (D_00611D5C__00496418 % count) * 4);
        flags = *(u32 *)(primary + 0x00);
    }
    if ((flags & 0xFF) == 0x0E) {
        primary = *(u8 **)(primary + 0x68);
        flags = *(u32 *)(primary + 0x00);
    }

    if (secondary != 0) {
        if (*(u64 *)(primary + 0x08) < D_0060AA10__00496418 ||
            *(u64 *)(secondary + 0x08) < D_0060AA10__00496418) {
            if ((flags & 0x400) != 0 &&
                (*(s32 *)(primary + 0x44) == 0 || (flags & 0x800) != 0)) {
                func_0050A2D0__00496418(cursor, secondary);
            } else {
                func_0050A2F4__00496418(cursor, primary, secondary);
            }
        }
    } else {
        if (*(u64 *)(primary + 0x08) < D_0060AA10__00496418) {
            if ((flags & 0x400) == 0 ||
                (*(s32 *)(primary + 0x44) != 0 && (flags & 0x800) == 0)) {
                func_0050A2D0__00496418(cursor, primary);
            }
        }
    }

packet:
    primary = *(u8 **)(*(u8 **)(obj + 0x10) + 0x1C);
    scale = *(f32 *)(*(u8 **)(obj + 0x0C) + 0x10);
    if (*(u8 *)(primary + 0x00) == 0x0D) {
        count = *(u32 *)(primary + 0x68);
        p = *(u8 **)(primary + 0x6C);
        primary = *(u8 **)(p + (D_00611D5C__00496418 % count) * 4);
    }

    *(u64 *)(data + 0x40) = *(u64 *)(primary + 0x20);
    count = *(u32 *)(primary + 0x38);
    if (count < 2 || scale == 0.0f) {
        value = 0x60;
    } else {
        bits.f = *(f32 *)(D_00611FFC__00496418 + 0x370) * scale;
        bits.f = bits.f * *(f32 *)(primary + 0x54);
        level = *(u32 *)(primary + 0x50);
        value = ((u64)(count - (level + 1)) << 2) | 0x120;
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        bits.f = bits.f * bits.f;
        index = ((bits.u >> 23) & 0xFF) - 0x7F - D_0060A988__00496418;
        value |= (u64)(0U - (level << 4) - index) << 32;
    }

    *(u64 *)(data + 0x48) = value;
    *(u64 *)(data + 0x50) = *(u64 *)(primary + 0x28);
    one = D_006724F0__00496418[0];
    *(u64 *)(data + 0x58) = *(u64 *)(primary + 0x30);

    index = D_00611F78__00496418;
    *(f32 *)(data + 0x70) = one;
    mask = (u64)(s64)(s32)(1U << (index & 31));
    *(f32 *)(data + 0x74) = one;
    *(f32 *)(data + 0x78) = one;
    *(f32 *)(data + 0x7C) = one;

    src = *(u8 **)(obj + 0x08);
    props = *(u8 **)(src + 0x50);
    if ((*(u64 *)(props + 0x00) & mask) == mask) {
        *(u32 *)(data + 0x6C) = 1;
        p = *(u8 **)(obj + 0x10);
        index = D_00611F78__00496418;
        if (*(s32 *)(p + 0x38) != 0) {
            src = *(u8 **)(obj + 0x08);
            props = *(u8 **)(src + 0x50);
            q = *(u8 **)(props + 0x08 + index * 4);
            *(f32 *)(data + 0x70) = *(f32 *)(q + 0x00);
            *(f32 *)(data + 0x74) = *(f32 *)(q + 0x04);
            *(f32 *)(data + 0x78) = *(f32 *)(q + 0x08);
            *(f32 *)(data + 0x7C) = *(f32 *)(q + 0x0C);
        } else {
            src = *(u8 **)(obj + 0x08);
            props = *(u8 **)(src + 0x50);
            q = *(u8 **)(props + 0x08 + index * 4);
            *(f32 *)(data + 0x7C) = *(f32 *)(q + 0x0C);
        }
    } else {
        *(u32 *)(data + 0x6C) = 0;
    }

    p = *out;
    *(u32 *)(p + 0x00) = 0x14000000 | (*(u32 *)(entry + 0x08) >> 3);
    p += 4;
    *out = p;
    while (((u32)p & 0x0F) != 0) {
        p = *out;
        *(u32 *)(p + 0x00) = 0;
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

    p = *(u8 **)(obj + 0x0C);
    count = *(u32 *)(p + 0x04);
    addr = *(u32 *)(p + 0x00);
    while (count != 0) {
        chunk = count > 0x7FFF ? 0x7FFF : count;
        count -= chunk;
        *(u32 *)(*out + 0x00) = 0x30000000 | chunk;
        *(u32 *)(*out + 0x04) = addr;
        addr += chunk << 4;
        *(u32 *)(*out + 0x08) = 0;
        *(u32 *)(*out + 0x0C) = 0;
        *out = *out + 0x10;
    }

    *(volatile u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00496418);
#endif

struct Name_00496A48 { u32 hash; s8 str[28]; };
struct ObjB_00496A48 { s32 a; };
struct ObjV_00496A48 : ObjB_00496A48 { virtual void v0(); virtual Name_00496A48 GetName(); };
struct Obj_00496A48 : ObjV_00496A48 { s32 id; };
extern "C" s32 D_006110D4__00496A48 __asm__("D_006110D4");
extern "C" s8 D_00612050__00496A48 __asm__("D_00612050");
extern "C" void func_004D2E74__00496A48(void *, Name_00496A48 *, Obj_00496A48 *) __asm__("func_004D2E74");
static inline void reg__00496A48(void *list, Obj_00496A48 *o) {
    o->id = D_006110D4__00496A48;
    D_006110D4__00496A48++;
    Name_00496A48 n = o->GetName();
    func_004D2E74__00496A48(list, &n, o);
}
extern "C" void func_00496A48(Obj_00496A48 *o) { reg__00496A48(&D_00612050__00496A48, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672508);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672510);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672520);
