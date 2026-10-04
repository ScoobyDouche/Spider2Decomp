#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D3730", func_001D3730);

extern "C" M2C_UNK func_001C8888__001D37B0(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_006370E0__001D37B0 __asm__("D_006370E0");

extern "C" void func_001D37B0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006370E0__001D37B0;
    func_001C8888__001D37B0(arg0);
}
