#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 578/578 seeds, cover 1.00; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" u8 D_00668360__00415B64[] __asm__("D_00668360");
extern "C" u8 D_00668370__00415B64[] __asm__("D_00668370");
extern "C" void func_0030B168__00415B64(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00415B64(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00415B64(void *) __asm__("func_0030B3C0");
extern "C" void func_00411D94__00415B64(void *, void *, void *, f32) __asm__("func_00411D94");
extern "C" f32 func_004152D8__00415B64(void *, void *, void *) __asm__("func_004152D8");
extern "C" void func_00416244__00415B64(void *, void *, s32, void *) __asm__("func_00416244");
extern "C" void func_00448EA0__00415B64(void *, void *, void *, f32) __asm__("func_00448EA0");
extern "C" void func_0044A3F0__00415B64(void *, void *) __asm__("func_0044A3F0");

extern "C" s32 func_00415B64(u8 *a0, u8 *a1, s32 a2, u8 *a3, f32 f12, f32 f13) {
    u64 stk_buf[0x110 / 8];
    u8 *stk = (u8 *)stk_buf;
    s32 i;

    *(f32 *)(stk + 0x0) = *(f32 *)(a1 + 0x0);
    *(f32 *)(stk + 0x4) = *(f32 *)(a1 + 0x4);
    *(f32 *)(stk + 0x8) = *(f32 *)(a1 + 0x8);

    if ((*(u8 *)(a0 + 0x5A) & 1) != 0) {
        func_0030B3C0__00415B64(a0);
    }

    {
        u8 *m = *(u8 **)(a0 + 0xC);
        f32 vx = *(f32 *)(stk + 0x0);
        f32 vy = *(f32 *)(stk + 0x4);
        f32 vz = *(f32 *)(stk + 0x8);
        f32 len2 = (vx * vx) + (vy * vy);
        len2 = len2 + (vz * vz);

        for (i = 0; i < 16; i++) {
            *(s32 *)(stk + 0x10 + i * 4) = *(s32 *)(m + i * 4);
        }

        if (9.99999944e-11f < len2) {
            f32 inv = EE_RSQRT(1.0f, len2);
            *(f32 *)(stk + 0x0) = vx * inv;
            *(f32 *)(stk + 0x4) = vy * inv;
            *(f32 *)(stk + 0x8) = vz * inv;
        }
    }

    func_00416244__00415B64(a0, stk + 0x0, a2, stk + 0x50);

    if ((*(u8 *)(a0 + 0x5A) & 1) != 0) {
        func_0030B3C0__00415B64(a0);
    }

    {
        u8 *m = *(u8 **)(a0 + 0xC);
        for (i = 0; i < 16; i++) {
            *(s32 *)(stk + 0x60 + i * 4) = *(s32 *)(m + i * 4);
        }
    }

    {
        f32 r0x = *(f32 *)(stk + 0x60);
        f32 r0y = *(f32 *)(stk + 0x64);
        f32 r0z = *(f32 *)(stk + 0x68);
        f32 r0w = *(f32 *)(stk + 0x6C);
        f32 c60 = *(f32 *)(D_00668360__00415B64 + 0x0);
        f32 d0 = ((r0x * r0x) + (r0y * r0y)) + (c60 * (r0z * r0z));
        f32 s0;
        if (d0 == 0.0f) {
            s0 = *(f32 *)(D_00668370__00415B64 + 0x0);
        } else {
            s0 = 0.0f + EE_RSQRT(1.0f, d0);
        }

        f32 n0x = r0x * s0;
        f32 n0y = r0y * s0;
        f32 n0z = r0z * s0;
        f32 n0w = r0w * s0;

        f32 r1x = *(f32 *)(stk + 0x70);
        f32 r1y = *(f32 *)(stk + 0x74);
        f32 r1z = *(f32 *)(stk + 0x78);

        f32 cx = (n0y * r1z) - (r1y * n0z);
        f32 cy = (n0z * r1x) - (r1z * n0x);
        f32 cz = (n0x * r1y) - (r1x * n0y);
        f32 cw = 0.0f;

        *(f32 *)(stk + 0xF0) = cx;
        *(f32 *)(stk + 0xF4) = cy;
        *(f32 *)(stk + 0xF8) = cz;
        *(f32 *)(stk + 0xFC) = cw;

        f32 d2 = ((cx * cx) + (cy * cy)) + (c60 * (cz * cz));
        f32 s2;
        if (d2 == 0.0f) {
            s2 = *(f32 *)(D_00668370__00415B64 + 0x0);
        } else {
            s2 = 0.0f + EE_RSQRT(1.0f, d2);
        }

        f32 n2x = cx * s2;
        f32 n2y = cy * s2;
        f32 n2z = cz * s2;
        f32 n2w = cw * s2;

        f32 n1x = (n2y * n0z) - (n0y * n2z);
        f32 n1y = (n2z * n0x) - (n0z * n2x);
        f32 n1z = (n2x * n0y) - (n0x * n2y);

        *(f32 *)(stk + 0x60) = n0x;
        *(f32 *)(stk + 0x64) = n0y;
        *(f32 *)(stk + 0x68) = n0z;
        *(f32 *)(stk + 0x6C) = n0w;

        *(f32 *)(stk + 0x70) = n1x;
        *(f32 *)(stk + 0x74) = n1y;
        *(f32 *)(stk + 0x78) = n1z;
        *(f32 *)(stk + 0x7C) = 0.0f;

        *(f32 *)(stk + 0x80) = n2x;
        *(f32 *)(stk + 0x84) = n2y;
        *(f32 *)(stk + 0x88) = n2z;
        *(f32 *)(stk + 0x8C) = n2w;

        *(f32 *)(stk + 0x90) = *(f32 *)(a3 + 0x0);
        *(f32 *)(stk + 0x94) = *(f32 *)(a3 + 0x4);
        *(f32 *)(stk + 0x98) = *(f32 *)(a3 + 0x8);

        u8 *dst = *(u8 **)(a0 + 0xC);
        for (i = 0; i < 16; i++) {
            *(s32 *)(dst + i * 4) = *(s32 *)(stk + 0x60 + i * 4);
        }

        func_0030B168__00415B64(a0, 0);
        func_0030B1E4__00415B64(a0);
        {
            u8 *vt = *(u8 **)(a0 + 0x0);
            ((void (*)(void *))*(u32 *)(vt + 0x5C))(a0 + *(s16 *)(vt + 0x58));
        }
    }

    {
        f32 v0x = *(f32 *)(stk + 0x0);
        f32 v0y = *(f32 *)(stk + 0x4);
        f32 v0z = *(f32 *)(stk + 0x8);
        f32 v1x = *(f32 *)(stk + 0x50);
        f32 v1y = *(f32 *)(stk + 0x54);
        f32 v1z = *(f32 *)(stk + 0x58);

        f32 cx = (v0y * v1z) - (v0z * v1y);
        f32 cy = (v0z * v1x) - (v0x * v1z);
        f32 cz = (v0x * v1y) - (v0y * v1x);

        *(f32 *)(stk + 0xB0) = cx;
        *(f32 *)(stk + 0xA0) = cx;
        *(f32 *)(stk + 0xB4) = cy;
        *(f32 *)(stk + 0xA4) = cy;
        *(f32 *)(stk + 0xB8) = cz;
        *(f32 *)(stk + 0xA8) = cz;

        f32 clen2 = (cx * cx) + (cy * cy);
        clen2 = clen2 + (cz * cz);

        if (clen2 < 9.999999747e-05f) {
            f32 dot = (v1x * v0x) + (v1y * v0y);
            dot = dot + (v1z * v0z);
            if (0.0f < dot) {
                return 1;
            }
        }
    }

    {
        f32 ang = func_004152D8__00415B64(stk + 0x0, stk + 0x50, stk + 0xA0);
        union {
            f32 f;
            u32 u;
        } u_ang;
        u_ang.f = ang;
        u_ang.u &= 0x7FFFFFFFU;
        f32 t = EE_DIV(f13 * f12, u_ang.f);
        if (1.0f <= t) {
            return 1;
        }

        func_0044A3F0__00415B64(stk + 0xB0, stk + 0x10);
        func_0044A3F0__00415B64(stk + 0xC0, stk + 0x60);
        func_00411D94__00415B64(stk + 0xD0, stk + 0xB0, stk + 0xC0, t);

        *(s32 *)(stk + 0xE0) = *(s32 *)(stk + 0x90);
        *(s32 *)(stk + 0xE4) = *(s32 *)(stk + 0x94);
        *(s32 *)(stk + 0xE8) = *(s32 *)(stk + 0x98);
        func_00448EA0__00415B64(stk + 0x60, stk + 0xE0, stk + 0xD0, 1.0f);
    }

    {
        f32 r0x = *(f32 *)(stk + 0x60);
        f32 r0y = *(f32 *)(stk + 0x64);
        f32 r0z = *(f32 *)(stk + 0x68);
        f32 r0w = *(f32 *)(stk + 0x6C);
        f32 c60 = *(f32 *)(D_00668360__00415B64 + 0x0);
        f32 d0 = ((r0x * r0x) + (r0y * r0y)) + (c60 * (r0z * r0z));
        f32 s0;
        if (d0 == 0.0f) {
            s0 = *(f32 *)(D_00668370__00415B64 + 0x0);
        } else {
            s0 = 0.0f + EE_RSQRT(1.0f, d0);
        }

        f32 n0x = r0x * s0;
        f32 n0y = r0y * s0;
        f32 n0z = r0z * s0;
        f32 n0w = r0w * s0;

        f32 r1x = *(f32 *)(stk + 0x70);
        f32 r1y = *(f32 *)(stk + 0x74);
        f32 r1z = *(f32 *)(stk + 0x78);

        f32 cx = (n0y * r1z) - (r1y * n0z);
        f32 cy = (n0z * r1x) - (r1z * n0x);
        f32 cz = (n0x * r1y) - (r1x * n0y);
        f32 cw = 0.0f;

        *(f32 *)(stk + 0x100) = cx;
        *(f32 *)(stk + 0x104) = cy;
        *(f32 *)(stk + 0x108) = cz;
        *(f32 *)(stk + 0x10C) = cw;

        f32 d2 = ((cx * cx) + (cy * cy)) + (c60 * (cz * cz));
        f32 s2;
        if (d2 == 0.0f) {
            s2 = *(f32 *)(D_00668370__00415B64 + 0x0);
        } else {
            s2 = 0.0f + EE_RSQRT(1.0f, d2);
        }

        f32 n2x = cx * s2;
        f32 n2y = cy * s2;
        f32 n2z = cz * s2;
        f32 n2w = cw * s2;

        f32 n1x = (n2y * n0z) - (n0y * n2z);
        f32 n1y = (n2z * n0x) - (n0z * n2x);
        f32 n1z = (n2x * n0y) - (n0x * n2y);

        *(f32 *)(stk + 0x60) = n0x;
        *(f32 *)(stk + 0x64) = n0y;
        *(f32 *)(stk + 0x68) = n0z;
        *(f32 *)(stk + 0x6C) = n0w;

        *(f32 *)(stk + 0x70) = n1x;
        *(f32 *)(stk + 0x74) = n1y;
        *(f32 *)(stk + 0x78) = n1z;
        *(f32 *)(stk + 0x7C) = 0.0f;

        *(f32 *)(stk + 0x80) = n2x;
        *(f32 *)(stk + 0x84) = n2y;
        *(f32 *)(stk + 0x88) = n2z;
        *(f32 *)(stk + 0x8C) = n2w;

        *(f32 *)(stk + 0x90) = *(f32 *)(a3 + 0x0);
        *(f32 *)(stk + 0x94) = *(f32 *)(a3 + 0x4);
        *(f32 *)(stk + 0x98) = *(f32 *)(a3 + 0x8);

        u8 *dst = *(u8 **)(a0 + 0xC);
        for (i = 0; i < 16; i++) {
            *(s32 *)(dst + i * 4) = *(s32 *)(stk + 0x60 + i * 4);
        }

        func_0030B168__00415B64(a0, 0);
        func_0030B1E4__00415B64(a0);
        {
            u8 *vt = *(u8 **)(a0 + 0x0);
            ((void (*)(void *))*(u32 *)(vt + 0x5C))(a0 + *(s16 *)(vt + 0x58));
        }
    }

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00415B64", func_00415B64);
#endif
