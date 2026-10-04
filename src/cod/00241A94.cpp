#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00241A94);

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00241DF0);

extern "C" M2C_UNK func_001D3084();

extern "C" void func_00241FA8(void) {
    func_001D3084();
}

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00241FC4);

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00241FFC);

extern "C" M2C_UNK func_001D42B4__00242044(void *) __asm__("func_001D42B4");
extern "C" M2C_UNK D_0063B490__00242044 __asm__("D_0063B490");

extern "C" void func_00242044(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B490__00242044;
    func_001D42B4__00242044(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_0024206C);

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00242148);
