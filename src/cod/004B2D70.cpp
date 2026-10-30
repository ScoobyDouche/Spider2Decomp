#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B2D70(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B2D70(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B2D70(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B2D70(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672958__004B2D70 __asm__("D_00672958");
static inline void name_init__004B2D70(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B2D70(*p) ? func_0058B948__004B2D70(*p) : *p);
        p++;
    }
    func_0058C688__004B2D70(str, s, 0x1B);
    func_0058F980__004B2D70(str);
}
extern "C" u32 *func_004B2D70(u32 *arg0) {
    name_init__004B2D70(arg0, &D_00672958__004B2D70);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B2D70", func_004B2E54);

extern "C" void func_004B2F38(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_2_2 + arg2);
    }
}

extern "C" s32 func_0051473C(s32);

extern "C" void func_004B2F60(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x24) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x20));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B2F98(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x24));
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
}
