#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B36A8(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B36A8(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B36A8(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B36A8(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672998__004B36A8 __asm__("D_00672998");
static inline void name_init__004B36A8(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B36A8(*p) ? func_0058B948__004B36A8(*p) : *p);
        p++;
    }
    func_0058C688__004B36A8(str, s, 0x1B);
    func_0058F980__004B36A8(str);
}
extern "C" u32 *func_004B36A8(u32 *arg0) {
    name_init__004B36A8(arg0, &D_00672998__004B36A8);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B36A8", func_004B378C);

extern "C" void func_004B3870(void) {
}

extern "C" void func_004B3878(void) {
}

extern "C" void func_004B3880(void) {
}

extern "C" M2C_UNK func_003C7EF0__004B3888(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B3888 __asm__("D_006744A0");

extern "C" void func_004B3888(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B3888;
    if (temp_5 != 0) {
        func_003C7EF0__004B3888(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B38B8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B38B8 __asm__("D_006744C8");

extern "C" void func_004B38B8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B38B8;
    if (temp_5 != 0) {
        func_003C7EF0__004B38B8(arg0, temp_5);
    }
}
