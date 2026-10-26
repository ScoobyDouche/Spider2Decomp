#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001390CC", func_001390CC);

/* m2c --context */
extern "C" void * func_0044B078__00139184(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_00627648__00139184 __asm__("D_00627648");

extern "C" s32 *func_00139184(void *arg0, s32 arg1) {
    func_0044B078__00139184(arg0);
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00627648__00139184;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001390CC", func_001391D8);

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_0013925C(void) {
    func_0044B09C();
}

INCLUDE_ASM("asm/nonmatchings/cod/001390CC", func_00139278);

extern "C" void func_001392E0(void) {
}

extern "C" void func_001392E8(void) {
}
