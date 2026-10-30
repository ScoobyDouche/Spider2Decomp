#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004AFDBC(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004AFDBC(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004AFDBC(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004AFDBC(s8 *) __asm__("func_0058F980");
extern "C" s8 D_006724C8__004AFDBC __asm__("D_006724C8");
static inline void name_init__004AFDBC(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004AFDBC(*p) ? func_0058B948__004AFDBC(*p) : *p);
        p++;
    }
    func_0058C688__004AFDBC(str, s, 0x1B);
    func_0058F980__004AFDBC(str);
}
extern "C" u32 *func_004AFDBC(u32 *arg0) {
    name_init__004AFDBC(arg0, &D_006724C8__004AFDBC);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004AFDBC", func_004AFEA0);

extern "C" void func_004AFF9C(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}
