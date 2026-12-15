#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E248C);

INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E2A90);

extern "C" s32 func_001D78F0(void *, u32);
extern "C" void func_001E2E84(void *arg0, s32 arg1)
{
  void *temp_3;
  void *temp_4;
  temp_3 = *((void **) (0x10 + ((s8 *) arg0)));
  temp_4 = *((void **) (((u8 *) (*((void *(**)(void *)) (((s8 *) temp_3) + 0x64)))((*((s16 *) (((u8 *) temp_3) + 0x60))) + arg0)) + 0x34));
  if (!(NULL == temp_4))
  {
    if (2 & (*((u32 *) (((s8 *) temp_4) + 0x2BC))))
    {
      *((u8 *) (((u8 *) arg0) + 0xF0)) = 1;
    }
    else
    {
      *((u8 *) (0xF0 + ((s8 *) arg0))) = 0;
    }
    *((u32 *) (((u8 *) temp_4) + 0x2BC)) = (s32) ((*((s32 *) (((s8 *) temp_4) + 0x2BC))) & (~2));
  }
  else
  {
    *((s8 *) (0xF0 + ((u8 *) arg0))) = 0;
  }
  func_001D78F0(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001D7B8C__001E2F08(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001E2F08(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_2;
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 0x34);
    if (temp_4 != NULL) {
        if (M2C_FIELD(arg0, s8 *, 0xF0) != 0) {
            M2C_FIELD(temp_4, s32 *, 0x2BC) |= 2;
        } else {
            M2C_FIELD(temp_4, s32 *, 0x2BC) &= ~2;
        }
    }
    func_001D7B8C__001E2F08(arg0, arg1);
}

extern "C" void func_001E2F80(void) {
}

extern "C" s32 func_001D7C90__001E2F88(void *, s64 *, s32, f32) __asm__("func_001D7C90");
extern "C" M2C_UNK func_003B2608__001E2F88(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632408__001E2F88 __asm__("D_00632408");
extern "C" M2C_UNK D_00632420__001E2F88 __asm__("D_00632420");
extern "C" M2C_UNK D_00632438__001E2F88 __asm__("D_00632438");
extern "C" M2C_UNK D_00632450__001E2F88 __asm__("D_00632450");

extern "C" s32 func_001E2F88(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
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

    func_003B2608__001E2F88(sp, &D_00632408__001E2F88, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    var_2_2 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    if (var_2_2 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0xC8) = 1;
    goto block_38;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    goto block_38;
block_11:
    var_2_3 = 0;
    goto block_16;
block_12:
    func_003B2608__001E2F88(sp, &D_00632420__001E2F88, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_3 = 1;
block_16:
    if (var_2_3 == 0) {
        goto block_19;
    }
    M2C_FIELD(arg0, f32 *, 0xC4) = fparg0;
    goto block_38;
block_18:
    var_2_4 = 0;
    goto block_23;
block_19:
    func_003B2608__001E2F88(sp, &D_00632438__001E2F88, 0x33);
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
    if (var_2_4 == 0) {
        goto block_30;
    }
    var_2_5 = 1;
    if (fparg0 != 0.0f) {
        goto block_26;
    }
    var_2_5 = 0;
block_26:
    if (var_2_5 == 0) {
        goto block_28;
    }
    M2C_FIELD(arg0, s8 *, 0xDC) = 1;
    goto block_38;
block_28:
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    goto block_38;
block_29:
    var_2_6 = 0;
    goto block_34;
block_30:
    func_003B2608__001E2F88(sp, &D_00632450__001E2F88, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_31:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_29;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_31;
    }
    var_2_6 = 1;
block_34:
    if (var_2_6 == 0) {
        goto block_36;
    }
    M2C_FIELD(arg0, f32 *, 0xD8) = fparg0;
    goto block_38;
block_36:
    return func_001D7C90__001E2F88(arg0, arg1, arg2, fparg0);
block_38:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632408);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632420);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632438);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632450);

extern "C" s32 func_001D8098__001E3198(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" M2C_UNK func_003B2608__001E3198(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632408__001E3198 __asm__("D_00632408");
extern "C" M2C_UNK D_00632420__001E3198 __asm__("D_00632420");
extern "C" M2C_UNK D_00632438__001E3198 __asm__("D_00632438");
extern "C" M2C_UNK D_00632450__001E3198 __asm__("D_00632450");

extern "C" s32 func_001E3198(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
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

    func_003B2608__001E3198(sp, &D_00632408__001E3198, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_11;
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
    goto block_13;
block_6:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0xC8);
block_8:
    temp_2 = var_2_2 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_10;
    }
    var_f1 += 4294967296.0f;
block_10:
    *arg2 = var_f1;
    goto block_35;
block_11:
    var_2 = 0;
    goto block_4;
block_12:
    var_2_3 = 0;
    goto block_17;
block_13:
    func_003B2608__001E3198(sp, &D_00632420__001E3198, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_14:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_12;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_14;
    }
    var_2_3 = 1;
block_17:
    if (var_2_3 == 0) {
        goto block_20;
    }
    return 1;
block_19:
    var_2_4 = 0;
    goto block_24;
block_20:
    func_003B2608__001E3198(sp, &D_00632438__001E3198, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_21:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_19;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_21;
    }
    var_2_4 = 1;
block_24:
    if (var_2_4 != 0) {
        goto block_26;
    }
    goto block_29;
block_26:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0xDC);
    goto block_8;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__001E3198(sp, &D_00632450__001E3198, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_30:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_28;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 != 0) {
        goto block_36;
    }
    return func_001D8098__001E3198(arg0, arg1, arg2, arg3);
block_35:
block_36:
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
extern "C" s32 func_001C8B70__001E3380(void *, s64 *, void *, s32) __asm__("func_001C8B70");
extern "C" M2C_UNK func_003B2608__001E3380(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632468__001E3380 __asm__("D_00632468");
extern "C" M2C_UNK D_00632480__001E3380 __asm__("D_00632480");

extern "C" s32 func_001E3380(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;
    void *var_3;

    func_003B2608__001E3380(sp, &D_00632468__001E3380, 0x33);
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
    var_3 = arg0 + 0xB8;
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    goto block_17;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001E3380(sp, &D_00632480__001E3380, 0x33);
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
        goto block_14;
    }
    goto block_16;
block_14:
    return func_001C8B70__001E3380(arg0, arg1, arg2, arg3);
block_16:
    var_3 = arg0 + 0xCC;
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) M2C_FIELD(arg2, f32 *, 0);
block_17:
    M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E248C", func_001E3380);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632468);

INCLUDE_RODATA("asm/nonmatchings/cod/001E248C", D_00632480);
