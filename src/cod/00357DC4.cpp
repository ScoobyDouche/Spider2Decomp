#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_00357DC4);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.99 */
extern "C" M2C_UNK func_003504C4__003580B4(void *, s32, void *) __asm__("func_003504C4");
extern "C" void *func_003551BC__003580B4(s32, M2C_UNK *) __asm__("func_003551BC");
extern "C" void *func_003C7EA0__003580B4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006527F8__003580B4 __asm__("D_006527F8");
extern "C" M2C_UNK D_00652808__003580B4 __asm__("D_00652808");
extern "C" M2C_UNK D_00652820__003580B4 __asm__("D_00652820");
extern "C" M2C_UNK D_00658C90__003580B4 __asm__("D_00658C90");

extern "C" void func_003580B4(void *arg0) {
    s32 sp0;
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, s32, s32);
    s32 *var_20;
    s32 temp_2_3;
    s32 temp_5_6;
    s32 var_21;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;

    var_20 = arg0 + 0xA8;
    var_21 = 0;
    temp_5 = M2C_FIELD(arg0, void **, 0x60);
    temp_3 = M2C_FIELD(temp_5, void **, 0x3C);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, void **, 0xA8) = func_003551BC__003580B4(M2C_FIELD(temp_3, s32 (**)(void *, void *), 0xAC)(temp_5 + M2C_FIELD(temp_3, s16 *, 0xA8), temp_5), &D_006527F8__003580B4);
    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x3C);
    temp_2 = func_003551BC__003580B4(M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0xAC)(temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0xA8), temp_5_2), &D_00652808__003580B4);
    temp_3_3 = M2C_FIELD(temp_2, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x1E4);
    temp_6(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x1E0), 0);
    temp_5_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_3_4 = M2C_FIELD(temp_5_3, void **, 0x3C);
    temp_2_2 = func_003551BC__003580B4(M2C_FIELD(temp_3_4, s32 (**)(void *, void *), 0xAC)(temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0xA8), temp_5_3), &D_00652820__003580B4);
    temp_3_5 = M2C_FIELD(temp_2_2, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x1E4);
    temp_6_2(temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x1E0), 0);
    temp_5_4 = M2C_FIELD(arg0, void **, 0xA8);
    temp_3_6 = M2C_FIELD(temp_5_4, void **, 0x4C);
    temp_2_3 = M2C_FIELD(temp_3_6, s32 (**)(void *, void *), 0x174)(temp_5_4 + M2C_FIELD(temp_3_6, s16 *, 0x170), temp_5_4);
    temp_5_5 = M2C_FIELD(arg0, void **, 0x5C);
    sp0 = temp_2_3;
    (*(s8 *) ((s8 *) &sp0 + 0x3)) = 0x7F;
    temp_7 = M2C_FIELD(temp_5_5, M2C_UNK (**)(void *, s32, s32), 0x11C);
    temp_7(arg0 + M2C_FIELD(temp_5_5, s16 *, 0x118), sp0, temp_2_3);
    do {
        temp_17 = M2C_FIELD(arg0, void **, 0x5C);
        var_21 -= 1;
        temp_17_2 = temp_17 + 0x10;
        temp_18 = arg0 + M2C_FIELD(temp_17, s16 *, 0x10);
        temp_2_4 = func_003C7EA0__003580B4(0x44);
        temp_5_6 = *var_20;
        M2C_FIELD(temp_2_4, M2C_UNK **, 0x40) = &D_00658C90__003580B4;
        var_20 += 1;
        M2C_FIELD(temp_2_4, s8 *, 0x24) = 0;
        M2C_FIELD(temp_2_4, s8 *, 0x25) = 0;
        M2C_FIELD(temp_2_4, s8 *, 0x26) = 0;
        M2C_FIELD(temp_2_4, s32 *, 0x28) = 0;
        M2C_FIELD(temp_2_4, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_2_4, s32 *, 0x30) = 0;
        M2C_FIELD(temp_2_4, s8 *, 0x3C) = 0;
        func_003504C4__003580B4(temp_2_4, temp_5_6, arg0);
        M2C_FIELD(temp_17_2, M2C_UNK (**)(void *, void *), 4)(temp_18, temp_2_4);
    } while (var_21 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_003580B4);
#endif

extern "C" void func_0035826C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_00358274);

INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_00358330);

INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_003584B4);

INCLUDE_ASM("asm/nonmatchings/cod/00357DC4", func_00358710);
