#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 493/493 seeds, cover 0.99; arm 76/76 states, cover 0.90 (1 impossible states left out) (drafted by LLM) */
extern "C" u8 D_0060A840__004E61E8[] __asm__("D_0060A840");
extern "C" u8 D_0060A850__004E61E8[] __asm__("D_0060A850");
extern "C" f32 D_006787B8__004E61E8 __asm__("D_006787B8");
extern "C" f32 D_00679470__004E61E8[] __asm__("D_00679470");
extern "C" f32 D_00679490__004E61E8[] __asm__("D_00679490");
extern "C" f32 D_006794A0__004E61E8[] __asm__("D_006794A0");

struct BitReader004E61E8 {
    u8 *ptr;
    u32 current;
    u32 next;
    u32 remaining;

    void init(u8 *p, u32 bit) {
        u32 shift = bit + (((u32)p & 3) << 3);
        ptr = (u8 *)((u32)p & ~3U);
        current = *(u32 *)ptr >> (shift & 31);
        next = *(u32 *)(ptr + 4);
        ptr += 8;
        remaining = 32 - shift;
    }

    u32 peek(u32 count, u32 one) {
        u32 value = current;
        if (remaining < count)
            value |= next << (remaining & 31);
        return value & ((one << (count & 31)) - 1);
    }

    u32 read(u32 count, u32 one) {
        u32 value = peek(count, one);
        if (remaining < count) {
            current = next >> ((count - remaining) & 31);
            next = *(u32 *)ptr;
            ptr += 4;
            remaining += 32 - count;
        } else {
            current >>= count & 31;
            remaining -= count;
        }
        return value;
    }

    void skip(u32 count) {
        if (remaining < count) {
            ptr += 4;
            remaining += 32;
        }
        remaining -= count;
    }
};

struct Frame004E61E8 {
    f32 values[4];
    s32 scratch;
    u8 *ctx;
    u32 count;
    u8 *scalePtr;
    s32 nextI;
    u8 *deltaPtr;
    u32 pad28[2];
    s64 saved15[2];
    s64 saved24[2];
    s64 saved25[2];
};

