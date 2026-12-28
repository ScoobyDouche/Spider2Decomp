#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 273/273 seeds, cover 1.00; arm 24/24 states, cover 0.91 (drafted by LLM) */
extern "C" s32 D_00611F78__004AB78C __asm__("D_00611F78");
extern "C" u8 *D_00611FFC__004AB78C __asm__("D_00611FFC");
extern "C" s32 D_00609EE8__004AB78C __asm__("D_00609EE8");
extern "C" f32 D_00672A78__004AB78C __asm__("D_00672A78");
extern "C" void func_00579568__004AB78C(u8 *, u8 *, u8 *) __asm__("func_00579568");

extern "C" void func_004AB78C(u8 *self, u8 *out)
{
    u8 stack[0x70] __attribute__((aligned(16)));
    u8 *obj;
    u8 *table;
    u8 *src;
    s32 index;
    s64 mask;
    s32 active;
    s32 i;
    f32 one;
    f32 x, y, z, w;

    obj = *(u8 **)(self + 0x10);
    if ((u32)*(s32 *)(obj + 0x20) < 2U) {
        src = *(u8 **)(self + 0x08);
        index = D_00611F78__004AB78C;
        table = *(u8 **)(src + 0x50);
        mask = (s64)(s32)(1U << (index & 31));
        active = 0;

        if ((*(s64 *)(table + 0x00) & mask) == mask) {
            obj = *(u8 **)(table + ((u32)index << 2) + 0x08);
            if (*(f32 *)(obj + 0x0C) != D_00672A78__004AB78C)
                active = 1;
        }

        if (active == 0) {
            *(s32 *)(out + 0x00) = 0;
            obj = *(u8 **)(self + 0x10);
            src = *(u8 **)(obj + 0x1C);
            *(u32 *)(out + 0x04) =
                ((u32)D_00609EE8__004AB78C << 16) | *(u16 *)(src + 0x10);
            return;
        }
    }

    *(s32 *)(out + 0x00) = 1;
    src = *(u8 **)(self + 0x08);

    for (i = 0; i < 0x40; i += 0x10) {
        *(s64 *)(stack + 0x10 + i) = *(s64 *)(src + i);
        *(s64 *)(stack + 0x18 + i) = *(s64 *)(src + i + 0x08);
    }

    obj = *(u8 **)(self + 0x0C);
    one = D_00672A78__004AB78C;
    *(f32 *)(stack + 0x50) = *(f32 *)(obj + 0x20);
    *(f32 *)(stack + 0x54) = *(f32 *)(obj + 0x24);
    *(f32 *)(stack + 0x58) = *(f32 *)(obj + 0x28);
    *(f32 *)(stack + 0x5C) = *(f32 *)(obj + 0x2C);
    *(f32 *)(stack + 0x5C) = one;

    func_00579568__004AB78C(stack + 0x60, stack + 0x10, stack + 0x50);

    x = *(f32 *)(stack + 0x60);
    y = *(f32 *)(stack + 0x64);
    z = *(f32 *)(stack + 0x68);
    w = *(f32 *)(stack + 0x6C);

    *(f32 *)(stack + 0x20) = x;
    *(f32 *)(stack + 0x24) = y;
    *(f32 *)(stack + 0x28) = z;
    *(f32 *)(stack + 0x2C) = w;
    *(f32 *)(stack + 0x00) = x;
    *(f32 *)(stack + 0x04) = y;
    *(f32 *)(stack + 0x08) = z;
    *(f32 *)(stack + 0x0C) = w;

    src = D_00611FFC__004AB78C;
    *(f32 *)(stack + 0x2C) = one;
    func_00579568__004AB78C(stack + 0x30, src + 0x80, stack + 0x20);

    obj = *(u8 **)(self + 0x0C);
    z = *(f32 *)(stack + 0x38);
    x = *(f32 *)(stack + 0x30);
    y = *(f32 *)(stack + 0x34);
    w = *(f32 *)(stack + 0x3C);

    *(f32 *)(stack + 0x00) = x;
    *(f32 *)(stack + 0x04) = y;
    *(f32 *)(stack + 0x0C) = w;
    *(f32 *)(stack + 0x10) = x;
    *(f32 *)(stack + 0x14) = y;
    *(f32 *)(stack + 0x18) = z;
    *(f32 *)(stack + 0x1C) = w;
    *(f32 *)(stack + 0x08) = z;

    *(f32 *)(out + 0x04) = *(f32 *)(obj + 0x30) + z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AB78C", func_004AB78C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 835/835 seeds, cover 0.98; arm 91/91 states, cover 0.98 (drafted by LLM) */
extern "C" void func_0050A2D0__004AB96C(u8 *, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__004AB96C(u8 *, u8 *, u8 *) __asm__("func_0050A2F4");
extern "C" void func_0050A324__004AB96C(u8 *, u8 *, u8 *, u8 *) __asm__("func_0050A324");
extern "C" u8 D_006741C0__004AB96C[] __asm__("D_006741C0");
extern "C" u32 D_0060A954__004AB96C __asm__("D_0060A954");
extern "C" u32 D_00611F80__004AB96C __asm__("D_00611F80");
extern "C" u32 D_00611D5C__004AB96C __asm__("D_00611D5C");
extern "C" u8 *D_00611FFC__004AB96C __asm__("D_00611FFC");
extern "C" u64 D_0060AA10__004AB96C __asm__("D_0060AA10");
extern "C" u32 D_0060A988__004AB96C __asm__("D_0060A988");
extern "C" u32 D_00611F78__004AB96C __asm__("D_00611F78");

extern "C" void func_004AB96C(u8 *arg0, u8 *arg1) {
    u32 v6 = *(u32 *)(D_006741C0__004AB96C + 0x0);
    if (v6 != D_0060A954__004AB96C) {
        u32 v2 = *(u32 *)(D_006741C0__004AB96C + 0x4);
        D_0060A954__004AB96C = v6;
        u8 *p = *(u8 **)arg1;
        *(u32 *)(p + 0x0) = ((v2 - v6) >> 4) | 0x30000000U;
        p = *(u8 **)arg1;
        *(u32 *)(p + 0x4) = v6;
        p = *(u8 **)arg1;
        *(u32 *)(p + 0x8) = 0;
        p = *(u8 **)arg1;
        *(u32 *)(p + 0xC) = 0;
        *(u8 **)arg1 = *(u8 **)arg1 + 0x10;
    }

    u8 *start = *(u8 **)arg1;
    *(u8 **)arg1 = start + 0x10;
    *(u32 *)(start + 0x10) = 0;
    *(u8 **)arg1 = start + 0x14;
    *(u32 *)(start + 0x14) = 0;
    *(u8 **)arg1 = start + 0x18;
    *(u32 *)(start + 0x18) = 0x01000101U;
    *(u8 **)arg1 = start + 0x1C;
    *(u32 *)(start + 0x1C) = 0x11000000U;
    *(u8 **)arg1 = start + 0x20;
    {
        u8 *sqp = (u8 *)((u32)(start + 0x20) & ~0xFU);
        *(u32 *)(sqp + 0x0) = 0;
        *(u32 *)(sqp + 0x4) = 0;
        *(u32 *)(sqp + 0x8) = 0;
        *(u32 *)(sqp + 0xC) = 0x6C0B002AU;
    }
    u8 *cur_ptr = *(u8 **)arg1;
    u8 *buf = cur_ptr + 0x10;
    *(u8 **)arg1 = cur_ptr + 0xC0;

    {
        u8 *src0 = *(u8 **)(arg0 + 0x8);
        u8 *src_a = (u8 *)((u32)src0 & ~0xFU);
        u8 *dst_a = (u8 *)((u32)buf & ~0xFU);
        s32 tmp[16];
        s32 i;
        for (i = 0; i < 16; i++) {
            tmp[i] = *(s32 *)(src_a + i * 4);
        }
        for (i = 0; i < 16; i++) {
            *(s32 *)(dst_a + i * 4) = tmp[i];
        }
    }

    {
        u8 *obj = *(u8 **)(arg0 + 0x8);
        u32 idx = D_00611F80__004AB96C;
        u8 *p50 = *(u8 **)(obj + 0x50);
        u64 mask = (u64)(s64)(s32)(1U << (idx & 31));
        if ((*(u64 *)p50 & mask) == mask) {
            D_00611D5C__004AB96C = *(u32 *)(p50 + (idx << 2) + 0x8);
        } else {
            D_00611D5C__004AB96C = *(u32 *)(D_00611FFC__004AB96C + 0x3C8);
        }
    }

    {
        u8 *mat = *(u8 **)(arg0 + 0x10);
        u8 *t0_orig = *(u8 **)(mat + 0x1C);
        u8 *t1_orig = *(u8 **)(mat + 0x30);
        u8 *t0 = t0_orig;
        u8 *t1 = t1_orig;
        u8 *t2 = *(u8 **)(D_00611FFC__004AB96C + 0x1E8);
        s32 skip_upload = 0;

        if ((*(u32 *)t2 & 0x400U) == 0) {
            u64 frame = D_0060AA10__004AB96C;
            if (*(u64 *)(t0 + 0x8) >= frame && *(u64 *)(t1 + 0x8) >= frame && *(u64 *)(t2 + 0x8) >= frame) {
                skip_upload = 1;
            }
        } else {
            u64 frame = D_0060AA10__004AB96C;
            if (*(u64 *)(t0 + 0x8) >= frame && *(u64 *)(t1 + 0x8) >= frame) {
                skip_upload = 1;
            } else {
                t2 = 0;
            }
        }

        if (!skip_upload) {
            u32 flags0 = *(u32 *)t0_orig;
            if ((flags0 & 0xFFU) == 0xDU) {
                u32 idx = D_00611D5C__004AB96C % *(u32 *)(t0_orig + 0x68);
                t0 = *(u8 **)(*(u8 **)(t0_orig + 0x6C) + (idx << 2));
                flags0 = *(u32 *)t0;
            }
            if ((flags0 & 0xFFU) == 0xEU) {
                t0 = *(u8 **)(t0 + 0x68);
                flags0 = *(u32 *)t0;
            }

            u32 flags1 = *(u32 *)t1_orig;
            if ((flags1 & 0xFFU) == 0xDU) {
                u32 idx = D_00611D5C__004AB96C % *(u32 *)(t1_orig + 0x68);
                t1 = *(u8 **)(*(u8 **)(t1_orig + 0x6C) + (idx << 2));
                flags1 = *(u32 *)t1;
            }
            if ((flags1 & 0xFFU) == 0xEU) {
                t1 = *(u8 **)(t1 + 0x68);
                flags1 = *(u32 *)t1;
            }

            u64 frame = D_0060AA10__004AB96C;
            if (t2 != 0) {
                if (!(*(u64 *)(t0 + 0x8) >= frame && *(u64 *)(t1 + 0x8) >= frame && *(u64 *)(t2 + 0x8) >= frame)) {
                    s32 drop0 = ((flags0 & 0x400U) != 0) && (*(u32 *)(t0 + 0x44) == 0 || (flags0 & 0x800U) != 0);
                    s32 drop1 = ((flags1 & 0x400U) != 0) && (*(u32 *)(t1 + 0x44) == 0 || (flags1 & 0x800U) != 0);
                    if (!drop0) {
                        if (!drop1) {
                            func_0050A324__004AB96C(arg1, t0, t1, t2);
                        } else {
                            func_0050A2F4__004AB96C(arg1, t0, t2);
                        }
                    } else {
                        if (!drop1) {
                            func_0050A2F4__004AB96C(arg1, t1, t2);
                        } else {
                            func_0050A2D0__004AB96C(arg1, t2);
                        }
                    }
                }
            } else {
                if (!(*(u64 *)(t0 + 0x8) >= frame && *(u64 *)(t1 + 0x8) >= frame)) {
                    s32 drop0 = ((flags0 & 0x400U) != 0) && (*(u32 *)(t0 + 0x44) == 0 || (flags0 & 0x800U) != 0);
                    s32 drop1 = ((flags1 & 0x400U) != 0) && (*(u32 *)(t1 + 0x44) == 0 || (flags1 & 0x800U) != 0);
                    if (!drop0) {
                        if (!drop1) {
                            func_0050A2F4__004AB96C(arg1, t0, t1);
                        } else {
                            func_0050A2D0__004AB96C(arg1, t0);
                        }
                    } else if (!drop1) {
                        func_0050A2D0__004AB96C(arg1, t1);
                    }
                }
            }
        }
    }

    {
        u8 *mat = *(u8 **)(arg0 + 0x10);
        u8 *geom = *(u8 **)(arg0 + 0xC);
        u8 *tex0 = *(u8 **)(mat + 0x1C);
        f32 f2 = *(f32 *)(geom + 0x10);
        if (*(u8 *)tex0 == 0xDU) {
            u32 idx = D_00611D5C__004AB96C % *(u32 *)(tex0 + 0x68);
            tex0 = *(u8 **)(*(u8 **)(tex0 + 0x6C) + (idx << 2));
        }
        *(u64 *)(buf + 0x40) = *(u64 *)(tex0 + 0x20);
        u32 mip_cnt = *(u32 *)(tex0 + 0x38);
        u64 tex1 = 0x60ULL;
        if (mip_cnt >= 2U && f2 != 0.0f) {
            f32 f0 = *(f32 *)(D_00611FFC__004AB96C + 0x370) * f2;
            u32 v4 = *(u32 *)(tex0 + 0x50);
            f0 = f0 * *(f32 *)(tex0 + 0x54);
            f0 = f0 * f0;
            f0 = f0 * f0;
            f0 = f0 * f0;
            f0 = f0 * f0;
            union {
                f32 f;
                u32 u;
            } bits;
            bits.f = f0;
            u32 exp = ((bits.u >> 23) & 0xFFU) - 0x7FU;
            u32 k = (0U - (v4 << 4)) - (exp - D_0060A988__004AB96C);
            u64 lo = (((u64)(u32)(mip_cnt - (v4 + 1U))) << 2) | 0x120ULL;
            tex1 = lo | (((u64)k) << 32);
        }
        *(u64 *)(buf + 0x48) = tex1;
        *(u64 *)(buf + 0x50) = *(u64 *)(tex0 + 0x28);
        *(u64 *)(buf + 0x58) = *(u64 *)(tex0 + 0x30);
    }

    {
        u8 *mat = *(u8 **)(arg0 + 0x10);
        u8 *tex1 = *(u8 **)(mat + 0x30);
        if (*(u8 *)tex1 == 0xDU) {
            u32 idx = D_00611D5C__004AB96C % *(u32 *)(tex1 + 0x68);
            tex1 = *(u8 **)(*(u8 **)(tex1 + 0x6C) + (idx << 2));
        }
        *(u64 *)(buf + 0x60) = *(u64 *)(tex1 + 0x20);
        *(u64 *)(buf + 0x68) = 0x60ULL;
        *(u64 *)(buf + 0x70) = *(u64 *)(tex1 + 0x28);
        *(u64 *)(buf + 0x78) = *(u64 *)(tex1 + 0x30);
    }

    {
        u8 *obj = *(u8 **)(arg0 + 0x8);
        u32 idx = D_00611F78__004AB96C;
        u8 *p50 = *(u8 **)(obj + 0x50);
        u64 mask = (u64)(s64)(s32)(1U << (idx & 31));
        if ((*(u64 *)p50 & mask) == mask) {
            u8 *col = *(u8 **)(p50 + (idx << 2) + 0x8);
            *(u32 *)(buf + 0x80) = *(u32 *)(col + 0x0);
            *(u32 *)(buf + 0x84) = *(u32 *)(col + 0x4);
            *(u32 *)(buf + 0x88) = *(u32 *)(col + 0x8);
            *(u32 *)(buf + 0x8C) = *(u32 *)(col + 0xC);
        } else {
            *(u32 *)(buf + 0x80) = 0x3F800000U;
            *(u32 *)(buf + 0x84) = 0x3F800000U;
            *(u32 *)(buf + 0x88) = 0x3F800000U;
            *(u32 *)(buf + 0x8C) = 0x3F800000U;
        }
    }

    {
        u8 *mat = *(u8 **)(arg0 + 0x10);
        *(u32 *)(buf + 0x90) = *(u32 *)(mat + 0x20);
        *(u32 *)(buf + 0x9C) = *(u32 *)(mat + 0x34);
        *(u32 *)(buf + 0x98) = (*(u32 *)(mat + 0x3C) != 0) ? 0x3F828F5CU : 0x3F800000U;
        *(u32 *)(buf + 0x94) = (*(u32 *)(mat + 0x38) != 2U) ? 1U : 0U;
        f32 u = *(f32 *)(mat + 0x24);
        *(f32 *)(buf + 0xA0) = u - (f32)(s32)u;
        f32 v = *(f32 *)(mat + 0x28);
        *(f32 *)(buf + 0xA4) = v - (f32)(s32)v;
    }

    {
        u8 *p = *(u8 **)arg1;
        *(u32 *)p = (*(u32 *)(D_006741C0__004AB96C + 0x8) >> 3) | 0x14000000U;
        p += 4;
        *(u8 **)arg1 = p;
        while (((u32)p & 0xFU) != 0) {
            *(u32 *)p = 0;
            p += 4;
            *(u8 **)arg1 = p;
        }

        u32 qwc = (((u32)(p - start)) >> 4) - 1U;
        if (qwc != 0) {
            *(u64 *)(start + 0x8) = 0;
            *(u64 *)(start + 0x0) = (u64)(qwc | 0x10000000U);
        } else {
            *(u8 **)arg1 = start;
        }
    }

    {
        u8 *geom = *(u8 **)(arg0 + 0xC);
        u32 rem = *(u32 *)(geom + 0x4);
        if (rem != 0) {
            u32 addr = *(u32 *)(geom + 0x0);
            do {
                u32 chunk = (rem > 0x7FFFU) ? 0x7FFFU : rem;
                rem -= chunk;
                u8 *cur = *(u8 **)arg1;
                *(u32 *)(cur + 0x0) = chunk | 0x30000000U;
                cur = *(u8 **)arg1;
                *(u32 *)(cur + 0x4) = addr;
                addr += chunk << 4;
                cur = *(u8 **)arg1;
                *(u32 *)(cur + 0x8) = 0;
                cur = *(u8 **)arg1;
                *(u32 *)(cur + 0xC) = 0;
                *(u8 **)arg1 = *(u8 **)arg1 + 0x10;
            } while (rem != 0);
        }
    }

    *(u32 *)0x700003D0U = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AB78C", func_004AB96C);
#endif
