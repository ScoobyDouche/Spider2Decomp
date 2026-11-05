#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004C3FA8", func_004C3FA8);

extern "C" s32 func_001D7C90__004C4C70(void *, s64 *, s32, f32) __asm__("func_001D7C90");
extern "C" s32 func_001E7FC4__004C4C70(s32, s64 *, s32, f32) __asm__("func_001E7FC4");
extern "C" M2C_UNK func_003B2608__004C4C70(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00676490__004C4C70 __asm__("D_00676490");
extern "C" M2C_UNK D_006764A0__004C4C70 __asm__("D_006764A0");
extern "C" M2C_UNK D_006764B0__004C4C70 __asm__("D_006764B0");
extern "C" M2C_UNK D_006764C0__004C4C70 __asm__("D_006764C0");

extern "C" s32 func_004C4C70(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__004C4C70(sp, &D_00676490__004C4C70, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xD8) = fparg0;
    goto block_30;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__004C4C70(sp, &D_006764A0__004C4C70, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0xDC) = fparg0;
    goto block_30;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__004C4C70(sp, &D_006764B0__004C4C70, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0xE0) = fparg0;
    goto block_30;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__004C4C70(sp, &D_006764C0__004C4C70, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_28;
    }
    M2C_FIELD(arg0, f32 *, 0xE4) = fparg0;
    goto block_30;
block_28:
    if (func_001E7FC4__004C4C70(M2C_FIELD(arg0, s32 *, 0x100), arg1, arg2, fparg0) != 0) {
        return 1;
    }
    return func_001D7C90__004C4C70(arg0, arg1, arg2, fparg0);
block_30:
block_31:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676490);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006764A0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006764B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006764C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006764D8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006764F8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676518);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676530);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676540);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676550);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676560);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676570);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676580);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676598);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006765B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006765D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006765E8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676600);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676618);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676630);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676648);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676660);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676678);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676698);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006766B8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006766D0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006766E8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676700);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676720);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676738);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676750);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676768);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676780);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676798);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006767B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006767C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006767D8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006767E8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006767F8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676810);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676828);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676840);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676850);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676868);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676880);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676898);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006768B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006768C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006768E0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006768F8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676910);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676920);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676930);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676948);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676958);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676970);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676988);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006769A0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006769B8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006769C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006769D8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_006769F0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676A08);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676A20);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676A38);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676A50);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676A68);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676A78);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676A90);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676AA8);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676B00);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676B10);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676B20);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676B38);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676B50);

INCLUDE_RODATA("asm/nonmatchings/cod/004C3FA8", D_00676B68);
