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

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA86C);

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
