#include "common.h"

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 36/36 seeds, cover 0.98 */
struct v3_001544BC { f32 x, y, z; };
union c4_001544BC { u8 b[4]; s32 w; };
extern "C" v3_001544BC *func_0014BB68__001544BC(u8 *) __asm__("func_0014BB68");
extern "C" void func_003F4698__001544BC(s32, v3_001544BC *, s32, s32, f32) __asm__("func_003F4698");
extern "C" void func_003F2A40__001544BC(v3_001544BC *, s32, f32) __asm__("func_003F2A40");
extern "C" void func_003F4990__001544BC(s32, s32, void *, void *, void *, s64, s64, s64) __asm__("func_003F4990");
extern "C" s64 func_0059FDF0__001544BC(f32) __asm__("func_0059FDF0");
extern "C" u8 D_00628E68__001544BC[] __asm__("D_00628E68");
extern "C" u8 D_00629AC8__001544BC[] __asm__("D_00629AC8");
extern "C" f32 D_00629D58__001544BC __asm__("D_00629D58");
extern "C" f32 D_00629D5C__001544BC __asm__("D_00629D5C");

extern "C" v3_001544BC *func_001544BC(v3_001544BC *ret, u8 *arg1, s32 arg2, void *arg3) {
    u8 f[0x40] __attribute__((aligned(16)));
    v3_001544BC &v = *(v3_001544BC *)f;
    v3_001544BC &w = *(v3_001544BC *)(f + 0x10);
    v3_001544BC &e = *(v3_001544BC *)(f + 0x20);
    c4_001544BC &c1 = *(c4_001544BC *)(f + 0x30);
    c4_001544BC &c2 = *(c4_001544BC *)(f + 0x34);
    c4_001544BC &c3 = *(c4_001544BC *)(f + 0x38);
    s64 x, y, z;
    if (*(f32 *)(arg1 + 0x54) < 0.0f) {
        v = *(v3_001544BC *)(arg1 + 0x68);
    } else {
        v3_001544BC *p = func_0014BB68__001544BC(arg1);
        f32 k = *(f32 *)(arg1 + 0x54);
        f32 *d = (f32 *)(arg1 + 0x74);
        e.z = k * d[2];
        e.y = k * d[1];
        e.x = k * d[0];
        v.z = p->z + e.z;
        v.x = p->x + e.x;
        v.y = p->y + e.y;
        w = v;
    }
    c1.b[0] = 0xC4; c1.b[3] = 0xC4; c1.b[2] = 0xC4; c1.b[1] = 0;
    c2.b[0] = 0xC4; c2.b[2] = 0xC4; c2.b[3] = 0x60; c2.b[1] = 0;
    func_003F4698__001544BC(arg2, &v, c1.w, 0, D_00629D58__001544BC);
    func_003F2A40__001544BC(&v, c2.w, D_00629D5C__001544BC);
    c3.b[0] = 0xFF; c3.b[3] = 0xFF; c3.b[1] = 0xFF; c3.b[2] = 0xFF;
    if (arg3 == 0) arg3 = D_00628E68__001544BC;
    x = func_0059FDF0__001544BC(v.x);
    y = func_0059FDF0__001544BC(v.y);
    z = func_0059FDF0__001544BC(v.z);
    func_003F4990__001544BC(arg2, c3.w, D_00629AC8__001544BC, arg3, arg1 + 0x18, x, y, z);
    *ret = v;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001544BC", func_001544BC);
#endif
