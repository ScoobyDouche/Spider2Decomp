#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033BC90", func_0033BC90);

extern "C" M2C_UNK func_00313884__0033BCDC(void *) __asm__("func_00313884");
extern "C" M2C_UNK D_0064FB48__0033BCDC __asm__("D_0064FB48");

extern "C" void func_0033BCDC(M2C_UNK **arg0) {
    *arg0 = &D_0064FB48__0033BCDC;
    func_00313884__0033BCDC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0033BC90", func_0033BD04);

INCLUDE_ASM("asm/nonmatchings/cod/0033BC90", func_0033BEB8);
