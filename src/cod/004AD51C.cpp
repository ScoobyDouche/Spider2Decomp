#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" u8 D_006516F8__004AD51C[] __asm__("D_006516F8");
extern "C" f32 D_00672A98__004AD51C __asm__("D_00672A98");
extern "C" f32 D_00672A9C__004AD51C __asm__("D_00672A9C");
extern "C" f32 D_00672AA0__004AD51C __asm__("D_00672AA0");

struct Strip_004AD51C {
    u32 count;
    s32 pad4[2];
    s16 *at;
    s32 pad10[2];
};
struct Mesh_004AD51C {
    s32 pad0[2];
    u32 count;
    Strip_004AD51C *strip;
};
/* walks a mesh's points; the first two of each strip are the last two of the one before */
struct Walk_004AD51C {
    void *vt;
    Mesh_004AD51C *mesh;
    u32 strip;
    Strip_004AD51C now;
    u32 at;
};
struct Shift_004AD51C { u16 count, skip; };
struct Shifts_004AD51C {
    s32 pad0, kind;
    Shift_004AD51C *first;
};
static inline void walk_004AD51C(Walk_004AD51C *w, u32 by) {
    w->at += by;
    if (w->strip < w->mesh->count && w->at >= w->now.count) {
        u32 n = w->now.count;
        w->strip++;
        w->at = w->at + 2 - n;
        while (w->strip < w->mesh->count && w->at >= w->mesh->strip[w->strip].count) {
            n = w->mesh->strip[w->strip].count;
            w->strip++;
            w->at = w->at + 2 - n;
        }
        w->now = w->mesh->strip[w->strip];
    }
}
static inline s16 scaled_004AD51C(s16 v, f32 by) {
    f32 x = (f32)v * D_00672A9C__004AD51C;
    x = x * by;
    x = x * D_00672AA0__004AD51C;
    return (s16)(s32)x;
}
static inline s16 moved_004AD51C(s16 v, f32 to, f32 by) {
    f32 x = (f32)v * D_00672A9C__004AD51C + to * by;
    x = x * D_00672AA0__004AD51C;
    return (s16)(s32)x;
}
/* moves a mesh's points by a morph, as much as told; with none, shrinks them all */
extern "C" void func_004AD51C(Shifts_004AD51C *shifts, s32, Walk_004AD51C *w, f32 by) {
    s16 *v;
    if (shifts == 0) {
        if (by != D_00672A98__004AD51C) {
            while (w->at < w->now.count && w->strip < w->mesh->count) {
                v = w->now.at + w->at * 3;
                v[0] = scaled_004AD51C(v[0], by);
                v[1] = scaled_004AD51C(v[1], by);
                v[2] = scaled_004AD51C(v[2], by);
                walk_004AD51C(w, 1);
            }
        }
    } else if (shifts->kind & 1) {
        Shift_004AD51C *s = shifts->first;
        u32 i, n, skip;
        do {
            f32 *to = (f32 *)(s + 1);
            n = s->count;
            skip = s->skip;
            for (i = 0; i < n; i++) {
                v = w->now.at + w->at * 3;
                v[0] = moved_004AD51C(v[0], to[0], by);
                v[1] = moved_004AD51C(v[1], to[1], by);
                v[2] = moved_004AD51C(v[2], to[2], by);
                walk_004AD51C(w, 1);
                to += 3;
            }
            walk_004AD51C(w, skip);
            s = (Shift_004AD51C *)to;
        } while (skip != 0);
    }
    w->vt = D_006516F8__004AD51C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AD51C", func_004AD51C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004AD51C", D_00672AA0);
