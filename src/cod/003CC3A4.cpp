#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" u8 D_0065F108__003CC3A4 __asm__("D_0065F108");
struct O_3CC3A4 { void *vt; u8 a, b; f32 x, y; };
extern "C" O_3CC3A4 *func_003C7EA0__003CC3A4(s32) __asm__("func_003C7EA0");

static inline void init_3CC3A4(O_3CC3A4 *t, O_3CC3A4 *src) {
    u8 a = src->a;
    u8 b = src->b;
    f32 x = src->x;
    f32 y = src->y;
    t->a = a;
    t->vt = &D_0065F108__003CC3A4;
    t->b = b;
    t->x = x;
    t->y = y;
}
extern "C" O_3CC3A4 *func_003CC3A4(O_3CC3A4 *src) {
    O_3CC3A4 *p = func_003C7EA0__003CC3A4(0x10);
    init_3CC3A4(p, src);
    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC3A4", func_003CC3A4);
#endif

extern "C" M2C_UNK func_003C7EF0__003CC3FC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CC3FC __asm__("D_00660DD8");

extern "C" void func_003CC3FC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CC3FC;
    if (temp_5 != 0) {
        func_003C7EF0__003CC3FC(arg0, temp_5);
    }
}
