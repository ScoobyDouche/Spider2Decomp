#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.91 (structured inputs) */
extern "C" u8 D_006516F8__004ACEF8[] __asm__("D_006516F8");
extern "C" f32 D_00672A8C__004ACEF8 __asm__("D_00672A8C");
extern "C" f32 D_00672A90__004ACEF8 __asm__("D_00672A90");
extern "C" f32 D_00672A94__004ACEF8 __asm__("D_00672A94");

struct Strip_004ACEF8 {
    u32 count;
    s32 pad4[2];
    s16 *at;
    s32 pad10;
};
struct Mesh_004ACEF8 {
    s32 pad0[2];
    u32 count;
    Strip_004ACEF8 *strip;
};
/* walks a mesh's points; the first two of each strip are the last two of the one before */
struct Walk_004ACEF8 {
    void *vt;
    Mesh_004ACEF8 *mesh;
    u32 strip;
    Strip_004ACEF8 now;
    u32 at;
};
struct Shift_004ACEF8 { u16 count, skip; };
struct Shifts_004ACEF8 {
    s32 pad0, kind;
    Shift_004ACEF8 *first;
};
static inline void walk_004ACEF8(Walk_004ACEF8 *w, u32 by) {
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
static inline s16 scaled_004ACEF8(s16 v, f32 by) {
    f32 x = (f32)v * D_00672A90__004ACEF8;
    x = x * by;
    x = x * D_00672A94__004ACEF8;
    return (s16)(s32)x;
}
static inline s16 moved_004ACEF8(s16 v, f32 to, f32 by) {
    f32 x = (f32)v * D_00672A90__004ACEF8 + to * by;
    x = x * D_00672A94__004ACEF8;
    return (s16)(s32)x;
}
/* moves a mesh's points by a morph, as much as told; with none, shrinks them all */
extern "C" void func_004ACEF8(Shifts_004ACEF8 *shifts, s32, Walk_004ACEF8 *w, f32 by) {
    s16 *v;
    if (shifts == 0) {
        if (by != D_00672A8C__004ACEF8) {
            while (w->at < w->now.count && w->strip < w->mesh->count) {
                v = w->now.at + w->at * 3;
                v[0] = scaled_004ACEF8(v[0], by);
                v[1] = scaled_004ACEF8(v[1], by);
                v[2] = scaled_004ACEF8(v[2], by);
                walk_004ACEF8(w, 1);
            }
        }
    } else if (shifts->kind & 1) {
        Shift_004ACEF8 *s = shifts->first;
        u32 i, n, skip;
        do {
            f32 *to = (f32 *)(s + 1);
            n = s->count;
            skip = s->skip;
            for (i = 0; i < n; i++) {
                v = w->now.at + w->at * 3;
                v[0] = moved_004ACEF8(v[0], to[0], by);
                v[1] = moved_004ACEF8(v[1], to[1], by);
                v[2] = moved_004ACEF8(v[2], to[2], by);
                walk_004ACEF8(w, 1);
                to += 3;
            }
            walk_004ACEF8(w, skip);
            s = (Shift_004ACEF8 *)to;
        } while (skip != 0);
    }
    w->vt = D_006516F8__004ACEF8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004ACEF8", func_004ACEF8);
#endif
