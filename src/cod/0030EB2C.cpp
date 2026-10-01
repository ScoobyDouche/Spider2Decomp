#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030EB2C", func_0030EB2C);

INCLUDE_ASM("asm/nonmatchings/cod/0030EB2C", func_0030EB9C);

INCLUDE_ASM("asm/nonmatchings/cod/0030EB2C", func_0030EBC4);

extern "C" s32 func_0030EC50(void *arg0, s32 arg1, s32 arg2) {
    s32 var_3;

    var_3 = 0;
    if ((arg1 == M2C_FIELD(arg0, u16 *, 0x18)) && ((arg2 == M2C_FIELD(arg0, s32 *, 0x20)) || (arg2 == M2C_FIELD(arg0, s32 *, 0x1C)))) {
        var_3 = 1;
    }
    return var_3;
}

extern "C" M2C_UNK func_0030E340();

extern "C" void func_0030EC7C(void *arg0) {
    func_0030E340();
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
}
