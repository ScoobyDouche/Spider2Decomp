#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 0.98 */
struct v3_00152EC8 { f32 x, y, z; };
union c4_00152EC8 { u8 b[4]; s32 w; };
extern "C" v3_00152EC8 *func_0014BB68__00152EC8(u8 *) __asm__("func_0014BB68");
extern "C" void func_003F4698__00152EC8(s32, v3_00152EC8 *, s32, s32, f32) __asm__("func_003F4698");
extern "C" void func_003F2A40__00152EC8(v3_00152EC8 *, s32, f32) __asm__("func_003F2A40");
extern "C" void func_003F4990__00152EC8(s32, s32, void *, void *, void *, s32, s32, s32) __asm__("func_003F4990");
extern "C" s32 func_0059FDF0__00152EC8(void *, f32) __asm__("func_0059FDF0");
extern "C" u8 D_00628E68__00152EC8[] __asm__("D_00628E68");
extern "C" u8 D_00629AC8__00152EC8[] __asm__("D_00629AC8");
extern "C" f32 D_00629D34__00152EC8 __asm__("D_00629D34");
extern "C" f32 D_00629D38__00152EC8 __asm__("D_00629D38");

extern "C" v3_00152EC8 *func_00152EC8(v3_00152EC8 *ret, u8 *arg1, s32 arg2, void *arg3) {
    u8 f[0x40] __attribute__((aligned(16)));
    v3_00152EC8 &v = *(v3_00152EC8 *)f;
    v3_00152EC8 &w = *(v3_00152EC8 *)(f + 0x10);
    v3_00152EC8 &e = *(v3_00152EC8 *)(f + 0x20);
    c4_00152EC8 &c1 = *(c4_00152EC8 *)(f + 0x30);
    c4_00152EC8 &c2 = *(c4_00152EC8 *)(f + 0x34);
    c4_00152EC8 &c3 = *(c4_00152EC8 *)(f + 0x38);
    s32 x, y, z;
    if (*(f32 *)(arg1 + 0x54) < 0.0f) {
        v = *(v3_00152EC8 *)(arg1 + 0x68);
    } else {
        v3_00152EC8 *p = func_0014BB68__00152EC8(arg1);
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
    func_003F4698__00152EC8(arg2, &v, c1.w, 0, D_00629D34__00152EC8);
    func_003F2A40__00152EC8(&v, c2.w, D_00629D38__00152EC8);
    c3.b[0] = 0xFF; c3.b[3] = 0xFF; c3.b[1] = 0xFF; c3.b[2] = 0xFF;
    if (arg3 == 0) arg3 = D_00628E68__00152EC8;
    x = func_0059FDF0__00152EC8(&c3, v.x);
    y = func_0059FDF0__00152EC8(&c3, v.y);
    z = func_0059FDF0__00152EC8(&c3, v.z);
    func_003F4990__00152EC8(arg2, c3.w, D_00629AC8__00152EC8, arg3, arg1 + 0x18, x, y, z);
    *ret = v;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00152EC8", func_00152EC8);
#endif

extern "C" M2C_UNK func_001523F8__001530C4(void *) __asm__("func_001523F8");
extern "C" M2C_UNK D_0062EBC0__001530C4 __asm__("D_0062EBC0");

extern "C" void *func_001530C4(void *arg0) {
    func_001523F8__001530C4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062EBC0__001530C4;
    return arg0;
}

extern "C" M2C_UNK func_001527FC();

extern "C" void func_001530F8(void) {
    func_001527FC();
}

extern "C" M2C_UNK func_0015282C();

extern "C" void func_00153114(void) {
    func_0015282C();
}

INCLUDE_ASM("asm/nonmatchings/cod/00152EC8", func_00153130);
