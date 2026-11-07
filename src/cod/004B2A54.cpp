#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B2A54(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B2A54(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B2A54(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B2A54(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672948__004B2A54 __asm__("D_00672948");
static inline void name_init__004B2A54(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B2A54(*p) ? func_0058B948__004B2A54(*p) : *p);
        p++;
    }
    func_0058C688__004B2A54(str, s, 0x1B);
    func_0058F980__004B2A54(str);
}
extern "C" u32 *func_004B2A54(u32 *arg0) {
    name_init__004B2A54(arg0, &D_00672948__004B2A54);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2B38);

extern "C" void func_004B2C24(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x28);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x28) = (s32) (temp_2_2 + arg2);
    }
}

extern "C" char *func_0051473C__004B2C4C(s32) __asm__("func_0051473C");

extern "C" void func_004B2C4C(s32 param_1, char *p) {
    *(char **)(p + 0x1c) = func_0051473C__004B2C4C(*(s32 *)(p + 0x18));
    *(char **)(p + 0x2c) = func_0051473C__004B2C4C(*(s32 *)(p + 0x28));
    u8 *o = *(u8 **)(p + 0x1c);
    if (*o == 13) {
        o = **(u8 ***)(o + 0x6c);
    }
    char *q = *(char **)(o + 0xa0);
    s32 b = 0;
    if (q != 0) {
        s32 t = *(s32 *)(q + 8) & 4; b = t != 0;
    }
    if (b) {
        s32 t = *(s32 *)(p + 0x20);
        *(s32 *)(p + 0x20) = *(s32 *)(p + 0x24);
        *(s32 *)(p + 0x24) = t;
    }
}

extern "C" M2C_UNK func_005148CC__004B2CD0(u32) __asm__("func_005148CC");
extern "C" void func_004B2CD0(s32, void *arg1)
{
  func_005148CC__004B2CD0(*((s32 *) (((s8 *) arg1) + 0x1C)));
  func_005148CC__004B2CD0(*((s32 *) (0x2C + ((s8 *) arg1))));
  *((s32 *) (((u8 *) arg1) + 0x1C)) = 0;
  *((s32 *) (0x2C + ((s8 *) arg1))) = 0;
}

extern "C" int func_004B2D08(int a4) {
    return a4;
}

extern "C" M2C_UNK func_003C7EF0__004B2D10(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B2D10 __asm__("D_006744A0");

extern "C" void func_004B2D10(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B2D10;
    if (temp_5 != 0) {
        func_003C7EF0__004B2D10(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B2D40(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B2D40 __asm__("D_006744C8");

extern "C" void func_004B2D40(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B2D40;
    if (temp_5 != 0) {
        func_003C7EF0__004B2D40(arg0, temp_5);
    }
}
