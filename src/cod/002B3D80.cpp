#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B3D80);

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B51A4);

extern "C" s32 func_002B53C4(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s8 *, 0x9E) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) > 0)) {
        var_3 = 1;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B53E8);

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B5670);

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B57E0);

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B5E30);

extern "C" void func_002B5F44(void) {
}

extern "C" M2C_UNK func_001D3084();

extern "C" void func_002B5F4C(void) {
    func_001D3084();
}

/* m2c --context */
extern "C" void func_001D30A0__002B5F68(void *) __asm__("func_001D30A0");
extern "C" void func_002B5F68(void *arg0) {
    func_001D30A0__002B5F68(arg0);
    M2C_FIELD(arg0, s8 *, 0x114) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x115) = 0;
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
}
