#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD160);

extern "C" void func_001BD464__001BD40C(void *) __asm__("func_001BD464");
extern "C" void func_003C7EF0__001BD40C(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__001BD40C(void *) __asm__("func_003FC198");

extern "C" void func_001BD40C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        func_001BD464__001BD40C(arg0);
    }
    func_003FC198__001BD40C(arg0 + 0xC);
    if (arg1 & 1) {
        func_003C7EF0__001BD40C(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD464);

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD54C);

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BDA0C);

extern "C" M2C_UNK func_001BD54C();

extern "C" void func_001BE230(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        func_001BD54C();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE25C);

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE558);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003FCC74__001BE70C(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00681F50__001BE70C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BE70C __asm__("D_00681F60");

extern "C" void func_001BE70C(void *arg0, void *arg1, f32 fparg0) {
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_9 = arg0 + 0x48;
    temp_4 = arg0 + 0x6C;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    temp_6 = arg0 + 0x60;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    temp_7 = arg0 + 0x78;
    temp_8 = arg0 + 0x84;
    M2C_FIELD(temp_9, s32 *, 0x58) = 0;
    M2C_FIELD(temp_9, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BE70C, f32 *, 8);
    M2C_FIELD(temp_9, s32 *, 0x48) = 0;
    M2C_FIELD(temp_9, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0xAA) != 0) {
        func_003FCC74__001BE70C(temp_9);
    }
    temp_2 = arg0 + 0x54;
    temp_3 = arg0 + 0xAC;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE70C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xAC) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE70C);
#endif

extern "C" M2C_UNK func_001596C4();

extern "C" s32 func_001BE840(void *arg0) {
    func_001596C4();
    return M2C_FIELD(arg0, s32 *, 0xC) == 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE86C);

extern "C" M2C_UNK func_00159E28();

extern "C" void func_001BEC54(void *arg0) {
    func_00159E28();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001BD160", D_006314F8);
