#include "common.h"

extern "C" s32 func_0058B900__004B300C(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B300C(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B300C(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B300C(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672970__004B300C __asm__("D_00672970");
static inline void name_init__004B300C(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B300C(*p) ? func_0058B948__004B300C(*p) : *p);
        p++;
    }
    func_0058C688__004B300C(str, s, 0x1B);
    func_0058F980__004B300C(str);
}
extern "C" u32 *func_004B300C(u32 *arg0) {
    name_init__004B300C(arg0, &D_00672970__004B300C);
    return arg0;
}

extern "C" char D_00672980;

extern "C" void* func_004B30F0(void) {
    return &D_00672980;
}
