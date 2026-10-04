#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003C2D54", func_003C2D54);

INCLUDE_ASM("asm/nonmatchings/cod/003C2D54", func_003C2F5C);

INCLUDE_ASM("asm/nonmatchings/cod/003C2D54", func_003C307C);

extern "C" s32 func_0050869C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK D_005E3C48;

extern "C" void func_003C3190(void) {
    M2C_FIELD(&D_005E3C48, s32 *, 0) = func_0050869C(0x1101, 0x100, 0x100, 0);
    M2C_FIELD(&D_005E3C48, s32 *, 4) = func_0050869C(0x1101, 0x100, 0x100, 0);
}

extern "C" M2C_UNK func_005084D8__003C31E4(s32) __asm__("func_005084D8");
extern "C" M2C_UNK D_005E3C48__003C31E4 __asm__("D_005E3C48");

extern "C" void func_003C31E4(void) {
    func_005084D8__003C31E4(M2C_FIELD(&D_005E3C48__003C31E4, s32 *, 0));
    func_005084D8__003C31E4(M2C_FIELD(&D_005E3C48__003C31E4, s32 *, 4));
    M2C_FIELD(&D_005E3C48__003C31E4, s32 *, 0) = 0;
    M2C_FIELD(&D_005E3C48__003C31E4, s32 *, 4) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003C2D54", D_0065C468);

INCLUDE_ASM("asm/nonmatchings/cod/003C2D54", func_003C3228);
