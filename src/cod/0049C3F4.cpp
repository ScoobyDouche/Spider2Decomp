#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 857/857 seeds, cover 0.86; arm 86/86 states, cover 0.86 (drafted by LLM) */
extern "C" void func_0050E6C0__0049C3F4(u8 *, void *, s32 *) __asm__("func_0050E6C0");
extern "C" void func_0050A2D0__0049C3F4(u8 **, u8 *) __asm__("func_0050A2D0");
extern "C" void func_0050A2F4__0049C3F4(u8 **, u8 *, u8 *) __asm__("func_0050A2F4");
extern "C" u8 D_006742A0__0049C3F4[] __asm__("D_006742A0");
extern "C" u32 D_0060A954__0049C3F4 __asm__("D_0060A954");
extern "C" s32 D_00611F78__0049C3F4 __asm__("D_00611F78");
extern "C" f32 D_00672600__0049C3F4[] __asm__("D_00672600");
extern "C" u8 *D_00612040__0049C3F4 __asm__("D_00612040");
extern "C" f32 D_00609230__0049C3F4[] __asm__("D_00609230");
extern "C" f32 D_005E24D0__0049C3F4[] __asm__("D_005E24D0");
extern "C" s32 D_00611F80__0049C3F4 __asm__("D_00611F80");
extern "C" u32 D_00611D5C__0049C3F4 __asm__("D_00611D5C");
extern "C" u8 *D_00611FFC__0049C3F4 __asm__("D_00611FFC");
extern "C" u64 D_0060AA10__0049C3F4 __asm__("D_0060AA10");
extern "C" s32 D_0060A988__0049C3F4 __asm__("D_0060A988");
extern "C" u8 *D_0060AB14__0049C3F4 __asm__("D_0060AB14");

