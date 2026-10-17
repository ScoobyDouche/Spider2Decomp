#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D8B8);

INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D97C);

INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024DB60);

INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024DBC4);

/* m2c --context */
extern "C" void func_002432FC__0024E2C4(void *, s32) __asm__("func_002432FC");
extern "C" M2C_UNK D_0063B998__0024E2C4 __asm__("D_0063B998");

extern "C" void *func_0024E2C4(void *arg0, s32 arg1) {
    func_002432FC__0024E2C4(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B998__0024E2C4;
    return arg0;
}
