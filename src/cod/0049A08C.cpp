#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 226/226 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 D_00611F78__0049A08C __asm__("D_00611F78");
extern "C" f32 D_006725A4__0049A08C __asm__("D_006725A4");
extern "C" u8 *D_00611FFC__0049A08C __asm__("D_00611FFC");
extern "C" s32 D_00609340__0049A08C __asm__("D_00609340");
extern "C" void func_00579568__0049A08C(u8 *, u8 *, u8 *) __asm__("func_00579568");

extern "C" void func_0049A08C(u8 *arg0, u8 *arg1)
{
    u8 frame[0x70] __attribute__((aligned(16)));
    s32 index = D_00611F78__0049A08C;
    u8 *p = *(u8 **)(arg0 + 0x08);
    u8 *table = *(u8 **)(p + 0x50);
    s64 mask = (s64)(s32)(1U << (index & 31));
    s32 active = 0;

    if ((*(s64 *)(table + 0x00) & mask) == mask) {
        u8 *entry = *(u8 **)(table + 0x08 + (u32)index * 4);
        if (*(f32 *)(entry + 0x0C) != D_006725A4__0049A08C)
            active = 1;
    }

    if (active) {
        s32 i;
        f32 one;
        f32 x, y, z, w;

        *(s32 *)(arg1 + 0x00) = 1;
        p = *(u8 **)(arg0 + 0x08);

        for (i = 0; i < 0x40; i += 0x10) {
            *(s64 *)(frame + 0x10 + i) = *(s64 *)(p + i);
            *(s64 *)(frame + 0x18 + i) = *(s64 *)(p + i + 0x08);
        }

        p = *(u8 **)(arg0 + 0x0C);
        one = D_006725A4__0049A08C;
        *(f32 *)(frame + 0x50) = *(f32 *)(p + 0x20);
        *(f32 *)(frame + 0x54) = *(f32 *)(p + 0x24);
        *(f32 *)(frame + 0x58) = *(f32 *)(p + 0x28);
        *(f32 *)(frame + 0x5C) = *(f32 *)(p + 0x2C);
        *(f32 *)(frame + 0x5C) = one;

        func_00579568__0049A08C(frame + 0x60, frame + 0x10, frame + 0x50);

        x = *(f32 *)(frame + 0x60);
        y = *(f32 *)(frame + 0x64);
        z = *(f32 *)(frame + 0x68);
        w = *(f32 *)(frame + 0x6C);

        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;
        *(f32 *)(frame + 0x2C) = w;
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x08) = z;
        *(f32 *)(frame + 0x0C) = w;
        *(f32 *)(frame + 0x2C) = one;

        func_00579568__0049A08C(frame + 0x30, D_00611FFC__0049A08C + 0x80, frame + 0x20);

        p = *(u8 **)(arg0 + 0x0C);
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

        *(f32 *)(arg1 + 0x04) = *(f32 *)(p + 0x30) + z;
    } else {
        u32 value;

        *(s32 *)(arg1 + 0x00) = 0;
        p = *(u8 **)(arg0 + 0x10);
        p = *(u8 **)(p + 0x1C);
        value = ((u32)D_00609340__0049A08C << 16) | *(u16 *)(p + 0x10);
        *(u32 *)(arg1 + 0x04) = value;

        p = *(u8 **)(arg0 + 0x10);
        if (0.0f < *(f32 *)(p + 0x34))
            *(u32 *)(arg1 + 0x04) = value | 0x80000000U;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049A08C", func_0049A08C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 957/957 seeds, cover 0.97; arm 85/85 states, cover 0.97 (drafted by LLM) */
extern "C" u8 *D_0060A954__0049A284 __asm__("D_0060A954");
extern "C" u8 D_005C7AD0__0049A284[] __asm__("D_005C7AD0");
extern "C" u8 D_005C9D40__0049A284[] __asm__("D_005C9D40");
extern "C" u8 *D_00611FFC__0049A284 __asm__("D_00611FFC");
extern "C" u32 D_00609300__0049A284 __asm__("D_00609300");
extern "C" u32 D_00611F80__0049A284 __asm__("D_00611F80");
extern "C" u32 D_00611D5C__0049A284 __asm__("D_00611D5C");
extern "C" u64 D_0060AA10__0049A284 __asm__("D_0060AA10");
extern "C" u32 D_0060A988__0049A284 __asm__("D_0060A988");
extern "C" u32 D_00611F78__0049A284 __asm__("D_00611F78");
extern "C" u8 D_006742F0__0049A284[] __asm__("D_006742F0");
extern "C" f32 func_00584138__0049A284(f32) __asm__("func_00584138");
extern "C" void func_0050A2D0__0049A284(u8 *, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__0049A284(u8 *, u8 *, u8 *) __asm__("func_0050A2F4");

extern "C" void func_0049A284(u8 *arg0, u8 *arg1) {
    u8 *p20;
    u8 *p18;
    u8 *src;
    s32 i;
    u8 *mat;
    u8 *g;
    f32 u;
    f32 v;
    f32 fu;
    f32 fv;
    u32 idx1;
    u64 mask1;
    u8 *prop;
    u64 bits;
    u8 *p7;
    u8 *tex_alt;
    u8 *tex;
    s32 do_upload;
    u8 *tex2;
    f32 lod_scale;
    u32 mip_cnt;
    u64 tex1;
    u32 idx3;
    u64 mask3;
    u32 v7c;
    s32 v6;
    u32 v5;
    u8 *cur;
    u32 qwc;
    u8 *geom;
    u32 rem;
    u32 addr;

    if (D_0060A954__0049A284 != D_005C7AD0__0049A284) {
        u8 *p = *(u8 **)arg1;
        D_0060A954__0049A284 = D_005C7AD0__0049A284;
        *(u32 *)(p + 0x0) = (((u32)D_005C9D40__0049A284 - (u32)D_005C7AD0__0049A284) >> 4) | 0x30000000;
        *(u32 *)(p + 0x4) = (u32)D_005C7AD0__0049A284;
        *(u32 *)(p + 0x8) = 0;
        *(u32 *)(p + 0xC) = 0;
        *(u8 **)arg1 = p + 0x10;
    }

    p20 = *(u8 **)arg1;
    *(u32 *)(p20 + 0x10) = 0;
    *(u32 *)(p20 + 0x14) = 0;
    *(u32 *)(p20 + 0x18) = 0x01000101;
    *(u32 *)(p20 + 0x1C) = 0x11000000;
    *(u32 *)(p20 + 0x20) = 0;
    *(u32 *)(p20 + 0x24) = 0;
    *(u32 *)(p20 + 0x28) = 0;
    *(u32 *)(p20 + 0x2C) = 0x6C08002A;
    p18 = p20 + 0x30;
    *(u8 **)arg1 = p20 + 0xB0;

    src = *(u8 **)(arg0 + 0x8);
    for (i = 0; i < 16; i++) {
        *(s32 *)(p18 + i * 4) = *(s32 *)(src + i * 4);
    }

    mat = *(u8 **)(arg0 + 0x10);
    g = D_00611FFC__0049A284;
    u = *(f32 *)(g + 0x3C4) * *(f32 *)(mat + 0x2C);
    *(f32 *)(p18 + 0x70) = u;
    v = *(f32 *)(g + 0x3C4) * *(f32 *)(*(u8 **)(arg0 + 0x10) + 0x30);
    *(f32 *)(p18 + 0x74) = v;
    fu = func_00584138__0049A284(u);
    *(f32 *)(p18 + 0x70) = *(f32 *)(p18 + 0x70) - fu;
    fv = func_00584138__0049A284(*(f32 *)(p18 + 0x74));
    *(f32 *)(p18 + 0x74) = *(f32 *)(p18 + 0x74) - fv;

    idx1 = D_00609300__0049A284;
    mask1 = (u64)(s64)(s32)(1U << (idx1 & 31));
    prop = *(u8 **)(*(u8 **)(arg0 + 0x8) + 0x50);
    bits = *(u64 *)(prop + 0x0);
    if ((bits & mask1) == mask1) {
        p7 = *(u8 **)(prop + idx1 * 4 + 8);
    } else {
        p7 = 0;
    }

    if (p7 != 0) {
        u16 flags = *(u16 *)(p7 + 0x32);
        u8 *mat0 = *(u8 **)(*(u8 **)(arg0 + 0x10) + 0x0);
        u32 ch = ((u32)*(u8 *)(mat0 + 0x4) - 0x31) & 0xFF;
        s32 val;

        if ((flags & 0x200) != 0) {
            val = *(s16 *)(p7 + 0x2C);
        } else {
            u8 b;
            if ((s32)ch >= 6) {
                ch = (u32)((s32)ch % 6);
            }
            b = *(u8 *)(p7 + 0x2C + ch);
            if (b == 0xFF) {
                val = -1;
            } else {
                val = (s32)b;
            }
        }

        if (val != -1) {
            if ((flags & 0x100) != 0) {
                val += 0x100;
            }
        }
        if (val == -1) {
            val = *(s32 *)(D_00611FFC__0049A284 + 0x3C8);
        }
        D_00611D5C__0049A284 = (u32)val;
    } else {
        u32 idx2 = D_00611F80__0049A284;
        u64 mask2 = (u64)(s64)(s32)(1U << (idx2 & 31));
        if ((bits & mask2) == mask2) {
            D_00611D5C__0049A284 = *(u32 *)(prop + idx2 * 4 + 8);
        } else {
            D_00611D5C__0049A284 = *(u32 *)(D_00611FFC__0049A284 + 0x3C8);
        }
    }

    tex_alt = *(u8 **)(D_00611FFC__0049A284 + 0x1E8);
    tex = *(u8 **)(*(u8 **)(arg0 + 0x10) + 0x1C);
    do_upload = 1;
    if ((*(u32 *)(tex_alt + 0x0) & 0x400) == 0) {
        if (*(u64 *)(tex + 0x8) >= D_0060AA10__0049A284 && *(u64 *)(tex_alt + 0x8) >= D_0060AA10__0049A284) {
            do_upload = 0;
        }
    } else {
        if (*(u64 *)(tex + 0x8) >= D_0060AA10__0049A284) {
            do_upload = 0;
        } else {
            tex_alt = 0;
        }
    }

    if (do_upload != 0) {
        u32 tflags = *(u32 *)(tex + 0x0);
        if ((tflags & 0xFF) == 0xD) {
            u32 frame = D_00611D5C__0049A284 % *(u32 *)(tex + 0x68);
            tex = *(u8 **)(*(u8 **)(tex + 0x6C) + frame * 4);
            tflags = *(u32 *)(tex + 0x0);
        }
        if ((tflags & 0xFF) == 0xE) {
            tex = *(u8 **)(tex + 0x68);
            tflags = *(u32 *)(tex + 0x0);
        }

        if (tex_alt != 0) {
            if (!(*(u64 *)(tex + 0x8) >= D_0060AA10__0049A284 && *(u64 *)(tex_alt + 0x8) >= D_0060AA10__0049A284)) {
                if ((tflags & 0x400) != 0 && (*(u32 *)(tex + 0x44) == 0 || (tflags & 0x800) != 0)) {
                    func_0050A2D0__0049A284(arg1, tex_alt);
                } else {
                    func_0050A2F4__0049A284(arg1, tex, tex_alt);
                }
            }
        } else {
            if (*(u64 *)(tex + 0x8) < D_0060AA10__0049A284) {
                if ((tflags & 0x400) == 0 || (*(u32 *)(tex + 0x44) != 0 && (tflags & 0x800) == 0)) {
                    func_0050A2D0__0049A284(arg1, tex);
                }
            }
        }
    }

    tex2 = *(u8 **)(*(u8 **)(arg0 + 0x10) + 0x1C);
    lod_scale = *(f32 *)(*(u8 **)(arg0 + 0xC) + 0x10);
    if (*(u8 *)(tex2 + 0x0) == 0xD) {
        u32 frame = D_00611D5C__0049A284 % *(u32 *)(tex2 + 0x68);
        tex2 = *(u8 **)(*(u8 **)(tex2 + 0x6C) + frame * 4);
    }

    *(u64 *)(p18 + 0x40) = *(u64 *)(tex2 + 0x20);
    mip_cnt = *(u32 *)(tex2 + 0x38);
    if (mip_cnt < 2 || lod_scale == 0.0f) {
        tex1 = 0x60;
    } else {
        union {
            f32 f;
            u32 u;
        } cvt;
        f32 f0 = (*(f32 *)(D_00611FFC__0049A284 + 0x370) * lod_scale) * *(f32 *)(tex2 + 0x54);
        u32 base = *(u32 *)(tex2 + 0x50);
        u32 mxl = mip_cnt - (base + 1);
        u32 exp;
        u32 k;

        f0 = f0 * f0;
        f0 = f0 * f0;
        f0 = f0 * f0;
        f0 = f0 * f0;
        cvt.f = f0;
        exp = (((cvt.u >> 23) & 0xFF) - 0x7F) - D_0060A988__0049A284;
        k = (0U - (base << 4)) - exp;
        tex1 = (((u64)mxl << 2) | 0x120) | ((u64)k << 32);
    }
    *(u64 *)(p18 + 0x48) = tex1;
    *(u64 *)(p18 + 0x50) = *(u64 *)(tex2 + 0x28);
    *(u64 *)(p18 + 0x58) = *(u64 *)(tex2 + 0x30);

    *(f32 *)(p18 + 0x60) = 1.0f;
    *(f32 *)(p18 + 0x64) = 1.0f;
    *(f32 *)(p18 + 0x68) = 1.0f;
    *(f32 *)(p18 + 0x6C) = 1.0f;

    prop = *(u8 **)(*(u8 **)(arg0 + 0x8) + 0x50);
    idx3 = D_00611F78__0049A284;
    mask3 = (u64)(s64)(s32)(1U << (idx3 & 31));
    if (*(u32 *)(*(u8 **)(arg0 + 0x10) + 0x40) != 0) {
        if ((*(u64 *)(prop + 0x0) & mask3) == mask3) {
            u8 *col = *(u8 **)(prop + idx3 * 4 + 8);
            *(f32 *)(p18 + 0x60) = *(f32 *)(col + 0x0);
            *(f32 *)(p18 + 0x64) = *(f32 *)(col + 0x4);
            *(f32 *)(p18 + 0x68) = *(f32 *)(col + 0x8);
            *(f32 *)(p18 + 0x6C) = *(f32 *)(col + 0xC);
        }
    } else {
        if ((*(u64 *)(prop + 0x0) & mask3) == mask3) {
            u8 *col = *(u8 **)(prop + idx3 * 4 + 8);
            *(f32 *)(p18 + 0x6C) = *(f32 *)(col + 0xC);
        }
    }

    if (*(u32 *)(*(u8 **)(arg0 + 0x10) + 0x3C) != 0) {
        v7c = 0x3F8147AE;
    } else {
        v7c = 0x3F800000;
    }
    *(u32 *)(p18 + 0x7C) = v7c;

    if (*(f32 *)(p18 + 0x6C) == 1.0f) {
        *(u32 *)(p18 + 0x3C) = *(u32 *)(*(u8 **)(arg0 + 0x10) + 0x28);
    } else {
        *(u32 *)(p18 + 0x3C) = 2;
    }

    v6 = 0;
    v5 = 0;
    if (*(u32 *)(*(u8 **)(arg0 + 0x10) + 0x38) == 1) {
        v5 = 2;
        v6 = 1;
    }
    if (*(u32 *)(*(u8 **)(arg0 + 0x8) + 0x48) != 0) {
        if (*(u32 *)(D_00611FFC__0049A284 + 0x220) == 1) {
            v5 |= 1;
        }
    }
    *(u32 *)(p18 + 0xC) = v5;

    mat = *(u8 **)(arg0 + 0x10);
    *(u32 *)(p18 + 0x1C) = *(u32 *)(mat + 0x20) | (*(u32 *)(mat + 0x24) << 2);
    *(f32 *)(p18 + 0x78) = 1.0f - *(f32 *)(mat + 0x34);

    if (*(f32 *)(mat + 0x2C) != 0.0f ||
        *(f32 *)(mat + 0x30) != 0.0f ||
        *(f32 *)(p18 + 0x60) != 1.0f ||
        *(f32 *)(p18 + 0x64) != 1.0f ||
        *(f32 *)(p18 + 0x68) != 1.0f ||
        *(f32 *)(p18 + 0x6C) != 1.0f) {
        v6 = 1;
    }

    cur = *(u8 **)arg1;
    *(u32 *)cur = (*(u32 *)(D_006742F0__0049A284 + v6 * 0xC + 8) >> 3) | 0x14000000;
    cur += 4;
    *(u8 **)arg1 = cur;
    while (((u32)cur & 0xF) != 0) {
        *(u32 *)cur = 0;
        cur += 4;
        *(u8 **)arg1 = cur;
    }

    qwc = (((u32)cur - (u32)p20) >> 4) - 1;
    if (qwc != 0) {
        *(u64 *)(p20 + 0x8) = 0;
        *(u64 *)(p20 + 0x0) = (u64)qwc | (u64)0x10000000;
    } else {
        *(u8 **)arg1 = p20;
    }

    geom = *(u8 **)(arg0 + 0xC);
    rem = *(u32 *)(geom + 0x4);
    addr = *(u32 *)(geom + 0x0);
    while (rem != 0) {
        u32 chunk = (rem > 0x7FFF) ? 0x7FFF : rem;
        u8 *p = *(u8 **)arg1;
        rem -= chunk;
        *(u32 *)(p + 0x0) = chunk | 0x30000000;
        *(u32 *)(p + 0x4) = addr;
        *(u32 *)(p + 0x8) = 0;
        *(u32 *)(p + 0xC) = 0;
        addr += chunk << 4;
        *(u8 **)arg1 = p + 0x10;
    }

    *(u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049A08C", func_0049A284);
#endif

struct Name_0049AB28 { u32 hash; s8 str[28]; };
struct ObjB_0049AB28 { s32 a; };
struct ObjV_0049AB28 : ObjB_0049AB28 { virtual void v0(); virtual Name_0049AB28 GetName(); };
struct Obj_0049AB28 : ObjV_0049AB28 { s32 id; };
extern "C" s32 D_006110D4__0049AB28 __asm__("D_006110D4");
extern "C" s8 D_00612050__0049AB28 __asm__("D_00612050");
extern "C" void func_004D2E74__0049AB28(void *, Name_0049AB28 *, Obj_0049AB28 *) __asm__("func_004D2E74");
static inline void reg__0049AB28(void *list, Obj_0049AB28 *o) {
    o->id = D_006110D4__0049AB28;
    D_006110D4__0049AB28++;
    Name_0049AB28 n = o->GetName();
    func_004D2E74__0049AB28(list, &n, o);
}
extern "C" void func_0049AB28(Obj_0049AB28 *o) { reg__0049AB28(&D_00612050__0049AB28, o); }

INCLUDE_RODATA("asm/nonmatchings/cod/0049A08C", D_006725B0);
