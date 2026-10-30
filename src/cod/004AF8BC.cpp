#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004AF8BC(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004AF8BC(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004AF8BC(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004AF8BC(s8 *) __asm__("func_0058F980");
extern "C" s8 D_006724A0__004AF8BC __asm__("D_006724A0");
static inline void name_init__004AF8BC(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004AF8BC(*p) ? func_0058B948__004AF8BC(*p) : *p);
        p++;
    }
    func_0058C688__004AF8BC(str, s, 0x1B);
    func_0058F980__004AF8BC(str);
}
extern "C" u32 *func_004AF8BC(u32 *arg0) {
    name_init__004AF8BC(arg0, &D_006724A0__004AF8BC);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004AF8BC", func_004AF9A0);

extern "C" void func_004AFA84(void) {
}

extern "C" void func_004AFA8C(void) {
}

extern "C" void func_004AFA94(void) {
}

extern "C" M2C_UNK func_003C7EF0__004AFA9C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004AFA9C __asm__("D_006744A0");

extern "C" void func_004AFA9C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004AFA9C;
    if (temp_5 != 0) {
        func_003C7EF0__004AFA9C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004AFACC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004AFACC __asm__("D_006744C8");

extern "C" void func_004AFACC(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004AFACC;
    if (temp_5 != 0) {
        func_003C7EF0__004AFACC(arg0, temp_5);
    }
}
