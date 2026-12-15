#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001C8A4C__001D8098(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001D8098(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631F50__001D8098 __asm__("D_00631F50");
extern "C" M2C_UNK D_00631F60__001D8098 __asm__("D_00631F60");
extern "C" M2C_UNK D_00631F70__001D8098 __asm__("D_00631F70");
extern "C" M2C_UNK D_00631F80__001D8098 __asm__("D_00631F80");
extern "C" M2C_UNK D_00631F90__001D8098 __asm__("D_00631F90");
extern "C" M2C_UNK D_00631FA0__001D8098 __asm__("D_00631FA0");
extern "C" M2C_UNK D_00631FC0__001D8098 __asm__("D_00631FC0");
extern "C" M2C_UNK D_00631FE0__001D8098 __asm__("D_00631FE0");
extern "C" M2C_UNK D_00632000__001D8098 __asm__("D_00632000");
extern "C" M2C_UNK D_00632018__001D8098 __asm__("D_00632018");

extern "C" s32 func_001D8098(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    s8 var_2_5;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__001D8098(sp, &D_00631F50__001D8098, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x80);
    goto block_79;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001D8098(sp, &D_00631F60__001D8098, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x88);
    goto block_79;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001D8098(sp, &D_00631F70__001D8098, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x84);
    goto block_79;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001D8098(sp, &D_00631F80__001D8098, 0x33);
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
    if (var_2_4 != 0) {
        goto block_28;
    }
    goto block_31;
block_28:
    var_2_5 = M2C_FIELD(arg0, s8 *, 0xB0);
    goto block_39;
block_30:
    var_2_6 = 0;
    goto block_35;
block_31:
    func_003B2608__001D8098(sp, &D_00631F90__001D8098, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_32:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_30;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_32;
    }
    var_2_6 = 1;
block_35:
    if (var_2_6 != 0) {
        goto block_37;
    }
    goto block_43;
block_37:
    var_2_5 = M2C_FIELD(arg0, s8 *, 0xB1);
block_39:
    temp_2 = var_2_5 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_41;
    }
    var_f1 += 4294967296.0f;
block_41:
    *arg2 = var_f1;
    return 1;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__001D8098(sp, &D_00631FA0__001D8098, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_44:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_42;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    if (var_2_7 == 0) {
        goto block_50;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x90);
    goto block_79;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__001D8098(sp, &D_00631FC0__001D8098, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_51:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_49;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_51;
    }
    var_2_8 = 1;
block_54:
    if (var_2_8 == 0) {
        goto block_57;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x94);
    goto block_79;
block_56:
    var_2_9 = 0;
    goto block_61;
block_57:
    func_003B2608__001D8098(sp, &D_00631FE0__001D8098, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_58:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_56;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_58;
    }
    var_2_9 = 1;
block_61:
    if (var_2_9 == 0) {
        goto block_64;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x98);
    goto block_79;
block_63:
    var_2_10 = 0;
    goto block_68;
block_64:
    func_003B2608__001D8098(sp, &D_00632000__001D8098, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_65:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_63;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_65;
    }
    var_2_10 = 1;
block_68:
    if (var_2_10 == 0) {
        goto block_71;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x9C);
    goto block_79;
block_70:
    var_2_11 = 0;
    goto block_75;
block_71:
    func_003B2608__001D8098(sp, &D_00632018__001D8098, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_72:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_70;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_72;
    }
    var_2_11 = 1;
block_75:
    if (var_2_11 == 0) {
        goto block_77;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xA0);
    goto block_79;
block_77:
    return func_001C8A4C__001D8098(arg0, arg1, arg2, arg3);
block_79:
    *arg2 = var_f0;
    return 1;
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D8494(void) {
    func_001C8BA0();
}

/* m2c --context */
extern "C" void func_001C8BCC__001D84B0(void *, s32, s32) __asm__("func_001C8BCC");
extern "C" void func_001D84B0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;

    func_001C8BCC__001D84B0(arg0, arg1, arg2);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(temp_2, void (**)(void *), 0x1AC)(arg0 + M2C_FIELD(temp_2, s16 *, 0x1A8));
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2 on to func_001D54E8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E1CB8;
extern "C" u32 D_00632038;
extern "C" u32 D_0063203C;
extern "C" u32 D_00632040;
extern "C" u8 D_006369F8;
extern "C" s32 * func_001D54E8__001D84F4(s32, s32, s32) __asm__("func_001D54E8");

extern "C" s32 func_001D84F4(s32 param_1, s32 arg1, s32 arg2) {
  bool bVar1;
  u32 uVar2;
  int iVar3;
  
  func_001D54E8__001D84F4(param_1, arg1, arg2);
  iVar3 = (int)param_1;
  *(u32 *)(iVar3 + 0xb8) = 0;
  *(u8 **)(iVar3 + 0x10) = &D_006369F8;
  *(u32 *)(iVar3 + 0xc0) = 0;
  *(u8 *)(iVar3 + 0xe8) = 0;
  *(u8 *)(iVar3 + 0xe9) = 0;
  *(u8 *)(iVar3 + 0xea) = 0;
  *(u8 *)(iVar3 + 0xeb) = 0;
  *(u8 *)(iVar3 + 0xec) = 0;
  *(u8 *)(iVar3 + 0xed) = 0;
  *(u32 *)(iVar3 + 0xbc) = 0;
  bVar1 = D_005E1CB8 == 0;
  *(u32 *)(iVar3 + 0xe4) = 0;
  if (bVar1) {
    *(u32 *)(iVar3 + 0xbc) = D_00632038;
    *(u32 *)(iVar3 + 0xc0) = D_0063203C;
    uVar2 = D_00632040;
    *(u8 *)(iVar3 + 0xe8) = 0;
    *(u32 *)(iVar3 + 0xd0) = uVar2;
    *(u8 *)(iVar3 + 0xeb) = 0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D8098", func_001D84F4);
#endif

extern "C" M2C_UNK func_001D564C__001D8598(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_006369F8__001D8598 __asm__("D_006369F8");

extern "C" void func_001D8598(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006369F8__001D8598;
    func_001D564C__001D8598(arg0, arg1);
}
