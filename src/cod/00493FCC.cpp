#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (matrix transforms) */
extern "C" u32 D_00609268__00493FCC __asm__("D_00609268");
extern "C" u8 *D_00611FFC__00493FCC __asm__("D_00611FFC");
extern "C" void func_00579568__00493FCC(f32 *, const f32 *, const f32 *) __asm__("func_00579568");

extern "C" void func_00493FCC(u8 *self, u32 *out) {
    u8 *material = *(u8 **)(self + 0x10);
    if (*(u32 *)(material + 0x20) >= 2) {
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
        func_00579568__00493FCC(world, matrix, point);
        world[3] = 1.0f;
        func_00579568__00493FCC(view, (f32 *)(D_00611FFC__00493FCC + 0x80), world);
        data = *(u8 **)(self + 0xC);
        *(f32 *)(out + 1) = *(f32 *)(data + 0x30) + view[2];
    } else {
        out[0] = 0;
        material = *(u8 **)(self + 0x10);
        u8 *texture = *(u8 **)(material + 0x1C);
        out[1] = (D_00609268__00493FCC << 16) | *(u16 *)(texture + 0x10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00493FCC", func_00493FCC);
#endif

struct Name_00494144 { u32 hash; s8 str[28]; };
struct ObjB_00494144 { s32 a; };
struct ObjV_00494144 : ObjB_00494144 { virtual void v0(); virtual Name_00494144 GetName(); };
struct Obj_00494144 : ObjV_00494144 { s32 id; };
extern "C" s32 D_006110D4__00494144 __asm__("D_006110D4");
extern "C" s8 D_00612050__00494144 __asm__("D_00612050");
extern "C" void func_004D2E74__00494144(void *, Name_00494144 *, Obj_00494144 *) __asm__("func_004D2E74");
static inline void reg__00494144(void *list, Obj_00494144 *o) {
    o->id = D_006110D4__00494144;
    D_006110D4__00494144++;
    Name_00494144 n = o->GetName();
    func_004D2E74__00494144(list, &n, o);
}
extern "C" void func_00494144(Obj_00494144 *o) { reg__00494144(&D_00612050__00494144, o); }

#ifdef NON_MATCHING
/* equivalent: eq 669/669 seeds, cover 0.87; arm 45/45 states, cover 0.86 (drafted by LLM) */
extern "C" u32 D_0060A954__004941B0 __asm__("D_0060A954");
extern "C" u8 D_005A4400__004941B0[] __asm__("D_005A4400");
extern "C" u8 D_005A54F0__004941B0[] __asm__("D_005A54F0");
extern "C" u32 D_00611F80__004941B0 __asm__("D_00611F80");
extern "C" u32 D_00611D5C__004941B0 __asm__("D_00611D5C");
extern "C" u8 *D_00611FFC__004941B0 __asm__("D_00611FFC");
extern "C" u64 D_0060AA10__004941B0 __asm__("D_0060AA10");
extern "C" u8 D_00679990__004941B0[] __asm__("D_00679990");
extern "C" u8 D_00674390__004941B0[] __asm__("D_00674390");
extern "C" void func_0050A2D0__004941B0(u8 *, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__004941B0(u8 *, u8 *, u8 *) __asm__("func_0050A2F4");

extern "C" void func_004941B0(u8 *a0, u8 *a1) {
    if (D_0060A954__004941B0 != (u32)D_005A4400__004941B0) {
        D_0060A954__004941B0 = (u32)D_005A4400__004941B0;
        u32 qwc = ((u32)D_005A54F0__004941B0 - (u32)D_005A4400__004941B0) >> 4;
        *(u32 *)(*(u8 **)a1 + 0x0) = qwc | 0x30000000U;
        *(u32 *)(*(u8 **)a1 + 0x4) = (u32)D_005A4400__004941B0;
        *(u32 *)(*(u8 **)a1 + 0x8) = 0;
        *(u32 *)(*(u8 **)a1 + 0xC) = 0;
        *(u8 **)a1 += 0x10;
    }

    u8 *cnt_tag = *(u8 **)a1;
    *(u8 **)a1 = cnt_tag + 0x10;

    {
        u8 *obj8 = *(u8 **)(a0 + 0x8);
        u32 idx = D_00611F80__004941B0;
        u8 *p50 = *(u8 **)(obj8 + 0x50);
        u64 mask = (u64)(s64)(s32)(1U << (idx & 31));
        if ((*(u64 *)(p50 + 0x0) & mask) == mask) {
            D_00611D5C__004941B0 = *(u32 *)(p50 + (idx << 2) + 0x8);
        } else {
            D_00611D5C__004941B0 = *(u32 *)(D_00611FFC__004941B0 + 0x3C8);
        }
    }

    {
        u8 *p = *(u8 **)a1;
        *(u32 *)(p + 0x0) = 0;
        *(u32 *)(p + 0x4) = 0;
        *(u32 *)(p + 0x8) = 0x01000101U;
        *(u32 *)(p + 0xC) = 0x11000000U;
        *(u8 **)a1 = p + 0x10;
    }

    {
        u8 *mat_src = *(u8 **)(a0 + 0x8);
        s64 mat_buf[8];
        s32 i;
        for (i = 0; i < 8; i++) {
            mat_buf[i] = *(s64 *)(mat_src + i * 8);
        }

        u8 *p = *(u8 **)a1;
        *(u32 *)(p + 0x0) = 0;
        *(u32 *)(p + 0x4) = 0;
        *(u32 *)(p + 0x8) = 0;
        *(u32 *)(p + 0xC) = 0x6C04002AU;
        *(u8 **)a1 = p + 0x10;

        u8 *dst = p + 0x10;
        for (i = 0; i < 8; i++) {
            *(s64 *)(dst + i * 8) = mat_buf[i];
        }
        *(u8 **)a1 = p + 0x50;
    }

    {
        u8 *tex2 = *(u8 **)(D_00611FFC__004941B0 + 0x1E8);
        u8 *tex1 = *(u8 **)(*(u8 **)(a0 + 0x10) + 0x1C);
        s32 do_tex = 0;
        if ((*(u32 *)(tex2 + 0x0) & 0x400U) != 0) {
            if (*(u64 *)(tex1 + 0x8) < D_0060AA10__004941B0) {
                tex2 = 0;
                do_tex = 1;
            }
        } else {
            if (*(u64 *)(tex1 + 0x8) < D_0060AA10__004941B0 || *(u64 *)(tex2 + 0x8) < D_0060AA10__004941B0) {
                do_tex = 1;
            }
        }

        if (do_tex) {
            u32 flags = *(u32 *)(tex1 + 0x0);
            if ((flags & 0xFFU) == 0xDU) {
                u32 count = *(u32 *)(tex1 + 0x68);
                u32 frame = D_00611D5C__004941B0 % count;
                tex1 = (*(u8 ***)(tex1 + 0x6C))[frame];
                flags = *(u32 *)(tex1 + 0x0);
            }
            if ((flags & 0xFFU) == 0xEU) {
                tex1 = *(u8 **)(tex1 + 0x68);
                flags = *(u32 *)(tex1 + 0x0);
            }

            if (tex2 != 0) {
                if (*(u64 *)(tex1 + 0x8) < D_0060AA10__004941B0 || *(u64 *)(tex2 + 0x8) < D_0060AA10__004941B0) {
                    if ((flags & 0x400U) != 0 && (*(u32 *)(tex1 + 0x44) == 0 || (flags & 0x800U) != 0)) {
                        func_0050A2D0__004941B0(a1, tex2);
                    } else {
                        func_0050A2F4__004941B0(a1, tex1, tex2);
                    }
                }
            } else {
                if (*(u64 *)(tex1 + 0x8) < D_0060AA10__004941B0) {
                    if ((flags & 0x400U) == 0 || (*(u32 *)(tex1 + 0x44) != 0 && (flags & 0x800U) == 0)) {
                        func_0050A2D0__004941B0(a1, tex1);
                    }
                }
            }
        }
    }

    u8 *p = *(u8 **)a1;
    while (((u32)p & 0xFU) != 0) {
        *(u32 *)p = 0;
        p += 4;
    }

    u8 *p_after_header = p + 0x20;
    *(u8 **)a1 = p_after_header;
    u8 *gs_ptr = p_after_header;

    if ((*(u32 *)0x700003D0 & 0x80U) == 0 || *(u64 *)0x70000410 != 0) {
        *(u32 *)0x700003D0 |= 0x80U;
        *(u64 *)0x70000410 = 0;
        *(u64 *)(gs_ptr + 0x0) = 0;
        *(u64 *)(gs_ptr + 0x8) = 0x8;
        gs_ptr += 0x10;
    }

    if ((*(u32 *)0x700003D0 & 0x2U) == 0 || *(u64 *)0x700003E0 != 0x58) {
        *(u32 *)0x700003D0 |= 0x2U;
        *(u64 *)0x700003E0 = 0x58;
        *(u64 *)(gs_ptr + 0x0) = 0x58;
        *(u64 *)(gs_ptr + 0x8) = 0x1B;
        gs_ptr += 0x10;
    }

    {
        u32 blend_idx = *(u32 *)(*(u8 **)(a0 + 0x10) + 0x20);
        u64 alpha_val = *(u64 *)(D_00679990__004941B0 + (blend_idx << 4) + 0x0);
        if ((*(u32 *)0x700003D0 & 0x200U) == 0 || *(u64 *)0x70000420 != alpha_val) {
            *(u32 *)0x700003D0 |= 0x200U;
            *(u64 *)0x70000420 = alpha_val;
            *(u64 *)(gs_ptr + 0x0) = alpha_val;
            *(u64 *)(gs_ptr + 0x8) = 0x42;
            gs_ptr += 0x10;
        }

        u64 test_val = *(u64 *)(D_00679990__004941B0 + (blend_idx << 4) + 0x8);
        if ((*(u32 *)0x700003D0 & 0x400U) == 0 || *(u64 *)0x70000428 != test_val) {
            *(u32 *)0x700003D0 |= 0x400U;
            *(u64 *)0x70000428 = test_val;
            *(u64 *)(gs_ptr + 0x0) = test_val;
            *(u64 *)(gs_ptr + 0x8) = 0x47;
            gs_ptr += 0x10;
        }
    }

    {
        u8 *mat = *(u8 **)(a0 + 0x10);
        u8 *tex = *(u8 **)(mat + 0x1C);
        u32 mat_flags = *(u32 *)(mat + 0x24);
        if (*(u8 *)(tex + 0x0) == 0xD) {
            u32 count = *(u32 *)(tex + 0x68);
            u32 frame = D_00611D5C__004941B0 % count;
            tex = (*(u8 ***)(tex + 0x6C))[frame];
        }

        u64 tex0_val = (*(u64 *)(tex + 0x20) & ~((u64)3 << 35)) | ((u64)(mat_flags >> 16) << 35);
        if ((*(u32 *)0x700003D0 & 0x4U) == 0 || *(u64 *)0x700003E8 != tex0_val) {
            *(u32 *)0x700003D0 |= 0x4U;
            *(u64 *)0x700003E8 = tex0_val;
            *(u64 *)(gs_ptr + 0x0) = tex0_val;
            *(u64 *)(gs_ptr + 0x8) = 0x6;
            gs_ptr += 0x10;
        }

        u64 tex1_val = ((mat_flags & 0x1U) != 0) ? 0 : 0x60;
        if ((*(u32 *)0x700003D0 & 0x8U) == 0 || *(u64 *)0x700003F0 != tex1_val) {
            *(u32 *)0x700003D0 |= 0x8U;
            *(u64 *)0x700003F0 = tex1_val;
            *(u64 *)(gs_ptr + 0x0) = tex1_val;
            *(u64 *)(gs_ptr + 0x8) = 0x14;
            gs_ptr += 0x10;
        }

        u64 mip1_val = *(u64 *)(tex + 0x28);
        if ((*(u32 *)0x700003D0 & 0x20U) == 0 || *(u64 *)0x70000400 != mip1_val) {
            *(u32 *)0x700003D0 |= 0x20U;
            *(u64 *)0x70000400 = mip1_val;
            *(u64 *)(gs_ptr + 0x0) = mip1_val;
            *(u64 *)(gs_ptr + 0x8) = 0x34;
            gs_ptr += 0x10;
        }

        u64 mip2_val = *(u64 *)(tex + 0x30);
        if ((*(u32 *)0x700003D0 & 0x40U) == 0 || *(u64 *)0x70000408 != mip2_val) {
            *(u32 *)0x700003D0 |= 0x40U;
            *(u64 *)0x70000408 = mip2_val;
            *(u64 *)(gs_ptr + 0x0) = mip2_val;
            *(u64 *)(gs_ptr + 0x8) = 0x36;
            gs_ptr += 0x10;
        }

        u64 clamp_val;
        if ((*(u64 *)(tex + 0x70) & 0x4) != 0) {
            u32 minu = (u32)*(u16 *)(tex + 0x60) - 1U;
            clamp_val = ((u64)minu << 34) | (((mat_flags & 0x40U) != 0) ? 0x9 : 0x8);
        } else {
            u32 wms = (mat_flags >> 6) & 1U;
            clamp_val = (u64)(((mat_flags & 0x80U) != 0) ? (wms | 4U) : wms);
        }
        if ((*(u32 *)0x700003D0 & 0x80U) == 0 || *(u64 *)0x70000410 != clamp_val) {
            *(u32 *)0x700003D0 |= 0x80U;
            *(u64 *)0x70000410 = clamp_val;
            *(u64 *)(gs_ptr + 0x0) = clamp_val;
            *(u64 *)(gs_ptr + 0x8) = 0x8;
            gs_ptr += 0x10;
        }
    }

    {
        u8 *cur_hdr = *(u8 **)a1;
        u8 *gif_tag = cur_hdr - 0x10;
        u8 *vif_direct = cur_hdr - 0x20;
        *(u8 **)a1 = gs_ptr;

        if ((u32)(gs_ptr - gif_tag) >= 0x11U) {
            u32 nloop = (u32)(gs_ptr - cur_hdr) >> 4;
            *(u64 *)gif_tag = (u64)nloop | ((u64)1 << 60) | 0x8000U;
            *(u64 *)(gif_tag + 0x8) = 0xE;
            *(u8 **)a1 = (u8 *)(((u32)*(u8 **)a1 + 0xFU) & 0xFFFFFFF0U);
        } else {
            *(u8 **)a1 = gif_tag;
        }

        *(u8 **)a1 = (u8 *)(((u32)*(u8 **)a1 + 0xFU) & 0xFFFFFFF0U);
        u32 direct_qwc = (((u32)*(u8 **)a1 - 0x10U) - (u32)vif_direct) >> 4;
        if (direct_qwc != 0) {
            *(u32 *)(vif_direct + 0x0) = 0;
            *(u32 *)(vif_direct + 0x4) = 0;
            *(u32 *)(vif_direct + 0x8) = 0;
            *(u32 *)(vif_direct + 0xC) = (direct_qwc & 0xFFFFU) | 0x50000000U;
        } else {
            *(u8 **)a1 = vif_direct;
        }
    }

    {
        u8 *obj8 = *(u8 **)(a0 + 0x8);
        u32 nz = (*(u32 *)(obj8 + 0x48) != 0) ? 1U : 0U;
        u32 entry = *(u32 *)(D_00674390__004941B0 + nz * 0xC + 0x8);
        u8 *cur = *(u8 **)a1;
        *(u32 *)cur = (entry >> 3) | 0x14000000U;
        cur += 4;
        *(u8 **)a1 = cur;

        while (((u32)*(u8 **)a1 & 0xFU) != 0) {
            cur = *(u8 **)a1;
            *(u32 *)cur = 0;
            *(u8 **)a1 = cur + 4;
        }

        u32 cnt_qwc = (((u32)*(u8 **)a1 - (u32)cnt_tag) >> 4) - 1U;
        if (cnt_qwc != 0) {
            *(u64 *)(cnt_tag + 0x8) = 0;
            *(u64 *)(cnt_tag + 0x0) = (u64)(cnt_qwc | 0x10000000U);
        } else {
            *(u8 **)a1 = cnt_tag;
        }
    }

    {
        u8 *geom = *(u8 **)(a0 + 0xC);
        u32 rem = *(u32 *)(geom + 0x4);
        u32 addr = *(u32 *)(geom + 0x0);
        while (rem != 0) {
            u32 chunk = (rem > 0x7FFFU) ? 0x7FFFU : rem;
            rem -= chunk;
            *(u32 *)(*(u8 **)a1 + 0x0) = chunk | 0x30000000U;
            *(u32 *)(*(u8 **)a1 + 0x4) = addr;
            addr += chunk << 4;
            *(u32 *)(*(u8 **)a1 + 0x8) = 0;
            *(u32 *)(*(u8 **)a1 + 0xC) = 0;
            *(u8 **)a1 += 0x10;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00493FCC", func_004941B0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00493FCC", D_00672430);
