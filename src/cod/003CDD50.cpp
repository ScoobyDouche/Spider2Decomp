#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003D8F14__003CDD50(void *) __asm__("func_003D8F14");
extern "C" M2C_UNK D_0065C598__003CDD50 __asm__("D_0065C598");

extern "C" void func_003CDD50(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0065C598__003CDD50;
    func_003D8F14__003CDD50(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003CDD50", func_003CDD78);

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CDFE0(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/003CDD50", func_003CDFFC);
