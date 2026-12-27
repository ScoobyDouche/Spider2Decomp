#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00512280", func_00512280);

#ifdef NON_MATCHING
/* equivalent: eq 206/206 seeds, cover 0.98; arm 24/24 states, cover 0.80 (2026-12-20) */
extern "C" s32 func_00512280__005133AC(void *, void *) __asm__("func_00512280");

extern "C" void func_005133AC(u8 *arg0, u32 **arg1) {
    u32 *base = *arg1;
    *arg1 = base + 4;
    base[4] = 0x11000000U;
    *arg1 = base + 5;
    if (func_00512280__005133AC(arg1, arg0 + 8) == 0) {
        *arg1 = base;
        return;
    }
    while (((u32)*arg1 & 0xF) != 0) {
        u32 *cur = *arg1;
        *cur = 0;
        *arg1 = cur + 1;
    }
    u32 qwc = (((u32)*arg1 - (u32)base) >> 4) - 1;
    if (qwc == 0) {
        *arg1 = base;
        return;
    }
    *(u64 *)(base + 2) = 0;
    *(u64 *)base = (u64)0x10000000U | (u64)qwc;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00512280", func_005133AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0051A720__00513464(s32) __asm__("func_0051A720");
extern "C" u8 *D_00612008__00513464 __asm__("D_00612008");
extern "C" u8 *D_00611FFC__00513464 __asm__("D_00611FFC");
extern "C" s32 D_00611D5C__00513464 __asm__("D_00611D5C");
extern "C" s32 D_00611FE0__00513464 __asm__("D_00611FE0");
extern "C" u8 D_0067A390__00513464[] __asm__("D_0067A390");
#define P_00513464(o, at) (*(u8 **)((o) + (at)))
#define W_00513464(o, at) (*(s32 *)((o) + (at)))
#define F_00513464(o, at) (*(f32 *)((o) + (at)))
/* the texture shown now: 0xD is a list of frames, 0xE stands for another one */
static inline u8 *shown_00513464(u8 *t, u32 frame) {
    if (*t == 0xD)
        t = ((u8 **)P_00513464(t, 0x6C))[frame % *(u32 *)(t + 0x68)];
    if (*t == 0xE)
        t = P_00513464(t, 0x68);
    return t;
}
static inline void touch_00513464(u8 *t, s32 now) {
    W_00513464(t, 0x4C) = now;
    W_00513464(t, 0x50) = 0;
    W_00513464(t, 0x18) = *(u16 *)(P_00513464(t, 0x3C) + 6);
}
struct Quad_00513464 { s32 w[25]; } __attribute__((packed));
/* takes a node from the frame's memory, copies the quad into it and puts it on one of the two draw lists */
extern "C" void func_00513464(u8 *quad) {
    u8 *o, *t, *vt, *to;
    s32 list;

    if (quad == 0)
        return;
    o = (u8 *)(((u32)D_00612008__00513464 + 0xF) & ~0xFu);
    D_00612008__00513464 = o + 0x74;
    if (o == 0)
        return;
    P_00513464(o, 4) = D_0067A390__00513464;
    if (W_00513464(D_00611FFC__00513464, 0x358) != 0)
        func_0051A720__00513464(0);
    *(Quad_00513464 *)(o + 8) = *(Quad_00513464 *)quad;
    if (*(u32 *)(quad + 0x58) < 2) {
        t = P_00513464(quad, 0x60);
        W_00513464(o, 0x6C) = 0;
        W_00513464(o, 0x70) = t != 0 ? W_00513464(t, 0x10) : 0;
    } else {
        W_00513464(o, 0x6C) = 1;
        F_00513464(o, 0x70) = F_00513464(quad, 0x50);
    }
    t = P_00513464(quad, 0x60);
    if (t != 0)
        touch_00513464(shown_00513464(t, D_00611D5C__00513464), D_00611FE0__00513464);
    vt = P_00513464(o, 4);
    ((void (*)(void *, s32 *))*(u32 *)(vt + 0x14))(o + *(s16 *)(vt + 0x10), &list);
    if (W_00513464(D_00611FFC__00513464, 0x358) != 0)
        func_0051A720__00513464(0);
    to = D_00611FFC__00513464;
    if (list == 1) {
        W_00513464(o, 0) = W_00513464(to, 0x2F4);
        P_00513464(to, 0x2F4) = o;
        W_00513464(to, 0x2FC)++;
    } else if (list == 0) {
        W_00513464(o, 0) = W_00513464(to, 0x2F0);
        P_00513464(to, 0x2F0) = o;
        W_00513464(to, 0x2F8)++;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00512280", func_00513464);
#endif
