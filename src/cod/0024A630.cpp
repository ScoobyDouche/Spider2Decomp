#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024A630);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024A93C);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024AA18);

/* m2c --context */
extern "C" s32 * func_00139810__0024AF84(s32) __asm__("func_00139810");
extern "C" s32 * func_001C7D78__0024AF84(void *, s32) __asm__("func_001C7D78");
extern "C" M2C_UNK D_0063BB30__0024AF84 __asm__("D_0063BB30");

extern "C" s32 *func_0024AF84(void *arg0, s32 arg1) {
    char sm2_pad[56];
    s32 *temp_2;
    s32 *temp_2_2;
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x3C;
    temp_18 = arg0 + 0x44;
    func_001C7D78__0024AF84(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BB30__0024AF84;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__0024AF84(0x10);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__0024AF84(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2_2;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B004);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B0A4);

extern "C" M2C_UNK func_001C81FC();

extern "C" void func_0024B124(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_001C81FC();
}

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B140);

extern "C" M2C_UNK func_001C7E70();

extern "C" void func_0024B378(void) {
    func_001C7E70();
}

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B394);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B504);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B7C4);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024C6B8);
