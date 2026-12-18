#include "common.h"
#include "m2c_macros.h"

extern "C" u32 func_0040FCB8(s32);
extern "C" u16 func_00457AB0(s32, M2C_UNK *, s8);
extern "C" u32 D_006385A0;
extern "C" s32 func_0024018C(s32 arg0, u32 arg1, s32 arg2)
{
  s32 temp_2;
  if ((arg2 < 5U) && ((temp_2 = func_0040FCB8((arg1 + 0x19C) + (4 * arg2)), temp_2 != 0)))
  {
    func_00457AB0(arg0, temp_2 + 0x10, -1);
  }
  else
  {
    func_00457AB0(arg0, &D_006385A0, -1);
  }
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 357/357 seeds, cover 0.86 */
extern "C" void **func_004311D0__002401F8(s32, s32) __asm__("func_004311D0");
extern "C" s32 func_0058C4C0__002401F8(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" s32 D_005E2710__002401F8 __asm__("D_005E2710");
extern "C" M2C_UNK D_00638770__002401F8 __asm__("D_00638770");
extern "C" M2C_UNK D_0063ADE8__002401F8 __asm__("D_0063ADE8");

extern "C" void func_002401F8(s32 arg0, u32 arg1, void *arg2) {
    void ***sp0;
    void ***sp10;
    void ***sp20;
    s32 var_19;
    s32 var_2_2;
    void ***temp_2_2;
    void ***temp_2_3;
    void ***temp_2_4;
    void ***temp_3_2;
    void ***temp_3_4;
    void ***var_3;
    void ***var_3_2;
    void **temp_2;
    void **temp_5;
    void **temp_5_2;
    void **var_17;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_5;
    void *var_2;

    if (arg1 >= 0xAU) {
        goto block_32;
    }
    var_17 = NULL;
    var_19 = arg1 * 4;
    if (M2C_FIELD(arg2, s32 *, 4) <= 0) {
        goto block_28;
    }
    if (func_0058C4C0__002401F8(M2C_FIELD(arg2, s32 *, 0), &D_00638770__002401F8, 0x400) == 0) {
        goto block_28;
    }
    var_2 = var_19 + arg0;
    if (func_0058C4C0__002401F8(M2C_FIELD(arg2, s32 *, 0), &D_0063ADE8__002401F8, 0x400) == 0) {
        goto block_29;
    }
    temp_2 = func_004311D0__002401F8(D_005E2710__002401F8 + 0xA8, M2C_FIELD(arg2, s32 *, 0));
    temp_3 = M2C_FIELD(temp_2, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x17C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x178)) != 0) {
        goto block_6;
    }
    goto block_8;
block_6:
    var_17 = temp_2;
    goto block_28;
block_8:
    var_2 = var_19 + arg0;
    if (!(M2C_FIELD(temp_2, s32 *, 4) & 4)) {
        goto block_29;
    }
    sp0 = M2C_FIELD(temp_2, void ****, 0xD0);
    temp_3_2 = M2C_FIELD(temp_2, void ****, 0xD0);
    if (temp_3_2 == NULL) {
        goto block_11;
    }
    var_3 = &temp_3_2[M2C_FIELD((temp_2 + 0xD0), u16 *, 4)];
    goto block_12;
block_11:
    var_3 = NULL;
block_12:
    sp10 = var_3;
    var_19 = arg1 * 4;
    if (sp0 == var_3) {
        goto block_18;
    }
loop_14:
    temp_5 = *sp0;
    temp_3_3 = *temp_5;
    if (M2C_FIELD(temp_3_3, s32 (**)(void *, void **), 0x17C)((void *)temp_5 + M2C_FIELD(temp_3_3, s16 *, 0x178), temp_5) == 0) {
        goto block_16;
    }
    var_17 = *sp0;
block_16:
    temp_2_2 = sp0 + 4;
    sp0 = temp_2_2;
    if (temp_2_2 == sp10) {
        goto block_18;
    }
    if (var_17 == NULL) {
        goto loop_14;
    }
block_18:
    temp_2_3 = M2C_FIELD(temp_2, void ****, 0xD8);
    sp0 = temp_2_3;
    sp20 = temp_2_3;
    temp_3_4 = M2C_FIELD(temp_2, void ****, 0xD8);
    if (temp_3_4 != NULL) {
        goto block_20;
    }
    var_3_2 = NULL;
    goto block_22;
block_20:
    var_3_2 = &temp_3_4[M2C_FIELD((temp_2 + 0xD8), u16 *, 4)];
block_22:
    sp20 = var_3_2;
    sp10 = var_3_2;
    var_2 = var_19 + arg0;
    if (sp0 == var_3_2) {
        goto block_29;
    }
    if (var_17 != NULL) {
        goto block_29;
    }
loop_24:
    temp_5_2 = *sp0;
    temp_3_5 = *temp_5_2;
    if (M2C_FIELD(temp_3_5, s32 (**)(void *, void **), 0x17C)((void *)temp_5_2 + M2C_FIELD(temp_3_5, s16 *, 0x178), temp_5_2) == 0) {
        goto block_26;
    }
    var_17 = *sp0;
block_26:
    temp_2_4 = sp0 + 4;
    sp0 = temp_2_4;
    if (temp_2_4 == sp10) {
        goto block_28;
    }
    if (var_17 == NULL) {
        goto loop_24;
    }
block_28:
    var_2 = var_19 + arg0;
block_29:
    var_2_2 = 0;
    if (var_17 == NULL) {
        goto block_31;
    }
    var_2_2 = M2C_FIELD(var_17, s32 *, 0x38);
block_31:
    M2C_FIELD(var_2, s32 *, 0x1B8) = var_2_2;
block_32:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024018C", func_002401F8);
#endif
