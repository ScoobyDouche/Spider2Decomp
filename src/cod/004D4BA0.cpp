#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_00677CA0__004D4BA0[] __asm__("D_00677CA0");
extern "C" f32 D_00677D00__004D4BA0[] __asm__("D_00677D00");
static inline void slerp_004D4BA0(f32 *out, f32 *a, f32 *b, f32 t) {
    f32 v[3], p[4], c, r, s, k3, k5, k7, inv;
    f32 *one = D_00677CA0__004D4BA0, *k = D_00677D00__004D4BA0;
    s32 i;
    for (i = 0; i < 4; i++) p[i] = a[i] * b[i];
    c = ((p[0] + p[1]) + one[0] * p[2]) + one[0] * p[3];
    v[0] = 1.0f - t;
    v[1] = t;
    v[2] = 1.0f;
    if (c < 0.0f) { c = -c; v[1] = -t; }
    if (c < 0.9999989867f) {
        if (c < 0.5f) {
            s = c * c; k3 = s * c; k5 = s * k3; k7 = s * k5;
            r = (((k7 * -0.05398124084f + k5 * -0.07500000298f) + k3 * -0.1666667014f) - c) + 1.570796013f;
        } else {
            c = EE_SQRT((1.0f - c) * 0.5f);
            s = c * c; k3 = s * c; k5 = s * k3; k7 = s * k5;
            r = ((k7 * 0.1079624966f + k5 * 0.150000006f) + k3 * 0.3333333135f) + (c + c);
        }
        for (i = 0; i < 3; i++) {                          /* the sines of (1-t)r, t r and r */
            f32 x = v[i] * r;
            s = x * x; k3 = s * x; k5 = s * k3; k7 = s * k5;
            v[i] = ((x + k7 * k[2]) + k5 * k[1]) + k3 * k[0];
        }
        inv = EE_DIV(1.0f, v[2]);
        v[0] = v[0] * inv;
        v[1] = v[1] * inv;
    }
    for (i = 0; i < 4; i++) p[i] = a[i] * v[0] + b[i] * v[1];
    out[0] = p[0]; out[1] = p[1]; out[2] = p[2]; out[3] = p[3];
}
extern "C" void func_004D4BA0(void *unused, s32 n, u8 *out, u8 *a, u8 *b, f32 **pt) {
    for (; n > 0; n--) {
        f32 t = **pt;
        *pt = *pt + 1;
        {
            f32 u = 1.0f - t, x = *(f32 *)(a + 0x10) * u + *(f32 *)(b + 0x10) * t, y = *(f32 *)(a + 0x14) * u + *(f32 *)(b + 0x14) * t, z = *(f32 *)(a + 0x18) * u + *(f32 *)(b + 0x18) * t;
            *(f32 *)(out + 0x10) = x;
            *(f32 *)(out + 0x14) = y;
            *(f32 *)(out + 0x18) = z;
        }
        slerp_004D4BA0((f32 *)out, (f32 *)a, (f32 *)b, t);
        out += 32;
        a += 32;
        b += 32;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D4BA0", func_004D4BA0);
#endif
