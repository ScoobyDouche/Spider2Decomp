#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00673180__004A4670[] __asm__("D_00673180");
extern "C" u8 D_00673120__004A4670[] __asm__("D_00673120");
extern "C" u8 D_006516F8__004A4670[] __asm__("D_006516F8");

extern "C" void func_004A4670(s32, u8 *arg1)
{
    s32 frame[64];
    u8 *sp = (u8 *)frame;
    u8 *cur = sp + 0x30;
    u8 *owner = *(u8 **)(arg1 + 0x3C);
    u8 *src;
    u8 *dst;
    u8 *p;
    u8 *q;
    u8 *data;
    u8 *types;
    u32 index;
    u32 pos;
    u32 count;
    u32 i;
    u32 word;
    u32 a;
    u32 b;
    u32 nextA[3];
    u32 nextB;
    s32 nextType[3];
    s32 type;
    s32 j;
    s32 k;
    u32 value;

    *(u8 **)(cur + 0x00) = D_00673180__004A4670;
    *(u8 **)(cur + 0x04) = owner;
    *(u32 *)(cur + 0x08) = 0;
    src = *(u8 **)(owner + 0x0C);
    for (j = 0; j < 0x18; j += 4)
    {
        if ((u32)src & 3)
        {
            word = (u32)*(volatile u8 *)(src + j);
            word |= (u32)*(volatile u8 *)(src + j + 1) << 8;
            word |= (u32)*(volatile u8 *)(src + j + 2) << 16;
            word |= (u32)*(volatile u8 *)(src + j + 3) << 24;
            *(s32 *)(cur + 0x0C + j) = (s32)word;
        }
        else
            *(s32 *)(cur + 0x0C + j) = *(s32 *)(src + j);
    }
    *(u32 *)(cur + 0x24) = 0;
    *(u8 **)(cur + 0x00) = D_00673120__004A4670;

    *(u8 **)(sp + 0x00) = D_00673180__004A4670;
    *(u8 **)(sp + 0x04) = *(u8 **)(cur + 0x04);
    *(u32 *)(sp + 0x08) = *(u32 *)(cur + 0x08);
    for (j = 0; j < 0x18; j += 4)
        *(s32 *)(sp + 0x0C + j) = *(s32 *)(cur + 0x0C + j);
    *(u8 **)(sp + 0x60) = D_00673120__004A4670;
    *(u32 *)(sp + 0x24) = *(u32 *)(cur + 0x24);
    *(u8 **)(cur + 0x00) = D_00673120__004A4670;
    *(u8 **)(sp + 0x00) = D_00673120__004A4670;
    for (j = 0; j < 0x28; j += 4)
        *(s32 *)(cur + j) = *(s32 *)(sp + j);
    *(u8 **)(cur + 0x00) = *(u8 **)(sp + 0x60);

    while (*(u32 *)(cur + 0x24) < *(u32 *)(cur + 0x0C) &&
           *(u32 *)(cur + 0x08) < *(u32 *)(*(u8 **)(cur + 0x04) + 0x08))
    {
        for (k = 0; k < 4; k++)
        {
            if (k < 3)
            {
                p = sp + 0x70 + k * 0x30;
                *(u8 **)(p + 0x04) = *(u8 **)(cur + 0x04);
                *(u8 **)(p + 0x00) = D_00673180__004A4670;
                *(u32 *)(p + 0x08) = *(u32 *)(cur + 0x08);
                for (j = 0; j < 0x18; j += 4)
                    *(s32 *)(p + 0x0C + j) = *(s32 *)(cur + 0x0C + j);
                *(u8 **)(p + 0x00) = D_00673120__004A4670;
                pos = *(u32 *)(cur + 0x24) + (u32)k + 1;
            }
            else
            {
                pos = *(u32 *)(cur + 0x24);
                data = *(u8 **)(cur + 0x1C) + pos * 4;
                b = *(u8 *)(data + 1);
                a = *(u8 *)(data + 0);

                for (j = 0; j < 3; j++)
                {
                    q = sp + 0x70 + j * 0x30;
                    i = *(u32 *)(q + 0x24);
                    if (i < *(u32 *)(q + 0x0C) &&
                        *(u32 *)(q + 0x08) < *(u32 *)(*(u8 **)(q + 0x04) + 0x08))
                    {
                        data = *(u8 **)(q + 0x1C) + i * 4;
                        if (j == 0)
                            nextB = *(u8 *)(data + 1);
                        nextA[j] = *(u8 *)(data + 0);
                    }
                }

                types = *(u8 **)(cur + 0x14);
                type = *(u16 *)(types + pos * 2);
                for (j = 0; j < 3; j++)
                {
                    q = sp + 0x70 + j * 0x30;
                    i = *(u32 *)(q + 0x24);
                    nextType[j] = -1;
                    if (i < *(u32 *)(q + 0x0C) &&
                        *(u32 *)(q + 0x08) < *(u32 *)(*(u8 **)(q + 0x04) + 0x08) &&
                        *(u32 *)(q + 0x08) == *(u32 *)(cur + 0x08))
                    {
                        nextType[j] = *(u16 *)(*(u8 **)(q + 0x14) + i * 2);
                    }
                }

                if (type == 1)
                {
                    value = 0x3D0;
                    if (nextType[0] == 1 && a == nextA[0] &&
                        nextType[1] == 1 && nextA[0] == nextA[1] &&
                        nextType[2] == 1 && nextA[0] == nextA[2])
                        value = 0x450;
                    *(u16 *)(types + pos * 2) = (u16)(value >> 3);
                }
                else if (type == 2)
                {
                    value = 0x5F0;
                    if (nextType[0] == 2 && a == nextA[0] && b == nextB)
                        value = 0x6B0;
                    *(u16 *)(types + pos * 2) = (u16)(value >> 3);
                }
                else if (type == 3)
                    *(u16 *)(types + pos * 2) = 0x828 >> 3;
                else if (type == 4)
                    *(u16 *)(types + pos * 2) = 0x918 >> 3;

                *(u8 **)(sp + 0x70) = D_006516F8__004A4670;
                *(u8 **)(sp + 0xD0) = D_006516F8__004A4670;
                *(u8 **)(sp + 0xA0) = D_006516F8__004A4670;
                p = cur;
                pos = *(u32 *)(cur + 0x24) + 1;
            }

            owner = *(u8 **)(p + 0x04);
            index = *(u32 *)(p + 0x08);
            *(u32 *)(p + 0x24) = pos;
            count = *(u32 *)(p + 0x0C);

            if (index < *(u32 *)(owner + 0x08) && pos >= count)
            {
                index++;
                pos = pos + 2 - count;
                *(u32 *)(p + 0x08) = index;
                *(u32 *)(p + 0x24) = pos;

                while (index < *(u32 *)(owner + 0x08))
                {
                    src = *(u8 **)(owner + 0x0C) + index * 0x18;
                    count = *(u32 *)(src + 0x00);
                    if (pos < count)
                        break;
                    index++;
                    pos = pos + 2 - count;
                    *(u32 *)(p + 0x08) = index;
                    *(u32 *)(p + 0x24) = pos;
                }

                src = *(u8 **)(*(u8 **)(p + 0x04) + 0x0C) +
                      *(u32 *)(p + 0x08) * 0x18;
                dst = p + 0x0C;
                for (j = 0; j < 0x18; j += 4)
                {
                    if ((u32)src & 3)
                    {
                        word = (u32)*(volatile u8 *)(src + j);
                        word |= (u32)*(volatile u8 *)(src + j + 1) << 8;
                        word |= (u32)*(volatile u8 *)(src + j + 2) << 16;
                        word |= (u32)*(volatile u8 *)(src + j + 3) << 24;
                        *(s32 *)(dst + j) = (s32)word;
                    }
                    else
                        *(s32 *)(dst + j) = *(s32 *)(src + j);
                }
            }
        }
    }

    *(u32 *)(sp + 0x08) = 0;
    owner = *(u8 **)(sp + 0x04);
    src = *(u8 **)(owner + 0x0C);
    q = sp + 0x0C;
    for (j = 0; j < 0x18; j += 4)
    {
        if ((u32)src & 3)
        {
            word = (u32)*(volatile u8 *)(src + j);
            word |= (u32)*(volatile u8 *)(src + j + 1) << 8;
            word |= (u32)*(volatile u8 *)(src + j + 2) << 16;
            word |= (u32)*(volatile u8 *)(src + j + 3) << 24;
            *(s32 *)(q + j) = (s32)word;
        }
        else
            *(s32 *)(q + j) = *(s32 *)(src + j);
    }

    while (*(u32 *)(sp + 0x08) < *(u32 *)(owner + 0x08) - 1U)
    {
        for (k = 0; k < 2; k++)
        {
            p = sp + 0x70 + k * 0x20;
            i = *(u32 *)(q + 0x00) - 2U + (u32)k;
            *(u16 *)(p + 0x02) = *(u16 *)(*(u8 **)(q + 0x04) + i * 2);
            *(u16 *)(p + 0x04) = *(u16 *)(*(u8 **)(q + 0x08) + i * 2);
            data = *(u8 **)(q + 0x0C);
            if (data != 0)
            {
                *(u16 *)(p + 0x06) = *(u16 *)(data + i * 6);
                *(u16 *)(p + 0x08) = *(u16 *)(data + i * 6 + 2);
                *(u16 *)(p + 0x0A) = *(u16 *)(data + i * 6 + 4);
            }

            data = *(u8 **)(q + 0x10) + i * 4;
            *(u8 *)(p + 0x0C) = *(u8 *)(data + 0);
            *(u8 *)(p + 0x0D) = *(u8 *)(data + 1);
            *(u8 *)(p + 0x0E) = *(u8 *)(data + 2);
            *(u8 *)(p + 0x0F) = *(u8 *)(data + 3);
            value = *(u16 *)(*(u8 **)(q + 0x14) + i * 2);
            if (k == 0)
            {
                *(u16 *)(p + 0x10) = (u16)value;
                *(u8 *)(p + 0x00) |= 0x80;
            }
            else
            {
                *(u8 *)(p + 0x00) |= 0x80;
                *(u16 *)(p + 0x10) = (u16)value;
            }
        }

        index = *(u32 *)(sp + 0x08) + 1;
        owner = *(u8 **)(sp + 0x04);
        *(u32 *)(sp + 0x08) = index;
        src = *(u8 **)(owner + 0x0C) + index * 0x18;
        for (j = 0; j < 0x18; j += 4)
        {
            if ((u32)src & 3)
            {
                word = (u32)*(volatile u8 *)(src + j);
                word |= (u32)*(volatile u8 *)(src + j + 1) << 8;
                word |= (u32)*(volatile u8 *)(src + j + 2) << 16;
                word |= (u32)*(volatile u8 *)(src + j + 3) << 24;
                *(s32 *)(q + j) = (s32)word;
            }
            else
                *(s32 *)(q + j) = *(s32 *)(src + j);
        }

        for (k = 0; k < 2; k++)
        {
            p = sp + 0x70 + k * 0x20;
            *(u16 *)(*(u8 **)(q + 0x04) + k * 2) = *(u16 *)(p + 0x02);
            *(u16 *)(*(u8 **)(q + 0x08) + k * 2) = *(u16 *)(p + 0x04);
            data = *(u8 **)(q + 0x0C);
            if (data != 0)
            {
                *(u16 *)(data + k * 6) = *(u16 *)(p + 0x06);
                *(u16 *)(data + k * 6 + 2) = *(u16 *)(p + 0x08);
                *(u16 *)(data + k * 6 + 4) = *(u16 *)(p + 0x0A);
            }

            data = *(u8 **)(q + 0x10) + k * 4;
            *(u8 *)(data + 0) = *(u8 *)(p + 0x0C);
            *(u8 *)(data + 1) = *(u8 *)(p + 0x0D);
            *(u8 *)(data + 2) = *(u8 *)(p + 0x0E);
            *(u8 *)(data + 3) = *(u8 *)(p + 0x0F);
            *(u16 *)(*(u8 **)(q + 0x14) + k * 2) = *(u16 *)(p + 0x10);
        }

        owner = *(u8 **)(sp + 0x04);
    }

    *(u8 **)(sp + 0x00) = D_006516F8__004A4670;
    *(u8 **)(sp + 0x30) = D_006516F8__004A4670;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A4670", func_004A4670);
#endif
