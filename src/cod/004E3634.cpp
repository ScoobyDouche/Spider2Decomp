#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 481/481 seeds, cover 0.98; arm 77/77 states, cover 0.98 (drafted by LLM) */
extern "C" u8 D_0060A840__004E3634[] __asm__("D_0060A840");
extern "C" u8 D_0060A850__004E3634[] __asm__("D_0060A850");
extern "C" u8 D_00678650__004E3634[] __asm__("D_00678650");
extern "C" u8 D_00679470__004E3634[] __asm__("D_00679470");
extern "C" u8 D_00679490__004E3634[] __asm__("D_00679490");
extern "C" u8 D_006794A0__004E3634[] __asm__("D_006794A0");

struct BitReader_004E3634 {
    u8 *cursor;
    u32 bits;
    u32 next;
    u32 left;

    u32 read(u32 width)
    {
        u32 value = bits;
        if (left < width) {
            value |= next << (left & 31);
            bits = next >> ((width - left) & 31);
            left += 32 - width;
            next = *(u32 *)cursor;
            cursor += 4;
        } else {
            bits >>= width & 31;
            left -= width;
        }
        return value & ((1U << (width & 31)) - 1U);
    }

    u32 finish(u32 width)
    {
        u32 value = bits;
        if (left < width) {
            value |= next << (left & 31);
            left += 32 - width;
            cursor += 4;
        } else {
            left -= width;
        }
        return value & ((1U << (width & 31)) - 1U);
    }
};

