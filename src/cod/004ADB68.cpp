#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" f32 D_00672ABC__004ADB68 __asm__("D_00672ABC");
extern "C" u8 D_0065D890__004ADB68[] __asm__("D_0065D890");
extern "C" u8 D_0065D840__004ADB68[] __asm__("D_0065D840");
extern "C" u8 D_006516F8__004ADB68[] __asm__("D_006516F8");

extern "C" void func_004ADB68(u8 *arg0, s32 arg1, u8 *it, f32 scale)
{
    struct Iterator {
        u8 *vt;
        u8 *owner;
        u32 index;
        s32 data0;
        s32 data1;
        s32 data2;
        s32 data3;
        u32 pos;
    } tmp;

    u8 *src;
    u8 *owner;
    u8 *entry;
    u8 *vec;
    u32 count;
    u32 skip;
    u32 i;
    u32 pos;
    u32 index;
    u32 length;
    s32 a, b, c, d;
    f32 x, y, z;

    if (arg0 == 0) {
        if (scale != D_00672ABC__004ADB68) {
            while (*(u32 *)(it + 0x1C) < *(u32 *)(it + 0x0C) &&
                   *(u32 *)(it + 0x08) < *(u32 *)(*(u8 **)(it + 0x04) + 0x08)) {
                tmp.vt = D_0065D890__004ADB68;
                tmp.owner = *(u8 **)(it + 0x04);
                tmp.index = *(u32 *)(it + 0x08);
                tmp.data0 = *(s32 *)(it + 0x0C);
                tmp.data1 = *(s32 *)(it + 0x10);
                tmp.data2 = *(s32 *)(it + 0x14);
                tmp.data3 = *(s32 *)(it + 0x18);
                tmp.vt = D_0065D840__004ADB68;
                tmp.pos = *(u32 *)(it + 0x1C);

                vec = (u8 *)tmp.data3 + (tmp.pos << 4);
                x = *(f32 *)(vec + 0x00) * scale;
                y = *(f32 *)(vec + 0x04) * scale;
                z = *(f32 *)(vec + 0x08) * scale;
                *(f32 *)(vec + 0x00) = x;
                *(f32 *)(vec + 0x04) = y;
                *(f32 *)(vec + 0x08) = z;

                pos = *(u32 *)(it + 0x1C) + 1;
                tmp.vt = D_006516F8__004ADB68;
                owner = *(u8 **)(it + 0x04);
                *(u32 *)(it + 0x1C) = pos;
                index = *(u32 *)(it + 0x08);

                if (index < *(u32 *)(owner + 0x08)) {
                    length = *(u32 *)(it + 0x0C);
                    if (pos >= length) {
                        ++index;
                        *(u32 *)(it + 0x08) = index;
                        pos = pos + 2 - length;
                        *(u32 *)(it + 0x1C) = pos;

                        while (index < *(u32 *)(owner + 0x08)) {
                            entry = *(u8 **)(owner + 0x0C) + (index << 4);
                            if (pos < *(u32 *)(entry + 0x00))
                                break;

                            index = *(u32 *)(it + 0x08);
                            pos = *(u32 *)(it + 0x1C);
                            entry = *(u8 **)(owner + 0x0C) + (index << 4);
                            pos = pos + 2 - *(u32 *)(entry + 0x00);
                            ++index;
                            *(u32 *)(it + 0x08) = index;
                            *(u32 *)(it + 0x1C) = pos;
                        }

                        owner = *(u8 **)(it + 0x04);
                        index = *(u32 *)(it + 0x08);
                        entry = *(u8 **)(owner + 0x0C) + (index << 4);
                        a = *(s32 *)(entry + 0x00);
                        b = *(s32 *)(entry + 0x04);
                        c = *(s32 *)(entry + 0x08);
                        d = *(s32 *)(entry + 0x0C);
                        *(s32 *)(it + 0x0C) = a;
                        *(s32 *)(it + 0x10) = b;
                        *(s32 *)(it + 0x14) = c;
                        *(s32 *)(it + 0x18) = d;
                    }
                }
            }
        }
    } else if (*(s32 *)(arg0 + 0x04) & 1) {
        src = *(u8 **)(arg0 + 0x08);

        do {
            count = *(u16 *)(src + 0x00);
            skip = *(u16 *)(src + 0x02);
            src += 4;

            for (i = 0; i < count; ++i) {
                tmp.vt = D_0065D890__004ADB68;
                tmp.owner = *(u8 **)(it + 0x04);
                tmp.index = *(u32 *)(it + 0x08);
                pos = *(u32 *)(it + 0x1C);
                tmp.data0 = *(s32 *)(it + 0x0C);
                tmp.data1 = *(s32 *)(it + 0x10);
                tmp.data2 = *(s32 *)(it + 0x14);
                tmp.data3 = *(s32 *)(it + 0x18);
                tmp.vt = D_0065D840__004ADB68;
                tmp.pos = pos;

                vec = (u8 *)tmp.data3 + (pos << 4);
                x = *(f32 *)(src + 0x00) * scale;
                y = *(f32 *)(src + 0x04) * scale;
                z = *(f32 *)(src + 0x08) * scale;
                x = *(f32 *)(vec + 0x00) + x;
                y = *(f32 *)(vec + 0x04) + y;
                z = *(f32 *)(vec + 0x08) + z;
                *(f32 *)(vec + 0x00) = x;
                *(f32 *)(vec + 0x04) = y;
                *(f32 *)(vec + 0x08) = z;

                pos = *(u32 *)(it + 0x1C) + 1;
                tmp.vt = D_006516F8__004ADB68;
                owner = *(u8 **)(it + 0x04);
                *(u32 *)(it + 0x1C) = pos;
                index = *(u32 *)(it + 0x08);
                src += 0x0C;

                if (index < *(u32 *)(owner + 0x08)) {
                    length = *(u32 *)(it + 0x0C);
                    if (pos >= length) {
                        ++index;
                        *(u32 *)(it + 0x08) = index;
                        pos = pos + 2 - length;
                        *(u32 *)(it + 0x1C) = pos;

                        while (index < *(u32 *)(owner + 0x08)) {
                            entry = *(u8 **)(owner + 0x0C) + (index << 4);
                            if (pos < *(u32 *)(entry + 0x00))
                                break;

                            index = *(u32 *)(it + 0x08);
                            pos = *(u32 *)(it + 0x1C);
                            entry = *(u8 **)(owner + 0x0C) + (index << 4);
                            pos = pos + 2 - *(u32 *)(entry + 0x00);
                            ++index;
                            *(u32 *)(it + 0x08) = index;
                            *(u32 *)(it + 0x1C) = pos;
                        }

                        owner = *(u8 **)(it + 0x04);
                        index = *(u32 *)(it + 0x08);
                        entry = *(u8 **)(owner + 0x0C) + (index << 4);
                        a = *(s32 *)(entry + 0x00);
                        b = *(s32 *)(entry + 0x04);
                        c = *(s32 *)(entry + 0x08);
                        d = *(s32 *)(entry + 0x0C);
                        *(s32 *)(it + 0x0C) = a;
                        *(s32 *)(it + 0x10) = b;
                        *(s32 *)(it + 0x14) = c;
                        *(s32 *)(it + 0x18) = d;
                    }
                }
            }

            pos = *(u32 *)(it + 0x1C) + skip;
            owner = *(u8 **)(it + 0x04);
            index = *(u32 *)(it + 0x08);
            *(u32 *)(it + 0x1C) = pos;

            if (index < *(u32 *)(owner + 0x08)) {
                length = *(u32 *)(it + 0x0C);
                if (pos >= length) {
                    ++index;
                    *(u32 *)(it + 0x08) = index;
                    pos = pos + 2 - length;
                    *(u32 *)(it + 0x1C) = pos;

                    while (index < *(u32 *)(owner + 0x08)) {
                        entry = *(u8 **)(owner + 0x0C) + (index << 4);
                        if (pos < *(u32 *)(entry + 0x00))
                            break;

                        index = *(u32 *)(it + 0x08);
                        pos = *(u32 *)(it + 0x1C);
                        entry = *(u8 **)(owner + 0x0C) + (index << 4);
                        pos = pos + 2 - *(u32 *)(entry + 0x00);
                        ++index;
                        *(u32 *)(it + 0x08) = index;
                        *(u32 *)(it + 0x1C) = pos;
                    }

                    owner = *(u8 **)(it + 0x04);
                    index = *(u32 *)(it + 0x08);
                    entry = *(u8 **)(owner + 0x0C) + (index << 4);
                    a = *(s32 *)(entry + 0x00);
                    b = *(s32 *)(entry + 0x04);
                    c = *(s32 *)(entry + 0x08);
                    d = *(s32 *)(entry + 0x0C);
                    *(s32 *)(it + 0x0C) = a;
                    *(s32 *)(it + 0x10) = b;
                    *(s32 *)(it + 0x14) = c;
                    *(s32 *)(it + 0x18) = d;
                }
            }
        } while (skip != 0);
    }

    *(u8 **)(it + 0x00) = D_006516F8__004ADB68;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004ADB68", func_004ADB68);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004ADB68", D_00672ABC);

INCLUDE_RODATA("asm/nonmatchings/cod/004ADB68", D_00672B10);
