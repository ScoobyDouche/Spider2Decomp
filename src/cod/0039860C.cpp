#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s64 func_0059F300__0039860C(s64, s64) __asm__("func_0059F300");
extern "C" s32 func_0059F890__0039860C(s64, s64) __asm__("func_0059F890");
extern "C" s64 func_0059FDF0__0039860C(f32) __asm__("func_0059FDF0");
extern "C" s64 D_00659F40__0039860C __asm__("D_00659F40");

static inline u8 *call_0039860C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_0039860C(o, at) (*(u8 **)((o) + (at)))
#define W_0039860C(o, at) (*(s32 *)((o) + (at)))
#define F_0039860C(o, at) (*(f32 *)((o) + (at)))
struct Point_0039860C { f32 x, y, z; s32 flags; };
struct Strip_0039860C { u32 count; u8 (*bones)[4], (*weights)[4]; Point_0039860C *points; };
struct Strips_0039860C { s32 pad[2]; u32 count; Strip_0039860C *strip; };
/* are two places the same along one axis? (counted in doubles) */
static inline s32 same_0039860C(f32 a, f32 b) {
    s64 d = func_0059FDF0__0039860C(a - b);
    if (func_0059F890__0039860C(d, 0) < 0)
        d = func_0059F300__0039860C(0, d);
    return func_0059F890__0039860C(d, D_00659F40__0039860C) < 0;
}
static inline void copy_0039860C(u8 *to, u8 *from) { to[0] = from[0]; to[1] = from[1]; to[2] = from[2]; to[3] = from[3]; }
/* finds which of a cloth's points each point of the mesh is, then starts every strip with the last two of the one before */
extern "C" void func_0039860C(u8 *self, s32 *out) {
    u8 *mesh = P_0039860C(P_0039860C(call_0039860C(self, 0x350), 0xC), 4);
    s32 count = (u32)W_0039860C(self, 0xE4) / (u32)(W_0039860C(self, 0xD0) << 2), k;
    f32 *all = (f32 *)P_0039860C(self, 0xD8), *q;
    Strips_0039860C *s = (Strips_0039860C *)P_0039860C(mesh, 0x3C);
    Strip_0039860C cur = s->strip[0], *next;
    Point_0039860C p, end[2];
    u8 bones[2][4], weights[2][4];
    u32 at = 0, i = 0, n;

    for (n = 0; n < (u32)W_0039860C(mesh, 0x40); n++) {
        p = cur.points[i];
        i++;
        if (at < s->count && i >= cur.count) {
            do {
                i += 2 - s->strip[at].count;
                at++;
            } while (at < s->count && i >= s->strip[at].count);
            cur = s->strip[at];
        }
        for (k = 0, q = all; k < count; k++, q += 3) {
            if (same_0039860C(p.x, q[0]) && same_0039860C(p.y, q[1]) && same_0039860C(p.z, q[2])) {
                out[n] = k;
                break;
            }
        }
    }
    for (at = 0; at < s->count - 1; at++) {
        next = &s->strip[at];
        for (k = 0; k < 2; k++) {
            i = next->count - 2 + k;
            copy_0039860C(bones[k], next->bones[i]);
            copy_0039860C(weights[k], next->weights[i]);
            end[k] = next->points[i];
            end[k].flags |= ~0x7F;
        }
        next++;
        for (k = 0; k < 2; k++) {
            copy_0039860C(next->bones[k], bones[k]);
            copy_0039860C(next->weights[k], weights[k]);
            next->points[k] = end[k];
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039860C", func_0039860C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0039860C", D_00659F40);
