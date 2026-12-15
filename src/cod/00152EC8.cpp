#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 36/36 seeds, cover 0.98 */
struct v3_00152EC8 { f32 x, y, z; };
union c4_00152EC8 { u8 b[4]; s32 w; };
extern "C" v3_00152EC8 *func_0014BB68__00152EC8(u8 *) __asm__("func_0014BB68");
extern "C" void func_003F4698__00152EC8(s32, v3_00152EC8 *, s32, s32, f32) __asm__("func_003F4698");
extern "C" void func_003F2A40__00152EC8(v3_00152EC8 *, s32, f32) __asm__("func_003F2A40");
extern "C" void func_003F4990__00152EC8(s32, s32, void *, void *, void *, s64, s64, s64) __asm__("func_003F4990");
extern "C" s64 func_0059FDF0__00152EC8(f32) __asm__("func_0059FDF0");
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
    s64 x, y, z;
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
    x = func_0059FDF0__00152EC8(v.x);
    y = func_0059FDF0__00152EC8(v.y);
    z = func_0059FDF0__00152EC8(v.z);
    func_003F4990__00152EC8(arg2, c3.w, D_00629AC8__00152EC8, arg3, arg1 + 0x18, x, y, z);
    *ret = v;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00152EC8", func_00152EC8);
#endif

extern "C" M2C_UNK func_001523F8__001530C4(void *, s32) __asm__("func_001523F8");
extern "C" M2C_UNK D_0062EBC0__001530C4 __asm__("D_0062EBC0");

extern "C" void *func_001530C4(void *arg0, s32 arg1) {
    func_001523F8__001530C4(arg0, arg1);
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

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" s32 func_0013D758__00153130(s32, void *, void *) __asm__("func_0013D758");
extern "C" f32 *func_0014BB68__00153130(void *) __asm__("func_0014BB68");
extern "C" void func_001524A0__00153130(void *, void *, void *, f32) __asm__("func_001524A0");

extern "C" void func_00153130(u8 *p, f32 fa, s32 parg1, s32 parg2, s32 parg3) {
  u8 f[0x20] __attribute__((aligned(16)));
  u8 *vt = *(u8 **)(p + 0x10);
  u8 *o = ((u8 *(*)(u8 *, s32, s32, s32, f32))*(void **)(vt + 0x6c))(p + *(s16 *)(vt + 0x68), parg1, parg2, parg3, fa);
  vt = *(u8 **)o;
  void *fn = *(void **)(vt + 0x214);
  u8 *o2 = ((u8 *(*)(u8 *, void *, f32))fn)(o + *(s16 *)(vt + 0x210), fn, fa);
  f32 *v = (f32 *)(p + 0x74);
  if (func_0013D758__00153130(*(s32 *)(o2 + 0x44), v, f) != 0) {
    f32 *a = (f32 *)f;
    f32 x = -a[0], y = -a[1], z = -a[2];
    v[0] = x; *(f32 *)(f + 0x10) = x;
    v[1] = y; v[2] = z;
    *(f32 *)(f + 0x14) = y;
    *(f32 *)(f + 0x18) = z;
    f32 *q = func_0014BB68__00153130(p);
    f32 *w = (f32 *)(p + 0x68);
    f32 ny = q[1] + v[1];
    f32 nz = q[2] + v[2];
    f32 nx = q[0] + v[0];
    *(f32 *)(f + 0x14) = ny;
    *(f32 *)(f + 0x18) = nz;
    w[0] = nx; *(f32 *)(f + 0x10) = nx;
    w[1] = ny;
    w[2] = nz;
    vt = *(u8 **)(p + 0x10);
    ((void (*)(u8 *, void *, s32, f32))*(void **)(vt + 0xfc))(p + *(s16 *)(vt + 0xf8), v, 1, fa);
  }
  func_001524A0__00153130(p, v, f, fa);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00152EC8", func_00153130);
#endif
