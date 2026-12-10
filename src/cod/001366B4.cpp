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
  } while ((int)puVar9 < 0x6b1f24);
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
