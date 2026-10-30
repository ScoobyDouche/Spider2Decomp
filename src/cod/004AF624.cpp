#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004AF624(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004AF624(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004AF624(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004AF624(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672428__004AF624 __asm__("D_00672428");
static inline void name_init__004AF624(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004AF624(*p) ? func_0058B948__004AF624(*p) : *p);
        p++;
    }
    func_0058C688__004AF624(str, s, 0x1B);
    func_0058F980__004AF624(str);
}
extern "C" u32 *func_004AF624(u32 *arg0) {
    name_init__004AF624(arg0, &D_00672428__004AF624);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004AF624", func_004AF708);

extern "C" void func_004AF7EC(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

extern "C" s32 func_0051473C(s32);

extern "C" void func_004AF804(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004AF830(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004AF85C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004AF85C __asm__("D_006744A0");

extern "C" void func_004AF85C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004AF85C;
    if (temp_5 != 0) {
        func_003C7EF0__004AF85C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004AF88C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004AF88C __asm__("D_006744C8");

extern "C" void func_004AF88C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004AF88C;
    if (temp_5 != 0) {
        func_003C7EF0__004AF88C(arg0, temp_5);
    }
}
