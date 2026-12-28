#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 243/243 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" f32 D_00669788__004361A0 __asm__("D_00669788");
extern "C" void func_004360B4__004361A0(void *, void *, void *, s32 *) __asm__("func_004360B4");

extern "C" s32 func_004361A0(u8 *a0, u8 *a1)
{
    struct Frame {
        u8 *obj;
        f32 center[3];
        f32 radius;
        u8 pad14[0x0C];
        f32 delta[3];
        u8 pad2C[4];
        f32 sum[3];
        u8 pad3C[4];
        s32 result;
    } frame;

    frame.obj = a0;
    f32 half = D_00669788__004361A0;
    f32 sz = *(f32 *)(a0 + 0x08) + *(f32 *)(a0 + 0x14);
    u8 *p = *(u8 **)(a1 + 0x10) + 0x10;
    f32 sx = *(f32 *)(a0 + 0x00) + *(f32 *)(a0 + 0x0C);
    frame.sum[2] = sz;
    f32 cx = sx * half;
    f32 sy = *(f32 *)(a0 + 0x04) + *(f32 *)(a0 + 0x10);
    f32 cz = sz * half;
    frame.sum[0] = sx;
    frame.center[0] = cx;
    frame.sum[1] = sy;
    f32 cy = sy * half;
    frame.delta[2] = cz;
    frame.delta[0] = cx;
    frame.delta[1] = cy;
    frame.center[1] = cy;
    frame.center[2] = frame.delta[2];

    f32 dx = frame.center[0] - *(f32 *)(frame.obj + 0x00);
    f32 dy = cy - *(f32 *)(frame.obj + 0x04);
    f32 dz = frame.center[2] - *(f32 *)(frame.obj + 0x08);
    frame.delta[0] = dx;
    f32 lengthSq = dx * dx + dy * dy + dz * dz;
    frame.delta[1] = dy;
    frame.delta[2] = dz;

    f32 length = EE_SQRT(lengthSq);
    frame.result = 0;
    frame.radius = length + *(f32 *)(frame.obj + 0x18);
    func_004360B4__004361A0(&frame, a1, p, &frame.result);
    return frame.result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_004361A0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00436298);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00436298__00436A30(f32 *, u8 *, f32 *, f32 *, f32 *) __asm__("func_00436298");
