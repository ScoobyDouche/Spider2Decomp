#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00223590", func_00223590);

extern "C" M2C_UNK func_0021ECC0();
extern "C" M2C_UNK func_00221CBC(s32);

extern "C" void func_00223840(s32 arg0) {
    func_0021ECC0();
    func_00221CBC(arg0);
}

extern "C" M2C_UNK func_0021ECF8();
extern "C" M2C_UNK func_00223898(s32);

extern "C" void func_0022386C(s32 arg0) {
    func_0021ECF8();
    func_00223898(arg0);
}
