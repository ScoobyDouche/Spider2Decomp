#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B5128);

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B51BC);

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B52C0(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B52F0);

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B53B4);

extern "C" s32 func_004B5444(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x24) < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_5 = (u32) M2C_FIELD(arg0, u32 *, 8) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 8);
    }
    return var_5;
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B5470);

extern "C" void func_004B558C(void) {
}

extern "C" void func_004B5594(void) {
}

extern "C" void func_004B559C(void) {
}

extern "C" void func_004B55A4(void) {
}

extern "C" void func_004B55AC(void) {
}

extern "C" void func_004B55B4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004B5128", func_004B55BC);
