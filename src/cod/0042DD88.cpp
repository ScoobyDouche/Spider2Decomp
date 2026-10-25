#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__0042DD88(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651C90__0042DD88 __asm__("D_00651C90");

extern "C" void func_0042DD88(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00651C90__0042DD88;
    if (temp_5 != 0) {
        func_003C7EF0__0042DD88(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__0042DDB8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006681C0__0042DDB8 __asm__("D_006681C0");

extern "C" void func_0042DDB8(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006681C0__0042DDB8;
    if (temp_5 != 0) {
        func_003C7EF0__0042DDB8(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__0042DDE8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006681C0__0042DDE8 __asm__("D_006681C0");

extern "C" void func_0042DDE8(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006681C0__0042DDE8;
    if (temp_5 != 0) {
        func_003C7EF0__0042DDE8(arg0, temp_5);
    }
}

extern "C" s32 func_004D34D4__0042DE18(s32, s32, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_0042DE18(void *arg0, s32 arg1, s32 arg2)
{
  s32 temp_3;
  s32 var_2;
  temp_3 = (*((s32 *) (((s8 *) arg0) + 8))) + arg1;
  var_2 = 0;
  if (!((*((s32 *) (((s8 *) arg0) + 4))) >= temp_3))
  {
    return var_2;
  }
  *((s32 *) (((s8 *) arg0) + 8)) = temp_3;
  var_2 = func_004D34D4__0042DE18(arg1, arg2, 0);
  return var_2;
}

extern "C" M2C_UNK func_004D3514(s32);

extern "C" void func_0042DE58(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - arg2);
    func_004D3514(arg1);
}

extern "C" int func_0042DE84(void) {
    return 1;
}

extern "C" int func_0042DE8C(void) {
    return 0;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0042DE94(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0042DEB0(void) {
    func_0041BFD0();
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DD88", func_0042DECC);
