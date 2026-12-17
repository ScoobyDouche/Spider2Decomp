#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" M2C_UNK func_0038E404__003558C4(void **, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0038E404");
extern "C" M2C_UNK func_003B2608__003558C4(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__003558C4(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2A8C");
extern "C" M2C_UNK D_00652538__003558C4 __asm__("D_00652538");

extern "C" void func_003558C4(void **arg0) {
    s64 sp[4];
    M2C_UNK sp20;
    s32 temp_3;
    u32 var_18;
    void *temp_16;
    void *temp_3_2;
    void *temp_5;

    var_18 = 0;
    func_003B2608__003558C4(sp, &D_00652538__003558C4, 0xE);
    func_0038E404__003558C4(arg0, func_003B2A8C__003558C4(sp, &sp20, 0), 0, 0, 0, 0, 0, 0);
    if (M2C_FIELD(*arg0, u16 *, 0xC) != 0) {
        do {
            temp_3 = (var_18 & 0xFFFF) * 4;
            var_18 += 1;
            temp_5 = *(s32 *)(M2C_FIELD(*arg0, s32 *, 8) + temp_3);
            temp_3_2 = M2C_FIELD(temp_5, void **, 0x4C);
            temp_16 = temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x110);
            M2C_FIELD((temp_3_2 + 0x110), M2C_UNK (**)(void *, f32), 4)(temp_16, M2C_FIELD(temp_3_2, f32 (**)(void *, void *), 0x14C)(temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x148), temp_5) + 550.0f);
        } while (var_18 < (u16) M2C_FIELD(*arg0, u16 *, 0xC));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_003558C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0034A864__003559C8(void *, f32) __asm__("func_0034A864");
extern "C" s32 func_00355E30__003559C8(s32, s32, s32) __asm__("func_00355E30");
extern "C" void func_003559C8(s32 arg0, f32 fparg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    M2C_UNK (*temp_7)(void *, M2C_UNK, void *, f32, f32, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, M2C_UNK, void *, f32, f32, f32);
    M2C_UNK (*temp_7_3)(void *, M2C_UNK, void *, f32, f32, f32);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f20;
    f32 var_f21;
    s16 temp_3;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_3_2;
    s32 temp_3_3;
    u32 var_17;
    u32 var_17_2;
    u32 var_17_3;
    u32 var_17_4;
    void *temp_18;
    void *temp_19;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_3_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    func_0034A864__003559C8(M2C_FIELD(arg0, void **, 0), fparg0);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x24);
    if (!(temp_f1 >= 0.0f)) {
        goto block_4;
    }
    temp_f1_2 = temp_f1 + fparg0;
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f1_2;
    if (!(temp_f1_2 > 0.333f)) {
        goto block_3;
    }
    M2C_FIELD(arg0, f32 *, 0x24) = -1.0f;
    func_00355E30__003559C8((s32) sp, arg0, (s32) M2C_FIELD(arg0, s16 *, 0x28));
    M2C_FIELD(arg0, f32 *, 4) = sp0;
    M2C_FIELD(arg0, f32 *, 8) = sp4;
    goto block_4;
block_3:
    temp_3 = M2C_FIELD(arg0, s16 *, 0x28);
    temp_3_2 = temp_3 + 3;
    func_00355E30__003559C8((s32) sp, arg0, temp_3_2 - (((s32) ((temp_3_2 > -1) ? temp_3_2 : (temp_3 + 6)) >> 2) * 4));
    func_00355E30__003559C8((s32) &sp10, arg0, (s32) M2C_FIELD(arg0, s16 *, 0x28));
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x24) * 3.003003f;
    temp_f1_3 = 1.0f - temp_f0;
    temp_f2 = temp_f0 * sp10;
    temp_f3 = temp_f1_3 * sp4;
    temp_f0_2 = temp_f0 * sp14;
    sp30 = temp_f2;
    temp_f1_4 = temp_f1_3 * sp0;
    sp44 = temp_f3;
    sp34 = temp_f0_2;
    temp_f2_2 = temp_f2 + temp_f1_4;
    temp_f0_3 = temp_f0_2 + temp_f3;
    sp40 = temp_f1_4;
    M2C_FIELD(arg0, f32 *, 4) = temp_f2_2;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0_3;
    sp20 = temp_f2_2;
    sp24 = temp_f0_3;
block_4:
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x20) + fparg0;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0_4;
    if (!(temp_f0_4 >= 60.0f)) {
        goto block_6;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
block_6:
    temp_f0_5 = M2C_FIELD(arg0, f32 *, 0x20);
    if (!(temp_f0_5 < 30.0f)) {
        goto block_8;
    }
    temp_f1_5 = temp_f0_5 * 0.033333335f;
    var_f21 = 1.0f - (temp_f1_5 * 0.5f);
    var_f20 = 380.0f - (temp_f1_5 * 380.0f);
    goto block_9;
block_8:
    temp_f0_6 = (temp_f0_5 - 30.0f) * 0.033333335f;
    var_f21 = (temp_f0_6 * 0.5f) + 0.5f;
    var_f20 = temp_f0_6 * 380.0f;
block_9:
    var_17 = 0;
    temp_19 = arg0 + 4;
    temp_18 = arg0 + 0x14;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC) == 0) {
        goto block_11;
    }