extern "C" void func_0049C3F4(u8 *obj, u8 **cursor)
{
    s64 frame[30] __attribute__((aligned(16)));
    u8 *sp = (u8 *)frame;
    u8 *tmp = sp + 0x20;
    u8 *entry;
    u8 *header;
    u8 *p;
    u8 *data;
    u8 *src;
    u8 *props;
    u8 *material;
    u8 *tex;
    u8 *other;
    u8 *matrix;
    u8 *desc;
    u32 start;
    u32 end;
    u32 flags;
    u32 count;
    u32 index;
    u32 level;
    u32 exponent;
    u32 size;
    u32 addr;
    u32 tag;
    u64 mask;
    u64 value;
    f32 scale;
    f32 factor;
    f32 m[16];
    f32 v[16];
    f32 result[16];
    f32 acc;
    s32 active;
    s32 compact;
    s32 i;
    s32 j;
    s32 k;
    union {
        f32 f;
        u32 u;
    } bits;

    *(s32 *)(sp + 0xE0) = 0;
    func_0050E6C0__0049C3F4(*(u8 **)(obj + 0x08), sp, (s32 *)(sp + 0xE0));

    active = *(s32 *)(sp + 0xE0) != 0;
    entry = D_006742A0__0049C3F4 + active * 12;
    start = *(u32 *)(entry + 0x00);
    end = *(u32 *)(entry + 0x04);

    if (start != D_0060A954__0049C3F4) {
        D_0060A954__0049C3F4 = start;
        *(u32 *)(*cursor + 0x00) = 0x30000000U | ((end - start) >> 4);
        *(u32 *)(*cursor + 0x04) = start;
        *(u32 *)(*cursor + 0x08) = 0;
        *(u32 *)(*cursor + 0x0C) = 0;
        *cursor = *cursor + 0x10;
    }

    header = *cursor;
    *cursor = header + 0x10;
    *(u32 *)(header + 0x10) = 0;
    *cursor = header + 0x14;
    *(u32 *)(header + 0x14) = 0x01000101U;
    *cursor = header + 0x18;
    *(u32 *)(header + 0x18) = 0x11000000U;
    *cursor = header + 0x1C;

    src = *(u8 **)(obj + 0x08);
    index = (u32)D_00611F78__0049C3F4;
    props = *(u8 **)(src + 0x50);
    mask = (u64)(s64)(s32)(1U << (index & 31));
    if ((*(u64 *)(props + 0x00) & mask) == mask) {
        p = *(u8 **)(props + 0x08 + (index << 2));
        scale = *(f32 *)(p + 0x0C);
    } else {
        scale = D_00672600__0049C3F4[0];
    }

    compact = !active &&
              *(s32 *)(D_00612040__0049C3F4 + 0x04) == *(s32 *)(obj + 0x04) &&
              *(s32 *)(D_00612040__0049C3F4 + 0x10) == *(s32 *)(obj + 0x10);

    p = *cursor;
    if (compact) {
        *(u32 *)p = 0x6C02002AU;
        data = p + 4;
        *cursor = data + 0x20;
    } else {
        *(u32 *)p = 0x6C0C002AU;
        data = p + 4;
        *cursor = data + 0xC0;
    }

    src = *(u8 **)(obj + 0x08);
    for (i = 0; i < 0x40; i += 0x10) {
        s32 a = *(s32 *)(src + i + 0x00);
        s32 b = *(s32 *)(src + i + 0x04);
        s32 c = *(s32 *)(src + i + 0x08);
        s32 d = *(s32 *)(src + i + 0x0C);
        *(s32 *)(tmp + i + 0x00) = a;
        *(s32 *)(tmp + i + 0x04) = b;
        *(s32 *)(tmp + i + 0x08) = c;
        *(s32 *)(tmp + i + 0x0C) = d;
    }

    *(f32 *)(data + 0x00) = *(f32 *)(tmp + 0x00);
    *(f32 *)(data + 0x04) = *(f32 *)(tmp + 0x04);
    *(f32 *)(data + 0x08) = *(f32 *)(tmp + 0x08);
    *(f32 *)(data + 0x0C) = *(f32 *)(tmp + 0x0C);

    src = *(u8 **)(obj + 0x08);
    for (i = 0; i < 0x40; i += 0x10) {
        s32 a = *(s32 *)(src + i + 0x00);
        s32 b = *(s32 *)(src + i + 0x04);
        s32 c = *(s32 *)(src + i + 0x08);
        s32 d = *(s32 *)(src + i + 0x0C);
        *(s32 *)(tmp + i + 0x00) = a;
        *(s32 *)(tmp + i + 0x04) = b;
        *(s32 *)(tmp + i + 0x08) = c;
        *(s32 *)(tmp + i + 0x0C) = d;
    }

    *(f32 *)(data + 0x10) = *(f32 *)(tmp + 0x30);
    *(f32 *)(data + 0x14) = *(f32 *)(tmp + 0x34);
    *(f32 *)(data + 0x18) = *(f32 *)(tmp + 0x38);
    *(f32 *)(data + 0x1C) = *(f32 *)(tmp + 0x3C);

    src = *(u8 **)(obj + 0x08);
    flags = *(u32 *)(src + 0x48);
    *(f32 *)(data + 0x1C) = scale;
    *(s32 *)(data + 0x0C) = flags != 0;

    if (!compact) {
        f32 w = D_005E24D0__0049C3F4[3] + D_00609230__0049C3F4[3];
        f32 x = D_005E24D0__0049C3F4[0] + D_00609230__0049C3F4[0];
        f32 y = D_005E24D0__0049C3F4[1] + D_00609230__0049C3F4[1];
        f32 z = D_005E24D0__0049C3F4[2] + D_00609230__0049C3F4[2];

        *(f32 *)(tmp + 0x0C) = w;
        *(f32 *)(tmp + 0x00) = x;
        *(f32 *)(tmp + 0x04) = y;
        *(f32 *)(tmp + 0x08) = z;
        *(f32 *)(data + 0x40) = x;
        *(f32 *)(data + 0x44) = *(f32 *)(tmp + 0x04);
        *(f32 *)(data + 0x48) = *(f32 *)(tmp + 0x08);
        *(f32 *)(data + 0x4C) = *(f32 *)(tmp + 0x0C);

        material = *(u8 **)(obj + 0x10);
        *(f32 *)(data + 0x50) = *(f32 *)(material + 0x28);

        material = *(u8 **)(obj + 0x10);
        index = (u32)D_00611F80__0049C3F4;
        flags = *(u32 *)(material + 0x20);
        flags |= *(u32 *)(material + 0x24) << 2;
        mask = (u64)(s64)(s32)(1U << (index & 31));
        *(u32 *)(data + 0x54) = flags;

        src = *(u8 **)(obj + 0x08);
        props = *(u8 **)(src + 0x50);
        if ((*(u64 *)(props + 0x00) & mask) == mask) {
            D_00611D5C__0049C3F4 = *(u32 *)(props + 0x08 + (index << 2));
        } else {
            D_00611D5C__0049C3F4 = *(u32 *)(D_00611FFC__0049C3F4 + 0x3C8);
        }

        material = *(u8 **)(obj + 0x10);
        other = *(u8 **)(D_00611FFC__0049C3F4 + 0x1E8);
        tex = *(u8 **)(material + 0x1C);

        if (*(u32 *)(other + 0x00) & 0x400) {
            other = 0;
        }

        if (*(u64 *)(tex + 0x08) < D_0060AA10__0049C3F4 ||
            (other && *(u64 *)(other + 0x08) < D_0060AA10__0049C3F4)) {
            flags = *(u32 *)(tex + 0x00);
            if ((flags & 0xFF) == 0x0D) {
                index = D_00611D5C__0049C3F4 % *(u32 *)(tex + 0x68);
                p = *(u8 **)(tex + 0x6C);
                tex = *(u8 **)(p + (index << 2));
                flags = *(u32 *)(tex + 0x00);
            }
            if ((flags & 0xFF) == 0x0E) {
                tex = *(u8 **)(tex + 0x68);
                flags = *(u32 *)(tex + 0x00);
            }

            if (other) {
                if (*(u64 *)(tex + 0x08) < D_0060AA10__0049C3F4 ||
                    *(u64 *)(other + 0x08) < D_0060AA10__0049C3F4) {
                    if ((flags & 0x400) &&
                        (!*(s32 *)(tex + 0x44) || (flags & 0x800))) {
                        func_0050A2D0__0049C3F4(cursor, other);
                    } else {
                        func_0050A2F4__0049C3F4(cursor, tex, other);
                    }
                }
            } else {
                if (*(u64 *)(tex + 0x08) < D_0060AA10__0049C3F4) {
                    if (!(flags & 0x400) ||
                        (*(s32 *)(tex + 0x44) && !(flags & 0x800))) {
                        func_0050A2D0__0049C3F4(cursor, tex);
                    }
                }
            }
        }

        material = *(u8 **)(obj + 0x10);
        desc = *(u8 **)(obj + 0x0C);
        tex = *(u8 **)(material + 0x1C);
        factor = *(f32 *)(desc + 0x10);

        if (*(u8 *)(tex + 0x00) == 0x0D) {
            index = D_00611D5C__0049C3F4 % *(u32 *)(tex + 0x68);
            p = *(u8 **)(tex + 0x6C);
            tex = *(u8 **)(p + (index << 2));
        }

        *(u64 *)(data + 0x20) = *(u64 *)(tex + 0x20);
        count = *(u32 *)(tex + 0x38);

        if (count < 2 || factor == 0.0f) {
            value = 0x60;
        } else {
            bits.f = *(f32 *)(D_00611FFC__0049C3F4 + 0x370) * factor;
            level = *(u32 *)(tex + 0x50);
            bits.f = bits.f * *(f32 *)(tex + 0x54);
            bits.f = bits.f * bits.f;
            bits.f = bits.f * bits.f;
            bits.f = bits.f * bits.f;
            bits.f = bits.f * bits.f;
            exponent = ((bits.u >> 23) & 0xFF) - 0x7FU;
            exponent -= (u32)D_0060A988__0049C3F4;
            value = ((u64)(count - (level + 1U)) << 2) | 0x120U;
            value |= (u64)(0U - (level << 4) - exponent) << 32;
        }

        *(u64 *)(data + 0x28) = value;
        *(u64 *)(data + 0x30) = *(u64 *)(tex + 0x28);
        *(u64 *)(data + 0x38) = *(u64 *)(tex + 0x30);

        if (active) {
            src = *(u8 **)(obj + 0x08);
            p = *(u8 **)(D_0060AB14__0049C3F4 + 0x54);
            matrix = *(u8 **)(p + 0x30);

            for (i = 0; i < 0x40; i += 0x10) {
                s32 a = *(s32 *)(src + i + 0x00);
                s32 b = *(s32 *)(src + i + 0x04);
                s32 c = *(s32 *)(src + i + 0x08);
                s32 d = *(s32 *)(src + i + 0x0C);
                *(s32 *)(tmp + i + 0x00) = a;
                *(s32 *)(tmp + i + 0x04) = b;
                *(s32 *)(tmp + i + 0x08) = c;
                *(s32 *)(tmp + i + 0x0C) = d;
            }

            *(u8 **)(sp + 0x64) = matrix;
            *(u8 **)(sp + 0x60) = tmp;

            for (i = 0; i < 16; ++i) {
                v[i] = *(f32 *)(tmp + i * 4);
                m[i] = *(f32 *)(matrix + i * 4);
            }

            for (i = 0; i < 4; ++i) {
                k = i * 4;
                for (j = 0; j < 4; ++j) {
                    acc = m[j] * v[k];
                    acc = acc + m[4 + j] * v[k + 1];
                    acc = acc + m[8 + j] * v[k + 2];
                    result[k + j] = acc + m[12 + j] * v[k + 3];
                }
            }

            for (i = 0; i < 4; ++i) {
                *(f32 *)(data + 0x80 + i * 4) = result[i];
            }
            for (i = 0; i < 4; ++i) {
                *(f32 *)(data + 0x90 + i * 4) = result[4 + i];
            }
            for (i = 0; i < 4; ++i) {
                *(f32 *)(data + 0xB0 + i * 4) = result[12 + i];
            }
            for (i = 0; i < 4; ++i) {
                *(f32 *)(data + 0xA0 + i * 4) = result[8 + i];
            }

            tex = *(u8 **)(matrix + 0x88);
            if (*(u8 *)(tex + 0x00) == 0x0D) {
                index = D_00611D5C__0049C3F4 % *(u32 *)(tex + 0x68);
                p = *(u8 **)(tex + 0x6C);
                tex = *(u8 **)(p + (index << 2));
            }

            *(u64 *)(data + 0x60) = *(u64 *)(tex + 0x20);
            *(u64 *)(data + 0x68) = 0x60;
            *(u64 *)(data + 0x70) = *(u64 *)(tex + 0x28);
            *(u64 *)(data + 0x78) = *(u64 *)(tex + 0x30);
        }
    }

    p = *cursor;
    while ((u32)p & 0x0F) {
        *(u32 *)p = 0;
        p += 4;
        *cursor = p;
    }

    size = (((u32)*cursor - (u32)header) >> 4) - 1U;
    if (size) {
        *(u64 *)(header + 0x08) = 0;
        *(u64 *)(header + 0x00) = (u64)(size | 0x10000000U);
    } else {
        *cursor = header;
    }

    desc = *(u8 **)(obj + 0x0C);
    p = *cursor;
    tag = *(u32 *)(desc + 0x04);
    addr = *(u32 *)(desc + 0x00);
    *(u32 *)(p + 0x00) = tag | 0x30000000U;
    *(u32 *)(*cursor + 0x04) = addr;

    p = *cursor;
    *cursor = p + 0x08;
    *(u32 *)(p + 0x08) = (*(u32 *)(entry + 0x08) >> 3) | 0x14000000U;
    *cursor = p + 0x0C;
    *(u32 *)(p + 0x0C) = 0;
    *cursor = p + 0x10;
    *(volatile u32 *)0x700003D0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049C3F4", func_0049C3F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0050869C__0049CC8C(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" M2C_UNK func_004D2E74__0049CC8C(M2C_UNK *, void *, void *) __asm__("func_004D2E74");
extern "C" s32 *D_0060A08C__0049CC8C __asm__("D_0060A08C");
extern "C" s32 D_006110D4__0049CC8C __asm__("D_006110D4");
extern "C" M2C_UNK D_00612050__0049CC8C __asm__("D_00612050");

extern "C" void func_0049CC8C(void *arg0) {
    s64 sp[4];
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) D_006110D4__0049CC8C;
    D_006110D4__0049CC8C += 1;
    M2C_FIELD(temp_6, M2C_UNK (**)(void *, void *, void *), 0x14)(sp, arg0 + M2C_FIELD(temp_6, s16 *, 0x10), temp_6);
    func_004D2E74__0049CC8C(&D_00612050__0049CC8C, sp, arg0);
    D_0060A08C__0049CC8C = func_0050869C__0049CC8C(0x1101, 0x100, 0x40, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0049C3F4", func_0049CC8C);
#endif

extern "C" s32 D_006093D8;

extern "C" void func_0049CD14(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (D_006093D8 << 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0049C3F4", D_00672608);

INCLUDE_RODATA("asm/nonmatchings/cod/0049C3F4", D_00672610);
