#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" M2C_UNK func_00328B3C__0039AAC0(M2C_UNK *) __asm__("func_00328B3C");
extern "C" M2C_UNK func_0033812C__0039AAC0(s32 *, M2C_UNK) __asm__("func_0033812C");
extern "C" M2C_UNK func_00339290__0039AAC0(M2C_UNK **, s32) __asm__("func_00339290");
extern "C" M2C_UNK func_003C7F0C__0039AAC0(s32) __asm__("func_003C7F0C");
extern "C" M2C_UNK func_00457DD0__0039AAC0(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 D_005E1CB8__0039AAC0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0065A2F8__0039AAC0 __asm__("D_0065A2F8");
extern "C" M2C_UNK D_0065D210__0039AAC0 __asm__("D_0065D210");

extern "C" void func_0039AAC0(M2C_UNK **arg0, s32 arg1) {
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_3_3;
    s32 *temp_3_4;
    s32 *temp_3_5;
    s32 *temp_4;
    s32 *temp_4_3;
    s32 *temp_4_5;
    s32 *temp_4_7;
    s32 *temp_4_9;
    s32 temp_4_10;
    s32 temp_4_2;
    s32 temp_4_4;
    s32 temp_4_6;
    s32 temp_4_8;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;

    *arg0 = &D_0065D210__0039AAC0;
    if (D_005E1CB8__0039AAC0 == 0) {
        func_00328B3C__0039AAC0(&D_0065A2F8__0039AAC0);
    }
    temp_16 = arg0 + 190;
    func_00457DD0__0039AAC0(arg0 + 264, 2);
    func_00457DD0__0039AAC0(arg0 + 219, 2);
    func_00457DD0__0039AAC0(arg0 + 216, 2);
    temp_3 = M2C_FIELD(temp_16, s32 **, 0x58);
    if (temp_3 != NULL) {
        *temp_3 -= 1;
        temp_4 = M2C_FIELD(temp_16, s32 **, 0x58);
        if ((*temp_4 == 0) && (temp_4 != NULL)) {
            func_0033812C__0039AAC0(temp_4, 3);
        }
        M2C_FIELD(temp_16, s32 **, 0x58) = NULL;
    }
    temp_4_2 = M2C_FIELD(temp_16, s32 *, 0x4C);
    if ((temp_4_2 != 0) && (M2C_FIELD(temp_16, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_2);
        M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    }
    temp_16_2 = arg0 + 164;
    temp_3_2 = M2C_FIELD(temp_16_2, s32 **, 0x58);
    if (temp_3_2 != NULL) {
        *temp_3_2 -= 1;
        temp_4_3 = M2C_FIELD(temp_16_2, s32 **, 0x58);
        if ((*temp_4_3 == 0) && (temp_4_3 != NULL)) {
            func_0033812C__0039AAC0(temp_4_3, 3);
        }
        M2C_FIELD(temp_16_2, s32 **, 0x58) = NULL;
    }
    temp_4_4 = M2C_FIELD(temp_16_2, s32 *, 0x4C);
    if ((temp_4_4 != 0) && (M2C_FIELD(temp_16_2, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_4);
        M2C_FIELD(temp_16_2, s32 *, 0x4C) = 0;
    }
    temp_16_3 = arg0 + 138;
    temp_3_3 = M2C_FIELD(temp_16_3, s32 **, 0x58);
    if (temp_3_3 != NULL) {
        *temp_3_3 -= 1;
        temp_4_5 = M2C_FIELD(temp_16_3, s32 **, 0x58);
        if ((*temp_4_5 == 0) && (temp_4_5 != NULL)) {
            func_0033812C__0039AAC0(temp_4_5, 3);
        }
        M2C_FIELD(temp_16_3, s32 **, 0x58) = NULL;
    }
    temp_4_6 = M2C_FIELD(temp_16_3, s32 *, 0x4C);
    if ((temp_4_6 != 0) && (M2C_FIELD(temp_16_3, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_6);
        M2C_FIELD(temp_16_3, s32 *, 0x4C) = 0;
    }
    temp_16_4 = arg0 + 112;
    temp_3_4 = M2C_FIELD(temp_16_4, s32 **, 0x58);
    if (temp_3_4 != NULL) {
        *temp_3_4 -= 1;
        temp_4_7 = M2C_FIELD(temp_16_4, s32 **, 0x58);
        if ((*temp_4_7 == 0) && (temp_4_7 != NULL)) {
            func_0033812C__0039AAC0(temp_4_7, 3);
        }
        M2C_FIELD(temp_16_4, s32 **, 0x58) = NULL;
    }
    temp_4_8 = M2C_FIELD(temp_16_4, s32 *, 0x4C);
    if ((temp_4_8 != 0) && (M2C_FIELD(temp_16_4, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_8);
        M2C_FIELD(temp_16_4, s32 *, 0x4C) = 0;
    }
    temp_16_5 = arg0 + 86;
    temp_3_5 = M2C_FIELD(temp_16_5, s32 **, 0x58);
    if (temp_3_5 != NULL) {
        *temp_3_5 -= 1;
        temp_4_9 = M2C_FIELD(temp_16_5, s32 **, 0x58);
        if ((*temp_4_9 == 0) && (temp_4_9 != NULL)) {
            func_0033812C__0039AAC0(temp_4_9, 3);
        }
        M2C_FIELD(temp_16_5, s32 **, 0x58) = NULL;
    }
    temp_4_10 = M2C_FIELD(temp_16_5, s32 *, 0x4C);
    if ((temp_4_10 != 0) && (M2C_FIELD(temp_16_5, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_10);
        M2C_FIELD(temp_16_5, s32 *, 0x4C) = 0;
    }
    func_00339290__0039AAC0(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039AAC0", func_0039AAC0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0039AAC0", func_0039AD3C);

extern "C" int func_0039AE50(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0039AAC0", func_0039AE58);
