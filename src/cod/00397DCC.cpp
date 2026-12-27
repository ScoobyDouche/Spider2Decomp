#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 func_00402CC0__00397DCC(void *, f32) __asm__("func_00402CC0");
extern "C" u8 *D_005E2574__00397DCC __asm__("D_005E2574");
extern "C" u8 *D_005E5BA4__00397DCC __asm__("D_005E5BA4");
extern "C" f32 D_00659F34__00397DCC __asm__("D_00659F34");
extern "C" f32 D_00659F38__00397DCC __asm__("D_00659F38");
extern "C" f32 D_00659F3C__00397DCC __asm__("D_00659F3C");

static inline u8 *call_00397DCC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_00397DCC(o, at) (*(u8 **)((o) + (at)))
#define W_00397DCC(o, at) (*(s32 *)((o) + (at)))
#define F_00397DCC(o, at) (*(f32 *)((o) + (at)))
struct Point_00397DCC { f32 x, y, z; s32 flags; };
struct Strip_00397DCC { u32 count; u8 (*bones)[4], (*weights)[4]; Point_00397DCC *points; };
struct Strips_00397DCC { s32 pad[2]; u32 count; Strip_00397DCC *strip; };
static inline void copy_00397DCC(u8 *to, u8 *from) { to[0] = from[0]; to[1] = from[1]; to[2] = from[2]; to[3] = from[3]; }
/* one part of a colour through the screen's brightness curve, halved */
static inline f32 curve_00397DCC(u32 part) { return func_00402CC0__00397DCC(D_005E5BA4__00397DCC, (f32)(s32)part * D_00659F38__00397DCC); }
static inline u32 colour_00397DCC(u32 c) {
    f32 r = curve_00397DCC(c & 0xFF), g = curve_00397DCC((c & 0xFF00) >> 8), b = curve_00397DCC((c & 0xFF0000) >> 16);
    u32 x = (((s32)(r * D_00659F3C__00397DCC) & 0xFF) + 1) >> 1;
    u32 y = (((s32)(g * D_00659F3C__00397DCC) & 0xFF) + 1) >> 1;
    u32 z = (((s32)(b * D_00659F3C__00397DCC) & 0xFF) + 1) >> 1;
    return x | y << 8 | z << 16 | 0x80000000;
}
/* gives every point of the mesh the colours of its cloth point for this hour and the next, then starts
   every strip with the last two of the one before */
extern "C" void func_00397DCC(u8 *self) {
    u8 *mesh = P_00397DCC(P_00397DCC(call_00397DCC(self, 0x350), 0xC), 4);
    s32 hours = W_00397DCC(self, 0xD0), hour = (s32)(F_00397DCC(D_005E2574__00397DCC, 0) * D_00659F34__00397DCC), k, now, next_hour;
    s32 count = (u32)W_00397DCC(self, 0xE4) / (u32)(hours << 2), id;
    Strips_00397DCC *s = (Strips_00397DCC *)P_00397DCC(mesh, 0x3C);
    Strip_00397DCC cur = s->strip[0], *next;
    Point_00397DCC end[2];
    u8 bones[2][4], weights[2][4];
    u32 at = 0, i = 0, n, a, b, *all;

    now = count * (s32)((u32)hour % (u32)hours);
    next_hour = count * (s32)((u32)(hour + 1) % (u32)hours);
    for (n = 0; n < (u32)W_00397DCC(mesh, 0x40); n++) {
        id = ((s32 *)P_00397DCC(self, 0xE0))[n];
        all = (u32 *)P_00397DCC(self, 0xD4);
        a = all[id + now];
        b = all[id + next_hour];
        a = colour_00397DCC(a);
        b = colour_00397DCC(b);
        *(u32 *)cur.bones[i] = a;
        *(u32 *)cur.weights[i] = b;
        i++;
        if (at < s->count && i >= cur.count) {
            do {
                i += 2 - s->strip[at].count;
                at++;
            } while (at < s->count && i >= s->strip[at].count);
            cur = s->strip[at];
        }
    }
    for (at = 0; at < s->count - 1; at++) {
        next = &s->strip[at];
        for (k = 0; k < 2; k++) {
            i = next->count - 2 + k;
            copy_00397DCC(bones[k], next->bones[i]);
            copy_00397DCC(weights[k], next->weights[i]);
            end[k] = next->points[i];
            end[k].flags |= ~0x7F;
        }
        next++;
        for (k = 0; k < 2; k++) {
            copy_00397DCC(next->bones[k], bones[k]);
            copy_00397DCC(next->weights[k], weights[k]);
            next->points[k] = end[k];
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00397DCC", func_00397DCC);
#endif
