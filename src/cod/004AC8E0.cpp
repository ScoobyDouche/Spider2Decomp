#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.91 (structured inputs) */
extern "C" u8 D_006516F8__004AC8E0[] __asm__("D_006516F8");
extern "C" f32 D_00672A80__004AC8E0 __asm__("D_00672A80");
extern "C" f32 D_00672A84__004AC8E0 __asm__("D_00672A84");
extern "C" f32 D_00672A88__004AC8E0 __asm__("D_00672A88");

struct Strip_004AC8E0 {
    u32 count;
    s32 pad4;
    s16 *at;
    s32 padC[2];
};
struct Mesh_004AC8E0 {
    s32 pad0[2];
    u32 count;
    Strip_004AC8E0 *strip;
};
/* walks a mesh's points; the first two of each strip are the last two of the one before */
struct Walk_004AC8E0 {
    void *vt;
    Mesh_004AC8E0 *mesh;
    u32 strip;
    Strip_004AC8E0 now;
    u32 at;
};
struct Shift_004AC8E0 { u16 count, skip; };
struct Shifts_004AC8E0 {
    s32 pad0, kind;
    Shift_004AC8E0 *first;
};
static inline void walk_004AC8E0(Walk_004AC8E0 *w, u32 by) {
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
static inline s16 scaled_004AC8E0(s16 v, f32 by) {
    f32 x = (f32)v * D_00672A84__004AC8E0;
    x = x * by;
    x = x * D_00672A88__004AC8E0;
    return (s16)(s32)x;
}
static inline s16 moved_004AC8E0(s16 v, f32 to, f32 by) {
    f32 x = (f32)v * D_00672A84__004AC8E0 + to * by;
    x = x * D_00672A88__004AC8E0;
    return (s16)(s32)x;
}
/* moves a mesh's points by a morph, as much as told; with none, shrinks them all */
extern "C" void func_004AC8E0(Shifts_004AC8E0 *shifts, s32, Walk_004AC8E0 *w, f32 by) {
    s16 *v;
    if (shifts == 0) {
        if (by != D_00672A80__004AC8E0) {
            while (w->at < w->now.count && w->strip < w->mesh->count) {
                v = w->now.at + w->at * 4;
                v[0] = scaled_004AC8E0(v[0], by);
                v[1] = scaled_004AC8E0(v[1], by);
                v[2] = scaled_004AC8E0(v[2], by);
                walk_004AC8E0(w, 1);
            }
        }
    } else if (shifts->kind & 1) {
        Shift_004AC8E0 *s = shifts->first;
        u32 i, n, skip;
        do {
            f32 *to = (f32 *)(s + 1);
            n = s->count;
            skip = s->skip;
            for (i = 0; i < n; i++) {
                v = w->now.at + w->at * 4;
                v[0] = moved_004AC8E0(v[0], to[0], by);
                v[1] = moved_004AC8E0(v[1], to[1], by);
                v[2] = moved_004AC8E0(v[2], to[2], by);
                walk_004AC8E0(w, 1);
                to += 3;
            }
            walk_004AC8E0(w, skip);
            s = (Shift_004AC8E0 *)to;
        } while (skip != 0);
    }
    w->vt = D_006516F8__004AC8E0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AC8E0", func_004AC8E0);
#endif
