#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_00631A08);

extern "C" s32 func_001C8A4C__001CB7BC(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001CB7BC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006319E0__001CB7BC __asm__("D_006319E0");
extern "C" M2C_UNK D_006319E8__001CB7BC __asm__("D_006319E8");
extern "C" M2C_UNK D_006319F8__001CB7BC __asm__("D_006319F8");
extern "C" M2C_UNK D_00631A08__001CB7BC __asm__("D_00631A08");

extern "C" s32 func_001CB7BC(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s8 var_2_2;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001CB7BC(sp, &D_006319E0__001CB7BC, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_10;
block_6:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x85);
    goto block_27;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    var_2_3 = 0;
    goto block_14;
block_10:
    func_003B2608__001CB7BC(sp, &D_006319E8__001CB7BC, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_9;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_3 = 1;
block_14:
    if (var_2_3 != 0) {
        goto block_16;
    }
    goto block_19;
block_16:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x80);
    goto block_27;
block_18:
    var_2_4 = 0;
    goto block_23;
block_19:
    func_003B2608__001CB7BC(sp, &D_006319F8__001CB7BC, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_20:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_18;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_20;
    }
    var_2_4 = 1;
block_23:
    if (var_2_4 != 0) {
        goto block_25;
    }
    goto block_31;
block_25:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x8A);
block_27:
    temp_2 = var_2_2 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_29;
    }
    var_f1 += 4294967296.0f;
block_29:
    *arg2 = var_f1;
    return 1;
block_30:
    var_2_5 = 0;
    goto block_35;
block_31:
    func_003B2608__001CB7BC(sp, &D_00631A08__001CB7BC, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_32:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_30;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_32;
    }
    var_2_5 = 1;
block_35:
    if (var_2_5 == 0) {
        goto block_37;
    }
    goto block_39;
block_37:
    return func_001C8A4C__001CB7BC(arg0, arg1, arg2, arg3);
block_39:
    *arg2 = M2C_FIELD(arg0, f32 *, 0x68);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CB9A8);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBA34);

extern "C" M2C_UNK func_001C8BA0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_001CBAC0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x70);
    if ((temp_4 != 0) && (M2C_FIELD(arg0, s8 *, 0x86) != 0)) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x74);
    if ((temp_4_2 != 0) && (M2C_FIELD(arg0, s8 *, 0x87) != 0)) {
        func_003C7F0C(temp_4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    func_001C8BA0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBB30);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBC34);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC208);

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC67C);

extern "C" M2C_UNK func_001C8888__001CC768(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637770__001CC768 __asm__("D_00637770");

extern "C" void func_001CC768(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637770__001CC768;
    func_001C8888__001CC768(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC790);
