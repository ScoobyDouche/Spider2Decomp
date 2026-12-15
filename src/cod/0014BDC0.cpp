#include "common.h"

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 128/128 seeds, cover 0.98 */
struct v3_0014BDC0 { f32 x, y, z; };
union c4_0014BDC0 { u8 b[4]; s32 w; };
extern "C" void func_003F4698__0014BDC0(s32, v3_0014BDC0 *, s32, s32, f32) __asm__("func_003F4698");
extern "C" void func_003F2A40__0014BDC0(v3_0014BDC0 *, s32, f32) __asm__("func_003F2A40");
extern "C" void func_003F4990__0014BDC0(s32, s32, void *, void *, void *, s64, s64, s64) __asm__("func_003F4990");
extern "C" s64 func_0059FDF0__0014BDC0(f32) __asm__("func_0059FDF0");
extern "C" u8 D_00628E68__0014BDC0[] __asm__("D_00628E68");
extern "C" u8 D_00629AC8__0014BDC0[] __asm__("D_00629AC8");
extern "C" f32 D_00629AE0__0014BDC0 __asm__("D_00629AE0");

extern "C" v3_0014BDC0 *func_0014BDC0(v3_0014BDC0 *ret, u8 *arg1, s32 arg2, void *arg3) {
    u8 f[0x20] __attribute__((aligned(16)));
    v3_0014BDC0 &v = *(v3_0014BDC0 *)f;
    c4_0014BDC0 &c1 = *(c4_0014BDC0 *)(f + 0x10);
    c4_0014BDC0 &c2 = *(c4_0014BDC0 *)(f + 0x14);
    c4_0014BDC0 &c3 = *(c4_0014BDC0 *)(f + 0x18);
    v3_0014BDC0 *p = (v3_0014BDC0 *)(arg1 + 0x54);
    s64 x, y, z;
    v = *p;
    c1.b[0] = 0xC4; c1.b[3] = 0xC4; c1.b[2] = 0xC4; c1.b[1] = 0;
    c2.b[0] = 0xC4; c2.b[2] = 0xC4; c2.b[3] = 0x60; c2.b[1] = 0;
    func_003F4698__0014BDC0(arg2, p, c1.w, 0, D_00629AE0__0014BDC0);
    func_003F2A40__0014BDC0(p, c2.w, *(f32 *)(arg1 + 0x60));
    c3.b[0] = 0xFF; c3.b[3] = 0xFF; c3.b[1] = 0xFF; c3.b[2] = 0xFF;
    if (arg3 == 0) arg3 = D_00628E68__0014BDC0;
    x = func_0059FDF0__0014BDC0(v.x);
    y = func_0059FDF0__0014BDC0(v.y);
    z = func_0059FDF0__0014BDC0(v.z);
    func_003F4990__0014BDC0(arg2, c3.w, D_00629AC8__0014BDC0, arg3, arg1 + 0x18, x, y, z);
    *ret = v;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014BDC0", func_0014BDC0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0014BDC0", D_00629AE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0014BDC0", D_00629AF0);

INCLUDE_RODATA("asm/nonmatchings/cod/0014BDC0", D_00629AF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0014BDC0", D_00629B00);

INCLUDE_RODATA("asm/nonmatchings/cod/0014BDC0", D_00629B08);
