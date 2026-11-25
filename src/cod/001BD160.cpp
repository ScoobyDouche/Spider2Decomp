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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00232520__001BD464(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__001BD464(s32, s32) __asm__("func_002380B4");
extern "C" void func_002390D0__001BD464(void *, s32, f32) __asm__("func_002390D0");
extern "C" void func_00239200__001BD464(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BD464(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" s32 func_0040FD8C__001BD464(void *) __asm__("func_0040FD8C");
extern "C" void func_001BD464(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_5;
    void *temp_2_3;

    func_002390D0__001BD464((void *) M2C_FIELD(arg0, s32 *, 4), func_002380B4__001BD464(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)), 0.5f);
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_5 != 0) {
        func_00232520__001BD464(M2C_FIELD(arg0, s32 *, 8), temp_5);
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    temp_2 = func_002380B4__001BD464(temp_16, M2C_FIELD(arg0, s32 *, 8));
    func_00239200__001BD464(temp_16, temp_2, 0.0f, 0.5f);
    func_00239298__001BD464(temp_16, temp_2, 0.0f, 0.5f);
    temp_2_2 = func_0040FD8C__001BD464(arg0 + 0x7C);
    if (temp_2_2 != 0) {
        temp_2_3 = *(s32 *)temp_2_2;
        M2C_FIELD(temp_2_3, M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x78), 0, 0, temp_2_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD464);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" void func_00159608__001BE558(void *, M2C_UNK) __asm__("func_00159608");
extern "C" void func_003B239C__001BE558(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001BE558(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001BE558(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_003FCC74__001BE558(void *, M2C_UNK *, void *, void *, void *, void *, void *, void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_0062F6C8__001BE558 __asm__("D_0062F6C8");
extern "C" M2C_UNK D_00630D78__001BE558 __asm__("D_00630D78");
extern "C" M2C_UNK D_006311D8__001BE558 __asm__("D_006311D8");
extern "C" M2C_UNK D_006338D0__001BE558 __asm__("D_006338D0");
extern "C" M2C_UNK D_00681F50__001BE558 __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BE558 __asm__("D_00681F60");

extern "C" void *func_001BE558(void *arg0, s32 arg1) {
    s64 sp[4];
    void *temp_10;
    void *temp_11;
    void *temp_18;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_00159608__001BE558(arg0, 0);
    temp_18 = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001BE558;
    func_003B239C__001BE558(temp_18);
    func_003B2608__001BE558(temp_18, &D_00630D78__001BE558, 0x2F);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006338D0__001BE558;
    temp_11 = arg0 + 0x48;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    temp_6 = arg0 + 0x54;
    temp_7 = arg0 + 0x6C;
    temp_8 = arg0 + 0x60;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 0);
    temp_9 = arg0 + 0x78;
    temp_10 = arg0 + 0x84;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s8 *, 0xAA) = 0;
    M2C_FIELD(arg0, s8 *, 0xAB) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    M2C_FIELD(temp_11, s32 *, 0x58) = 0;
    M2C_FIELD(temp_11, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BE558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BE558, f32 *, 8);
    M2C_FIELD(temp_11, s32 *, 0x48) = 0;
    M2C_FIELD(temp_11, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0xAA) != 0) {
        func_003FCC74__001BE558(temp_11, &D_00681F50__001BE558, temp_6, temp_7, temp_8, temp_9, temp_10, temp_11);
    }
    func_003B239C__001BE558(sp);
    func_003B2608__001BE558(sp, &D_006311D8__001BE558, 0x2F);
    if (sp != temp_18) {
        func_003B23C4__001BE558(temp_18, sp);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE558);
#endif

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
