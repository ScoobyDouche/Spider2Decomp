#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 56/56 seeds, cover 0.95 */
/* hand repair: frame (pos sp+0, name/scale sp+0x10, delta sp+0x20); vcalls get the caller's a3 */
extern "C" void func_0030AD58__0010BEF0(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00324558__0010BEF0(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__0010BEF0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0010BEF0(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_00449180__0010BEF0(void *, void *, void *) __asm__("func_00449180");
extern "C" u8 D_006262A8__0010BEF0[] __asm__("D_006262A8");
extern "C" u8 D_006262B8__0010BEF0[] __asm__("D_006262B8");
typedef void (*fn_0010BEF0)(void *, void *, void *, s32);

static inline u8 *mtx_0010BEF0(u8 *o) {
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__0010BEF0(o);
    return *(u8 **)(o + 0x30);
}
static inline void scale_0010BEF0(u8 *a1o, void *out, s32 r7) {
    u8 *vt = *(u8 **)a1o;
    ((fn_0010BEF0)*(void **)(vt + 0x3AC))(out, a1o + *(s16 *)(vt + 0x3A8), a1o, r7);
}

extern "C" f32 *func_0010BEF0(f32 *out, u8 *a1, s32 side, s32 r7) {
    u8 fr[0x30] __attribute__((aligned(16)));
    f32 *p = (f32 *)fr, *s = (f32 *)(fr + 0x10), *d = (f32 *)(fr + 0x20);
    u8 *m = mtx_0010BEF0(*(u8 **)(a1 + 4));
    u8 *o = *(u8 **)(a1 + 4);
    p[0] = *(f32 *)(m + 0x30); p[1] = *(f32 *)(m + 0x34); p[2] = *(f32 *)(m + 0x38);
    if (*(u32 *)(o + 4) & 4) {
        u8 *nm = side != 0 ? D_006262B8__0010BEF0 : D_006262A8__0010BEF0;
        func_003B239C__0010BEF0(s);
        func_003B2608__0010BEF0(s, nm, 0x2C);
        u8 *b = func_00324558__0010BEF0(o, s, 1);
        if (b != 0) {
            m = mtx_0010BEF0(b);
            p[0] = *(f32 *)(m + 0x30); p[1] = *(f32 *)(m + 0x34); p[2] = *(f32 *)(m + 0x38);
            m = mtx_0010BEF0(*(u8 **)(a1 + 4));
            f32 x = p[0] - *(f32 *)(m + 0x30), y = p[1] - *(f32 *)(m + 0x34), z = p[2] - *(f32 *)(m + 0x38);
            d[0] = x; d[1] = y; d[2] = z;
            f32 *r = (f32 *)m;
            f32 a = r[0] * x + r[1] * y + r[2] * z;
            f32 bb = r[4] * x + r[5] * y + r[6] * z;
            f32 c = r[8] * x + r[9] * y + r[10] * z;
            p[1] = bb; s[1] = bb; p[0] = a; s[0] = a; p[2] = c; s[2] = c;
            scale_0010BEF0(*(u8 **)(a1 + 4), s, r7);
            p[0] *= s[0];
            scale_0010BEF0(*(u8 **)(a1 + 4), s, r7);
            p[1] *= s[1];
            scale_0010BEF0(*(u8 **)(a1 + 4), s, r7);
            p[2] *= s[2];
            m = mtx_0010BEF0(*(u8 **)(a1 + 4));
            func_00449180__0010BEF0(s, m, p);
            p[0] = s[0]; p[1] = s[1]; p[2] = s[2];
        }
    }
    out[0] = p[0]; out[1] = p[1]; out[2] = p[2];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010BEF0", func_0010BEF0);
#endif

extern "C" M2C_UNK (*D_005DF788)();

extern "C" void func_0010C1A4(void) {
    D_005DF788();
}

extern "C" M2C_UNK (*D_005DF78C)();

extern "C" void func_0010C1C8(void) {
    D_005DF78C();
}
