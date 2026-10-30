#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B4970(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B4970(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B4970(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B4970(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672A70__004B4970 __asm__("D_00672A70");
static inline void name_init__004B4970(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B4970(*p) ? func_0058B948__004B4970(*p) : *p);
        p++;
    }
    func_0058C688__004B4970(str, s, 0x1B);
    func_0058F980__004B4970(str);
}
extern "C" u32 *func_004B4970(u32 *arg0) {
    name_init__004B4970(arg0, &D_00672A70__004B4970);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B4970", func_004B4A54);

extern "C" void func_004B4B38(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x2C);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (temp_2_2 + arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004B4970", func_004B4B60);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B4BE4(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x30));
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
}
