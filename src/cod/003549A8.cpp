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

extern "C" void *func_0034A930__00355178(s32) __asm__("func_0034A930");

extern "C" void *func_00355178(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_0034A930__00355178(M2C_FIELD(arg0, s32 *, 4));
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x9C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x98), 0);
    return temp_2;
}

/* m2c --context */
extern "C" s32 func_0034A9DC__003551BC(void *, s32) __asm__("func_0034A9DC");
extern "C" s32 *func_003551BC(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_0034A9DC__003551BC(M2C_FIELD(arg0, void **, 4), arg1);
    if (temp_2 != 0) {
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, void (**)(s32, M2C_UNK), 0x1E4)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 0);
    }
    return (s32 *) temp_2;
}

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