loop_10:
    temp_2 = (var_17 & 0xFFFF) * 4;
    var_17 += 1;
    temp_6 = *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 8) + temp_2);
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x4C);
    temp_7 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, M2C_UNK), 0xB4);
    temp_7((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 0xB0), 1, temp_6, M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x10), 0);
    if (var_17 < (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC)) {
        goto loop_10;
    }
block_11:
    temp_f3_2 = M2C_FIELD(arg0, f32 *, 4);
    temp_f0_7 = M2C_FIELD(temp_19, f32 *, 4) + var_f20;
    sp0 = M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x14) = temp_f3_2;
    sp4 = M2C_FIELD(temp_18, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 4) = temp_f0_7;
    sp50 = 0;
    sp54 = var_f20;
    sp10 = temp_f3_2;
    sp14 = temp_f0_7;
    var_17_2 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC) == 0) {
        goto block_13;
    }
loop_12:
    temp_3_3 = (var_17_2 & 0xFFFF) * 4;
    var_17_2 += 1;
    sp10 = M2C_FIELD(arg0, f32 *, 0x14) - sp0;
    sp14 = M2C_FIELD(temp_18, f32 *, 4) - sp4;
    temp_6_2 = *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 8) + temp_3_3);
    temp_3_4 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, f32 *, void *), 0x18C)((void *)temp_6_2 + M2C_FIELD(temp_3_4, s16 *, 0x188), &sp10, temp_6_2);
    if (var_17_2 < (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC)) {
        goto loop_12;
    }
block_13:
    var_17_3 = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC) == 0) {
        goto block_15;
    }
loop_14:
    temp_2_3 = (var_17_3 & 0xFFFF) * 4;
    var_17_3 += 1;
    temp_6_3 = *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 8) + temp_2_3);
    temp_2_4 = M2C_FIELD(temp_6_3, void **, 0x4C);
    temp_7_2 = M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xC4);
    temp_7_2((void *)temp_6_3 + M2C_FIELD(temp_2_4, s16 *, 0xC0), 1, temp_6_3, M2C_FIELD(arg0, f32 *, 0x14), M2C_FIELD(arg0, f32 *, 0x18), var_f21);
    if (var_17_3 < (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC)) {
        goto loop_14;
    }
block_15:
    var_17_4 = 0;
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x20) * 0.20943952f;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC) == 0) {
        goto block_17;
    }
