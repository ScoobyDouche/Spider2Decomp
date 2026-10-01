#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5C1C);

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5CB8);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B5DF0(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5E20);

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5F18);

extern "C" s32 func_004B5FA0(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x20) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B5FCC);

INCLUDE_ASM("asm/nonmatchings/cod/004B5C1C", func_004B60E0);
