#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__001366B4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001366B4(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_006259C8__001366B4 __asm__("D_006259C8");

extern "C" s32 *func_001366B4(void *arg0) {
    func_003B239C__001366B4(arg0);
    func_003B2608__001366B4(arg0, (s32) &D_006259C8__001366B4, 0x2F);
    func_003B2608__001366B4(arg0 + 0x20, (s32) &D_006259C8__001366B4, 1);
    func_003B2608__001366B4(arg0 + 0x40, (s32) &D_006259C8__001366B4, 1);
    func_003B2608__001366B4(arg0 + 0x60, (s32) &D_006259C8__001366B4, 1);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001366B4);
#endif

/* ghidra */
typedef void code(...);
extern "C" void func_003B239C__00136744() __asm__("func_003B239C");
extern "C" void func_003B2608__00136744(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_006259C8;
extern "C" s32 func_00136744(s32 param_1,u32 *param_2) {
  u32 uVar1;
  int iVar2;
  
  uVar1 = *param_2;
  func_003B239C__00136744();
  func_003B2608__00136744(param_1,uVar1,0x2f);
  iVar2 = (int)param_1;
  func_003B2608__00136744(iVar2 + 0x20,((s32)&D_006259C8),1);
  func_003B2608__00136744(iVar2 + 0x40,((s32)&D_006259C8),1);
  func_003B2608__00136744(iVar2 + 0x60,((s32)&D_006259C8),1);
  *(u32 *)(iVar2 + 0x80) = 0;
  *(u32 *)(iVar2 + 0x84) = 0;
  *(u32 *)(iVar2 + 0x88) = 0;
  *(u32 *)(iVar2 + 0x8c) = 0;
  *(u32 *)(iVar2 + 0x90) = 0;
  *(u32 *)(iVar2 + 0x94) = 0;
  return param_1;
}

extern "C" M2C_UNK func_003C7EF0__001367D8(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001367D8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001367D8(arg0, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__001367FC(...);
extern "C" float D_00627460__001367FC __asm__("D_00627460");
extern "C" s32 func_0058E6C8__001367FC() __asm__("func_0058E6C8");

extern "C" int func_001367FC(int param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6) {
  int iVar1;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    return *(int *)(param_1 + 0x80);
  }
  if (((param_6 != 0) && (0.0f < *(float *)(param_1 + 0x94))) &&
     (iVar1 = func_0058E6C8__001367FC(), (float)iVar1 * D_00627460__001367FC <= *(float *)(param_1 + 0x94))) {
    return 4;
  }
  if (((param_5 != 0) && (0.0f < *(float *)(param_1 + 0x90))) &&
     (iVar1 = func_0058E6C8__001367FC(), (float)iVar1 * D_00627460__001367FC <= *(float *)(param_1 + 0x90))) {
    return 3;
  }
  if (((param_4 != 0) && (0.0f < *(float *)(param_1 + 0x84))) &&
     (iVar1 = func_0058E6C8__001367FC(), (float)iVar1 * D_00627460__001367FC <= *(float *)(param_1 + 0x84))) {
    return 1;
  }
  if (param_3 != 0) {
    if (*(float *)(param_1 + 0x88) <= 0.0f) {
      return 0;
    }
    iVar1 = func_0058E6C8__001367FC();
    if ((float)iVar1 * D_00627460__001367FC <= *(float *)(param_1 + 0x88)) {
      return 2;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001367FC);
#endif

#ifndef SM2_PORT
__asm__(".section .rodata\n"
        ".align 3\n"
        "nonmatching D_00627468\n"
        "dlabel D_00627468\n"
        "    /* 527468 00627468 */ .asciz \"DODGE_CHANCE\"\n"
        "    /* 444F4447455F4348414E434500000000 */\n"
        ".align 2\n"
        "enddlabel D_00627468\n"
        ".align 3\n"
        "nonmatching D_00627478\n"
        "dlabel D_00627478\n"
        "    /* 527478 00627478 */ .asciz \"BLOCK_CHANCE\"\n"
        "    /* 424C4F434B5F4348414E434500000000 */\n"
        ".align 2\n"
        "enddlabel D_00627478\n"
        ".align 3\n"
        "nonmatching D_00627488\n"
        "dlabel D_00627488\n"
        "    /* 527488 00627488 */ .asciz \"BLOCK_DAMAGE_MOD\"\n"
        "    /* 424C4F434B5F44414D4147455F4D4F4400000000 */\n"
        ".align 2\n"
        "    /* 52749C 0062749C */ .asciz \"\"\n"
        "    /* 00000000 */\n"
        ".align 2\n"
        "enddlabel D_00627488\n"
        ".align 3\n"
        "nonmatching D_006274A0\n"
        "dlabel D_006274A0\n"
        "    /* 5274A0 006274A0 */ .asciz \"REDIRECT_CHANCE\"\n"
        "    /* 52454449524543545F4348414E434500 */\n"
        ".align 2\n"
        "enddlabel D_006274A0\n"
        ".align 3\n"
        "nonmatching D_006274B0\n"
        "dlabel D_006274B0\n"
        "    /* 5274B0 006274B0 */ .asciz \"COUNTER_ATTACK_CHANCE\"\n"
        "    /* 434F554E5445525F41545441434B5F4348414E4345000000 */\n"
        ".align 2\n"
        ".align 3\n"
        "    /* 5274C8 006274C8 */ .asciz \"COUNTER_ATTACK_ANIM\"\n"
        "    /* 434F554E5445525F41545441434B5F414E494D00 */\n"
        ".align 2\n"
        "    /* 5274DC 006274DC */ .asciz \"\"\n"
        "    /* 00000000 */\n"
        ".align 2\n"
        ".align 3\n"
        "    /* 5274E0 006274E0 */ .asciz \"REDIRECT_ANIM\"\n"
        "    /* 52454449524543545F414E494D000000 */\n"
        ".align 2\n"
        ".align 3\n"
        "    /* 5274F0 006274F0 */ .asciz \"DODGE_PREFIX\"\n"
        "    /* 444F4447455F50524546495800000000 */\n"
        ".align 2\n"
        "enddlabel D_006274B0\n"
        ".section .text");
#endif
extern "C" M2C_UNK func_003B2608__00136980(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00627468__00136980 __asm__("D_00627468");
extern "C" M2C_UNK D_00627478__00136980 __asm__("D_00627478");
extern "C" M2C_UNK D_00627488__00136980 __asm__("D_00627488");
extern "C" M2C_UNK D_006274A0__00136980 __asm__("D_006274A0");
extern "C" M2C_UNK D_006274B0__00136980 __asm__("D_006274B0");

extern "C" s32 func_00136980(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;

    func_003B2608__00136980(sp, &D_00627468__00136980, 0x33);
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
    M2C_SFIELD(arg0, f32 *, 0x84) = fparg0;
    goto block_37;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00136980(sp, &D_00627478__00136980, 0x33);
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
    M2C_SFIELD(arg0, f32 *, 0x88) = fparg0;
    goto block_37;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__00136980(sp, &D_00627488__00136980, 0x33);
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
    M2C_SFIELD(arg0, f32 *, 0x8C) = fparg0;
    goto block_37;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__00136980(sp, &D_006274A0__00136980, 0x33);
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
        goto block_29;
    }
    M2C_SFIELD(arg0, f32 *, 0x90) = fparg0;
    goto block_37;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__00136980(sp, &D_006274B0__00136980, 0x33);
    var_5_5 = arg1;
    var_6_5 = 0;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_35;
    }
    M2C_SFIELD(arg0, f32 *, 0x94) = fparg0;
    goto block_37;
block_35:
    return 0;
block_37:
    return 1;
}


/* m2c --context */
extern "C" s32 *func_00136B78(void *arg0, s32 arg1) {
    char sm2_pad[4];
    void *temp_6;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_6 = arg0 + 0xC;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 4) = -1;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_00136BB8(void *arg0, s32 arg1) {
    void *temp_6;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_6 = arg0 + 0xC;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 4) = -1;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136BB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" M2C_UNK func_00110F60__00136BFC(void *) __asm__("func_00110F60");
extern "C" void *func_00136B78__00136BFC(s32, s32) __asm__("func_00136B78");
extern "C" s32 func_00136BB8__00136BFC(s32, s32) __asm__("func_00136BB8");
extern "C" M2C_UNK func_003B239C__00136BFC(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00136BFC(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__00136BFC(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0058E6C8__00136BFC() __asm__("func_0058E6C8");
extern "C" void *D_005E2710__00136BFC __asm__("D_005E2710");

extern "C" void *func_00136BFC(void *arg0, s32 arg1) {
    s32 *var_16_2;
    s32 temp_2_10;
    s32 var_18;
    s32 var_18_2;
    s32 var_19;
    void **temp_19;
    void **var_16;
    void **var_18_3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;

    temp_19 = arg0 + 0x30;
    var_18 = 0;
    func_003B239C__00136BFC(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    var_16 = temp_19;
    func_003B2608__00136BFC(arg0, arg1, 0x32);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(D_005E2710__00136BFC, s32 *, 0x1B8) - 1);
    do {
        temp_2 = func_00136B78__00136BFC(func_003C7EA0__00136BFC(0x2C), var_18);
        var_18 += 1;
        *var_16 = temp_2;
        var_16 += 1;
    } while (var_18 < 0xE);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_2_2, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_2_2, f32 *, 0x24) = 100000.0f;
    var_18_2 = 0;
    var_16_2 = arg0 + 0x68;
    temp_2_3 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_2_3, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_2_3, f32 *, 0x24) = 100000.0f;
    temp_2_4 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_2_4, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_2_4, f32 *, 0x24) = 100000.0f;
    temp_2_5 = M2C_FIELD(arg0, void **, 0x3C);
    M2C_FIELD(temp_2_5, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_2_5, f32 *, 0x24) = 100000.0f;
    temp_3 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_3, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_3, f32 *, 0x24) = 100000.0f;
    temp_2_6 = M2C_FIELD(arg0, void **, 0x44);
    M2C_FIELD(temp_2_6, f32 *, 0x24) = 100000.0f;
    M2C_FIELD(temp_2_6, f32 *, 0x28) = 0.0f;
    temp_3_2 = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_3_2, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_3_2, f32 *, 0x24) = 0.0f;
    temp_2_7 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2_7, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_2_7, f32 *, 0x24) = 0.0f;
    temp_3_3 = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(temp_3_3, f32 *, 0x28) = 0.5f;
    M2C_FIELD(temp_3_3, f32 *, 0x24) = 1.0f;
    temp_2_8 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_2_8, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_2_8, f32 *, 0x24) = 2.0f;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x58);
    M2C_FIELD(temp_3_4, f32 *, 0x24) = 5.0f;
    M2C_FIELD(temp_3_4, f32 *, 0x28) = 0.0f;
    temp_2_9 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_2_9, f32 *, 0x24) = 10.0f;
    M2C_FIELD(temp_2_9, f32 *, 0x28) = 0.0f;
    temp_3_5 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(temp_3_5, f32 *, 0x24) = 3.0f;
    M2C_FIELD(temp_3_5, f32 *, 0x28) = 0.0f;
    temp_4 = M2C_FIELD(arg0, void **, 0x64);
    M2C_FIELD(temp_4, f32 *, 0x24) = 4.0f;
    M2C_FIELD(temp_4, f32 *, 0x28) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), f32 *, 0x1C) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), f32 *, 0x1C) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), f32 *, 0x1C) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), f32 *, 0x1C) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x1C) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 0x1C) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x1C) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1C) = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), f32 *, 0x1C) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), f32 *, 0x1C) = 0.2f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), f32 *, 0x1C) = 0.2f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x1C) = 0.2f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), f32 *, 0x1C) = 0.2f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), f32 *, 0x1C) = 0.2f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 4) = 2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 4) = 2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 4) = 0x3E7;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 4) = 2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), s32 *, 4) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s32 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), s32 *, 8) = 1;
    do {
        temp_2_10 = func_00136BB8__00136BFC(func_003C7EA0__00136BFC(0x1C), var_18_2);
        var_18_2 += 1;
        *var_16_2 = temp_2_10;
        var_16_2 += 1;
    } while (var_18_2 < 5);
    var_18_3 = temp_19;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 4) = 0;
    var_19 = 0xD;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 8) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 8) = 0;
    do {
        temp_16 = *var_18_3;
        var_19 -= 1;
        var_18_3 += 1;
        M2C_FIELD(temp_16, f32 *, 0x20) = (f32) (M2C_FIELD(temp_16, f32 *, 0x24) + (M2C_FIELD((temp_16 + 0x24), f32 *, 4) * (((f32) func_0058E6C8__00136BFC() * 9.313226e-10f) - 1.0f)));
    } while (var_19 >= 0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    func_00110F60__00136BFC(arg0);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136BFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.91 */
/* m2c --context */
extern "C" void func_00111054__00136FEC(s32) __asm__("func_00111054");
extern "C" void func_001395AC__00136FEC(void *, s32) __asm__("func_001395AC");
extern "C" void func_001E78FC__00136FEC(void *, s32) __asm__("func_001E78FC");
extern "C" void func_003C7EF0__00136FEC(s32) __asm__("func_003C7EF0");
extern "C" void func_00136FEC(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_19;
    s32 var_19_2;
    u32 temp_5;
    u32 temp_5_2;
    void **var_17;
    void **var_17_2;
    void *temp_16;
    void *temp_16_2;

    if (M2C_FIELD(arg0, void ****, 0x24) != NULL) {
        do {
            func_001E78FC__00136FEC(**M2C_FIELD(arg0, void ****, 0x24), 0);
        } while (M2C_FIELD(arg0, void ****, 0x24) != NULL);
    }
    var_17 = arg0 + 0x30;
    var_19 = 0xD;
    do {
        temp_16 = *var_17;
        if (temp_16 != NULL) {
            temp_4 = M2C_FIELD(temp_16, s32 *, 0xC);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD((temp_16 + 0xC), s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__00136FEC(temp_4);
                } else {
                    func_001395AC__00136FEC((void *) temp_4, (s32) temp_5);
                }
            }
            func_003C7EF0__00136FEC((s32) temp_16);
        }
        *var_17 = NULL;
        var_19 -= 1;
        var_17 += 1;
    } while (var_19 >= 0);
    var_17_2 = arg0 + 0x68;
    var_19_2 = 4;
    do {
        temp_16_2 = *var_17_2;
        if (temp_16_2 != NULL) {
            temp_4_2 = M2C_FIELD(temp_16_2, s32 *, 0xC);
            if (temp_4_2 != 0) {
                temp_5_2 = ((s32) (M2C_FIELD((temp_16_2 + 0xC), s32 *, 0xC) - temp_4_2) >> 2) * 4;
                if (temp_5_2 >= 0x81U) {
                    func_003C7EF0__00136FEC(temp_4_2);
                } else {
                    func_001395AC__00136FEC((void *) temp_4_2, (s32) temp_5_2);
                }
            }
            func_003C7EF0__00136FEC((s32) temp_16_2);
        }
        *var_17_2 = NULL;
        var_19_2 -= 1;
        var_17_2 += 1;
    } while (var_19_2 >= 0);
    func_00111054__00136FEC((s32) arg0);
    if (arg1 & 1) {
        func_003C7EF0__00136FEC((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136FEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_0058BAD8__00137158(void *, void *, s32) __asm__("func_0058BAD8");
extern "C" void func_003C7EF0__00137158(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__00137158(void *, s32) __asm__("func_001395AC");
extern "C" void func_001383EC__00137158(void *, void *, s32, s32) __asm__("func_001383EC");

extern "C" void func_00137158(u8 *self, u8 *obj)
{
    u8 *vec;
    u8 *cur;
    u8 *end;
    u8 *next;
    u8 *begin;
    u8 *slot;
    u8 *entry;
    s32 size;
    s32 i;

    if (!obj)
        return;

    vec = *(u8 **)(self + 0x24);
    if (vec) {
        end = *(u8 **)(vec + 0x04);
        cur = *(u8 **)(vec + 0x00);

        while (cur != end) {
            if (*(u8 **)cur == obj) {
                *(s32 *)(obj + 0x30) = 0xE;
                vec = *(u8 **)(self + 0x24);
                next = cur + 4;
                end = *(u8 **)(vec + 0x04);

                if (next != end)
                    func_0058BAD8__00137158(cur, next, end - next);

                *(u8 **)(vec + 0x04) = *(u8 **)(vec + 0x04) - 4;

                vec = *(u8 **)(self + 0x24);
                begin = *(u8 **)(vec + 0x00);

                if (begin == *(u8 **)(vec + 0x04)) {
                    if (vec) {
                        if (begin) {
                            size = (*(u8 **)(vec + 0x0C) - begin) & ~3;
                            if ((u32)size >= 0x81)
                                func_003C7EF0__00137158(begin);
                            else
                                func_001395AC__00137158(begin, size);
                        }
                        func_003C7EF0__00137158(vec);
                    }
                    *(u8 **)(self + 0x24) = 0;
                }
                break;
            }
            cur += 4;
        }
    }

    if (!*(u8 **)(self + 0x24)) {
        slot = self + 0x30;
        for (i = 0xD; i >= 0; --i) {
            entry = *(u8 **)slot;
            slot += 4;
            *(s32 *)(entry + 0x10) = *(s32 *)(entry + 0x0C);
        }

        slot = self + 0x68;
        for (i = 4; i >= 0; --i) {
            entry = *(u8 **)slot;
            slot += 4;
            *(s32 *)(entry + 0x10) = *(s32 *)(entry + 0x0C);
        }
        return;
    }

    for (i = 0; i < 0xE; ++i) {
        slot = self + 0x30 + i * 4;
        entry = *(u8 **)slot;
        cur = *(u8 **)(entry + 0x0C);

        while (cur != *(u8 **)(entry + 0x10)) {
            if (*(u8 **)cur == obj) {
                vec = *(u8 **)slot + 0x0C;
                next = cur + 4;
                end = *(u8 **)(vec + 0x04);

                if (next != end)
                    func_0058BAD8__00137158(cur, next, end - next);

                *(u8 **)(vec + 0x04) = *(u8 **)(vec + 0x04) - 4;
                break;
            }
            entry = *(u8 **)slot;
            cur += 4;
        }
    }

    func_001383EC__00137158(self, obj, 5, *(s32 *)(obj + 0x40));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137158);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 310/310 seeds, cover 0.76; arm 24/24 states, cover 0.19 (drafted by LLM) */
extern "C" s32 func_001375B4__00137360(void *, s32) __asm__("func_001375B4");
extern "C" void func_001383EC__00137360(void *, s32, s32, s32) __asm__("func_001383EC");
extern "C" void func_001395AC__00137360(void *, u32) __asm__("func_001395AC");
extern "C" void *func_00139810__00137360(u32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__00137360(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00137360(void *) __asm__("func_003C7EF0");
extern "C" void *func_0058BAD8__00137360(void *, void *, u32) __asm__("func_0058BAD8");
extern "C" s32 func_0058E6C8__00137360() __asm__("func_0058E6C8");
extern "C" f32 D_0062752C__00137360 __asm__("D_0062752C");
extern "C" f32 D_00627530__00137360 __asm__("D_00627530");
extern "C" u8 *D_005E2710__00137360 __asm__("D_005E2710");

extern "C" void func_00137360(void *self, s32 value)
{
    u8 *obj = (u8 *)self;

    if (value == 0) {
        return;
    }
    if (func_001375B4__00137360(self, value) != 0) {
        return;
    }

    if (*(u8 **)(obj + 0x24) == 0) {
        f32 scale = D_0062752C__00137360;
        u8 *vec = (u8 *)func_003C7EA0__00137360(0x10);
        f32 one;
        u8 **entry;
        s32 i;

        *(u8 **)(obj + 0x24) = vec;
        one = D_00627530__00137360;
        *(s32 *)(vec + 0x0) = 0;
        *(s32 *)(vec + 0x4) = 0;
        *(s32 *)(vec + 0xC) = 0;

        entry = (u8 **)(obj + 0x30);
        for (i = 13; i >= 0; i--) {
            u8 *item = *entry;
            s32 r = func_0058E6C8__00137360();
            entry++;
            *(f32 *)(item + 0x20) = *(f32 *)(item + 0x24) + *(f32 *)(item + 0x28) * ((f32)r * scale - one);
        }

        *(s32 *)(obj + 0x20) = *(s32 *)(D_005E2710__00137360 + 0x1B8) - 1;
    }

    {
        u8 *vec = *(u8 **)(obj + 0x24);
        s32 *finish = *(s32 **)(vec + 0x4);

        if (finish != *(s32 **)(vec + 0xC)) {
            if (finish != 0) {
                *finish = value;
            }
            *(s32 *)(vec + 0x4) = *(s32 *)(vec + 0x4) + 4;
        } else {
            s32 *src = &value;
            s32 n = 1;
            s32 oldSize = ((s32)finish - *(s32 *)(vec + 0x0)) >> 2;
            s32 len = oldSize + (oldSize != 0 ? oldSize : n);
            u8 *newStart;
            u32 bytes;
            u8 *oldStart;
            s32 *dst;
            s32 count;
            s32 cap;
            u8 *old;

            if (len != 0) {
                bytes = len << 2;
                if (bytes > 0x80) {
                    newStart = (u8 *)func_003C7EA0__00137360(bytes);
                } else {
                    newStart = (u8 *)func_00139810__00137360(bytes);
                }
            } else {
                newStart = 0;
                bytes = 0;
            }

            oldStart = *(u8 **)(vec + 0x0);
            if ((u8 *)finish != oldStart) {
                u32 size = (u8 *)finish - oldStart;
                dst = (s32 *)((u8 *)func_0058BAD8__00137360(newStart, oldStart, size) + size);
            } else {
                dst = (s32 *)newStart;
            }

            for (count = n; count != 0; count--) {
                *dst = *src;
                dst++;
            }

            old = *(u8 **)(vec + 0x0);
            cap = (*(s32 *)(vec + 0xC) - (s32)old) >> 2;
            if (old != 0) {
                u32 oldBytes = cap << 2;
                if (oldBytes > 0x80) {
                    func_003C7EF0__00137360(old);
                } else {
                    func_001395AC__00137360(old, oldBytes);
                }
            }

            *(u8 **)(vec + 0x0) = newStart;
            *(u8 **)(vec + 0xC) = newStart + bytes;
            *(s32 **)(vec + 0x4) = dst;
        }
    }

    *(s32 *)((u8 *)value + 0x30) = 0xE;
    func_001383EC__00137360(self, value, *(s32 *)((u8 *)value + 0x40), 5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137360);
#endif

struct V_001375B4 { s32 *begin; s32 *end; };
extern "C" s32 func_001375B4(char *a, s32 x) {
    V_001375B4 *v = *(V_001375B4 **)(a + 0x24);
    if (v != 0 && x != 0) {
        for (s32 *it = v->begin; it != v->end; it++) {
            if (*it == x) return 1;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001377BC__001375FC(void *, s32) __asm__("func_001377BC");
extern "C" s32 func_0058E6C8__001375FC() __asm__("func_0058E6C8");
extern "C" void *D_005E2710__001375FC __asm__("D_005E2710");

extern "C" void func_001375FC(void *arg0, f32 fparg0) {
    f32 temp_f0;
    s32 temp_3;
    s32 temp_4;
    s32 var_19;
    s32 var_2;
    void **var_17;
    void **var_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_3 = M2C_FIELD(D_005E2710__001375FC, s32 *, 0x1B8);
    if (M2C_FIELD(arg0, s32 *, 0x20) != temp_3) {
        M2C_FIELD(arg0, s32 *, 0x20) = temp_3;
        temp_2 = M2C_FIELD(arg0, void **, 0x24);
        temp_4 = M2C_FIELD(temp_2, s32 *, 4);
        var_3 = M2C_FIELD(temp_2, void ***, 0);
        if ((s32) (var_3) != (s32) (temp_4)) {
            do {
                temp_2_2 = *var_3;
                var_3 += 1;
                M2C_FIELD(temp_2_2, s32 *, 0x30) = 0xE;
            } while ((s32) (var_3) != (s32) (temp_4));
        }
        var_17 = arg0 + 0x30;
        var_19 = 0;
        do {
            temp_16 = *var_17;
            if (M2C_FIELD(temp_16, f32 *, 0x20) <= 0.0f) {
                M2C_FIELD(temp_16, f32 *, 0x20) = (f32) (M2C_FIELD(temp_16, f32 *, 0x24) + (M2C_FIELD((temp_16 + 0x24), f32 *, 4) * (((f32) func_0058E6C8__001375FC() * 9.313226e-10f) - 1.0f)));
            }
            temp_2_3 = *var_17;
            temp_f0 = M2C_FIELD(temp_2_3, f32 *, 0x20) - fparg0;
            M2C_FIELD(temp_2_3, f32 *, 0x20) = temp_f0;
            if (temp_f0 < 0.0f) {
                M2C_FIELD(temp_2_3, f32 *, 0x20) = 0.0f;
            }
            temp_16_2 = *var_17;
            if (M2C_FIELD(temp_16_2, f32 *, 0x20) <= 0.0f) {
                var_2 = 1;
                if (!(((f32) func_0058E6C8__001375FC() * 4.656613e-10f) <= M2C_FIELD(temp_16_2, f32 *, 0x1C))) {
                    var_2 = 0;
                }
                if (var_2 != 0) {
                    func_001377BC__001375FC(arg0, var_19);
                }
            }
            var_19 += 1;
            var_17 += 1;
        } while (var_19 < 0xE);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001375FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__001377BC(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0040FD8C__001377BC(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FDC8__001377BC(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058E6C8__001377BC() __asm__("func_0058E6C8");
extern "C" f32 D_00627540__001377BC __asm__("D_00627540");
extern "C" f32 D_00627544__001377BC __asm__("D_00627544");
extern "C" f32 D_00627548__001377BC __asm__("D_00627548");

extern "C" void func_001377BC(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *reference;
    u8 *filter;
    u8 *list;
    u8 *it;
    u8 *end;
    u8 *entry;
    u8 *component;
    u8 *selected;
    u8 *node;
    u8 *pos1;
    u8 *pos2;
    f32 best;
    f32 distance;
    f32 delta[3];
    f32 scale;
    f32 threshold;

    switch (arg1) {
    case 6:
        obj = func_0040FDC8__001377BC(self + 0x28);
        if (!obj)
            return;

        selected = 0;
        best = D_00627540__001377BC;

        vt = *(u8 **)(obj + 0x00);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(
            obj + *(s16 *)(vt + 0x210));

        vt = *(u8 **)(obj + 0x00);
        reference = ((u8 *(*)(void *, s32))*(u32 *)(vt + 0x7C))(
            obj + *(s16 *)(vt + 0x78), 1);

        filter = func_0040FD8C__001377BC(self + 0x2C);
        list = *(u8 **)(self + 0x24);
        end = *(u8 **)(list + 0x04);
        it = *(u8 **)(list + 0x00);

        for (; it != end; it += 4) {
            entry = *(u8 **)it;
            if (entry == reference)
                continue;

            node = *(u8 **)(entry + 0x1C);
            if (*(u8 **)(node + 0x04) == filter)
                continue;

            component = *(u8 **)(entry + 0x20);
            if (!component)
                continue;
            if (!((*(s32 *)(component + 0x18) >> 3) & 1))
                continue;
            if (*(s32 *)(entry + 0x30) != 14)
                continue;

            vt = *(u8 **)(component + 0x10);
            if (!((s32 (*)(void *, s32))*(u32 *)(vt + 0x28C))(
                    component + *(s16 *)(vt + 0x288), 6))
                continue;

            if (filter && func_0040FD8C__001377BC(entry + 0x5C) != filter)
                continue;

            node = *(u8 **)(entry + 0x1C);
            obj = *(u8 **)(node + 0x04);
            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__001377BC(obj);

            node = *(u8 **)(reference + 0x1C);
            pos1 = *(u8 **)(obj + 0x30);
            obj = *(u8 **)(node + 0x04);
            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__001377BC(obj);

            pos2 = *(u8 **)(obj + 0x30);
            delta[0] = *(f32 *)(pos1 + 0x30) - *(f32 *)(pos2 + 0x30);
            delta[2] = *(f32 *)(pos1 + 0x38) - *(f32 *)(pos2 + 0x38);
            delta[1] = *(f32 *)(pos1 + 0x34) - *(f32 *)(pos2 + 0x34);

            distance = delta[0] * delta[0] + delta[1] * delta[1]
                     + delta[2] * delta[2];

            if (!selected || distance < best) {
                best = distance;
                selected = entry;
            }
        }

        if (selected)
            *(s32 *)(selected + 0x30) = 6;
        break;

    case 8:
    case 9:
    case 12:
    case 13:
        if (arg1 == 8 && *(s8 *)(self + 0x7C) == 0)
            return;

        list = *(u8 **)(self + 0x24);
        end = *(u8 **)(list + 0x04);
        it = *(u8 **)(list + 0x00);
        selected = 0;

        if (it != end) {
            scale = D_00627544__001377BC;
            threshold = D_00627548__001377BC;

            for (; it != end; it += 4) {
                entry = *(u8 **)it;
                component = *(u8 **)(entry + 0x20);
                if (!component)
                    continue;
                if (!((*(s32 *)(component + 0x18) >> 3) & 1))
                    continue;
                if (*(s32 *)(entry + 0x30) != 14)
                    continue;

                vt = *(u8 **)(component + 0x10);
                if (!((s32 (*)(void *, s32))*(u32 *)(vt + 0x28C))(
                        component + *(s16 *)(vt + 0x288), arg1))
                    continue;

                vt = *(u8 **)(component + 0x10);
                if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x1BC))(
                        component + *(s16 *)(vt + 0x1B8),
                        *(s32 *)(entry + 0x38))) {
                    vt = *(u8 **)(component + 0x10);
                    if (((s32 (*)(void *, s32))*(u32 *)(vt + 0x294))(
                            component + *(s16 *)(vt + 0x290),
                            *(s32 *)(entry + 0x38)))
                        continue;
                }

                if (!selected || (f32)func_0058E6C8__001377BC() * scale < threshold)
                    selected = entry;
            }
        }

        if (selected)
            *(s32 *)(selected + 0x30) = arg1;
        break;

    default:
        break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001377BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 231/231 seeds, cover 0.76 */
/* ghidra */
struct code_00137BBC {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001395AC__00137BBC(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00137BBC(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00137BBC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00137BBC(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00137BBC(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_00137BBC(int param_1,int param_2,int param_3,int param_4) {
  void *pvVar1;
  bool bVar2;
  int *piVar3;
  s32 *plVar4;
  int iVar5;
  u32 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  s32 *plVar10;
  int iVar11;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (param_3 != param_4) {
    param_1 = param_1 + 0x30;
    piVar9 = (int *)(param_1 + param_4 * 4);
    piVar8 = *(int **)(*piVar9 + 0xc);
    bVar2 = false;
    if (piVar8 != *(int **)(*piVar9 + 0x10)) {
      iVar7 = *piVar8;
      while (iVar7 != param_2) {
        piVar8 = piVar8 + 1;
        if (piVar8 == *(int **)(*piVar9 + 0x10)) goto LAB_00137c68;
        iVar7 = *piVar8;
      }
      iVar7 = *piVar9;
      piVar3 = piVar8 + 1;
      piVar9 = *(int **)(iVar7 + 0x10);
      if (piVar3 == piVar9) {
        iVar11 = *(int *)(iVar7 + 0x10);
      }
      else if (piVar9 == piVar3) {
        iVar11 = *(int *)(iVar7 + 0x10);
      }
      else {
        func_0058BAD8__00137BBC(piVar8,piVar3,(int)piVar9 - (int)piVar3);
        iVar11 = *(int *)(iVar7 + 0x10);
      }
      bVar2 = true;
      *(int *)(iVar7 + 0x10) = iVar11 + -4;
    }
LAB_00137c68:
    if (!bVar2) {
      iVar7 = 0;
      do {
        iVar11 = iVar7 + 1;
        if (iVar7 != param_4) {
          piVar9 = (int *)(param_1 + iVar7 * 4);
          piVar8 = *(int **)(*piVar9 + 0xc);
          if (piVar8 != *(int **)(*piVar9 + 0x10)) {
            iVar7 = *piVar8;
            while (iVar7 != param_2) {
              piVar8 = piVar8 + 1;
              if (piVar8 == *(int **)(*piVar9 + 0x10)) goto LAB_00137cf4;
              iVar7 = *piVar8;
            }
            iVar7 = *piVar9;
            piVar3 = piVar8 + 1;
            piVar9 = *(int **)(iVar7 + 0x10);
            if (piVar3 == piVar9) {
              iVar5 = *(int *)(iVar7 + 0x10);
            }
            else if (piVar9 == piVar3) {
              iVar5 = *(int *)(iVar7 + 0x10);
            }
            else {
              func_0058BAD8__00137BBC(piVar8,piVar3,(int)piVar9 - (int)piVar3);
              iVar5 = *(int *)(iVar7 + 0x10);
            }
            *(int *)(iVar7 + 0x10) = iVar5 + -4;
          }
        }
LAB_00137cf4:
        iVar7 = iVar11;
      } while (iVar11 < 0xe);
    }
    iVar7 = *(int *)(param_1 + param_3 * 4);
    piVar9 = (int *)(iVar7 + 0xc);
    piVar8 = *(int **)(iVar7 + 0x10);
    if (piVar8 == *(int **)(iVar7 + 0x18)) {
      aiStack_38[0] = 1;
      iStack_3c = (int)piVar8 - *(int *)(iVar7 + 0xc) >> 2;
      piVar3 = aiStack_38;
      if (iStack_3c != 0) {
        piVar3 = &iStack_3c;
      }
      iVar11 = (iStack_3c + *piVar3) * 4;
      uVar6 = (u32)iVar11;
      if (iStack_3c + *piVar3 == 0) {
        plVar4 = (s32 *)0x0;
        iVar11 = 0;
      }
      else if (uVar6 < 0x81) {
        plVar4 = func_00139810__00137BBC(uVar6);
      }
      else {
        plVar4 = (s32 *)func_003C7EA0__00137BBC(uVar6);
      }
      piVar3 = (int *)*piVar9;
      if (piVar8 == piVar3) {
        plVar10 = plVar4;
      }
      else {
        iVar5 = func_0058BAD8__00137BBC(plVar4,piVar3,(int)piVar8 - (int)piVar3);
        plVar10 = (s32 *)(iVar5 + ((int)piVar8 - (int)piVar3));
      }
      iVar5 = aiStack_38[0];
      if (aiStack_38[0] == 0) {
        iVar5 = *(int *)(iVar7 + 0x18);
      }
      else {
        do {
          iVar5 = iVar5 + -1;
          *(int *)plVar10 = param_2;
          plVar10 = (s32 *)((int)plVar10 + 4);
        } while (iVar5 != 0);
        iVar5 = *(int *)(iVar7 + 0x18);
      }
      pvVar1 = (void *)*piVar9;
      if ((s32)(int)pvVar1 != 0) {
        uVar6 = (u32)((iVar5 - (int)pvVar1 >> 2) << 2);
        if (uVar6 < 0x81) {
          func_001395AC__00137BBC(pvVar1,uVar6);
        }
        else {
          func_003C7EF0__00137BBC((s32)(int)pvVar1);
        }
      }
      *piVar9 = (int)plVar4;
      *(int *)(iVar7 + 0x18) = iVar11 + (int)plVar4;
      *(s32 **)(iVar7 + 0x10) = plVar10;
    }
    else {
      if (piVar8 != (int *)0x0) {
        *piVar8 = param_2;
      }
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 4;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137BBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 629/629 seeds, cover 0.75 (512-seed run), ARM pass (2026-12-18) */
/* ghidra */
struct code_00137E60 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00627570__00137E60 __asm__("D_00627570");
extern "C" void func_00137BBC__00137E60(s32, s32, s32, s32) __asm__("func_00137BBC");
extern "C" void func_002F9E1C__00137E60(s32) __asm__("func_002F9E1C");
extern "C" s32 func_0040FD8C__00137E60(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__00137E60() __asm__("func_0058E6C8");

extern "C" s32 func_00137E60(void *param_1,void *param_2,s32 param_3) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  s32 lVar7;
  s32 lVar8;
  bool bVar9;
  int *piVar10;
  s32 lVar11;
  u32 uVar12;
  int *piVar13;
  s32 lVar14;
  
  uVar12 = 0;
  iVar1 = *(int *)((int)param_2 + 0x20);
  if (iVar1 != 0) {
    uVar12 = *(int *)(iVar1 + 0x18) >> 3 & 1;
  }
  lVar7 = func_0040FD8C__00137E60((void *)((int)param_2 + 0x5c));
  lVar14 = 0;
  if (lVar7 != 0) {
    lVar14 = func_0040FD8C__00137E60((void *)((int)param_2 + 0x5c));
  }
  iVar5 = *(int *)((int)param_2 + 0x38);
  lVar7 = (s32)iVar5;
  piVar2 = *(int **)(*(int *)((int)param_2 + 0x1c) + 4);
  iVar6 = *(int *)((int)param_2 + 0x30);
  if ((s32)iVar6 != 0xe) {
    iVar3 = *(int *)((int)param_1 + iVar6 * 4 + 0x30);
    bVar9 = false;
    if (((int)*(u32 *)(iVar3 + 4) < 0) ||
       ((u32)(*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc) >> 2) < *(u32 *)(iVar3 + 4))) {
      bVar9 = true;
    }
    lVar11 = (s32)iVar6;
    if (bVar9) goto LAB_001383b0;
  }
  lVar11 = 0;
  if (uVar12 != 0) {
    lVar8 = (**(code_00137E60 **)(*(int *)(iVar1 + 0x10) + 0x294))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x290),lVar7);
    if (lVar8 != 0) {
      lVar14 = (**(code_00137E60 **)(*(int *)(iVar1 + 0x10) + 0x29c))
                         (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x298),lVar7);
      if (lVar14 == 0) {
        lVar11 = lVar7;
      }
      goto LAB_001383b0;
    }
    if (param_3 != 0xe) {
      iVar6 = *(int *)((int)param_1 + (int)param_3 * 4 + 0x30);
      bVar9 = false;
      if (((int)*(u32 *)(iVar6 + 4) < 0) ||
         ((u32)(*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc) >> 2) < *(u32 *)(iVar6 + 4))) {
        bVar9 = true;
      }
      if (bVar9) {
        lVar11 = param_3;
        goto LAB_00138060;
      }
    }
    iVar6 = *(int *)((int)param_1 + 0x34);
    if (lVar7 == 1) {
      bVar9 = false;
      if ((-1 < (int)*(u32 *)(iVar6 + 4)) &&
         (bVar9 = true,
         (u32)(*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc) >> 2) <= *(u32 *)(iVar6 + 4))) {
        bVar9 = false;
      }
      if (((bVar9) || (param_3 == 2)) || (param_3 == 0)) {
        lVar11 = 2;
        if (param_3 == 0) {
          lVar11 = 0;
        }
      }
      else {
        lVar11 = 1;
      }
      goto LAB_001383b0;
    }
    bVar9 = false;
    if (((int)*(u32 *)(iVar6 + 4) < 0) ||
       ((u32)(*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc) >> 2) < *(u32 *)(iVar6 + 4))) {
      bVar9 = true;
    }
    if ((bVar9) && (param_3 != 2)) {
      lVar11 = 1;
      goto LAB_001383b0;
    }
  }
LAB_00138060:
  if (((lVar11 != 0) || (iVar5 - 3U < 3)) || ((lVar14 == 0 || (uVar12 == 0)))) goto LAB_001383b0;
  piVar13 = (int *)lVar14;
  lVar8 = (**(code_00137E60 **)(*piVar13 + 0x21c))((int)piVar13 + (int)*(short *)(*piVar13 + 0x218));
  if (lVar8 == 0) {
    piVar13 = *(int **)((int)param_1 + 0x24);
  }
  else {
    iVar5 = (**(code_00137E60 **)(*piVar13 + 0x224))((int)piVar13 + (int)*(short *)(*piVar13 + 0x220));
    if ((*(u16 *)(iVar5 + 0x1ae) & 0x1000) == 0) {
      piVar13 = *(int **)((int)param_1 + 0x24);
    }
    else {
      iVar5 = (**(code_00137E60 **)(*piVar13 + 0x224))((int)piVar13 + (int)*(short *)(*piVar13 + 0x220));
      if (*(char *)(iVar5 + 0xaa) == '\0') {
        iVar5 = *(int *)((int)param_1 + 0x3c);
        bVar9 = false;
        if (((int)*(u32 *)(iVar5 + 4) < 0) ||
           ((u32)(*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2) < *(u32 *)(iVar5 + 4))) {
          bVar9 = true;
        }
        if (bVar9) {
          iVar6 = func_0058E6C8__00137E60();
          if (*(float *)(iVar5 + 0x1c) < (float)iVar6 * D_00627570__00137E60) {
            piVar13 = *(int **)((int)param_1 + 0x24);
          }
          else {
            lVar8 = (**(code_00137E60 **)(*(int *)(iVar1 + 0x10) + 0x28c))
                              (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x288),3);
            if (lVar8 != 0) {
              lVar11 = 3;
              goto LAB_001383b0;
            }
            piVar13 = *(int **)((int)param_1 + 0x24);
          }
        }
        else {
          piVar13 = *(int **)((int)param_1 + 0x24);
        }
      }
      else {
        piVar13 = *(int **)((int)param_1 + 0x24);
      }
    }
  }
  if (piVar13 == (int *)0x0) {
    iVar5 = *(int *)((int)param_1 + 0x44);
  }
  else {
    bVar9 = false;
    if (*piVar13 == piVar13[1]) {
LAB_001382f8:
      iVar5 = *(int *)((int)param_1 + 0x44);
    }
    else {
      iVar5 = *(int *)((int)param_1 + 0x40);
      if (((int)*(u32 *)(iVar5 + 4) < 0) ||
         ((u32)(*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2) < *(u32 *)(iVar5 + 4))) {
        bVar9 = true;
      }
      if (bVar9) {
        iVar6 = func_0058E6C8__00137E60();
        if (*(float *)(iVar5 + 0x1c) < (float)iVar6 * D_00627570__00137E60) goto LAB_001382f8;
        lVar8 = (**(code_00137E60 **)(*(int *)(iVar1 + 0x10) + 0x28c))
                          (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x288),4);
        if (lVar8 == 0) {
          iVar5 = *(int *)((int)param_1 + 0x44);
        }
        else {
          piVar13 = (int *)(*(int **)((int)param_1 + 0x24))[1];
          piVar10 = (int *)**(int **)((int)param_1 + 0x24);
          if (piVar10 != piVar13) {
            iVar5 = *piVar10;
            while( true ) {
              piVar4 = *(int **)(*(int *)(iVar5 + 0x1c) + 4);
              if (((piVar4 != piVar2) &&
                  (lVar8 = (**(code_00137E60 **)(*piVar4 + 0x21c))
                                     ((int)piVar4 + (int)*(short *)(*piVar4 + 0x218)), lVar8 != 0))
                 && (iVar5 = (**(code_00137E60 **)(*piVar4 + 0x224))
                                       ((int)piVar4 + (int)*(short *)(*piVar4 + 0x220)),
                    (*(u16 *)(iVar5 + 0x1ae) & 0x1000) != 0)) {
                lVar8 = (**(code_00137E60 **)(*piVar4 + 0x224))
                                  ((int)piVar4 + (int)*(short *)(*piVar4 + 0x220));
                func_002F9E1C__00137E60(lVar8);
                if ((lVar8 == lVar14) &&
                   (iVar5 = (**(code_00137E60 **)(*piVar4 + 0x224))
                                      ((int)piVar4 + (int)*(short *)(*piVar4 + 0x220)),
                   *(char *)(iVar5 + 0xaa) == '\0')) {
                  lVar11 = 4;
                  goto LAB_001383b0;
                }
              }
              piVar10 = piVar10 + 1;
              if (piVar10 == piVar13) break;
              iVar5 = *piVar10;
            }
            goto LAB_001382f8;
          }
          iVar5 = *(int *)((int)param_1 + 0x44);
        }
      }
      else {
        iVar5 = *(int *)((int)param_1 + 0x44);
      }
    }
  }
  if (*(float *)(iVar5 + 0x20) <= 0.0f) {
    bVar9 = false;
    if (((int)*(u32 *)(iVar5 + 4) < 0) ||
       ((u32)(*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2) < *(u32 *)(iVar5 + 4))) {
      bVar9 = true;
    }
    if ((bVar9) &&
       (iVar6 = func_0058E6C8__00137E60(), (float)iVar6 * D_00627570__00137E60 <= *(float *)(iVar5 + 0x1c))) {
      lVar14 = (**(code_00137E60 **)(*(int *)(iVar1 + 0x10) + 0x28c))
                         (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x288),5);
      if (lVar14 != 0) {
        lVar11 = 5;
      }
    }
  }
LAB_001383b0:
  func_00137BBC__00137E60((s32)(int)param_1,(s32)(int)param_2,lVar11,lVar7);
  return lVar11;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137E60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 291/291 seeds, cover 0.97 */
/* ghidra */
struct code_001383EC {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001395AC__001383EC(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__001383EC(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001383EC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__001383EC(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__001383EC(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001383EC(int param_1,int param_2,int param_3,int param_4) {
  void *pvVar1;
  bool bVar2;
  int *piVar3;
  s32 *plVar4;
  int iVar5;
  u32 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  s32 *plVar10;
  int iVar11;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (param_3 != param_4) {
    bVar2 = false;
    if (param_4 != 5) {
      piVar9 = (int *)(param_1 + 0x68 + param_4 * 4);
      piVar8 = *(int **)(*piVar9 + 0xc);
      if (piVar8 != *(int **)(*piVar9 + 0x10)) {
        iVar7 = *piVar8;
        while (iVar7 != param_2) {
          piVar8 = piVar8 + 1;
          if (piVar8 == *(int **)(*piVar9 + 0x10)) goto LAB_001384a8;
          iVar7 = *piVar8;
        }
        iVar7 = *piVar9;
        piVar3 = piVar8 + 1;
        piVar9 = *(int **)(iVar7 + 0x10);
        if (piVar3 == piVar9) {
          iVar11 = *(int *)(iVar7 + 0x10);
        }
        else if (piVar9 == piVar3) {
          iVar11 = *(int *)(iVar7 + 0x10);
        }
        else {
          func_0058BAD8__001383EC(piVar8,piVar3,(int)piVar9 - (int)piVar3);
          iVar11 = *(int *)(iVar7 + 0x10);
        }
        bVar2 = true;
        *(int *)(iVar7 + 0x10) = iVar11 + -4;
      }
    }
LAB_001384a8:
    if (!bVar2) {
      iVar7 = 0;
      do {
        iVar11 = iVar7 + 1;
        if (iVar7 != param_4) {
          iVar5 = *(int *)(param_1 + 0x68 + iVar7 * 4);
          piVar8 = *(int **)(iVar5 + 0xc);
          if (piVar8 != *(int **)(iVar5 + 0x10)) {
            piVar9 = (int *)(param_1 + 0x68 + iVar7 * 4);
            iVar7 = *piVar8;
            while (iVar7 != param_2) {
              piVar8 = piVar8 + 1;
              if (piVar8 == *(int **)(*piVar9 + 0x10)) goto LAB_00138538;
              iVar7 = *piVar8;
            }
            iVar7 = *piVar9;
            piVar3 = piVar8 + 1;
            piVar9 = *(int **)(iVar7 + 0x10);
            if (piVar3 == piVar9) {
              iVar5 = *(int *)(iVar7 + 0x10);
            }
            else {
              if (piVar9 != piVar3) {
                func_0058BAD8__001383EC(piVar8,piVar3,(int)piVar9 - (int)piVar3);
              }
              iVar5 = *(int *)(iVar7 + 0x10);
            }
            *(int *)(iVar7 + 0x10) = iVar5 + -4;
          }
        }
LAB_00138538:
        iVar7 = iVar11;
      } while (iVar11 < 5);
    }
    if (param_3 != 5) {
      iVar7 = *(int *)(param_1 + param_3 * 4 + 0x68);
      piVar9 = (int *)(iVar7 + 0xc);
      piVar8 = *(int **)(iVar7 + 0x10);
      if (piVar8 == *(int **)(iVar7 + 0x18)) {
        aiStack_48[0] = 1;
        iStack_4c = (int)piVar8 - *(int *)(iVar7 + 0xc) >> 2;
        piVar3 = aiStack_48;
        if (iStack_4c != 0) {
          piVar3 = &iStack_4c;
        }
        iVar11 = (iStack_4c + *piVar3) * 4;
        uVar6 = (u32)iVar11;
        if (iStack_4c + *piVar3 == 0) {
          plVar4 = (s32 *)0x0;
          iVar11 = 0;
        }
        else if (uVar6 < 0x81) {
          plVar4 = func_00139810__001383EC(uVar6);
        }
        else {
          plVar4 = (s32 *)func_003C7EA0__001383EC(uVar6);
        }
        piVar3 = (int *)*piVar9;
        if (piVar8 == piVar3) {
          plVar10 = plVar4;
        }
        else {
          iVar5 = func_0058BAD8__001383EC(plVar4,piVar3,(int)piVar8 - (int)piVar3);
          plVar10 = (s32 *)(iVar5 + ((int)piVar8 - (int)piVar3));
        }
        iVar5 = aiStack_48[0];
        if (aiStack_48[0] == 0) {
          iVar5 = *(int *)(iVar7 + 0x18);
        }
        else {
          do {
            iVar5 = iVar5 + -1;
            *(int *)plVar10 = param_2;
            plVar10 = (s32 *)((int)plVar10 + 4);
          } while (iVar5 != 0);
          iVar5 = *(int *)(iVar7 + 0x18);
        }
        pvVar1 = (void *)*piVar9;
        if ((s32)(int)pvVar1 != 0) {
          uVar6 = (u32)((iVar5 - (int)pvVar1 >> 2) << 2);
          if (uVar6 < 0x81) {
            func_001395AC__001383EC(pvVar1,uVar6);
          }
          else {
            func_003C7EF0__001383EC((s32)(int)pvVar1);
          }
        }
        *piVar9 = (int)plVar4;
        *(int *)(iVar7 + 0x18) = iVar11 + (int)plVar4;
        *(s32 **)(iVar7 + 0x10) = plVar10;
      }
      else {
        if (piVar8 != (int *)0x0) {
          *piVar8 = param_2;
        }
        *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 4;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001383EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.83 */
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* ghidra */
struct code__001386B8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00627574__001386B8 __asm__("D_00627574");
extern "C" u32 D_006B1F18__001386B8 __asm__("D_006B1F18");
extern "C" float D_00627578__001386B8 __asm__("D_00627578");
extern "C" int D_006B1F00__001386B8 __asm__("D_006B1F00");
extern "C" int D_006B1F04__001386B8 __asm__("D_006B1F04");
extern "C" int D_006B1F08__001386B8 __asm__("D_006B1F08");
extern "C" u32 D_006B1EF8__001386B8 __asm__("D_006B1EF8");
extern "C" u32 D_006B1F10__001386B8 __asm__("D_006B1F10");
extern "C" void func_001383EC__001386B8(int, int, int, int) __asm__("func_001383EC");
extern "C" s32 func_001E7990__001386B8(int, s32) __asm__("func_001E7990");
extern "C" void func_001E7B18__001386B8(int, s32) __asm__("func_001E7B18");
extern "C" f32 func_003222CC__001386B8(s32, s32) __asm__("func_003222CC");
extern "C" s32 func_0040FD8C__001386B8(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__001386B8(s32, s32, s32, s32) __asm__("func_0058E6C8");

extern "C" int func_001386B8(int param_1,s64 param_2,s32 r6,s32 r7) {
  int iVar1;
  bool bVar2;
  int iVar3;
  s64 lVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  u32 *puVar9;
  int *piVar10;
  float *pfVar11;
  u32 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  s32 r5;
  
  iVar3 = (int)param_2;
  iVar8 = *(int *)(iVar3 + 0x20);
  uVar12 = 0;
  if (iVar8 != 0) {
    uVar12 = *(int *)(iVar8 + 0x18) >> 3 & 1;
  }
  iVar1 = *(int *)(iVar3 + 0x40);
  if (((uVar12 == 0) && (lVar4 = func_0040FD8C__001386B8(iVar3 + 0x5c), lVar4 == 0)) &&
     (lVar4 = func_0040FD8C__001386B8(iVar3 + 0x118), lVar4 == 0)) {
    iVar6 = 0;
    goto LAB_00138a0c;
  }
  piVar5 = (int *)(param_1 + 0x68);
  iVar6 = piVar5[iVar1];
  bVar2 = false;
  if (-1 < (int)*(u32 *)(iVar6 + 4)) {
    bVar2 = *(u32 *)(iVar6 + 4) < (u32)(*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc) >> 2);
  }
  if ((!bVar2) && (lVar4 = func_001E7990__001386B8(param_2,iVar1), lVar4 != 0)) {
    if (uVar12 == 0) {
      iVar6 = *(int *)(iVar3 + 8);
    }
    else {
      lVar4 = ((s32 (*)(s32, s32, s32, s32))*(void **)(*(int *)(iVar8 + 0x10) + 0x2a4))
                        (iVar8 + *(short *)(*(int *)(iVar8 + 0x10) + 0x2a0), iVar1, r6, r7);
      if (lVar4 != 0) goto LAB_001387d0;
      iVar6 = *(int *)(iVar3 + 8);
    }
    lVar4 = ((s32 (*)(s32, s32, s32, s32))*(void **)(iVar6 + 0x34))(iVar3 + *(short *)(iVar6 + 0x30), iVar1, r6, r7);
    iVar6 = iVar1;
    if (lVar4 == 0) goto LAB_00138a0c;
  }
LAB_001387d0:
  piVar10 = &D_006B1EF8__001386B8;
  func_001E7B18__001386B8(param_2,((s32)&D_006B1EF8__001386B8));
  puVar9 = &D_006B1F10__001386B8;
  r5 = (s32)&D_006B1EF8__001386B8;
  do {
    if (*piVar10 == 0) {
      *puVar9 = 0;
    }
    else {
      iVar6 = *piVar5;
      r5 = *(s32 *)(iVar6 + 4);
      bVar2 = false;
      if (((int)*(u32 *)(iVar6 + 4) < 0) ||
         ((u32)(*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc) >> 2) < *(u32 *)(iVar6 + 4))) {
        bVar2 = true;
      }
      if (bVar2) {
        *puVar9 = *(u32 *)(*piVar5 + 8);
      }
      else {
        *puVar9 = 0;
      }
    }
    puVar9 = puVar9 + 1;
    piVar5 = piVar5 + 1;
    piVar10 = piVar10 + 1;
  } while ((int)puVar9 < ((int)&D_006B1F10__001386B8 + 0x14));
  lVar4 = func_0040FD8C__001386B8((void *)(iVar3 + 0x5c));
  if (lVar4 != 0) r5 = 0;
  if ((lVar4 != 0) && (fVar13 = (float)func_003222CC__001386B8(iVar3 + 0x54,0), D_00627574__001386B8 < M2C_ABS(fVar13))) {
    D_006B1F18__001386B8 = 0;
  }
  pfVar11 = (float *)&D_006B1F10__001386B8;
  fVar13 = 0.0f;
  iVar3 = 4;
  pfVar7 = pfVar11;
  do {
    if (0.0f < *pfVar7) {
      fVar13 = fVar13 + *pfVar7;
    }
    iVar3 = iVar3 + -1;
    pfVar7 = pfVar7 + 1;
  } while (-1 < iVar3);
  fVar14 = 0.0f;
  iVar6 = -1;
  if (0.0f < fVar13) {
    iVar3 = func_0058E6C8__001386B8((s32)param_2 + 0x54, r5, -1, (s32)(&D_006B1F10__001386B8 + 5));
    iVar6 = 0;
    fVar15 = fVar14;
    do {
      if ((fVar14 < *pfVar11) &&
         (fVar15 = fVar15 + *pfVar11, fVar13 * (float)iVar3 * D_00627578__001386B8 <= fVar15))
      goto LAB_00138960;
      iVar6 = iVar6 + 1;
      pfVar11 = pfVar11 + 1;
    } while (iVar6 < 5);
    iVar6 = -1;
  }
LAB_00138960:
  if (-1 < iVar6) goto LAB_00138a0c;
  if (uVar12 == 0) goto LAB_001389d0;
  iVar8 = *(int *)(iVar8 + 0x14);
  if (iVar8 == 0x12) {
    iVar3 = 3;
    iVar8 = D_006B1F04__001386B8;
LAB_001389cc:
    if (iVar8 != 0) {
      iVar6 = iVar3;
    }
  }
  else if (iVar8 < 0x13) {
    if (iVar8 == 0x11) {
      iVar3 = 2;
      iVar8 = D_006B1F00__001386B8;
      goto LAB_001389cc;
    }
  }
  else if (iVar8 == 0x13) {
    iVar3 = 4;
    iVar8 = D_006B1F08__001386B8;
    goto LAB_001389cc;
  }
LAB_001389d0:
  if (((iVar6 < 0) && (iVar6 = 2, D_006B1F00__001386B8 == 0)) && (iVar6 = 3, D_006B1F04__001386B8 == 0)) {
    iVar6 = 1;
    if (D_006B1F08__001386B8 != 0) {
      iVar6 = 4;
    }
  }
LAB_00138a0c:
  func_001383EC__001386B8(param_1,param_2,iVar6,iVar1);
  return iVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001386B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00138A58(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg3 < 3) {
        if (arg3 > 0) {
            M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), void **, 4), s32 *, 0x38);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x1C) = 1.0f;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00138A58);
#endif

extern "C" M2C_UNK (*D_005DF730)();

extern "C" void func_00138A9C(void) {
    D_005DF730();
}

extern "C" M2C_UNK func_0044B078__00138AC0(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_00627780__00138AC0 __asm__("D_00627780");

extern "C" void *func_00138AC0(void *arg0) {
    func_0044B078__00138AC0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00627780__00138AC0;
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__00138AF4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__00138AF4 __asm__("D_0066AAE0");

extern "C" void func_00138AF4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__00138AF4;
    if (temp_5 != 0) {
        func_003C7EF0__00138AF4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00138B24(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00138B40(void) {
    func_0044B090();
}

extern "C" void func_00138B5C(void) {
}

extern "C" void func_00138B64(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627580);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627598);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627648);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006276B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627718);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627780);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006277E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627820);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627838);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627850);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627888);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006278C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627930);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006279A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00627A10);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00628028);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00628630);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006286C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_00628990);

INCLUDE_RODATA("asm/nonmatchings/cod/001366B4", D_006289A8);
