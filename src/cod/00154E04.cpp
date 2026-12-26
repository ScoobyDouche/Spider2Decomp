#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 345/345 seeds, cover 0.99; arm 24/24 states, cover 0.91 (drafted by LLM) */
extern "C" u8 D_00628E68__00154E04[] __asm__("D_00628E68");
extern "C" u8 D_00629AC8__00154E04[] __asm__("D_00629AC8");
extern "C" u8 D_006817A8__00154E04[] __asm__("D_006817A8");
extern "C" u8 D_006817B8__00154E04[] __asm__("D_006817B8");
extern "C" u8 D_006817C8__00154E04[] __asm__("D_006817C8");
extern "C" s32 *func_00302924__00154E04(void *, void *) __asm__("func_00302924");
extern "C" void func_003F4698__00154E04(void *, void *, s32, f32, s32) __asm__("func_003F4698");
extern "C" void func_003F4990__00154E04(void *, s32, void *, void *, void *, s32, s32, s32) __asm__("func_003F4990");
extern "C" void func_003FC198__00154E04(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00154E04(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0059FDF0__00154E04(f32) __asm__("func_0059FDF0");

extern "C" u8 *func_00154E04(u8 *out, u8 *obj, u8 *pos, u8 *name)
{
    u64 frame[23];
    u8 *sp = (u8 *)frame;
    u8 *vt;
    u8 *sub;
    void *src;
    s32 hit;
    s32 color;
    s32 vx;
    s32 vy;
    s32 vz;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 ex;
    f32 ey;
    f32 ez;
    f32 bx;
    f32 by;
    f32 bz;
    f32 cx;
    f32 cy;
    f32 cz;

    *(f32 *)(sp + 0x00) = *(f32 *)(pos + 0x00);
    *(f32 *)(sp + 0x04) = *(f32 *)(pos + 0x04);
    *(f32 *)(sp + 0x08) = *(f32 *)(pos + 0x08);

    vt = *(u8 **)(obj + 0x10);
    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(sub + 0x00);

    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(sub + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)(obj + 0x10);
        sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(sub + 0x00);
        src = ((void *(*)(void *))*(u32 *)(vt + 0x234))(sub + *(s16 *)(vt + 0x230));
        func_00302924__00154E04(sp + 0xA0, src);

        dx = *(f32 *)(sp + 0xA0) * 10.0f;
        dy = *(f32 *)(sp + 0xA4) * 10.0f;
        dz = *(f32 *)(sp + 0xA8) * 10.0f;
        x = *(f32 *)(pos + 0x00);
        y = *(f32 *)(pos + 0x04);
        z = *(f32 *)(pos + 0x08);
        ex = x + dx;
        ey = y + dy;
        ez = z + dz;

        bz = *(f32 *)(D_006817B8__00154E04 + 0x08);
        by = *(f32 *)(D_006817B8__00154E04 + 0x04);
        bx = *(f32 *)(D_006817B8__00154E04 + 0x00);

        *(f32 *)(sp + 0x18) = z;
        *(f32 *)(sp + 0x10) = x;
        *(f32 *)(sp + 0x14) = y;
        *(f32 *)(sp + 0x1C) = ex;
        *(f32 *)(sp + 0x20) = ey;
        *(f32 *)(sp + 0x24) = ez;

        cx = *(f32 *)(D_006817C8__00154E04 + 0x00);
        cy = *(f32 *)(D_006817C8__00154E04 + 0x04);

        *(f32 *)(sp + 0x90) = dx;
        *(f32 *)(sp + 0x94) = dy;
        *(f32 *)(sp + 0x98) = dz;
        *(f32 *)(sp + 0x80) = ex;
        *(f32 *)(sp + 0x84) = ey;
        *(f32 *)(sp + 0x88) = ez;
        *(u8 *)(sp + 0x72) = 0;
        *(u8 *)(sp + 0x73) = 0;
        *(u8 *)(sp + 0x70) = 0;
        *(u8 *)(sp + 0x71) = 0;
        *(s32 *)(sp + 0x68) = 0;
        *(s32 *)(sp + 0x6C) = 0;
        *(s32 *)(sp + 0x5C) = 0;
        *(f32 *)(sp + 0x34) = bx;
        *(f32 *)(sp + 0x38) = by;
        *(f32 *)(sp + 0x3C) = bz;
        *(f32 *)(sp + 0x28) = cx;
        *(f32 *)(sp + 0x2C) = cy;

        cz = *(f32 *)(D_006817C8__00154E04 + 0x08);

        *(f32 *)(sp + 0x40) = cx;
        *(f32 *)(sp + 0x44) = cy;
        *(f32 *)(sp + 0x48) = cz;
        *(f32 *)(sp + 0x4C) = bx;
        *(f32 *)(sp + 0x50) = by;
        *(f32 *)(sp + 0x54) = bz;
        *(f32 *)(sp + 0x30) = cz;
        *(s32 *)(sp + 0x60) = 0;
        *(s32 *)(sp + 0x58) = 0;

        hit = func_003FC2C8__00154E04(sp + 0x10, 0x4003, 0, 0);

        if (!hit || !(0.7070000172f < *(f32 *)(sp + 0x38))) {
            x = *(f32 *)(pos + 0x00);
            y = *(f32 *)(pos + 0x04);
            dx = *(f32 *)(D_006817A8__00154E04 + 0x00) * 500.0f;
            dz = *(f32 *)(D_006817A8__00154E04 + 0x08) * 500.0f;
            dy = *(f32 *)(D_006817A8__00154E04 + 0x04) * 500.0f;
            ex = x - dx;
            z = *(f32 *)(pos + 0x08);
            ez = z - dz;
            ey = y - dy;

            *(f32 *)(sp + 0x14) = y;
            *(f32 *)(sp + 0x10) = x;
            *(f32 *)(sp + 0x18) = z;
            *(f32 *)(sp + 0x90) = dx;
            *(f32 *)(sp + 0x1C) = ex;
            *(f32 *)(sp + 0x24) = ez;
            *(f32 *)(sp + 0x20) = ey;
            *(f32 *)(sp + 0x94) = dy;
            *(f32 *)(sp + 0x98) = dz;
            *(f32 *)(sp + 0x80) = ex;
            *(f32 *)(sp + 0x84) = ey;
            *(f32 *)(sp + 0x88) = ez;

            hit = func_003FC2C8__00154E04(sp + 0x10, 0x4003, 0, 0);
        }

        if (hit) {
            dx = *(f32 *)(sp + 0x34) * 0.5f;
            dy = *(f32 *)(sp + 0x38) * 0.5f;
            dz = *(f32 *)(sp + 0x3C) * 0.5f;
            ex = *(f32 *)(sp + 0x28) + dx;
            ey = *(f32 *)(sp + 0x2C) + dy;
            ez = *(f32 *)(sp + 0x30) + dz;

            *(f32 *)(sp + 0x90) = dx;
            *(f32 *)(sp + 0x94) = dy;
            *(f32 *)(sp + 0x98) = dz;
            *(f32 *)(sp + 0x00) = ex;
            *(f32 *)(sp + 0x04) = ey;
            *(f32 *)(sp + 0x08) = ez;
            *(f32 *)(sp + 0x80) = ex;
            *(f32 *)(sp + 0x84) = ey;
            *(f32 *)(sp + 0x88) = ez;
        }

        func_003FC198__00154E04(sp + 0x10);
    }

    *(u8 *)(sp + 0xB0) = 0xC4;
    *(u8 *)(sp + 0xB3) = 0xC4;
    *(u8 *)(sp + 0xB2) = 0xC4;
    *(u8 *)(sp + 0xB1) = 0;
    func_003F4698__00154E04(pos, sp, *(s32 *)(sp + 0xB0), 0.05000000075f, 0);

    *(u8 *)(sp + 0xB4) = 0xFF;
    *(u8 *)(sp + 0xB7) = 0xFF;
    *(u8 *)(sp + 0xB5) = 0xFF;
    *(u8 *)(sp + 0xB6) = 0xFF;
    color = *(s32 *)(sp + 0xB4);

    if (!name)
        name = D_00628E68__00154E04;

    vx = func_0059FDF0__00154E04(*(f32 *)(sp + 0x00));
    vy = func_0059FDF0__00154E04(*(f32 *)(sp + 0x04));
    vz = func_0059FDF0__00154E04(*(f32 *)(sp + 0x08));

    func_003F4990__00154E04(pos, color, D_00629AC8__00154E04, name, obj + 0x18, vx, vy, vz);

    x = *(f32 *)(sp + 0x00);
    y = *(f32 *)(sp + 0x04);
    z = *(f32 *)(sp + 0x08);
    *(f32 *)(out + 0x00) = x;
    *(f32 *)(out + 0x04) = y;
    *(f32 *)(out + 0x08) = z;

    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00154E04", func_00154E04);
#endif