extern "C" void func_004E3634(s32 unused, u8 *ctx, u8 **out, u8 **stream, u32 count)
{
    struct Frame {
        f32 v[4];
        s32 temp;
        u8 *context;
        u8 **output;
        u32 count;
        f32 *scale;
        u8 *values;
        s32 nextIndex;
        u32 pad;
        s64 saved15[2];
        s64 saved24[2];
        s64 saved25[2];
    } frame;

    frame.output = out;
    frame.context = ctx;

    u8 **data = *(u8 ***)(ctx + 0x0C);
    u8 **params = *(u8 ***)(ctx + 0x08);
    frame.count = count;

    *out = (u8 *)(((u32)*out + 15U) & ~15U);
    frame.scale = (f32 *)(((u32)*data + 3U) & ~3U);
    *data = (u8 *)frame.scale + 4;
    *params = (u8 *)(((u32)*params + 3U) & ~3U);
    *data = (u8 *)(((u32)*data + 15U) & ~15U);

    u8 *desc = *(u8 **)(ctx + 4);
    s32 i = 0;

    while (i < *(s32 *)(desc + 0x28)) {
        u8 *owner = *(u8 **)(ctx + 0);
        s32 index = (s32)((u32)i + *(u32 *)(desc + 0x24));
        frame.nextIndex = i + 1;
        u8 *mask = *(u8 **)(owner + 0x60);
        s32 word = index / 32;

        if (*(u32 *)(mask + word * 4) & (1U << (index & 31))) {
            u8 *p = *stream;
            u32 length = *(u8 *)p;
            u8 *obj = *out;
            u8 *param = *params;
            *stream = p + 1;

            s32 j;
            for (j = 0; j < 3; ++j) {
                u8 *entry = (u8 *)((u32)obj + 0x40U + (u32)j * 0x10U);

                if (entry != 0) {
                    *(u8 **)(entry + 0) = p + 1;
                    *(u16 *)(entry + 6) = 0;
                    *(u8 *)(entry + 4) = 0;
                    *(u8 *)(entry + 5) = 0xFF;
                }

                p = *stream + length;
                *stream = p;
                length = *(u8 *)p;
                *stream = p + 1;
            }

            if (obj != 0) {
                f32 paramScale = *(f32 *)(param + 4);
                f32 factor = *frame.scale * paramScale;
                u8 *entries = obj + 0x10;
                frame.values = obj + 0x28;

                for (j = 0; j < 3; ++j) {
                    u8 *entry = entries + j * 8;
                    *(u8 *)(entry + 5) = 0xFF;
                    *(u16 *)(entry + 6) = 0;
                }

                *(u8 **)(obj + 0x10) = p + 1;
                *(u8 *)(obj + 0x14) = 0;

                for (j = 0; j < 3; ++j) {
                    u8 *entry = entries + j * 8;
                    u8 *src = *(u8 **)(entry + 0);
                    u32 shift = *(u8 *)(entry + 4) + (((u32)src & 3U) << 3);
                    u8 *aligned = (u8 *)((u32)src & ~3U);
                    BitReader_004E3634 reader;
                    reader.bits = *(u32 *)(aligned + 0) >> (shift & 31);
                    reader.next = *(u32 *)(aligned + 4);
                    reader.left = 32U - shift;
                    reader.cursor = aligned + 8;

                    u32 offset = 0;
                    u32 value;
                    u32 selector;
                    u32 width;
                    s32 result;
                    f32 magnitude;

                    if (j < 2) {
                        if (reader.read(1) != 0)
                            offset = reader.read(11) + 0x100;
                    }

                    value = reader.read(5);
                    *(u8 *)(entry + 5) = (u8)value;

                    if (factor < 0.0f) {
                        magnitude = -factor;
                        *(u8 *)(entry + 5) = (u8)(value + 0x20);
                    } else {
                        magnitude = factor;
                    }

                    selector = reader.read(2);
                    width = *(u32 *)(D_0060A840__004E3634 + selector * 4);
                    value = reader.read(width);
                    result = (s32)value >> 1;
                    if (value & 1)
                        result = -result;

                    f32 component = (f32)result * *(f32 *)D_00678650__004E3634;
                    frame.v[j] = component * magnitude;

                    if (factor < 0.0f) {
                        selector = reader.read(2);
                        width = *(u32 *)(D_0060A840__004E3634 + selector * 4);
                        value = reader.finish(width);
                        result = (s32)value >> 1;
                        if (value & 1)
                            result = -result;
                    } else {
                        value = reader.bits;
                        if (reader.left < 12)
                            value |= reader.next << (reader.left & 31);
                        value &= 0xFFF;

                        if ((value & 0x1F) == 0) {
                            u32 exponent = ((value >> 5) & 15) + 9;
                            u32 mantissa = value >> 9;
                            if ((mantissa & 4) == 0)
                                mantissa -= 7;
                            result = (s32)(mantissa << exponent);
                            width = 12;
                        } else if (value & 1) {
                            u32 exponent = ((value >> 1) & 7) + 1;
                            u32 mantissa = (value >> 4) & 7;
                            if ((mantissa & 4) == 0)
                                mantissa -= 7;
                            result = (s32)(mantissa << exponent);
                            width = 7;
                        } else {
                            result = (s32)((value >> 1) & 15) - 8;
                            width = 5;
                        }

                        if (reader.left < width) {
                            reader.cursor += 4;
                            reader.left += 32 - width;
                        } else {
                            reader.left -= width;
                        }
                    }

                    *(s32 *)(frame.values + j * 4) = result;

                    u32 consumed = 32U - reader.left;
                    *(u8 *)(entry + 4) = (u8)(consumed & 7);
                    u8 *position = reader.cursor + (consumed >> 3) - 8;
                    *(u8 **)(entry + 0) = position;

                    if (offset != 0) {
                        u8 *following = entries + (j + 1) * 8;
                        *(u8 **)(following + 0) = position + (offset >> 3);
                        *(u8 *)(following + 4) =
                            (u8)(*(u8 *)(entry + 4) + (offset & 7));

                        if (*(u8 *)(following + 4) >= 8) {
                            *(u8 **)(following + 0) =
                                *(u8 **)(following + 0) + 1;
                            *(u8 *)(following + 4) =
                                (u8)(*(u8 *)(following + 4) - 8);
                        }
                    } else if (j < 2) {
                        u8 savedBit = *(u8 *)(entry + 4);

                        if (frame.count >= 3) {
                            u32 remaining = frame.count - 2;
                            u32 pending = *(u16 *)(entry + 6);

                            if (pending != 0) {
                                if (remaining < pending) {
                                    u32 n = remaining & 0xFFFF;
                                    *(u16 *)(entry + 6) = (u16)(pending - n);
                                    pending = n;
                                    remaining = 0;
                                } else {
                                    *(u16 *)(entry + 6) = 0;
                                    remaining -= pending;
                                }

                                while (pending != 0) {
                                    pending = (pending - 1) & 0xFFFF;
                                    frame.temp = 0;
                                }
                            }

                            if (remaining != 0) {
                                u32 fn = *(u32 *)(D_0060A850__004E3634 +
                                    *(u8 *)(entry + 5) * 4);

                                frame.saved15[0] = (s64)(s32)(u32)params;
                                frame.saved15[1] = 0;
                                frame.saved24[0] = 1;
                                frame.saved24[1] = 0;
                                frame.saved25[0] = (s64)(s32)(u32)data;
                                frame.saved25[1] = 0;

                                s32 ret = ((s32 (*)(u8 *, s32 *, s32, u32))fn)(
                                    entry, &frame.temp, 0, remaining);
                                *(u16 *)(entry + 6) = (u16)ret;

                                data = (u8 **)(u32)frame.saved25[0];
                                params = (u8 **)(u32)frame.saved15[0];
                            }
                        }

                        u8 *following = entries + (j + 1) * 8;
                        *(u8 **)(following + 0) = *(u8 **)(entry + 0);
                        *(u8 *)(following + 4) = *(u8 *)(entry + 4);
                        *(u8 **)(entry + 0) = position;
                        *(u8 *)(entry + 4) = savedBit;
                        *(u16 *)(entry + 6) = 0;
                    }
                }

                f32 x = frame.v[0];
                f32 y = frame.v[1];
                f32 z = frame.v[2];
                f32 xx = x * x;
                f32 yy = y * y;
                f32 zz = z * z;
                f32 k = *(f32 *)(D_00679470__004E3634 + 0);
                f32 base = *(f32 *)(D_00679490__004E3634 + 0);
                f32 sum = xx + yy;
                f32 product = k * zz;
                sum = sum + product;
                f32 q = EE_SQRT(base - sum);
                f32 qx = 0.0f + q;
                f32 vx = *(f32 *)(D_006794A0__004E3634 + 0);
                f32 vw = *(f32 *)(D_006794A0__004E3634 + 12);
                f32 ax = vx * x;
                f32 aw = vw * x;
                f32 ay = 0.0f + y;
                f32 az = 0.0f + z;
                f32 rx = ax + 0.0f * qx;
                f32 ry = ay + 0.0f * qx;
                f32 rz = az + 0.0f * qx;
                f32 rw = aw + 1.0f * qx;

                *(u8 *)(obj + 0x15) = (u8)(*(u8 *)(obj + 0x15) | 0x80);
                *(f32 *)(obj + 0x00) = rx;
                *(f32 *)(obj + 0x04) = ry;
                *(f32 *)(obj + 0x08) = rz;
                *(f32 *)(obj + 0x0C) = rw;
            }

            *stream = *stream + length;
            *out = *out + 0x70;
            *data = *data + 0x20;
        }

        *params = *params + 8;
        i = frame.nextIndex;
        desc = *(u8 **)(ctx + 4);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E3634", func_004E3634);
#endif
