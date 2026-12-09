#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97 */
struct v3_001BEC7C { f32 x, y, z; };
extern "C" void func_003F4990__001BEC7C(s32, s32, void *, void *, void *, s32, s32, s32) __asm__("func_003F4990");
extern "C" s32 func_0059FDF0__001BEC7C(void *, s32, f32) __asm__("func_0059FDF0");
extern "C" u8 D_006307B8__001BEC7C[] __asm__("D_006307B8");
extern "C" u8 D_006314F8__001BEC7C[] __asm__("D_006314F8");

extern "C" v3_001BEC7C *func_001BEC7C(v3_001BEC7C *ret, u8 *arg1, s32 arg2, void *arg3) {
    v3_001BEC7C v = *(v3_001BEC7C *)(arg1 + (*(s8 *)(arg1 + 0xA8) != 0 ? 0x60 : 0x54));
    union { u8 b[4]; s32 w; } col;
    s32 x, y, z;
    col.b[0] = 0xFF; col.b[3] = 0xFF; col.b[1] = 0xFF; col.b[2] = 0xFF;
    if (arg3 == 0) arg3 = D_006307B8__001BEC7C;
    x = func_0059FDF0__001BEC7C(ret, 0xFF, v.x);
    y = func_0059FDF0__001BEC7C(ret, 0xFF, v.y);
    z = func_0059FDF0__001BEC7C(ret, 0xFF, v.z);
    func_003F4990__001BEC7C(arg2, col.w, D_006314F8__001BEC7C, arg3, arg1 + 0x18, x, y, z);
    *ret = v;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BEC7C", func_001BEC7C);
#endif
