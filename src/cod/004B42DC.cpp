#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B42DC);

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B43C0);

extern "C" void func_004B44A4(s32, void *arg1, s32 arg2) {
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

INCLUDE_ASM("asm/nonmatchings/cod/004B42DC", func_004B44CC);

extern "C" s32 func_005148CC__004B4598(s32) __asm__("func_005148CC");
extern "C" void func_004B4598(u16, void *arg1)
{
  func_005148CC__004B4598(*((s32 *) (0x1C + ((u8 *) arg1))));
  func_005148CC__004B4598(*((s32 *) (((u8 *) arg1) + 0x30)));
  *((u32 *) (0x1C + ((s8 *) arg1))) = 0;
  *((u32 *) (0x30 + ((s8 *) arg1))) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B45D0(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B45D0 __asm__("D_006744A0");

extern "C" void func_004B45D0(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B45D0;
    if (temp_5 != 0) {
        func_003C7EF0__004B45D0(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B4600(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B4600 __asm__("D_006744C8");

extern "C" void func_004B4600(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B4600;
    if (temp_5 != 0) {
        func_003C7EF0__004B4600(arg0, temp_5);
    }
}
