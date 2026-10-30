#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B0DE0(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B0DE0(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B0DE0(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B0DE0(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672548__004B0DE0 __asm__("D_00672548");
static inline void name_init__004B0DE0(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B0DE0(*p) ? func_0058B948__004B0DE0(*p) : *p);
        p++;
    }
    func_0058C688__004B0DE0(str, s, 0x1B);
    func_0058F980__004B0DE0(str);
}
extern "C" u32 *func_004B0DE0(u32 *arg0) {
    name_init__004B0DE0(arg0, &D_00672548__004B0DE0);
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B0DE0", func_004B0EC4);

extern "C" void func_004B0FA8(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_2_2 + arg2);
    }
    temp_2_3 = M2C_FIELD(arg1, s32 *, 0x28);
    if (temp_2_3 != 0) {
        M2C_FIELD(arg1, s32 *, 0x28) = (s32) (temp_2_3 + arg2);
    }
}

extern "C" s32 func_0051473C(void *);
extern "C" void func_004B0FE0(u16, void *arg1)
{
  void *temp_4;
  temp_4 = *((void **) (((u8 *) arg1) + 0x18));
  if (!(0 == (*((s8 *) (4 + ((s8 *) temp_4))))))
  {
    *((s32 *) (((s8 *) arg1) + 0x1C)) = func_0051473C(temp_4);
  }
  else
  {
    *((u32 *) (0x1C + ((s8 *) arg1))) = 0;
  }
  *((s32 *) (((s8 *) arg1) + 0x24)) = func_0051473C(*((void **) (((u8 *) arg1) + 0x20)));
  *((s32 *) (((u8 *) arg1) + 0x2C)) = func_0051473C(*((void **) (0x28 + ((s8 *) arg1))));
}

/* m2c --context */
extern "C" void func_005148CC__004B1034(s32) __asm__("func_005148CC");
extern "C" void func_004B1034(s32 arg0, void *arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_4 != 0) {
        func_005148CC__004B1034(temp_4);
    }
    func_005148CC__004B1034(M2C_FIELD(arg1, s32 *, 0x24));
    func_005148CC__004B1034(M2C_FIELD(arg1, s32 *, 0x2C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B1084(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B1084 __asm__("D_006744A0");

extern "C" void func_004B1084(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B1084;
    if (temp_5 != 0) {
        func_003C7EF0__004B1084(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B10B4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B10B4 __asm__("D_006744C8");

extern "C" void func_004B10B4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B10B4;
    if (temp_5 != 0) {
        func_003C7EF0__004B10B4(arg0, temp_5);
    }
}
