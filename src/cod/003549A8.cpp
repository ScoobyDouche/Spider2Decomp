#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003549A8);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354A50);

extern "C" void func_0034A764__00354AA0(s32) __asm__("func_0034A764");

extern "C" void func_00354AA0(void *arg0) {
    func_0034A764__00354AA0(M2C_FIELD(arg0, s32 *, 4));
    func_0034A764__00354AA0(*M2C_FIELD(arg0, s32 **, 0x84));
}

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354AD4);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354B60);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354D1C);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00355178);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003551BC);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00355204);

extern "C" M2C_UNK func_0034BFCC(void *, f32);

extern "C" void func_003552BC(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x7C);
    if (M2C_FIELD(temp_4, s8 *, 0x21) != 0) {
        func_0034BFCC(temp_4, M2C_FIELD(temp_4, f32 *, 8));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003552E8);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00355608);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003556AC);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00355798);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_0035583C);
