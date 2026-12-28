#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0030AD58__00416244(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__00416244(void *, f32 *) __asm__("func_0030C9E8");
extern "C" s32 func_0041561C__00416244(f32 *, f32 *, f32 *) __asm__("func_0041561C");
extern "C" void func_00448E34__00416244(f32 *, f32 *, f32 *, f32) __asm__("func_00448E34");
extern "C" void func_00449180__00416244(f32 *, f32 *, f32 *) __asm__("func_00449180");
extern "C" f32 D_00686ED0__00416244[] __asm__("D_00686ED0");
static inline void bone_00416244(f32 *o, f32 *a, f32 *b) {                /* o = a * b, then a clean last column */
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (a[k] * b[i * 4] + a[4 + k] * b[i * 4 + 1]) + a[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((a[k] * b[12] + a[4 + k] * b[13]) + a[8 + k] * b[14]) + a[12 + k] * b[15];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
    o[3] = 0.0f;
    o[7] = 0.0f;
    o[11] = 0.0f;
    o[15] = 1.0f;
}
static inline void ready_00416244(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__00416244(n); }
static inline void cross_00416244(f32 *o, f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - b[1] * a[2], y = a[2] * b[0] - b[2] * a[0], z = a[0] * b[1] - b[0] * a[1];
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = 0.0f;
}
static inline f32 inverse_00416244(f32 *v) {
    f32 d = (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2];
    return d == 0.0f ? 0.0f : EE_RSQRT(1.0f, d);
}
static inline void square_00416244(f32 *m) {                       /* make the three directions square and of length 1 */
    f32 s = inverse_00416244(m);
    s32 i;
    for (i = 0; i < 4; i++) m[i] = m[i] * s;
    cross_00416244(m + 8, m, m + 4);
    s = inverse_00416244(m + 8);
    for (i = 8; i < 12; i++) m[i] = m[i] * s;
    cross_00416244(m + 4, m + 8, m);
}
/* swing a thing about so that what was at one point comes to another; the leftover goes to `out` */
extern "C" void func_00416244(u8 *self, f32 *to, f32 *from, f32 *out) {
    struct { f32 m[16], pos[4], b[4], a[4], turn[4], v[4], t[16], r[4]; } f __attribute__((aligned(16)));
    f32 *m, v[3], w[3];
    s32 i;
    ready_00416244(self);
    m = *(f32 **)(self + 0x30);
    for (i = 0; i < 16; i++) f.m[i] = m[i];
    ready_00416244(self);
    m = *(f32 **)(self + 0x30);
    for (i = 0; i < 3; i++) { v[i] = (to[i] + m[12 + i]) - f.m[12 + i]; w[i] = from[i] - f.m[12 + i]; }
    for (i = 0; i < 3; i++) {
        f.a[i] = (f.m[i * 4] * v[0] + f.m[i * 4 + 1] * v[1]) + f.m[i * 4 + 2] * v[2];
        f.b[i] = (f.m[i * 4] * w[0] + f.m[i * 4 + 1] * w[1]) + f.m[i * 4 + 2] * w[2];
    }
    f.turn[0] = 1.0f;
    f.turn[1] = 0.0f;
    f.turn[2] = 0.0f;
    f.turn[3] = 0.0f;
    if (func_0041561C__00416244(f.a, f.b, f.turn) == 0) {
        if (out != 0) { out[0] = to[0]; out[1] = to[1]; out[2] = to[2]; }
        return;
    }
    func_00448E34__00416244(f.t, D_00686ED0__00416244, f.turn, 1.0f);
    if (out != 0) {
        func_00449180__00416244(f.r, f.t, to);
        out[0] = f.r[0];
        out[1] = f.r[1];
        out[2] = f.r[2];
    }
    bone_00416244(f.t, f.m, f.t);
    square_00416244(f.t);
    func_0030C9E8__00416244(self, f.t);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00416244", func_00416244);
#endif

extern "C" s32 func_00416670(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f3 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8);
    temp_f4 = (temp_f3 * M2C_FIELD(arg1, f32 *, 0)) + (temp_f2 * M2C_FIELD(arg1, f32 *, 4)) + (temp_f0 * M2C_FIELD(arg1, f32 *, 8));
    temp_f0_2 = (temp_f4 * temp_f4) - (((temp_f3 * temp_f3) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)) - *arg3);
    if (!(temp_f0_2 >= 0.0f)) {
        return 0;
    }
    temp_f0_3 = sqrtf(temp_f0_2);
    temp_f1 = -temp_f4;
    *arg4 = temp_f1 - temp_f0_3;
    *arg5 = temp_f1 + temp_f0_3;
    return 1;
}