loop_16:
    temp_2_5 = (var_17_4 & 0xFFFF) * 4;
    var_17_4 += 1;
    temp_6_4 = *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 8) + temp_2_5);
    temp_2_6 = M2C_FIELD(temp_6_4, void **, 0x4C);
    temp_7_3 = M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, M2C_UNK, void *, f32, f32, f32), 0xB4);
    temp_7_3((void *)temp_6_4 + M2C_FIELD(temp_2_6, s16 *, 0xB0), 1, temp_6_4, M2C_FIELD(arg0, f32 *, 4), M2C_FIELD(arg0, f32 *, 8), temp_f20);
    if (var_17_4 < (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC)) {
        goto loop_16;
    }
block_17:
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD((arg0 + 0xC), f32 *, 4) = (f32) M2C_FIELD(temp_19, f32 *, 4);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_003559C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00355E00(void *arg0) {
    s16 temp_3;
    s32 temp_3_2;

    temp_3 = M2C_FIELD(arg0, s16 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_3_2 = temp_3 + 1;
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) (temp_3_2 - (((s32) ((temp_3_2 > -1) ? temp_3_2 : (temp_3 + 4)) >> 2) * 4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355E00);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
struct code__00355E30 {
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
extern "C" u32 D_00652570__00355E30 __asm__("D_00652570");
extern "C" u32 D_00652578__00355E30 __asm__("D_00652578");
extern "C" u32 D_00652574__00355E30 __asm__("D_00652574");
extern "C" u32 D_0065257C__00355E30 __asm__("D_0065257C");

extern "C" s32 func_00355E30(s32 param_1,s32 param_2,int param_3) {
  u32 *puVar1;
  u32 *puVar2;
  
  puVar2 = (u32 *)param_1;
  if (param_3 == 1) {
    *puVar2 = D_00652578__00355E30;
    puVar1 = &D_00652574__00355E30;
  }
  else if (param_3 < 2) {
    if (param_3 != 0) {
      *puVar2 = 0;
LAB_00355ecc:
      puVar2[1] = 0;
      return param_1;
    }
    *puVar2 = D_00652570__00355E30;
    puVar1 = &D_00652574__00355E30;
  }
  else {
    if (param_3 == 2) {
      puVar1 = &D_00652578__00355E30;
    }
    else {
      if (param_3 != 3) {
        *puVar2 = 0;
        goto LAB_00355ecc;
      }
      puVar1 = &D_00652570__00355E30;
    }
    *puVar2 = *puVar1;
    puVar1 = &D_0065257C__00355E30;
  }
  puVar2[1] = *puVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355E30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.90; ARM 24/24 states, cover 0.89 */
extern "C" M2C_UNK func_00351B14__00355ED8(void *, M2C_UNK, M2C_UNK) __asm__("func_00351B14");
extern "C" M2C_UNK func_00351C38__00355ED8(void *, void *) __asm__("func_00351C38");
extern "C" M2C_UNK func_00351C5C__00355ED8(void *) __asm__("func_00351C5C");
extern "C" s32 func_0035439C__00355ED8(s32) __asm__("func_0035439C");
extern "C" M2C_UNK func_00356A20__00355ED8(void *, M2C_UNK) __asm__("func_00356A20");
extern "C" void *func_00356CC0__00355ED8(s32, void *) __asm__("func_00356CC0");
extern "C" void *func_00369A14__00355ED8(s32, void *) __asm__("func_00369A14");
extern "C" M2C_UNK func_0036B630__00355ED8(void *, M2C_UNK) __asm__("func_0036B630");
extern "C" void *func_0036B738__00355ED8(s32, void *) __asm__("func_0036B738");
extern "C" M2C_UNK func_0038BC90__00355ED8(s32 *) __asm__("func_0038BC90");
extern "C" M2C_UNK func_0038BDA4__00355ED8(s32 *, f32) __asm__("func_0038BDA4");
extern "C" M2C_UNK func_0038BF2C__00355ED8(s32 *) __asm__("func_0038BF2C");
extern "C" s32 func_0038C41C__00355ED8(s32) __asm__("func_0038C41C");
extern "C" void *func_0038CB48__00355ED8(s32, void *) __asm__("func_0038CB48");
extern "C" M2C_UNK func_0038D320__00355ED8(void *, M2C_UNK) __asm__("func_0038D320");
extern "C" s32 func_003C7EA0__00355ED8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_00457A7C__00355ED8(void *) __asm__("func_00457A7C");
extern "C" M2C_UNK D_005E20A8__00355ED8 __asm__("D_005E20A8");
extern "C" s32 D_005E20E0__00355ED8 __asm__("D_005E20E0");
extern "C" void *D_005F2C68__00355ED8 __asm__("D_005F2C68");
extern "C" s32 D_00608304__00355ED8 __asm__("D_00608304");
extern "C" M2C_UNK D_00656998__00355ED8 __asm__("D_00656998");

extern "C" void *func_00355ED8(void *arg0) {
    M2C_UNK (*temp_6)(void *, s32);
    M2C_UNK (*temp_6_2)(void *, s32);
    s32 temp_2;
    u32 temp_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    func_00351B14__00355ED8(arg0, 4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &D_00656998__00355ED8;
    if (D_00608304__00355ED8 == 1) {
        temp_4 = M2C_MFC0(9);
        if (temp_4 < (u32) M2C_FIELD(D_005F2C68__00355ED8, u32 *, 8)) {
            M2C_FIELD(D_005F2C68__00355ED8, s32 *, 0xC) = (s32) (M2C_FIELD(D_005F2C68__00355ED8, s32 *, 0xC) + 1);
        }
        M2C_FIELD(D_005F2C68__00355ED8, u32 *, 8) = temp_4;
        M2C_FIELD(arg0, u64 *, 0x48) = (u64) (M2C_FIELD(D_005F2C68__00355ED8, u64 *, 8) >> 0x10);
    } else {
        M2C_FIELD(arg0, u64 *, 0x48) = 0U;
    }
    func_00457A7C__00355ED8(arg0 + 0x5C);
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    temp_2 = func_0038C41C__00355ED8(func_003C7EA0__00355ED8(0x198));
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x44) = func_0035439C__00355ED8(func_003C7EA0__00355ED8(0x18));
    func_0038BC90__00355ED8(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24));
    if (D_005E20E0__00355ED8 != 0) {
        func_00351C38__00355ED8(arg0, func_0036B738__00355ED8(func_003C7EA0__00355ED8(0x78), arg0));
        temp_2_2 = func_00369A14__00355ED8(func_003C7EA0__00355ED8(0x258), arg0);
        temp_3 = M2C_FIELD(temp_2_2, void **, 0x5C);
        temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32), 0x19C);
        temp_6(temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x198), *M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24));
        func_0036B630__00355ED8(temp_2_2, 0);
        func_00351C38__00355ED8(arg0, temp_2_2);
        func_00351C38__00355ED8(arg0, func_00356CC0__00355ED8(func_003C7EA0__00355ED8(0xA0), arg0));
        temp_2_3 = func_0038CB48__00355ED8(func_003C7EA0__00355ED8(0x7C), arg0);
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x5C);
        temp_6_2 = M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32), 0x174);
        temp_6_2(temp_2_3 + M2C_FIELD(temp_2_4, s16 *, 0x170), *M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24));
        func_0038D320__00355ED8(temp_2_3, 0);
        func_00351C38__00355ED8(arg0, temp_2_3);
        D_005E20E0__00355ED8 = 0;
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x74) = 1;
    }
    func_00356A20__00355ED8(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    func_0038BF2C__00355ED8(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24));
    func_0038BDA4__00355ED8(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24), 0.01f);
    func_00351C5C__00355ED8(arg0);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355ED8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_00652588);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_00652598);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525A8);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525B8);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525C8);
