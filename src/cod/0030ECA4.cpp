#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0030A57C__0030ECA4() __asm__("func_0030A57C");
extern "C" M2C_UNK func_0030ED90__0030ECA4(M2C_UNK **) __asm__("func_0030ED90");
extern "C" M2C_UNK D_00651000__0030ECA4 __asm__("D_00651000");
extern "C" M2C_UNK **func_0030ECA4(M2C_UNK **arg0)
{
  func_0030A57C__0030ECA4();
  *arg0 = &D_00651000__0030ECA4;
  func_0030ED90__0030ECA4(arg0);
  return arg0;
}

extern "C" M2C_UNK func_0030A6B0__0030ECE0() __asm__("func_0030A6B0");
extern "C" M2C_UNK func_0030ED90__0030ECE0(M2C_UNK **) __asm__("func_0030ED90");
extern "C" M2C_UNK D_00651000__0030ECE0 __asm__("D_00651000");
extern "C" M2C_UNK **func_0030ECE0(M2C_UNK **arg0)
{
  func_0030A6B0__0030ECE0();
  *arg0 = &D_00651000__0030ECE0;
  func_0030ED90__0030ECE0(arg0);
  return arg0;
}

extern "C" M2C_UNK func_0030A810(M2C_UNK **, s32);
extern "C" M2C_UNK func_0030EDA0__ext() __asm__("func_0030EDA0");
extern "C" M2C_UNK D_00651000;

extern "C" void func_0030ED1C(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00651000;
    func_0030EDA0__ext();
    func_0030A810(arg0, arg1);
}

extern "C" M2C_UNK func_0030A890(s32);
extern "C" M2C_UNK func_0030EDA0__ext() __asm__("func_0030EDA0");

extern "C" void func_0030ED64(s32 arg0) {
    func_0030EDA0__ext();
    func_0030A890(arg0);
}

struct Unk0030ED90_0;
struct Unk0030ED90_0 {
    char pad0[0x60];
    int f60;
    int f64;
    int f68;
};

extern "C" void func_0030ED90(Unk0030ED90_0* a4) {
    a4->f64 = 0;
    a4->f68 = 0;
    a4->f60 = 0;
}

/* m2c --context */
extern "C" void func_0030EE50__0030EDA0(void *, s32) __asm__("func_0030EE50");
extern "C" void func_0030EF08__0030EDA0(void *, s32, s32) __asm__("func_0030EF08");
extern "C" void func_0030EDA0(s32 arg0, s32 arg1, s32 arg2) {
    func_0030EF08__0030EDA0((void *) arg0, arg1, arg2);
    func_0030EE50__0030EDA0((void *) arg0, -0x21524111);
}

extern "C" s32 D_005E1AB4;

extern "C" void func_0030EDD4(void) {
    D_005E1AB4 += 1;
}

extern "C" s32 D_005E1AB4__0030EDE8 __asm__("D_005E1AB4");
extern "C" void func_0030EDE8(void *arg0, s32 arg1) {
    s32 t = D_005E1AB4__0030EDE8;
    if (arg1 != 0) {
        t = t - 1;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = t;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030ECA4", func_0030EE00);

INCLUDE_ASM("asm/nonmatchings/cod/0030ECA4", func_0030EE50);

INCLUDE_ASM("asm/nonmatchings/cod/0030ECA4", func_0030EF08);

INCLUDE_ASM("asm/nonmatchings/cod/0030ECA4", func_0030EF78);

INCLUDE_ASM("asm/nonmatchings/cod/0030ECA4", func_0030EFEC);

INCLUDE_ASM("asm/nonmatchings/cod/0030ECA4", func_0030F068);
