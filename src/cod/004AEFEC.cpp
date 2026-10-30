#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004AEFEC(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004AEFEC(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004AEFEC(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004AEFEC(s8 *) __asm__("func_0058F980");
extern "C" s8 D_006723E8__004AEFEC __asm__("D_006723E8");
static inline void name_init__004AEFEC(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004AEFEC(*p) ? func_0058B948__004AEFEC(*p) : *p);
        p++;
    }
    func_0058C688__004AEFEC(str, s, 0x1B);
    func_0058F980__004AEFEC(str);
}
extern "C" u32 *func_004AEFEC(u32 *arg0) {
    name_init__004AEFEC(arg0, &D_006723E8__004AEFEC);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004AEFEC", func_004AF0D0);

extern "C" void func_004AF1B4(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004AEFEC", func_004AF1CC);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004AF244(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
}
