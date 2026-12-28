#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A0794);

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 1.00 */
/* ghidra */
struct code__004A2CC4 {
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
extern "C" int D_00609D40__004A2CC4 __asm__("D_00609D40");
extern "C" void func_0051A0E8__004A2CC4(s32, s32, s32) __asm__("func_0051A0E8");

extern "C" void func_004A2CC4(s32 param_1,s32 param_2) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  u32 &uStack_1c = *(u32 *)(_frame + 0x4);
  
  if (D_00609D40__004A2CC4 == 0) {
    func_0051A0E8__004A2CC4(0x4a0794,param_1,param_2);
  }
  else {
    uStack_20 = 0;
    uStack_1c = (int)(u32)*(u16 *)(*(int *)((int)param_1 + 0x50) + 0x10) >> 1 | 0xffffff00;
    func_0051A0E8__004A2CC4(0x49f0b8,param_1,&uStack_20);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A2CC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" u8 *D_006093F4__004A2D30 __asm__("D_006093F4");
extern "C" u8 *D_006093F8__004A2D30 __asm__("D_006093F8");
extern "C" u8 *D_006093FC__004A2D30 __asm__("D_006093FC");
extern "C" u8 *D_00609400__004A2D30 __asm__("D_00609400");
extern "C" u8 *D_00609404__004A2D30 __asm__("D_00609404");
extern "C" s32 D_00611D5C__004A2D30 __asm__("D_00611D5C");
extern "C" s32 D_00611FE0__004A2D30 __asm__("D_00611FE0");
extern "C" f32 D_00680680__004A2D30 __asm__("D_00680680");
#define P_004A2D30(o, at) (*(u8 **)((o) + (at)))
#define W_004A2D30(o, at) (*(s32 *)((o) + (at)))
#define F_004A2D30(o, at) (*(f32 *)((o) + (at)))
/* the texture shown now: 0xD is a list of frames, 0xE stands for another one */
static inline u8 *shown_004A2D30(u8 *t, u32 frame) {
    if (*t == 0xD)
        t = ((u8 **)P_004A2D30(t, 0x6C))[frame % *(u32 *)(t + 0x68)];
    if (*t == 0xE)
        t = P_004A2D30(t, 0x68);
    return t;
}
static inline void touch_004A2D30(u8 *t, s32 now) {
    W_004A2D30(t, 0x4C) = now;
    W_004A2D30(t, 0x50) = 0;
    W_004A2D30(t, 0x18) = *(u16 *)(P_004A2D30(t, 0x3C) + 6);
}
/* the number a part of the skin is on: one for all parts, or one byte each, 0xFF for none */
static inline s32 pick_004A2D30(u8 *self, s32 part) {
    u16 how = *(u16 *)(self + 0x32);
    s32 at;
    if (how & 0x200)
        at = *(s16 *)(self + 0x2C);
    else
        at = self[0x2C + part] == 0xFF ? -1 : self[0x2C + part];
    if (at != -1 && (how & 0x100))
        at += 0x100;
    return at;
}
static inline u8 *frame_004A2D30(u8 *t, s32 at) {
    D_00611D5C__004A2D30 = at;
    return ((u8 **)P_004A2D30(t, 0x6C))[(u32)at % *(u32 *)(t + 0x68)];
}
/* marks every texture the figure is about to be drawn with as used this frame */
extern "C" void func_004A2D30(u8 *self, s32) {
    u8 *list[8];
    s32 i, n, more, now;

    list[0] = frame_004A2D30(D_006093F4__004A2D30, pick_004A2D30(self, 1));
    list[1] = frame_004A2D30(D_006093F4__004A2D30, pick_004A2D30(self, 0));
    list[2] = frame_004A2D30(D_00609400__004A2D30, pick_004A2D30(self, 2));
    list[3] = D_006093F8__004A2D30;
    n = 4;
    if (D_00680680__004A2D30 != 0.0f)
        list[n++] = D_006093FC__004A2D30;
    for (more = 0; more < 3; more++)
        if (pick_004A2D30(self, more + 3) < 0)
            break;
    for (i = 0; i < more; i++)
        list[n++] = frame_004A2D30(D_00609404__004A2D30, pick_004A2D30(self, i + 3));
    now = D_00611D5C__004A2D30;
    for (i = 0; i < n; i++)
        touch_004A2D30(shown_004A2D30(list[i], now), D_00611FE0__004A2D30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A2D30);
#endif

struct Name_004A3144 { u32 hash; s8 str[28]; };
struct ObjB_004A3144 { s32 a; };
struct ObjV_004A3144 : ObjB_004A3144 { virtual void v0(); virtual Name_004A3144 GetName(); };
struct Obj_004A3144 : ObjV_004A3144 { s32 id; };
extern "C" s32 D_006110D4__004A3144 __asm__("D_006110D4");
extern "C" s8 D_00612050__004A3144 __asm__("D_00612050");
extern "C" void func_004D2E74__004A3144(void *, Name_004A3144 *, Obj_004A3144 *) __asm__("func_004D2E74");
static inline void reg__004A3144(void *list, Obj_004A3144 *o) {
    o->id = D_006110D4__004A3144;
    D_006110D4__004A3144++;
    Name_004A3144 n = o->GetName();
    func_004D2E74__004A3144(list, &n, o);
}
extern "C" void func_004A3144(Obj_004A3144 *o) { reg__004A3144(&D_00612050__004A3144, o); }

extern "C" s32 D_00609D98;

extern "C" void func_004A31B0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_00609D98 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

#ifdef NON_MATCHING
/* equivalent: eq 903/903 seeds, cover 0.99; arm 90/90 states, cover 0.99 (drafted by LLM) */
extern "C" u8 D_005AB4F0__004A31D8[] __asm__("D_005AB4F0");
extern "C" u8 D_005ACF90__004A31D8[] __asm__("D_005ACF90");
extern "C" u32 D_0060A954__004A31D8 __asm__("D_0060A954");
extern "C" u32 D_0060A988__004A31D8 __asm__("D_0060A988");
extern "C" u64 D_0060AA10__004A31D8 __asm__("D_0060AA10");
extern "C" u32 D_00611D5C__004A31D8 __asm__("D_00611D5C");
extern "C" u32 D_00611F80__004A31D8 __asm__("D_00611F80");
extern "C" u8 *D_00611FFC__004A31D8 __asm__("D_00611FFC");
extern "C" void func_0050A2D0__004A31D8(u8 *, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__004A31D8(u8 *, u8 *, u8 *) __asm__("func_0050A2F4");
extern "C" void func_0050A324__004A31D8(u8 *, u8 *, u8 *, u8 *) __asm__("func_0050A324");

extern "C" void func_004A31D8(u8 *a0, u8 *a1)
{
    u8 *volatile *cursor = (u8 *volatile *)a1;
    u32 start = (u32)D_005AB4F0__004A31D8;
    u8 *tag;
    u8 *p;
    u8 *out;
    u8 *obj;
    u8 *mat;
    u8 *info;
    u8 *tex0;
    u8 *tex1;
    u8 *tex2;
    u32 index;
    u64 mask;
    u64 limit;
    u32 flags0;
    u32 flags1;
    s32 snapshot[16];
    s32 i;

    if (D_0060A954__004A31D8 != start) {
        D_0060A954__004A31D8 = start;
        *(u32 *)(*cursor + 0x00) =
            (((u32)D_005ACF90__004A31D8 - start) >> 4) | 0x30000000U;
        *(u32 *)(*cursor + 0x04) = start;
        *(u32 *)(*cursor + 0x08) = 0;
        *(u32 *)(*cursor + 0x0C) = 0;
        *cursor = *cursor + 0x10;
    }

    tag = *cursor;
    *cursor = tag + 0x10;

    obj = *(u8 **)(a0 + 0x08);
    index = D_00611F80__004A31D8;
    info = *(u8 **)(obj + 0x50);
    mask = (u64)(s64)(s32)(1U << (index & 31));
    if ((*(u64 *)(info + 0x00) & mask) == mask) {
        D_00611D5C__004A31D8 = *(u32 *)(info + (index << 2) + 0x08);
    } else {
        D_00611D5C__004A31D8 = *(u32 *)(D_00611FFC__004A31D8 + 0x3C8);
    }

    p = *cursor;
    *(s32 *)(p + 0x00) = 0;
    p += 4;
    *cursor = p;
    *(s32 *)(p + 0x00) = 0;
    *cursor = p + 4;
    *(u32 *)(p + 0x04) = 0x01000101U;
    *cursor = p + 8;
    *(u32 *)(p + 0x08) = 0x11000000U;
    *cursor = p + 0x0C;
    *(s32 *)(p + 0x0C) = 0;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(u32 *)(p + 0x18) = 0x6C08002AU;

    p = *cursor;
    out = p + 0x10;
    *cursor = p + 0x90;

    obj = *(u8 **)(a0 + 0x08);
    for (i = 0; i < 16; ++i) {
        snapshot[i] = *(s32 *)(obj + i * 4);
    }
    for (i = 0; i < 16; ++i) {
        *(s32 *)(out + i * 4) = snapshot[i];
    }

    obj = *(u8 **)(a0 + 0x08);
    *(s32 *)(out + 0x3C) = *(s32 *)(obj + 0x48) != 0;

    mat = *(u8 **)(a0 + 0x10);
    *(u32 *)(out + 0x1C) =
        *(u32 *)(mat + 0x20) | (*(u32 *)(mat + 0x24) << 2);

    mat = *(u8 **)(a0 + 0x10);
    *(u32 *)(out + 0x0C) =
        *(s32 *)(mat + 0x34) ? 0x3F8147AEU : 0x3F800000U;

    mat = *(u8 **)(a0 + 0x10);
    tex0 = *(u8 **)(mat + 0x1C);
    tex1 = *(u8 **)(mat + 0x2C);
    tex2 = *(u8 **)(D_00611FFC__004A31D8 + 0x1E8);

    if (*(u32 *)(tex2 + 0x00) & 0x400U) {
        limit = D_0060AA10__004A31D8;
        if (*(u64 *)(tex0 + 0x08) >= limit &&
            *(u64 *)(tex1 + 0x08) >= limit) {
            goto write_textures;
        }
        tex2 = 0;
    } else {
        limit = D_0060AA10__004A31D8;
        if (*(u64 *)(tex0 + 0x08) >= limit &&
            *(u64 *)(tex1 + 0x08) >= limit &&
            *(u64 *)(tex2 + 0x08) >= limit) {
            goto write_textures;
        }
    }

    flags0 = *(u32 *)(tex0 + 0x00);
    if ((flags0 & 0xFFU) == 0x0DU) {
        u32 count = *(u32 *)(tex0 + 0x68);
        u32 frame = D_00611D5C__004A31D8 % count;
        u8 *frames = *(u8 **)(tex0 + 0x6C);
        tex0 = *(u8 **)(frames + (frame << 2));
        flags0 = *(u32 *)(tex0 + 0x00);
    }

    flags1 = *(u32 *)(tex1 + 0x00);
    if ((flags0 & 0xFFU) == 0x0EU) {
        tex0 = *(u8 **)(tex0 + 0x68);
        flags0 = *(u32 *)(tex0 + 0x00);
    }

    if ((flags1 & 0xFFU) == 0x0DU) {
        u32 count = *(u32 *)(tex1 + 0x68);
        u32 frame = D_00611D5C__004A31D8 % count;
        u8 *frames = *(u8 **)(tex1 + 0x6C);
        tex1 = *(u8 **)(frames + (frame << 2));
        flags1 = *(u32 *)(tex1 + 0x00);
    }
    if ((flags1 & 0xFFU) == 0x0EU) {
        tex1 = *(u8 **)(tex1 + 0x68);
        flags1 = *(u32 *)(tex1 + 0x00);
    }

    limit = D_0060AA10__004A31D8;
    if (*(u64 *)(tex0 + 0x08) >= limit &&
        *(u64 *)(tex1 + 0x08) >= limit &&
        (!tex2 || *(u64 *)(tex2 + 0x08) >= limit)) {
        goto write_textures;
    }

    if ((flags0 & 0x400U) &&
        (!*(s32 *)(tex0 + 0x44) || (flags0 & 0x800U))) {
        if ((flags1 & 0x400U) &&
            (!*(s32 *)(tex1 + 0x44) || (flags1 & 0x800U))) {
            if (tex2) {
                func_0050A2D0__004A31D8(a1, tex2);
            }
        } else {
            if (tex2) {
                func_0050A2F4__004A31D8(a1, tex1, tex2);
            } else {
                func_0050A2D0__004A31D8(a1, tex1);
            }
        }
    } else {
        if ((flags1 & 0x400U) &&
            (!*(s32 *)(tex1 + 0x44) || (flags1 & 0x800U))) {
            if (tex2) {
                func_0050A2F4__004A31D8(a1, tex0, tex2);
            } else {
                func_0050A2D0__004A31D8(a1, tex0);
            }
        } else {
            if (tex2) {
                func_0050A324__004A31D8(a1, tex0, tex1, tex2);
            } else {
                func_0050A2F4__004A31D8(a1, tex0, tex1);
            }
        }
    }

write_textures:
    for (i = 0; i < 2; ++i) {
        u8 *dst = out + 0x40 + i * 0x20;
        u8 *material = *(u8 **)(a0 + 0x10);
        u8 *geometry = *(u8 **)(a0 + 0x0C);
        u8 *tex = *(u8 **)(material + 0x1C + i * 0x10);
        u8 type = *(u8 *)(tex + 0x00);
        f32 scale = *(f32 *)(geometry + 0x10 + i * 4);
        u32 levels;
        u64 reg;

        if (type == 0x0D) {
            u32 count = *(u32 *)(tex + 0x68);
            u32 frame = D_00611D5C__004A31D8 % count;
            u8 *frames = *(u8 **)(tex + 0x6C);
            tex = *(u8 **)(frames + (frame << 2));
        }

        *(s64 *)(dst + 0x00) = *(s64 *)(tex + 0x20);
        levels = *(u32 *)(tex + 0x38);

        if (levels < 2U || scale == 0.0f) {
            reg = 0x60U;
        } else {
            union {
                f32 f;
                u32 u;
            } bits;
            f32 factor = *(f32 *)(tex + 0x54);
            f32 value = *(f32 *)(D_00611FFC__004A31D8 + 0x370);
            u32 bias = D_0060A988__004A31D8;
            u32 base;
            u32 remaining;
            u32 exponent;
            u32 high;

            value = value * scale;
            base = *(u32 *)(tex + 0x50);
            remaining = levels - (base + 1U);
            value = value * factor;
            value = value * value;
            value = value * value;
            value = value * value;
            value = value * value;
            bits.f = value;

            exponent = ((bits.u >> 23) & 0xFFU) - 0x7FU - bias;
            high = (0U - (base << 4)) - exponent;
            reg = ((u64)remaining << 2) | 0x120U | ((u64)high << 32);
        }

        *(u64 *)(dst + 0x08) = reg;
        *(s64 *)(dst + 0x10) = *(s64 *)(tex + 0x28);
        *(s64 *)(dst + 0x18) = *(s64 *)(tex + 0x30);
    }

    p = *cursor;
    *(u32 *)p = 0x14000000U;
    for (;;) {
        p += 4;
        *cursor = p;
        u32 misalignment = (u32)p & 0x0FU;
        p = *cursor;
        if (!misalignment) {
            break;
        }
        *(s32 *)p = 0;
    }

    u32 qwc = (((u32)p - (u32)tag) >> 4) - 1U;
    if (qwc) {
        *(s64 *)(tag + 0x08) = 0;
        *(u64 *)(tag + 0x00) = (u64)(qwc | 0x10000000U);
    } else {
        *cursor = tag;
    }

    u8 *geometry = *(u8 **)(a0 + 0x0C);
    u32 remaining = *(u32 *)(geometry + 0x04);
    u32 src = *(u32 *)(geometry + 0x00);

    while (remaining) {
        u32 chunk = remaining > 0x7FFFU ? 0x7FFFU : remaining;
        remaining -= chunk;
        *(u32 *)(*cursor + 0x00) = chunk | 0x30000000U;
        *(u32 *)(*cursor + 0x04) = src;
        src += chunk << 4;
        *(s32 *)(*cursor + 0x08) = 0;
        *(s32 *)(*cursor + 0x0C) = 0;
        *cursor = *cursor + 0x10;
    }

    *(volatile u32 *)0x700003D0U = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A31D8);
#endif

struct Name_004A39BC { u32 hash; s8 str[28]; };
struct ObjB_004A39BC { s32 a; };
struct ObjV_004A39BC : ObjB_004A39BC { virtual void v0(); virtual Name_004A39BC GetName(); };
struct Obj_004A39BC : ObjV_004A39BC { s32 id; };
extern "C" s32 D_006110D4__004A39BC __asm__("D_006110D4");
extern "C" s8 D_00612050__004A39BC __asm__("D_00612050");
extern "C" void func_004D2E74__004A39BC(void *, Name_004A39BC *, Obj_004A39BC *) __asm__("func_004D2E74");
static inline void reg__004A39BC(void *list, Obj_004A39BC *o) {
    o->id = D_006110D4__004A39BC;
    D_006110D4__004A39BC++;
    Name_004A39BC n = o->GetName();
    func_004D2E74__004A39BC(list, &n, o);
}
extern "C" void func_004A39BC(Obj_004A39BC *o) { reg__004A39BC(&D_00612050__004A39BC, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672948);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672958);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672968);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672970);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672980);