extern "C" f32 D_0066ADD0__00436A30[] __asm__("D_0066ADD0");
extern "C" f32 D_0066ADF0__00436A30[] __asm__("D_0066ADF0");
/* does a ball touch a box? the point of the box it touches, and the way out */
extern "C" s32 func_00436A30(f32 *point, u8 *thing, f32 *out, f32 *normal, f32 radius) {
    struct { f32 at[4], hit[4], room[4], d[4]; } f __attribute__((aligned(16)));
    f32 *box = *(f32 **)(thing + 0x10), v[3], e[3], sum, scale;
    s32 i;
    for (i = 0; i < 3; i++) { f.at[i] = point[i]; v[i] = point[i] - box[4 + i]; }
    ((s32 *)f.at)[3] = ((s32 *)point)[2] >> 31;          /* (the sign of a 64-bit load, never used) */
    f.room[0] = radius * radius;
    for (i = 0; i < 3; i++) {
        f32 *a = box + 8 + i * 3, size, inv, far;
        size = (a[0] * a[0] + a[1] * a[1]) + a[2] * a[2];
        inv = EE_RSQRT(1.0f, size);
        far = __builtin_fabsf(((a[0] * v[0] + a[1] * v[1]) + a[2] * v[2]) * inv);
        e[i] = far - EE_MINS(size * inv, far);
    }
    sum = (e[0] * e[0] + e[1] * e[1]) + D_0066ADD0__00436A30[0] * (e[2] * e[2]);
    if (!(sum <= f.room[0])) return 0;
    if (!func_00436298__00436A30(f.at, thing, box + 4, f.hit, f.room)) return 0;
    for (i = 0; i < 3; i++) out[i] = f.hit[i];
    for (i = 0; i < 4; i++) f.d[i] = f.at[i] - f.hit[i];
    sum = (f.d[0] * f.d[0] + f.d[1] * f.d[1]) + D_0066ADD0__00436A30[0] * (f.d[2] * f.d[2]);
    scale = sum == 0.0f ? D_0066ADF0__00436A30[0] : EE_RSQRT(1.0f, sum);
    for (i = 0; i < 3; i++) normal[i] = f.d[i] * scale;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00436A30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_00438F04__00436CA8(void *, void *, void *, void *, void *, void *, void *, f32, f32) __asm__("func_00438F04");
extern "C" f32 *func_00449A54__00436CA8(void *) __asm__("func_00449A54");
extern "C" f32 *func_004361A0__00436CA8(void *, void *) __asm__("func_004361A0");
extern "C" u8 D_005E3C80__00436CA8[] __asm__("D_005E3C80");

struct Pool_00436CA8 {
    u8 *blocks;
    u8 *free;
    s32 size;
    s32 align;
    s32 per;
    s32 made;
    s32 grows;
    u8 *source;
};
static inline u8 *take_00436CA8(Pool_00436CA8 *pool) {
    u8 *node;
    if (pool->free == 0) {
        u8 *src;
        u8 *vt;
        u8 *mem;
        u8 *first;
        u8 *p;
        u8 *was;
        s32 n;
        if (pool->grows == 0 && pool->made > 0) return 0;
        src = pool->source;
        vt = *(u8 **)(src + 4);
        mem = ((u8 *(*)(void *, s32))*(u32 *)(vt + 0xC))(src + *(s16 *)(vt + 8), pool->size * pool->per + pool->align + 4);
        *(u8 **)mem = pool->blocks;
        pool->blocks = mem;
        was = pool->free;
        first = (u8 *)(((u32)mem + 4 & -pool->align) + pool->align);
        p = first;
        for (n = pool->per - 1; n > 0; n--) {
            u8 *next = p + pool->size;
            *(u8 **)p = next;
            p = next;
        }
        *(u8 **)p = was;
        pool->free = first;
        pool->made += 1;
    }
    node = pool->free;
    pool->free = *(u8 **)node;
    return node;
}
static inline void turn_00436CA8(f32 *to, f32 *v, f32 *m) {
    f32 x = m[0] * v[0] + m[4] * v[1] + m[8] * v[2];
    f32 y = m[1] * v[0] + m[5] * v[1] + m[9] * v[2];
    f32 z = m[2] * v[0] + m[6] * v[1] + m[10] * v[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void move_00436CA8(f32 *to, f32 *v, f32 *m) {
    f32 x = m[0] * v[0] + m[4] * v[1] + m[8] * v[2] + m[12];
    f32 y = m[1] * v[0] + m[5] * v[1] + m[9] * v[2] + m[13];
    f32 z = m[2] * v[0] + m[6] * v[1] + m[10] * v[2] + m[14];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* where the capsule `seg` touches `shape`: a list of contacts in m's space */
extern "C" f32 *func_00436CA8(f32 *seg, u8 *shape, f32 *m) {
    u8 *vt = *(u8 **)(shape + 0xC);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x64))(shape + *(s16 *)(vt + 0x60)) == 1) {
        struct {
            f32 a[3];
            f32 b[3];
            f32 r;
            s32 pad;
            f32 copy[12];
            f32 at[3];
            f32 n[3];
            f32 far[3];
            f32 back[3];
            f32 d2;
            s32 next;
            s32 more;
        } f;
        f32 *line = (f32 *)(shape + 0x10);
        f32 *node;
        f32 k, x, y, z;
        s32 i;
        move_00436CA8(f.a, line, m);
        move_00436CA8(f.b, line + 3, m);
        f.r = line[6];
        f.copy[0] = f.b[0];
        f.copy[1] = f.b[1];
        f.copy[2] = f.b[2];
        f.next = 0;
        f.more = 0;
        if (func_00438F04__00436CA8(seg, seg + 3, f.a, f.b, f.at, f.far, f.n, seg[6], f.r) == 0) return 0;
        node = (f32 *)take_00436CA8((Pool_00436CA8 *)D_005E3C80__00436CA8);
        k = seg[6];
        f.at[0] -= k * f.n[0];
        f.at[1] -= k * f.n[1];
        f.at[2] -= k * f.n[2];
        x = f.at[0] - f.far[0];
        y = f.at[1] - f.far[1];
        z = f.at[2] - f.far[2];
        f.d2 = x * x + y * y + z * z;
        f.back[0] = -f.n[0];
        f.back[1] = -f.n[1];
        f.back[2] = -f.n[2];
        for (i = 0; i < 3; i++) {
            node[i] = f.at[i];
            node[3 + i] = f.n[i];
            node[6 + i] = f.far[i];
            node[9 + i] = f.back[i];
        }
        node[12] = f.d2;
        ((s32 *)node)[13] = f.next;
        ((s32 *)node)[14] = f.more;
        return node;
    } else {
        struct {
            f32 inv[16];
            f32 a[3];
            f32 b[3];
            f32 r;
            s32 pad[9];
        } f;
        f32 *from = func_00449A54__00436CA8(m);
        f32 *all;
        f32 *node;
        f32 x, y, z;
        s32 i;
        for (i = 0; i < 16; i++) f.inv[i] = from[i];
        move_00436CA8(f.a, seg, f.inv);
        move_00436CA8(f.b, seg + 3, f.inv);
        f.r = seg[6];
        all = func_004361A0__00436CA8(f.a, shape);
        for (node = all; node != 0; node = *(f32 **)(node + 13)) {
            move_00436CA8(node, node, m);
            move_00436CA8(node + 6, node + 6, m);
            turn_00436CA8(node + 3, node + 3, m);
            turn_00436CA8(node + 9, node + 9, m);
            x = node[6] - node[0];
            y = node[7] - node[1];
            z = node[8] - node[2];
            node[12] = x * x + y * y + z * z;
        }
        return all;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00436CA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 832/832 seeds, cover 1.00; arm 24/24 states, cover 0.16 (drafted by LLM) */
extern "C" s32 func_004348F4__00437500(void *, void *, void *, void *, void *) __asm__("func_004348F4");
extern "C" s32 func_00439218__00437500(void *, void *, void *, void *, void *, void *, void *, f32, f32, f32, f32, f32, f32) __asm__("func_00439218");
extern "C" void *func_00449180__00437500(void *, void *, void *) __asm__("func_00449180");
extern "C" u8 *func_00449A54__00437500(void *) __asm__("func_00449A54");

extern "C" s32 func_00437500(u8 *a, u8 *b, u8 *obj, u8 *m, u8 *point, u8 *normal)
{
    f32 frame[40];
    u8 *sp = (u8 *)frame;
    u8 *vt;
    u8 *inv;
    f32 x, y, z;
    f32 ax, ay, az;
    f32 bx, by, bz;
    f32 m00, m04, m08;
    f32 m10, m14, m18;
    f32 m20, m24, m28;
    f32 m30, m34, m38;
    f32 radius;
    s32 result;
    s32 i;

    vt = *(u8 **)(obj + 0x0C);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60)) == 1) {
        x = *(f32 *)(obj + 0x10);
        y = *(f32 *)(obj + 0x14);
        z = *(f32 *)(obj + 0x18);

        m00 = *(f32 *)(m + 0x00);
        m10 = *(f32 *)(m + 0x10);
        m20 = *(f32 *)(m + 0x20);
        m30 = *(f32 *)(m + 0x30);
        m04 = *(f32 *)(m + 0x04);
        m14 = *(f32 *)(m + 0x14);
        m24 = *(f32 *)(m + 0x24);
        m34 = *(f32 *)(m + 0x34);
        m08 = *(f32 *)(m + 0x08);
        m18 = *(f32 *)(m + 0x18);
        m28 = *(f32 *)(m + 0x28);
        m38 = *(f32 *)(m + 0x38);

        ax = ((m00 * x + m10 * y) + m20 * z) + m30;
        *(f32 *)(sp + 0x50) = ax;

        ay = ((m04 * x + m14 * y) + m24 * z) + m34;
        *(f32 *)(sp + 0x54) = ay;

        az = ((m08 * x + m18 * y) + m28 * z) + m38;
        *(f32 *)(sp + 0x40) = ax;
        *(f32 *)(sp + 0x44) = ay;
        *(f32 *)(sp + 0x20) = ax;
        *(f32 *)(sp + 0x24) = ay;
        *(f32 *)(sp + 0x58) = az;
        *(f32 *)(sp + 0x48) = az;
        *(f32 *)(sp + 0x28) = az;

        x = *(f32 *)(obj + 0x1C);
        y = *(f32 *)(obj + 0x20);
        z = *(f32 *)(obj + 0x24);

        bx = ((m00 * x + m10 * y) + m20 * z) + m30;
        *(f32 *)(sp + 0x60) = bx;

        by = ((m04 * x + m14 * y) + m24 * z) + m34;
        *(f32 *)(sp + 0x64) = by;

        bz = ((m08 * x + m18 * y) + m28 * z) + m38;
        radius = *(f32 *)(obj + 0x28);

        *(f32 *)(sp + 0x08) = az;
        *(f32 *)(sp + 0x38) = radius;
        *(f32 *)(sp + 0x30) = by;
        *(f32 *)(sp + 0x00) = ax;
        *(f32 *)(sp + 0x04) = ay;
        *(f32 *)(sp + 0x0C) = bx;
        *(f32 *)(sp + 0x40) = bx;
        *(f32 *)(sp + 0x44) = by;
        *(f32 *)(sp + 0x2C) = bx;
        *(f32 *)(sp + 0x34) = bz;
        *(f32 *)(sp + 0x68) = bz;
        *(f32 *)(sp + 0x48) = bz;
        *(f32 *)(sp + 0x10) = *(f32 *)(sp + 0x30);
        *(f32 *)(sp + 0x18) = radius;
        *(f32 *)(sp + 0x14) = *(f32 *)(sp + 0x34);

        return func_00439218__00437500(a, b, sp, sp + 0x0C, point, normal,
                             sp + 0x2C, radius, m34, m14, m18, m10, m38);
    }

    vt = *(u8 **)(obj + 0x0C);
    if (((s32 (*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60)) != 2)
        return 0;

    inv = func_00449A54__00437500(m);
    for (i = 0; i < 0x40; i += 4)
        *(f32 *)(sp + i) = *(f32 *)(inv + i);

    func_00449180__00437500(sp + 0x40, sp, a);
    func_00449180__00437500(sp + 0x50, sp, b);

    result = func_004348F4__00437500(sp + 0x40, sp + 0x50, obj, point, normal);
    if (result == 0)
        return result;

    x = *(f32 *)(point + 0x00);
    y = *(f32 *)(point + 0x04);
    z = *(f32 *)(point + 0x08);

    ax = ((*(f32 *)(m + 0x00) * x + *(f32 *)(m + 0x10) * y)
          + *(f32 *)(m + 0x20) * z) + *(f32 *)(m + 0x30);
    ay = ((*(f32 *)(m + 0x04) * x + *(f32 *)(m + 0x14) * y)
          + *(f32 *)(m + 0x24) * z) + *(f32 *)(m + 0x34);
    az = ((*(f32 *)(m + 0x08) * x + *(f32 *)(m + 0x18) * y)
          + *(f32 *)(m + 0x28) * z) + *(f32 *)(m + 0x38);

    *(f32 *)(point + 0x00) = ax;
    *(f32 *)(point + 0x04) = ay;
    *(f32 *)(sp + 0x80) = ax;
    *(f32 *)(point + 0x08) = az;
    *(f32 *)(sp + 0x84) = ay;

    x = *(f32 *)(normal + 0x00);
    y = *(f32 *)(normal + 0x04);
    z = *(f32 *)(normal + 0x08);

    bx = (*(f32 *)(m + 0x00) * x + *(f32 *)(m + 0x10) * y)
         + *(f32 *)(m + 0x20) * z;
    by = (*(f32 *)(m + 0x04) * x + *(f32 *)(m + 0x14) * y)
         + *(f32 *)(m + 0x24) * z;
    bz = (*(f32 *)(m + 0x08) * x + *(f32 *)(m + 0x18) * y)
         + *(f32 *)(m + 0x28) * z;

    *(f32 *)(sp + 0x88) = az;
    *(f32 *)(sp + 0x90) = bx;
    *(f32 *)(sp + 0x94) = by;
    *(f32 *)(sp + 0x98) = bz;
    *(f32 *)(normal + 0x08) = bz;
    *(f32 *)(normal + 0x00) = bx;
    *(f32 *)(normal + 0x04) = by;
    *(f32 *)(sp + 0x70) = bx;
    *(f32 *)(sp + 0x74) = by;
    *(f32 *)(sp + 0x78) = bz;

    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00437500);
#endif
