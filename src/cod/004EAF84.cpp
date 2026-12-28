#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 123/123 seeds, cover 0.95; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" s32 D_0060A840__004EAF84[] __asm__("D_0060A840");
extern "C" s32 (*D_0060A850__004EAF84[])(u8 *chan, void *out, s32 a, u32 count) __asm__("D_0060A850");
extern "C" f32 D_00678A90__004EAF84 __asm__("D_00678A90");
extern "C" f32 D_00679470__004EAF84[] __asm__("D_00679470");
extern "C" f32 D_00679490__004EAF84[] __asm__("D_00679490");
extern "C" f32 D_006794A0__004EAF84[] __asm__("D_006794A0");
struct Bits_004EAF84 { u32 cur, next, left; u32 *p; };                /* `left` bits of cur, then next, then p */
static inline u32 take_004EAF84(Bits_004EAF84 *b, u32 n, u32 mask) {
    u32 v;
    if (b->left >= n) { v = b->cur & mask; b->left -= n; b->cur >>= n & 31; }
    else {
        v = (b->cur | b->next << (b->left & 31)) & mask;
        b->cur = b->next >> ((n - b->left) & 31);
        b->next = *b->p++;
        b->left += 32 - n;
    }
    return v;
}
static inline void skip_004EAF84(Bits_004EAF84 *b, u32 n) { if (b->left >= n) b->left -= n; else { b->p++; b->left += 32 - n; } }
static inline s32 zigzag_004EAF84(Bits_004EAF84 *b) {
    s32 n = D_0060A840__004EAF84[take_004EAF84(b, 2, 3)], v = take_004EAF84(b, n, (1u << (n & 31)) - 1);
    return v & 1 ? -(v >> 1) : v >> 1;
}
extern "C" void func_004EAF84(void *unused, u32 **ctx, u32 *out, u32 *bytes, s32 frames) {
    u32 *inp = ctx[2], *base = ctx[3], at;
    u8 *info;
    s32 i;
    *out = (*out + 0xF) & ~0xF;
    at = (*base + 3) & ~3;
    *base = at + 4;
    *inp = (*inp + 3) & ~3;
    info = (u8 *)ctx[1];
    for (i = 0; i < *(s32 *)(info + 0x28); i++, info = (u8 *)ctx[1]) {
        s32 bit = i + *(s32 *)(info + 0x24);
        if (*(u32 *)(*(u8 **)((u8 *)ctx[0] + 0x60) + (bit / 32) * 4) & (1u << (bit & 31))) {
            u8 *data = *(u8 **)bytes, *st = *(u8 **)out;
            f32 *unit = *(f32 **)inp;
            u32 size = *data++;
            *(u8 **)bytes = data;
            if (st != 0) {
                f32 scale = *(f32 *)at * *unit, q[3], mag, len;
                s32 k;
                for (k = 0; k < 3; k++) { st[0x15 + k * 8] = 0xFF; *(u16 *)(st + 0x16 + k * 8) = 0; }
                *(u8 **)(st + 0x10) = data;
                st[0x14] = 0;
                for (k = 0; k < 3; k++) {
                    u8 *e = st + 0x10 + k * 8;
                    u32 where = *(u32 *)e, skip = 0, used, code__004EAF84;
                    s32 v;
                    Bits_004EAF84 b;
                    used = e[4] + (where & 3) * 8;
                    b.p = (u32 *)(where & ~3);
                    b.cur = *b.p++ >> (used & 31);
                    b.next = *b.p++;
                    b.left = 32 - used;
                    if (k < 2 && take_004EAF84(&b, 1, 1)) skip = take_004EAF84(&b, 11, 0x7FF) + 0x100;
                    code__004EAF84 = take_004EAF84(&b, 5, 0x1F);
                    e[5] = code__004EAF84;
                    if (scale < 0.0f) { mag = -scale; e[5] = code__004EAF84 + 0x20; } else mag = scale;
                    v = zigzag_004EAF84(&b);
                    q[k] = (f32)v * D_00678A90__004EAF84 * mag;
                    if (scale < 0.0f) {
                        s32 n = D_0060A840__004EAF84[take_004EAF84(&b, 2, 3)];
                        v = (b.left >= (u32)n ? b.cur : b.cur | b.next << (b.left & 31)) & ((1u << (n & 31)) - 1);
                        skip_004EAF84(&b, n);
                        v = v & 1 ? -(v >> 1) : v >> 1;
                    } else {
                        s32 h;
                        v = (b.left >= 12 ? b.cur : b.cur | b.next << (b.left & 31)) & 0xFFF;
                        if ((v & 0x1F) == 0) { h = v >> 9; v = (h & 4 ? h : h - 7) << (((v >> 5) & 0xF) + 9); skip_004EAF84(&b, 12); }
                        else if (v & 1) { h = (v >> 4) & 7; v = (h & 4 ? h : h - 7) << (((v >> 1) & 7) + 1); skip_004EAF84(&b, 7); }
                        else { v = ((v >> 1) & 0xF) - 8; skip_004EAF84(&b, 5); }
                    }
                    *(s32 *)(st + 0x28 + k * 4) = v;
                    used = 32 - b.left;
                    e[4] = used & 7;
                    where = (u32)b.p + (used >> 3) - 8;
                    *(u32 *)e = where;
                    if (skip != 0) {
                        *(u32 *)(e + 8) = where + (skip >> 3);
                        e[12] = e[4] + (skip & 7);
                        if (e[12] >= 8) { *(u32 *)(e + 8) = *(u32 *)(e + 8) + 1; e[12] -= 8; }
                    } else if (k < 2) {
                        u8 part = e[4];
                        if ((u32)frames >= 3) {                /* run this channel to its end: the next one starts there */
                            u32 more = frames - 2, held = *(u16 *)(e + 6), sink;
                            if (held != 0) { if (more < held) { *(u16 *)(e + 6) = held - more; more = 0; } else { *(u16 *)(e + 6) = 0; more -= held; } sink = 0; }
                            if (more != 0) *(u16 *)(e + 6) = D_0060A850__004EAF84[e[5]](e, &sink, 0, more);
                        }
                        *(u32 *)(e + 8) = *(u32 *)e;
                        e[12] = e[4];
                        *(u32 *)e = where;
                        e[4] = part;
                        *(u16 *)(e + 6) = 0;
                    }
                }
                len = EE_SQRT(D_00679490__004EAF84[0] - ((q[0] * q[0] + q[1] * q[1]) + D_00679470__004EAF84[0] * (q[2] * q[2])));
                st[0x15] |= 0x80;
                *(f32 *)(st + 0) = D_006794A0__004EAF84[0] * q[0] + 0.0f;
                *(f32 *)(st + 4) = q[1] + 0.0f;
                *(f32 *)(st + 8) = q[2] + 0.0f;
                *(f32 *)(st + 12) = D_006794A0__004EAF84[3] * q[0] + len;
            }
            *bytes = *bytes + size;
            *out = *out + 0x40;
        }
        *inp = *inp + 4;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EAF84", func_004EAF84);
#endif