extern "C" void func_004E61E8(s32 unused, u8 *ctx, u8 **output, u8 **input, u32 count) {
    Frame004E61E8 frame;
    frame.ctx = ctx;
    u8 **records = *(u8 ***)(ctx + 8);
    u8 **scales = *(u8 ***)(ctx + 0xC);
    frame.count = count;
    *output = (u8 *)(((u32)*output + 15) & ~15U);
    u8 *scalePtr = (u8 *)(((u32)*scales + 3) & ~3U);
    frame.scalePtr = scalePtr;
    *scales = scalePtr + 4;
    *records = (u8 *)(((u32)*records + 3) & ~3U);

    u8 *info = *(u8 **)(frame.ctx + 4);
    s32 i = 0;
    while (i < *(s32 *)(info + 0x28)) {
        frame.nextI = i + 1;
        s32 index = (s32)((u32)i + *(u32 *)(info + 0x24));
        u8 *owner = *(u8 **)frame.ctx;
        u8 *mask = *(u8 **)(owner + 0x60);
        s32 word = index / 32;
        if (*(u32 *)(mask + word * 4) & (1U << (index & 31))) {
            u8 *src = *input;
            u8 *obj = *output;
            u32 len = *src;
            u8 *record = *records;
            *input = src + 1;

            s32 j;
            for (j = 0; j < 3; ++j) {
                u8 *entry = (u8 *)((u32)obj + 0x40 + j * 0x10);
                if (entry) {
                    *(u8 **)entry = src + 1;
                    *(u16 *)(entry + 6) = 0;
                    entry[4] = 0;
                    entry[5] = 0xFF;
                }
                src = *input + len;
                *input = src;
                len = *src;
                *input = src + 1;
            }

            if (obj) {
                f32 scale = *(f32 *)frame.scalePtr * *(f32 *)(record + 4);
                frame.deltaPtr = obj + 0x28;
                u8 *entries = obj + 0x10;
                for (j = 0; j < 3; ++j) {
                    u8 *entry = entries + j * 8;
                    entry[5] = 0xFF;
                    *(u16 *)(entry + 6) = 0;
                }
                *(u8 **)entries = src + 1;
                entries[4] = 0;
                u32 one = 1;

                for (j = 0; j < 3; ++j) {
                    u8 *entry = entries + j * 8;
                    BitReader004E61E8 bits;
                    bits.init(*(u8 **)entry, entry[4]);
                    u32 offset = 0;
                    if (j < 2 && bits.read(1, one))
                        offset = bits.read(11, one) + 0x100;

                    u32 mode = bits.read(5, one);
                    entry[5] = (u8)mode;
                    f32 magnitude;
                    if (scale < 0.0f) {
                        magnitude = -scale;
                        entry[5] = (u8)(mode + 0x20);
                    } else {
                        magnitude = scale;
                    }

                    u32 selector = bits.read(2, one);
                    u32 width = *(u32 *)(D_0060A840__004E61E8 + selector * 4);
                    u32 packed = bits.read(width, one);
                    s32 value = (s32)packed >> 1;
                    if (packed & 1)
                        value = -value;
                    f32 component = (f32)value * D_006787B8__004E61E8;
                    frame.values[j] = component * magnitude;

                    s32 delta;
                    if (scale < 0.0f) {
                        selector = bits.read(2, one);
                        width = *(u32 *)(D_0060A840__004E61E8 + selector * 4);
                        packed = bits.peek(width, one);
                        bits.skip(width);
                        delta = (s32)packed >> 1;
                        if (packed & 1)
                            delta = -delta;
                    } else {
                        packed = bits.peek(12, one);
                        if ((packed & 0x1F) == 0) {
                            u32 shift = ((packed >> 5) & 15) + 9;
                            u32 mantissa = packed >> 9;
                            if (!(mantissa & 4))
                                mantissa -= 7;
                            delta = (s32)(mantissa << shift);
                            bits.skip(12);
                        } else if (packed & 1) {
                            u32 shift = ((packed >> 1) & 7) + 1;
                            u32 mantissa = (packed >> 4) & 7;
                            if (!(mantissa & 4))
                                mantissa -= 7;
                            delta = (s32)(mantissa << shift);
                            bits.skip(7);
                        } else {
                            delta = (s32)((packed >> 1) & 15) - 8;
                            bits.skip(5);
                        }
                    }

                    *(s32 *)(frame.deltaPtr + j * 4) = delta;
                    u32 consumed = 32 - bits.remaining;
                    entry[4] = (u8)(consumed & 7);
                    u8 *savedPtr = bits.ptr + (consumed >> 3) - 8;
                    *(u8 **)entry = savedPtr;

                    if (offset) {
                        u8 *following = entry + 8;
                        *(u8 **)following = savedPtr + (offset >> 3);
                        following[4] = (u8)(entry[4] + (offset & 7));
                        if (following[4] >= 8) {
                            *(u8 **)following = *(u8 **)following + 1;
                            following[4] = (u8)(following[4] - 8);
                        }
                    } else if (j < 2) {
                        u8 savedBit = entry[4];
                        if (frame.count >= 3) {
                            u32 left = frame.count - 2;
                            u32 pending = *(u16 *)(entry + 6);
                            if (pending) {
                                if (left < pending) {
                                    u32 take = left & 0xFFFF;
                                    *(u16 *)(entry + 6) = (u16)(pending - take);
                                    pending = take;
                                    left = 0;
                                } else {
                                    *(u16 *)(entry + 6) = 0;
                                    left -= pending;
                                }
                                while (pending) {
                                    pending = (pending - 1) & 0xFFFF;
                                    frame.scratch = 0;
                                }
                            }
                            if (left) {
                                u32 fn = *(u32 *)(D_0060A850__004E61E8 + entry[5] * 4);
                                frame.saved15[0] = (s64)(s32)(u32)records;
                                frame.saved15[1] = 0;
                                frame.saved24[0] = (s64)(s32)one;
                                frame.saved24[1] = 0;
                                frame.saved25[0] = (s64)(s32)(u32)output;
                                frame.saved25[1] = 0;
                                u32 result = ((u32 (*)(u8 *, s32 *, s32, u32))fn)(
                                    entry, &frame.scratch, 0, left);
                                *(u16 *)(entry + 6) = (u16)result;
                                output = (u8 **)(u32)frame.saved25[0];
                                one = (u32)frame.saved24[0];
                                records = (u8 **)(u32)frame.saved15[0];
                            }
                        }
                        *(u8 **)(entry + 8) = *(u8 **)entry;
                        entry[0xC] = entry[4];
                        *(u8 **)entry = savedPtr;
                        entry[4] = savedBit;
                        *(u16 *)(entry + 6) = 0;
                    }
                }

                f32 x = frame.values[0];
                f32 y = frame.values[1];
                f32 z = frame.values[2];
                f32 xx = x * x;
                f32 yy = y * y;
                f32 zz = z * z;
                f32 sum = xx + yy;
                sum = sum + D_00679470__004E61E8[0] * zz;
                f32 radicand = D_00679490__004E61E8[0] - sum;
                f32 q = EE_SQRT(radicand);
                f32 qx = 0.0f + q;
                f32 ax = D_006794A0__004E61E8[0] * x;
                f32 aw = D_006794A0__004E61E8[3] * x;
                f32 ay = 0.0f + y;
                f32 az = 0.0f + z;
                obj[0x15] = (u8)(obj[0x15] | 0x80);
                f32 outX = ax + 0.0f * qx;
                f32 outY = ay + 0.0f * qx;
                f32 outZ = az + 0.0f * qx;
                f32 outW = aw + 1.0f * qx;
                *(f32 *)(obj + 0) = outX;
                *(f32 *)(obj + 4) = outY;
                *(f32 *)(obj + 8) = outZ;
                *(f32 *)(obj + 0xC) = outW;
            }

            *input = *input + len;
            *output = *output + 0x70;
        }
        *records = *records + 8;
        i = frame.nextI;
        info = *(u8 **)(frame.ctx + 4);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E61E8", func_004E61E8);
#endif
