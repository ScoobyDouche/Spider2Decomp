#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127518);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127630);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127778);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001277F4);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001281B4);

extern "C" s32 func_00128470(s32 arg0, s32 arg1) {
    s32 r;
    switch (arg1) {
    case 0x10000: r = 0; break;
    case 0x20000: r = 1; break;
    case 0x40000: r = 2; break;
    case 0x80000: r = 3; break;
    case 0x100000: r = 4; break;
    case 0x200000: r = 5; break;
    case 0x400000: r = 6; break;
    case 0x800000: r = 7; break;
    case 0x1000000: r = 8; break;
    case 0x2000000: r = 9; break;
    case 0x4000000: r = 10; break;
    case 0x8000000: r = 11; break;
    case 0x10000000: r = 12; break;
    case 0x20000000: r = 13; break;
    case 0x40000000: r = 14; break;
    case (s32)0x80000000: r = 15; break;
    default: r = -1; break;
    }
    return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_00126804__00128610(M2C_UNK *) __asm__("func_00126804");

extern "C" s32 func_00128610(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    s32 sp10;
    M2C_UNK *temp_2_2;
    s32 temp_3;
    void *temp_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_3;

    if (arg1 == 0) {
        goto block_22;
    }
    if (arg2 != 0) {
        goto block_3;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x34);
    goto block_5;
block_3:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x34) + 0xC4;
    var_3 = (M2C_FIELD(temp_2, s32 *, 8) == 0) ? NULL : temp_2;
    goto block_15;
block_5:
    temp_4 = temp_3 + 0x94;
    if (M2C_FIELD(temp_4, s32 *, 8) == 0) {
        goto block_7;
    }
    var_3 = temp_4;
    goto block_15;
block_7:
    temp_4_2 = temp_3 + 0xAC;
    if (M2C_FIELD(temp_4_2, s32 *, 8) == 0) {
        goto block_10;
    }
    var_3 = temp_4_2;
    goto block_15;
block_10:
    temp_4_3 = temp_3 + 0xA0;
    temp_3_2 = temp_3 + 0xB8;
    if (M2C_FIELD(temp_4_3, s32 *, 8) == 0) {
        goto block_14;
    }
    var_3 = temp_4_3;
    goto block_15;
block_13:
    return 1;
block_14:
    var_3 = (M2C_FIELD(temp_3_2, s32 *, 8) == 0) ? NULL : temp_3_2;
block_15:
    if (var_3 == NULL) {
        goto block_23;
    }
    if (M2C_FIELD(var_3, s32 *, 8) == 0) {
        goto block_23;
    }
    temp_2_2 = M2C_FIELD(var_3, M2C_UNK **, 0);
    sp10 = 0;
    sp0 = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_22;
    }
loop_18:
    if (func_00126804__00128610(sp0) == arg1) {
        goto block_13;
    }
    if (sp0 == NULL) {
        goto block_21;
    }
    sp0 = *sp0;
block_21:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_18;
    }
block_22:
block_23:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00128610);
#endif

extern "C" M2C_UNK func_0012879C(void *);
extern "C" M2C_UNK func_003B239C();

extern "C" void *func_001286F4(void *arg0, s32 arg1) {
    func_003B239C();
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    func_0012879C(arg0);
    return arg0;
}

extern "C" M2C_UNK func_0012887C();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00128758(s32 arg0, s32 arg1) {
    func_0012887C();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
