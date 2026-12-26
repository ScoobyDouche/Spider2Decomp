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

INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00436A30);

INCLUDE_ASM("asm/nonmatchings/cod/004361A0", func_00436CA8);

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
