#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F889C", func_003F889C);

extern "C" M2C_UNK func_003F8858__003F88DC(void *) __asm__("func_003F8858");
extern "C" M2C_UNK D_00665A28__003F88DC __asm__("D_00665A28");

extern "C" void func_003F88DC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665A28__003F88DC;
    func_003F8858__003F88DC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003F889C", func_003F8904);

INCLUDE_ASM("asm/nonmatchings/cod/003F889C", func_003F89E8);

extern "C" int func_003F8A48(void) {
    return 2;
}
