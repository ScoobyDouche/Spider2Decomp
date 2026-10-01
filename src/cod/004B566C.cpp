#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B566C);

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5710);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B584C(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B587C);

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5978);

extern "C" s32 func_004B5A00(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x20) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5A2C);

extern "C" void func_004B5B40(void) {
}

extern "C" void func_004B5B48(void) {
}

extern "C" void func_004B5B50(void) {
}

extern "C" void func_004B5B58(void) {
}

extern "C" void func_004B5B60(void) {
}

extern "C" void func_004B5B68(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004B566C", func_004B5B70);
