#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" void func_00105170__00174150(void *, void *, f32) __asm__("func_00105170");
extern "C" void func_001395AC__00174150(void *, u32) __asm__("func_001395AC");
extern "C" void *func_00139810__00174150(u32) __asm__("func_00139810");
extern "C" void func_0030AD58__00174150(void *) __asm__("func_0030AD58");
extern "C" void func_003153C4__00174150(void *, void *) __asm__("func_003153C4");
extern "C" void *func_003C7EA0__00174150(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00174150(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__00174150(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00174150(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" void func_003FCC74__00174150(void *) __asm__("func_003FCC74");
extern "C" f32 D_0062AC18__00174150 __asm__("D_0062AC18");
extern "C" f32 D_0062AC1C__00174150 __asm__("D_0062AC1C");
extern "C" f32 D_0062AC20__00174150 __asm__("D_0062AC20");
extern "C" f32 D_0062AC24__00174150 __asm__("D_0062AC24");
extern "C" f32 D_0062AC28__00174150 __asm__("D_0062AC28");
extern "C" f32 D_006817B8__00174150[] __asm__("D_006817B8");
extern "C" f32 D_006817C8__00174150[] __asm__("D_006817C8");

static inline void put_00174150(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00174150(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00174150(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00174150(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00174150(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_00174150(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00174150(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_00174150 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_00174150(Ray_00174150 *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_00174150(r->hit, hit);
    put_00174150(r->normal, normal);
    put_00174150(r->hit2, hit);
    put_00174150(r->normal2, normal);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00174150(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
struct Path_00174150 {
    f32 *first, *last;
    s32 pad8;
    f32 *room;
    s32 pad10[10], how;
    s8 pad3C, dirty, moved, pad3F;
};
/* one more point on the path, which doubles when full */
static inline void push_00174150(Path_00174150 *v, f32 *point) {
    f32 *old, *fresh, *to, *from;
    s32 n, size;
    if (v->last != v->room) {
        if (v->last != 0) put_00174150(v->last, point);
        v->last += 3;
        return;
    }
    old = v->last;
    n = (old - v->first) / 3;
    n += n != 0 ? n : 1;
    fresh = 0;
    if (n != 0) fresh = (f32 *)((u32)(n * 12) > 0x80 ? func_003C7EA0__00174150(n * 12) : func_00139810__00174150(n * 12));
    to = fresh;
    for (from = v->first; from != old; from += 3) {
        if (to != 0) put_00174150(to, from);
        to += 3;
    }
    if (to != 0) put_00174150(to, point);
    to += 3;
    if (v->first != 0) {
        size = (v->room - v->first) / 3 * 12;
        if ((u32)size > 0x80) func_003C7EF0__00174150(v->first);
        else func_001395AC__00174150(v->first, size);
    }
    v->first = fresh;
    v->last = to;
    v->room = fresh + n * 3;
}
static inline void mark_00174150(Path_00174150 *v) {
    v->moved = 1;
    v->dirty = 1;
}
/* (sums of squares keep the accumulator's rounding) */
static inline void unit_00174150(f32 *v) {
    f32 l = dot_00174150(v, v);
    if (D_0062AC24__00174150 < l) times_00174150(v, v, EE_RSQRT(D_0062AC18__00174150, l));
}
/* sets off for a point, by way of one just ahead; how long it takes goes by the distance */
extern "C" void func_00174150(u8 *self, f32 *to, f32 *off, f32 *goal, s32 still, s32 a, s32 b, s32 c, f32 speed, f32 least) {
    struct {
        Ray_00174150 ray;
        f32 way[4], pace[4], mid[4], one[4], two[4];
    } f __attribute__((aligned(16)));
    Path_00174150 *path;
    f32 *at, k;
    u8 *o;

    put_00174150((f32 *)(self + 0x84), goal);
    self[0x90] = a != 0;
    self[0x91] = b != 0;
    self[0x92] = c != 0;
    func_00105170__00174150(mine_00174150(self, 0x60), to, D_0062AC18__00174150);
    f.way[0] = to[0];
    f.way[1] = to[1] + D_0062AC1C__00174150;
    f.way[2] = to[2];
    put_00174150(f.ray.from, f.way);
    put_00174150(f.ray.to, to);
    aim_00174150(&f.ray, D_006817C8__00174150, D_006817B8__00174150);
    if (f.ray.g[2] != 0) func_003FCC74__00174150(&f.ray);
    f.ray.a = 0;
    if (func_003FC2C8__00174150(&f.ray, 1, 0, 0) != 0) {
        to[0] = f.ray.hit[0];
        to[1] = f.ray.hit[1] + D_0062AC20__00174150;
        to[2] = f.ray.hit[2];
        put_00174150(f.way, to);
    }
    o = mine_00174150(self, 0x68);
    path = (Path_00174150 *)(self + 0x2C);
    at = place_00174150(o) + 12;
    push_00174150(path, at);
    mark_00174150(path);
    sub_00174150(f.way, to, at);
    func_003153C4__00174150(mine_00174150(self, 0x68), f.pace);
    if (still) put_00174150(f.pace, D_006817C8__00174150);
    f.mid[0] = f.way[0];
    f.mid[1] = 0.0f;
    f.mid[2] = f.way[2];
    k = f.mid[0] * f.mid[0] + f.mid[2] * f.mid[2];
    if (D_0062AC24__00174150 < k) {
        k = EE_RSQRT(D_0062AC18__00174150, k);
        f.mid[2] = f.mid[2] * k;
        f.mid[0] = f.mid[0] * k;
    }
    k = EE_SQRT(f.pace[0] * f.pace[0] + f.pace[2] * f.pace[2]);
    add_00174150(f.pace, f.pace, off);
    times_00174150(f.mid, f.mid, k);
    f.mid[0] += off[0];
    f.mid[1] = f.pace[1];
    f.mid[2] += off[2];
    unit_00174150(f.mid);
    times_00174150(f.mid, f.mid, EE_SQRT(dot_00174150(f.way, f.way)) * D_0062AC28__00174150);
    add_00174150(f.mid, f.mid, at);
    push_00174150(path, f.mid);
    mark_00174150(path);
    push_00174150(path, to);
    mark_00174150(path);
    self[0x69] = path->how != 2;
    path->how = 2;
    sub_00174150(f.one, f.mid, at);
    sub_00174150(f.two, to, f.mid);
    k = EE_SQRT(dot_00174150(f.pace, f.pace)) * speed;
    if (k <= least) k = least;
    k = EE_DIV(EE_SQRT(dot_00174150(f.one, f.one)) + EE_SQRT(dot_00174150(f.two, f.two)), k);
    *(f32 *)(self + 0x7C) = k;
    *(f32 *)(self + 0x80) = k;
    func_003FC198__00174150(&f.ray);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00174150", func_00174150);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0A84__00174CD8(void *) __asm__("func_001C0A84");
extern "C" void func_002FB0C8__00174CD8(void *) __asm__("func_002FB0C8");
extern "C" M2C_UNK D_00681AF8__00174CD8 __asm__("D_00681AF8");

extern "C" void func_00174CD8(void *arg0) {
    M2C_UNK (*temp_5_3)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_9)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK);
    void *(*temp_5)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void **(*temp_5_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5);
    M2C_FIELD(temp_2_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0xC) | 0x1000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5_2, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x68), temp_5_2);
    temp_3_3 = *temp_2_3;
    temp_7 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
    temp_7((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x3E0), 1, 1);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_4, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2_4;
    temp_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_4 + M2C_FIELD(temp_3_5, s16 *, 0x470), 4);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0x90) != 0) {
        temp_2_5 = M2C_FIELD(temp_3_6, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
        temp_3_7 = *temp_2_5;
        temp_5_3 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *), 0x524);
        temp_5_3((void *)temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x520));
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_8, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
        temp_3_9 = *temp_2_6;
        temp_5_4 = M2C_FIELD(temp_3_9, void *(**)(void *, M2C_UNK), 0x234);
        func_002FB0C8__00174CD8(temp_5_4((void *)temp_2_6 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_4));
    }
    temp_2_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_10 = *temp_2_7;
    temp_5_5 = M2C_FIELD(temp_3_10, void **(**)(void *, M2C_UNK), 0x234);
    temp_2_8 = temp_5_5((void *)temp_2_7 + M2C_FIELD(temp_3_10, s16 *, 0x230), temp_5_5);
    temp_3_11 = *temp_2_8;
    temp_9 = M2C_FIELD(temp_3_11, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK), 0x64);
    temp_9((void *)temp_2_8 + M2C_FIELD(temp_3_11, s16 *, 0x60), arg0 + 0x84, 1, &D_00681AF8__00174CD8, 0);
    func_001C0A84__00174CD8(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00174150", func_00174CD8);
#endif
