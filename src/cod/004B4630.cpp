#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B4630(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B4630(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B4630(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B4630(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672A58__004B4630 __asm__("D_00672A58");
static inline void name_init__004B4630(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B4630(*p) ? func_0058B948__004B4630(*p) : *p);
        p++;
    }
    func_0058C688__004B4630(str, s, 0x1B);
    func_0058F980__004B4630(str);
}
extern "C" u32 *func_004B4630(u32 *arg0) {
    name_init__004B4630(arg0, &D_00672A58__004B4630);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B4630", func_004B4714);

extern "C" void func_004B4878(s32, void *arg1, s32 arg2) {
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

extern "C" void func_004B48A0(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x24) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x20));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B48D8(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x24));
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B4910(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B4910 __asm__("D_006744A0");

extern "C" void func_004B4910(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B4910;
    if (temp_5 != 0) {
        func_003C7EF0__004B4910(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B4940(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B4940 __asm__("D_006744C8");

extern "C" void func_004B4940(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B4940;
    if (temp_5 != 0) {
        func_003C7EF0__004B4940(arg0, temp_5);
    }
}
