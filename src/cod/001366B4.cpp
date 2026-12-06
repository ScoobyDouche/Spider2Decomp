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

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136BFC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00136FEC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137158);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137360);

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

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001375FC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001377BC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137BBC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_00137E60);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001383EC);

INCLUDE_ASM("asm/nonmatchings/cod/001366B4", func_001386B8);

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
