#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2A54);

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

INCLUDE_ASM("asm/nonmatchings/cod/004B2A54", func_004B2C4C);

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
