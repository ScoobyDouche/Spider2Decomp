#include "common.h"
#include "m2c_macros.h"
#include "game/melee_item.h"

extern "C" s32 D_005E1CB8__003A2AFC __asm__("D_005E1CB8");
extern "C" void func_00328B3C__003A2AFC(const char *) __asm__("func_00328B3C");
melee_item::~melee_item() {
    if (D_005E1CB8__003A2AFC == 0)
        func_00328B3C__003A2AFC(__PRETTY_FUNCTION__);
}

int melee_item::vfunc_08() {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.88; ARM 24/24 states, cover 0.52 */
extern "C" s32 func_0030A308__003A2B60() __asm__("func_0030A308");
extern "C" M2C_UNK func_0030B168__003A2B60(void *, M2C_UNK) __asm__("func_0030B168");
extern "C" M2C_UNK func_0030B1E4__003A2B60(void *) __asm__("func_0030B1E4");
extern "C" M2C_UNK func_0030B3C0__003A2B60(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_0030C0D0__003A2B60(void *, s32) __asm__("func_0030C0D0");
extern "C" s32 func_0030C3BC__003A2B60(void **) __asm__("func_0030C3BC");
extern "C" M2C_UNK func_0030C528__003A2B60(void **, void **, void **, s32, s32, s32, s32, s32, f32) __asm__("func_0030C528");
extern "C" void *func_00331470__003A2B60(s32, s32, M2C_UNK) __asm__("func_00331470");
extern "C" s32 func_00339458__003A2B60(void *) __asm__("func_00339458");
extern "C" s32 func_003C7EA0__003A2B60(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void **func_00410110__003A2B60(void *) __asm__("func_00410110");
extern "C" M2C_UNK func_00430BC0__003A2B60(void *, void *) __asm__("func_00430BC0");
extern "C" void *D_005E2710__003A2B60 __asm__("D_005E2710");
extern "C" M2C_UNK D_00685C40__003A2B60 __asm__("D_00685C40");

extern "C" void func_003A2B60(void *arg0, s32 arg1) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10[4];
    f32 sp20[4];
    f32 sp30[4];
    s32 temp_16;
    s32 temp_16_3;
    s32 temp_17;
    s32 var_16;
    s32 var_16_2;
    void **temp_16_5;
    void **temp_2_5;
    void *temp_16_2;
    void *temp_16_4;
    void *temp_19;
    void *temp_19_2;
    void *temp_20;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_7;
    void *temp_7_2;
    void *temp_7_3;
    void *temp_7_4;
    void *temp_8;
    void *temp_8_2;
    void *temp_8_3;

    temp_17 = func_00339458__003A2B60(arg0);
    if ((M2C_FIELD(arg0, s8 *, 0x15D) != 0) && (arg1 != 0) && (var_16 = 0, (temp_17 != 0))) {
        temp_21 = arg0 + 0x130;
        if ((M2C_FIELD(arg0, s32 *, 0x130) == 0) || (func_00410110__003A2B60(temp_21) == NULL)) {
            var_16 = 1;
        }
        if (var_16 != 0) {
            temp_19 = arg0 + 0x140;
            temp_16 = func_003C7EA0__003A2B60(0x90);
            temp_16_2 = func_00331470__003A2B60(temp_16, func_0030A308__003A2B60(), 0);
            temp_6 = (u8 *)&D_00685C40__003A2B60 + 0x10;
            temp_7 = (u8 *)&D_00685C40__003A2B60 + 0x20;
            temp_8 = (u8 *)&D_00685C40__003A2B60 + 0x30;
            temp_4 = temp_16_2;
            sp0 = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0);
            sp4 = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 4);
            sp8 = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 8);
            spC = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0xC);
            sp10[0] = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0x10);
            M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
            M2C_FIELD(sp10, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
            M2C_FIELD(sp10, f32 *, 0xC) = (f32) M2C_FIELD(temp_6, f32 *, 0xC);
            sp20[0] = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0x20);
            M2C_FIELD(sp20, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
            M2C_FIELD(sp20, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
            M2C_FIELD(sp20, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
            sp30[0] = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0x30);
            M2C_FIELD(sp30, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
            M2C_FIELD(sp30, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
            M2C_FIELD(sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
            temp_2 = M2C_FIELD(temp_16_2, void **, 0xC);
            temp_3 = temp_2 + 0x10;
            temp_6_2 = temp_2 + 0x20;
            M2C_FIELD(temp_2, f32 *, 0) = (f32) M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0);
            temp_7_2 = temp_2 + 0x30;
            M2C_FIELD(temp_2, f32 *, 4) = sp4;
            M2C_FIELD(temp_2, f32 *, 8) = sp8;
            M2C_FIELD(temp_2, f32 *, 0xC) = spC;
            M2C_FIELD(temp_2, f32 *, 0x10) = sp10[0];
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(sp10, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(sp10, f32 *, 8);
            M2C_FIELD(temp_3, f32 *, 0xC) = (f32) M2C_FIELD(sp10, f32 *, 0xC);
            M2C_FIELD(temp_2, f32 *, 0x20) = sp20[0];
            M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(sp20, f32 *, 4);
            M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(sp20, f32 *, 8);
            M2C_FIELD(temp_6_2, f32 *, 0xC) = (f32) M2C_FIELD(sp20, f32 *, 0xC);
            M2C_FIELD(temp_2, f32 *, 0x30) = sp30[0];
            M2C_FIELD(temp_7_2, f32 *, 4) = (f32) M2C_FIELD(sp30, f32 *, 4);
            M2C_FIELD(temp_7_2, f32 *, 8) = (f32) M2C_FIELD(sp30, f32 *, 8);
            M2C_FIELD(temp_7_2, f32 *, 0xC) = (f32) M2C_FIELD(sp30, f32 *, 0xC);
            func_0030B168__003A2B60(temp_4, 0);
            func_0030B1E4__003A2B60(temp_16_2);
            temp_3_2 = M2C_FIELD(temp_16_2, void **, 0);
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x5C)(temp_16_2 + M2C_FIELD(temp_3_2, s16 *, 0x58));
            if (M2C_FIELD(temp_16_2, u8 *, 0x5A) & 1) {
                func_0030B3C0__003A2B60(temp_16_2);
            }
            temp_2_2 = M2C_FIELD(temp_16_2, void **, 0xC);
            M2C_FIELD(temp_2_2, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x140);
            M2C_FIELD(temp_2_2, f32 *, 0x34) = (f32) M2C_FIELD(temp_19, f32 *, 4);
            M2C_FIELD(temp_2_2, f32 *, 0x38) = (f32) M2C_FIELD(temp_19, f32 *, 8);
            func_0030B168__003A2B60(temp_16_2, 0);
            func_0030B1E4__003A2B60(temp_16_2);
            temp_3_3 = M2C_FIELD(temp_16_2, void **, 0);
            M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x5C)(temp_16_2 + M2C_FIELD(temp_3_3, s16 *, 0x58));
            func_0030C0D0__003A2B60(temp_16_2, temp_17);
            func_00430BC0__003A2B60(D_005E2710__003A2B60 + 0xA8, temp_16_2);
            M2C_FIELD(arg0, s32 *, 0x130) = (s32) M2C_FIELD(temp_16_2, s32 *, 0x38);
        }
        var_16_2 = 0;
        temp_20 = arg0 + 0x134;
        if ((M2C_FIELD(arg0, s32 *, 0x134) == 0) || (func_00410110__003A2B60(temp_20) == NULL)) {
            var_16_2 = 1;
        }
        if (var_16_2 != 0) {
            temp_19_2 = arg0 + 0x14C;
            temp_16_3 = func_003C7EA0__003A2B60(0x90);
            temp_16_4 = func_00331470__003A2B60(temp_16_3, func_0030A308__003A2B60(), 0);
            temp_6_3 = (u8 *)&D_00685C40__003A2B60 + 0x10;
            temp_7_3 = (u8 *)&D_00685C40__003A2B60 + 0x20;
            temp_8_2 = (u8 *)&D_00685C40__003A2B60 + 0x30;
            temp_4_2 = temp_16_4;
            sp0 = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0);
            sp4 = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 4);
            sp8 = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 8);
            spC = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0xC);
            sp10[0] = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0x10);
            M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(temp_6_3, f32 *, 4);
            M2C_FIELD(sp10, f32 *, 8) = (f32) M2C_FIELD(temp_6_3, f32 *, 8);
            M2C_FIELD(sp10, f32 *, 0xC) = (f32) M2C_FIELD(temp_6_3, f32 *, 0xC);
            sp20[0] = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0x20);
            M2C_FIELD(sp20, f32 *, 8) = (f32) M2C_FIELD(temp_7_3, f32 *, 8);
            M2C_FIELD(sp20, f32 *, 4) = (f32) M2C_FIELD(temp_7_3, f32 *, 4);
            M2C_FIELD(sp20, f32 *, 0xC) = (f32) M2C_FIELD(temp_7_3, f32 *, 0xC);
            sp30[0] = M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0x30);
            M2C_FIELD(sp30, f32 *, 8) = (f32) M2C_FIELD(temp_8_2, f32 *, 8);
            M2C_FIELD(sp30, f32 *, 4) = (f32) M2C_FIELD(temp_8_2, f32 *, 4);
            M2C_FIELD(sp30, f32 *, 0xC) = (f32) M2C_FIELD(temp_8_2, f32 *, 0xC);
            temp_2_3 = M2C_FIELD(temp_16_4, void **, 0xC);
            temp_3_4 = temp_2_3 + 0x10;
            temp_6_4 = temp_2_3 + 0x20;
            M2C_FIELD(temp_2_3, f32 *, 0) = (f32) M2C_FIELD(&D_00685C40__003A2B60, f32 *, 0);
            temp_7_4 = temp_2_3 + 0x30;
            M2C_FIELD(temp_2_3, f32 *, 4) = sp4;
            M2C_FIELD(temp_2_3, f32 *, 8) = sp8;
            M2C_FIELD(temp_2_3, f32 *, 0xC) = spC;
            M2C_FIELD(temp_2_3, f32 *, 0x10) = sp10[0];
            M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(sp10, f32 *, 4);
            M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(sp10, f32 *, 8);
            M2C_FIELD(temp_3_4, f32 *, 0xC) = (f32) M2C_FIELD(sp10, f32 *, 0xC);
            M2C_FIELD(temp_2_3, f32 *, 0x20) = sp20[0];
            M2C_FIELD(temp_6_4, f32 *, 4) = (f32) M2C_FIELD(sp20, f32 *, 4);
            M2C_FIELD(temp_6_4, f32 *, 8) = (f32) M2C_FIELD(sp20, f32 *, 8);
            M2C_FIELD(temp_6_4, f32 *, 0xC) = (f32) M2C_FIELD(sp20, f32 *, 0xC);
            M2C_FIELD(temp_2_3, f32 *, 0x30) = sp30[0];
            M2C_FIELD(temp_7_4, f32 *, 4) = (f32) M2C_FIELD(sp30, f32 *, 4);
            M2C_FIELD(temp_7_4, f32 *, 8) = (f32) M2C_FIELD(sp30, f32 *, 8);
            M2C_FIELD(temp_7_4, f32 *, 0xC) = (f32) M2C_FIELD(sp30, f32 *, 0xC);
            func_0030B168__003A2B60(temp_4_2, 0);
            func_0030B1E4__003A2B60(temp_16_4);
            temp_3_5 = M2C_FIELD(temp_16_4, void **, 0);
            M2C_FIELD(temp_3_5, M2C_UNK (**)(void *), 0x5C)(temp_16_4 + M2C_FIELD(temp_3_5, s16 *, 0x58));
            if (M2C_FIELD(temp_16_4, u8 *, 0x5A) & 1) {
                func_0030B3C0__003A2B60(temp_16_4);
            }
            temp_2_4 = M2C_FIELD(temp_16_4, void **, 0xC);
            M2C_FIELD(temp_2_4, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x14C);
            M2C_FIELD(temp_2_4, f32 *, 0x34) = (f32) M2C_FIELD(temp_19_2, f32 *, 4);
            M2C_FIELD(temp_2_4, f32 *, 0x38) = (f32) M2C_FIELD(temp_19_2, f32 *, 8);
            func_0030B168__003A2B60(temp_16_4, 0);
            func_0030B1E4__003A2B60(temp_16_4);
            temp_3_6 = M2C_FIELD(temp_16_4, void **, 0);
            M2C_FIELD(temp_3_6, M2C_UNK (**)(void *), 0x5C)(temp_16_4 + M2C_FIELD(temp_3_6, s16 *, 0x58));
            func_0030C0D0__003A2B60(temp_16_4, temp_17);
            func_00430BC0__003A2B60(D_005E2710__003A2B60 + 0xA8, temp_16_4);
            M2C_FIELD(arg0, s32 *, 0x134) = (s32) M2C_FIELD(temp_16_4, s32 *, 0x38);
        }
        temp_2_5 = func_00410110__003A2B60(temp_21);
        if (func_0030C3BC__003A2B60(temp_2_5) == 0) {
            temp_8_3 = *temp_2_5;
            temp_16_5 = func_00410110__003A2B60(temp_20);
            M2C_FIELD(temp_8_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x2D4)(temp_2_5 + M2C_FIELD(temp_8_3, s16 *, 0x2D0), M2C_FIELD(D_005E2710__003A2B60, s32 *, 0x1C4), 0, 0, temp_8_3);
            func_0030C528__003A2B60(temp_2_5, temp_2_5, temp_16_5, M2C_FIELD(arg0, s32 *, 0x138), M2C_FIELD(arg0, s32 *, 0x13C), (s32) ((f32) (M2C_FIELD(arg0, u8 *, 0x13B) + M2C_FIELD(arg0, u8 *, 0x13F)) * 0.5f) & 0xFF, M2C_FIELD(arg0, s32 *, 0x158), M2C_FIELD(arg0, s8 *, 0x15C) != 0, 0.05f);
        }
    } else {
        temp_2_6 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *), 0x624)(arg0 + M2C_FIELD(temp_2_6, s16 *, 0x620));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A2B60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" s32 func_0030C3BC__003A30F0(void *) __asm__("func_0030C3BC");
extern "C" void func_0030C6E0__003A30F0(void *) __asm__("func_0030C6E0");
extern "C" void *func_00410110__003A30F0(void *) __asm__("func_00410110");

struct H_003A30F0 { int h; };
static inline void *get_003A30F0(H_003A30F0 *p) {
    if (p->h != 0) {
        return func_00410110__003A30F0(p);
    }
    return 0;
}
extern "C" void func_003A30F0(char *arg0) {
    void *o = get_003A30F0((H_003A30F0 *)(arg0 + 0x130));
    if (o != 0 && func_0030C3BC__003A30F0(o) != 0) {
        func_0030C6E0__003A30F0(o);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A30F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.75 */
/* ghidra */
typedef void code_003A314C(...);
extern "C" int D_005E2710;
extern "C" s32 func_0033A544__003A314C(s32) __asm__("func_0033A544");
extern "C" s32 func_00410110__003A314C(void *) __asm__("func_00410110");
extern "C" void func_00430ACC__003A314C(s32, s32) __asm__("func_00430ACC");

extern "C" void func_003A314C(s32 param_1) {
  s32 lVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  piVar2 = (int *)((int)param_1 + 0x130);
  do {
    if (*piVar2 != 0) {
      lVar1 = func_00410110__003A314C(piVar2);
      if (lVar1 != 0) {
        func_00430ACC__003A314C(D_005E2710 + 0xa8,lVar1);
      }
      *piVar2 = 0;
    }
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 1;
  } while (-1 < iVar3);
  func_0033A544__003A314C(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A314C);
#endif

/* m2c --context */
extern "C" void func_0033A5C4__003A31DC(void *, s32, s32, void *) __asm__("func_0033A5C4");
extern "C" void func_003A31DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_16;
    s32 var_2;

    func_0033A5C4__003A31DC((void *) arg0, arg1, arg2, (void *) arg3);
    var_16 = arg0 + 0x130;
    var_2 = 1;
    do {
        *var_16 = 0;
        var_2 -= 1;
        var_16 += 1;
    } while (var_2 >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003A35AC__003A3224(void *, void *) __asm__("func_003A35AC");
extern "C" s32 * func_003A4720__003A3224(void *, s32, void *, f32) __asm__("func_003A4720");
extern "C" void func_003B239C__003A3224(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003A3224(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__003A3224(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0065A500__003A3224 __asm__("D_0065A500");

extern "C" s32 func_003A3224(s32 arg0, s32 arg1, f32 fparg0) {
    s64 sp[4];
    s32 *temp_2;
    void *temp_17;

    temp_17 = func_003C7EA0__003A3224(0x80);
    func_003B239C__003A3224(sp);
    func_003B2608__003A3224(sp, (s32) &D_0065A500__003A3224, 0x2C);
    temp_2 = func_003A4720__003A3224(temp_17, (s32) sp, (void *) arg1, fparg0);
    func_003A35AC__003A3224((void *) arg0, temp_2);
    return (s32) temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3224);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003A35AC__003A32C0(void *, void *) __asm__("func_003A35AC");
extern "C" void * func_003A4720__003A32C0(void *, s32, void *, f32) __asm__("func_003A4720");
extern "C" void func_003B239C__003A32C0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003A32C0(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__003A32C0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_003A32C0(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    void *temp_17;
    void *temp_2;

    temp_17 = func_003C7EA0__003A32C0(0x80);
    func_003B239C__003A32C0(sp);
    func_003B2608__003A32C0(sp, arg1, 0x2C);
    temp_2 = func_003A4720__003A32C0(temp_17, (s32) sp, (void *) arg2, fparg0);
    func_003A35AC__003A32C0((void *) arg0, temp_2);
    return (s32) temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A32C0);
#endif

/* m2c --context */
extern "C" void func_003A35AC__003A3358(void *, void *) __asm__("func_003A35AC");
extern "C" void * func_003A51F8__003A3358(void *, s32, void *, f32) __asm__("func_003A51F8");
extern "C" void *func_003C7EA0__003A3358(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_003A3358(s32 arg0, s32 arg1, f32 fparg0) {
    void *temp_2;

    temp_2 = func_003A51F8__003A3358(func_003C7EA0__003A3358(0x80), arg1 + 0x10, (void *) arg1, fparg0);
    func_003A35AC__003A3358((void *) arg0, temp_2);
    return (s32) temp_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003A35AC__003A33C0(void *, void *) __asm__("func_003A35AC");
extern "C" s32 * func_003A48E8__003A33C0(void *, s32, void *) __asm__("func_003A48E8");
extern "C" void *func_003C7EA0__003A33C0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_003A33C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_2;

    temp_2 = func_003A48E8__003A33C0(func_003C7EA0__003A33C0(0x108), arg1, (void *) arg2);
    func_003A35AC__003A33C0((void *) arg0, temp_2);
    return (s32) temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A33C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003A35AC__003A3424(void *, void *) __asm__("func_003A35AC");
extern "C" s32 * func_003A4808__003A3424(void *, s32, void *) __asm__("func_003A4808");
extern "C" void *func_003C7EA0__003A3424(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_003A3424(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_2;

    temp_2 = func_003A4808__003A3424(func_003C7EA0__003A3424(0x108), arg1, (void *) arg2);
    func_003A35AC__003A3424((void *) arg0, temp_2);
    return (s32) temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3424);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef s32 code__003A3488(...);
extern "C" void func_003A3650__003A3488(s32, void *) __asm__("func_003A3650");

extern "C" void func_003A3488(s32 param_1,int *param_2) {
  int iVar1;
  s32 lVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  lVar2 = (**(code__003A3488 **)(*param_2 + 0x2dc))((int)param_2 + (int)*(short *)(*param_2 + 0x2d8));
  iVar1 = (int)param_1;
  if (lVar2 == 0) {
    lVar2 = (**(code__003A3488 **)(*param_2 + 0x2ec))((int)param_2 + (int)*(short *)(*param_2 + 0x2e8));
    if (lVar2 == 0) {
      lVar2 = (**(code__003A3488 **)(*param_2 + 0x2e4))((int)param_2 + (int)*(short *)(*param_2 + 0x2e0));
      if (lVar2 != 0) {
        piVar3 = (int *)(iVar1 + 0xc);
        if ((*(int **)(iVar1 + 0xc) != param_2) && (*(int **)(iVar1 + 0xc) != (int *)0x0)) {
          iVar1 = *piVar3;
          while( true ) {
            piVar3 = (int *)(iVar1 + 0x50);
            if ((*(int **)(iVar1 + 0x50) == param_2) || (*(int **)(iVar1 + 0x50) == (int *)0x0))
            break;
            iVar1 = *piVar3;
          }
        }
      }
    }
    else {
      piVar3 = (int *)(iVar1 + 8);
      if ((*(int **)(iVar1 + 8) != param_2) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
        iVar1 = *piVar3;
        while( true ) {
          piVar3 = (int *)(iVar1 + 0x50);
          if ((*(int **)(iVar1 + 0x50) == param_2) || (*(int **)(iVar1 + 0x50) == (int *)0x0))
          break;
          iVar1 = *piVar3;
        }
      }
    }
  }
  else {
    piVar3 = (int *)(iVar1 + 4);
    if ((*(int **)(iVar1 + 4) != param_2) && (*(int **)(iVar1 + 4) != (int *)0x0)) {
      iVar1 = *piVar3;
      while( true ) {
        piVar3 = (int *)(iVar1 + 0x50);
        if ((*(int **)(iVar1 + 0x50) == param_2) || (*(int **)(iVar1 + 0x50) == (int *)0x0)) break;
        iVar1 = *piVar3;
      }
    }
  }
  func_003A3650__003A3488(param_1,piVar3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3488);
#endif

/* m2c --context */
struct func_003A35AC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_003A35AC_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual s32 f(); };
struct func_003A35AC_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual s32 f(); };
extern "C" void func_003A35AC(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg1, void **, 0);
    if (((func_003A35AC_V1 *)arg1)->f() != 0) {
        goto block_2;
    }
    temp_3_2 = M2C_FIELD(arg1, void **, 0);
    goto block_4;
block_2:
    M2C_FIELD(arg1, void **, 0x50) = (void *) M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 4) = arg1;
    return;
block_4:
    if (((func_003A35AC_V2 *)arg1)->f() != 0) {
        goto block_6;
    }
    temp_3_3 = M2C_FIELD(arg1, void **, 0);
    goto block_8;
block_6:
    M2C_FIELD(arg1, void **, 0x50) = (void *) M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, void **, 8) = arg1;
    return;
block_8:
    if (((func_003A35AC_V3 *)arg1)->f() == 0) {
        goto block_10;
    }
    M2C_FIELD(arg1, void **, 0x50) = (void *) M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, void **, 0xC) = arg1;
block_10:
    return;
}

struct func_003A3650_V1 { virtual ~func_003A3650_V1(); };
extern "C" void func_003A3650(s32, void **arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg1;
    *arg1 = M2C_FIELD(temp_6, void **, 0x50);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0);
        delete (func_003A3650_V1 *)temp_6;
    }
}

extern "C" void func_003A368C(void) {
}

extern "C" M2C_UNK func_003A36B0__a313() __asm__("func_003A36B0");

extern "C" M2C_UNK func_003A36B0__003A3694(s32) __asm__("func_003A36B0");
extern "C" void func_003A3694(s32 arg0) {
    func_003A36B0__003A3694(arg0);
}

/* m2c --context */
extern "C" void func_003A3650__003A36B0(s32, void *) __asm__("func_003A3650");
extern "C" void func_003A36B0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        goto loop_5;
    }
loop_2:
    func_003A3650__003A36B0((s32) arg0, arg0 + 4);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        goto loop_2;
    }
    goto loop_5;
block_4:
    func_003A3650__003A36B0((s32) arg0, arg0 + 8);
loop_5:
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        goto block_4;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        goto block_9;
    }
loop_8:
    func_003A3650__003A36B0((s32) arg0, arg0 + 0xC);
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        goto loop_8;
    }
block_9:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" M2C_UNK func_003A3650__003A3734(s32, void **) __asm__("func_003A3650");
extern "C" M2C_UNK func_003A4300__003A3734(void *, s32, s32) __asm__("func_003A4300");
extern "C" s32 func_003A50C8__003A3734(void *) __asm__("func_003A50C8");
extern "C" s32 func_003A5398__003A3734(void *) __asm__("func_003A5398");

extern "C" void func_003A3734(s32 arg0, void **arg1, s32 arg2, s32 arg3) {
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_16 = *arg1;
    temp_3 = M2C_FIELD(temp_16, void **, 0);
    if (((M2C_FIELD(temp_3, s32 (**)(void *), 0x2E4)(temp_16 + M2C_FIELD(temp_3, s16 *, 0x2E0)) != 0) && (M2C_FIELD(temp_16, s32 *, 0x70) != 0) && (func_003A50C8__003A3734(temp_16) == 0)) || ((temp_3_2 = M2C_FIELD(temp_16, void **, 0), (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x2EC)(temp_16 + M2C_FIELD(temp_3_2, s16 *, 0x2E8)) != 0)) && (func_003A5398__003A3734(temp_16) == 0))) {
        func_003A3650__003A3734(arg0, arg1);
        return;
    }
    func_003A4300__003A3734(temp_16, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3734);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 497/497 seeds, cover 0.98; arm 24/24 states, cover 0.15 (drafted by LLM) */
extern "C" s32 func_00112CD4__003A3808(void *) __asm__("func_00112CD4");
extern "C" void func_0030AD58__003A3808(void *) __asm__("func_0030AD58");
extern "C" void func_003A3734__003A3808(void *, void *, void *, s32) __asm__("func_003A3734");
extern "C" s32 D_005DECE0__003A3808 __asm__("D_005DECE0");
extern "C" s32 D_005DECF0__003A3808 __asm__("D_005DECF0");
extern "C" u8 *D_005DECE8__003A3808 __asm__("D_005DECE8");
extern "C" u8 D_005F2A40__003A3808[] __asm__("D_005F2A40");
extern "C" u8 *D_005E2710__003A3808 __asm__("D_005E2710");
extern "C" s32 D_0060A4E4__003A3808 __asm__("D_0060A4E4");

extern "C" void func_003A3808(void *arg0)
{
    u8 *self = (u8 *)arg0;

    if (D_005DECE0__003A3808 == 0 && D_005DECF0__003A3808 == 0) {
        return;
    }

    s32 num = D_005DECF0__003A3808;
    s32 cur = *(s32 *)(D_005F2A40__003A3808 + 0xC);
    if (cur == *(s32 *)(D_005F2A40__003A3808 + 0x8)) {
        D_0060A4E4__003A3808 = 1;
    }
    s32 align = *(s32 *)(D_005F2A40__003A3808 + 0x4);
    u8 *mgr = D_005E2710__003A3808;
    s32 size = (num * 0x18 + align - 1) & -align;
    s32 top = cur + size;
    *(s32 *)(D_005F2A40__003A3808 + 0xC) = top;
    u8 *buf = (u8 *)(top - size);

    u8 *obj = *(u8 **)(mgr + 0x1C8);
    *(s32 *)(buf + 0x0) = *(s32 *)(obj + 0x38);
    if (*(s32 *)(obj + 0x8) & 0x10000000) {
        func_0030AD58__003A3808(obj);
    }
    u8 *mtx = *(u8 **)(obj + 0x30);
    *(f32 *)(buf + 0x4) = *(f32 *)(mtx + 0x30);
    *(f32 *)(buf + 0x8) = *(f32 *)(mtx + 0x34);
    *(f32 *)(buf + 0xC) = *(f32 *)(mtx + 0x38);

    u8 *vt = *(u8 **)obj;
    *(s32 *)(buf + 0x10) = ((s32 (*)(void *, void *, s32, void *))*(u32 *)(vt + 0x84))(obj + *(s16 *)(vt + 0x80), mgr, 0x10000000, D_005F2A40__003A3808);
    vt = *(u8 **)obj;
    void *res = ((void *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
    *(s32 *)(buf + 0x14) = func_00112CD4__003A3808(res);

    s32 count = 1;
    u8 *it = D_005DECE8__003A3808;
    if (it != 0) {
        u8 *out = buf + 0x18;
        do {
            u8 *node = it;
            if (node != 0) {
                it = *(u8 **)(node + 0xC);
            }
            if (func_00112CD4__003A3808(node) == 0) {
                u8 *o = *(u8 **)(node + 0x4);
                if (!(*(s32 *)(o + 0x8) & 0x200)) {
                    *(s32 *)(out + 0x0) = *(s32 *)(o + 0x38);
                    u8 *o2 = *(u8 **)(node + 0x4);
                    if (*(s32 *)(o2 + 0x8) & 0x10000000) {
                        func_0030AD58__003A3808(o2);
                    }
                    u8 *m = *(u8 **)(o2 + 0x30);
                    count++;
                    *(f32 *)(out + 0x4) = *(f32 *)(m + 0x30);
                    *(f32 *)(out + 0x8) = *(f32 *)(m + 0x34);
                    *(f32 *)(out + 0xC) = *(f32 *)(m + 0x38);
                    u8 *o3 = *(u8 **)(node + 0x4);
                    u8 *vt3 = *(u8 **)o3;
                    *(s32 *)(out + 0x10) = ((s32 (*)(void *, void *))*(u32 *)(vt3 + 0x84))(o3 + *(s16 *)(vt3 + 0x80), o3);
                    *(s32 *)(out + 0x14) = func_00112CD4__003A3808(node);
                    out += 0x18;
                }
            }
        } while (it != 0);
    }

    if (count > 0) {
        u8 **pp;
        u8 **second = (u8 **)(self + 0x8);
        u8 **third = (u8 **)(self + 0xC);

        pp = (u8 **)(self + 0x4);
        while (*pp != 0) {
            u8 *n = *pp;
            func_003A3734__003A3808(self, pp, buf, count);
            if (*pp == n) {
                pp = (u8 **)(n + 0x50);
            }
        }

        pp = second;
        while (*pp != 0) {
            u8 *n = *pp;
            func_003A3734__003A3808(self, pp, buf, count);
            if (*pp == n) {
                pp = (u8 **)(n + 0x50);
            }
        }

        pp = third;
        while (*pp != 0) {
            u8 *n = *pp;
            func_003A3734__003A3808(self, pp, buf, count);
            if (*pp == n) {
                pp = (u8 **)(n + 0x50);
            }
        }
    }

    s32 align2 = *(s32 *)(D_005F2A40__003A3808 + 0x4);
    s32 size2 = (num * 0x18 + align2 - 1) & -align2;
    s32 newTop = *(s32 *)(D_005F2A40__003A3808 + 0xC) - size2;
    s32 base = *(s32 *)(D_005F2A40__003A3808 + 0x8);
    *(s32 *)(D_005F2A40__003A3808 + 0xC) = newTop;
    if (newTop == base) {
        D_0060A4E4__003A3808 = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3808);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 131/131 seeds, cover 0.81 */
extern "C" void * func_003A3B54(void *arg0, s64 *arg1) {
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_6;
    s64 *var_6_2;
    s64 *var_6_3;
    s64 *var_7;
    s64 *var_7_2;
    s64 *var_7_3;
    u32 var_8_3;
    u32 var_9;
    u32 var_9_2;
    void *var_4;
    void *var_8;
    void *var_8_2;

    var_8 = M2C_FIELD(arg0, void **, 0xC);
    if (var_8 != NULL) {
        var_9 = 0;
loop_2:
        var_7 = arg1;
        var_6 = var_8 + 0x10;
loop_3:
        var_9 += 1;
        if (*var_6 == *var_7) {
            var_7 += 1;
            var_6 += 1;
            if (var_9 >= 4U) {
                var_2 = 1;
            } else {
                goto loop_3;
            }
        } else {
            var_2 = 0;
        }
        if (var_2 == 0) {
            var_8 = M2C_FIELD(var_8, void **, 0x50);
            var_9 = 0;
            if (var_8 == NULL) {
                goto block_12;
            }
            goto loop_2;
        }
        return var_8;
    }
block_12:
    var_8_2 = M2C_FIELD(arg0, void **, 8);
    if (var_8_2 != NULL) {
        var_9_2 = 0;
loop_14:
        var_7_2 = arg1;
        var_6_2 = var_8_2 + 0x10;
loop_15:
        var_9_2 += 1;
        if (*var_6_2 == *var_7_2) {
            var_7_2 += 1;
            var_6_2 += 1;
            if (var_9_2 >= 4U) {
                var_2_2 = 1;
            } else {
                goto loop_15;
            }
        } else {
            var_2_2 = 0;
        }
        if (var_2_2 == 0) {
            var_8_2 = M2C_FIELD(var_8_2, void **, 0x50);
            var_9_2 = 0;
            if (var_8_2 == NULL) {
                goto block_24;
            }
            goto loop_14;
        }
        return var_8_2;
    }
block_24:
    var_4 = M2C_FIELD(arg0, void **, 4);
    var_8_3 = 0;
    if (var_4 != NULL) {
loop_25:
        var_7_3 = arg1;
        var_6_3 = var_4 + 0x10;
loop_26:
        var_8_3 += 1;
        if (*var_6_3 == *var_7_3) {
            var_7_3 += 1;
            var_6_3 += 1;
            if (var_8_3 >= 4U) {
                var_2_3 = 1;
            } else {
                goto loop_26;
            }
        } else {
            var_2_3 = 0;
        }
        if (var_2_3 == 0) {
            var_4 = M2C_FIELD(var_4, void **, 0x50);
            var_8_3 = 0;
            if (var_4 != NULL) {
                goto loop_25;
            }
            return NULL;
        }
        return var_4;
    }
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3B54);
#endif

extern "C" s32 func_003A5398__ext(void *) __asm__("func_003A5398");

extern "C" s32 func_003A50C8(s32);

extern "C" void *func_003A3C6C(void *arg0, s32 arg1) {
    void *var_16;
    void *var_16_2;

    if (arg1 == 0) {
        goto block_12;
    }
    var_16 = M2C_FIELD(arg0, void **, 0xC);
    if (var_16 == NULL) {
        goto block_6;
    }
loop_2:
    if (func_003A50C8(var_16) != arg1) {
        goto block_4;
    }
    return var_16;
block_4:
    var_16 = M2C_FIELD(var_16, void **, 0x50);
    if (var_16 != NULL) {
        goto loop_2;
    }
block_6:
    var_16_2 = M2C_FIELD(arg0, void **, 8);
    if (var_16_2 == NULL) {
        goto block_13;
    }
loop_7:
    if (func_003A5398__ext(var_16_2) == arg1) {
        goto block_9;
    }
    var_16_2 = M2C_FIELD(var_16_2, void **, 0x50);
    goto block_11;
block_9:
    return var_16_2;
block_11:
    if (var_16_2 != NULL) {
        goto loop_7;
    }
block_12:
block_13:
    return NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.86 */
/* ghidra */
struct code_003A3CFC {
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
extern "C" int D_005E2710__003A3CFC __asm__("D_005E2710");
extern "C" s32 * func_003E6000__003A3CFC(void *, void *, void *) __asm__("func_003E6000");
extern "C" s32 func_00457AB0__003A3CFC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__003A3CFC(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003A3CFC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458088__003A3CFC(void *, s32, s32) __asm__("func_00458088");
extern "C" void * func_00458168__003A3CFC(void *) __asm__("func_00458168");

extern "C" void * func_003A3CFC(void *param_1,s32 param_2,void *param_3) {
  u16 uVar1;
  void *pvVar2;
  void *pvVar3;
  s32 lVar4;
  int *piVar5;
  u8 *puVar6;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_60)[4] = *(int (*)[4])(_frame + 0x0);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  func_00457CF8__003A3CFC(aiStack_60,param_3);
  func_00458168__003A3CFC(aiStack_60);
  piVar5 = *(int **)((int)param_1 + 0xc);
  if (piVar5 == (int *)0x0) {
    piVar5 = *(int **)((int)param_1 + 4);
  }
  else {
    puVar6 = auStack_50;
    uVar1 = *(u16 *)(piVar5 + 0x16);
    while( true ) {
      if (uVar1 == 0xffff) {
        pvVar3 = *(void **)(D_005E2710__003A3CFC + 0x1c4);
        pvVar2 = (void *)(**(code_003A3CFC **)(*piVar5 + 0x2fc))
                                   ((int)piVar5 + (int)*(short *)(*piVar5 + 0x2f8));
        pvVar3 = func_003E6000__003A3CFC(pvVar3,pvVar2,(void *)0x0);
      }
      else {
        pvVar3 = *(void **)((u32)uVar1 * 4 + **(int **)(D_005E2710__003A3CFC + 0x1c4));
      }
      if (pvVar3 == (void *)0x0) {
        piVar5 = (int *)piVar5[0x14];
      }
      else if (*(int *)((int)pvVar3 + 0xd0) == param_2) {
        func_00457AB0__003A3CFC((s32)(int)puVar6,(s32)(int)(piVar5 + 4),-1);
        lVar4 = func_00458088__003A3CFC(puVar6,(s32)aiStack_60[0],0);
        func_00457DD0__003A3CFC((s32)(int)puVar6,2);
        if (lVar4 != -1) goto LAB_003a3f74;
        piVar5 = (int *)piVar5[0x14];
      }
      else {
        piVar5 = (int *)piVar5[0x14];
      }
      if (piVar5 == (int *)0x0) break;
      uVar1 = *(u16 *)(piVar5 + 0x16);
    }
    piVar5 = *(int **)((int)param_1 + 4);
  }
  if (piVar5 != (int *)0x0) {
    puVar6 = auStack_50;
    uVar1 = *(u16 *)(piVar5 + 0x16);
    while( true ) {
      if (uVar1 == 0xffff) {
        pvVar3 = *(void **)(D_005E2710__003A3CFC + 0x1c4);
        pvVar2 = (void *)(**(code_003A3CFC **)(*piVar5 + 0x2fc))
                                   ((int)piVar5 + (int)*(short *)(*piVar5 + 0x2f8));
        pvVar3 = func_003E6000__003A3CFC(pvVar3,pvVar2,(void *)0x0);
      }
      else {
        pvVar3 = *(void **)((u32)uVar1 * 4 + **(int **)(D_005E2710__003A3CFC + 0x1c4));
      }
      if (pvVar3 == (void *)0x0) {
        piVar5 = (int *)piVar5[0x14];
      }
      else if (*(int *)((int)pvVar3 + 0xd0) == param_2) {
        func_00457AB0__003A3CFC((s32)(int)puVar6,(s32)(int)(piVar5 + 4),-1);
        lVar4 = func_00458088__003A3CFC(puVar6,(s32)aiStack_60[0],0);
        func_00457DD0__003A3CFC((s32)(int)puVar6,2);
        if (lVar4 != -1) goto LAB_003a3f74;
        piVar5 = (int *)piVar5[0x14];
      }
      else {
        piVar5 = (int *)piVar5[0x14];
      }
      if (piVar5 == (int *)0x0) break;
      uVar1 = *(u16 *)(piVar5 + 0x16);
    }
  }
  piVar5 = *(int **)((int)param_1 + 8);
  if (piVar5 == (int *)0x0) {
LAB_003a3f90:
    func_00457DD0__003A3CFC((s32)(int)aiStack_60,2);
    return (void *)0x0;
  }
  puVar6 = auStack_50;
  uVar1 = *(u16 *)(piVar5 + 0x16);
  do {
    if (uVar1 == 0xffff) {
      pvVar3 = *(void **)(D_005E2710__003A3CFC + 0x1c4);
      pvVar2 = (void *)(**(code_003A3CFC **)(*piVar5 + 0x2fc))
                                 ((int)piVar5 + (int)*(short *)(*piVar5 + 0x2f8));
      pvVar3 = func_003E6000__003A3CFC(pvVar3,pvVar2,(void *)0x0);
    }
    else {
      pvVar3 = *(void **)((u32)uVar1 * 4 + **(int **)(D_005E2710__003A3CFC + 0x1c4));
    }
    if (pvVar3 == (void *)0x0) {
      piVar5 = (int *)piVar5[0x14];
    }
    else if (*(int *)((int)pvVar3 + 0xd0) == param_2) {
      func_00457AB0__003A3CFC((s32)(int)puVar6,(s32)(int)(piVar5 + 4),-1);
      lVar4 = func_00458088__003A3CFC(puVar6,(s32)aiStack_60[0],0);
      func_00457DD0__003A3CFC((s32)(int)puVar6,2);
      if (lVar4 != -1) {
LAB_003a3f74:
        func_00457DD0__003A3CFC((s32)(int)aiStack_60,2);
        return piVar5;
      }
      piVar5 = (int *)piVar5[0x14];
    }
    else {
      piVar5 = (int *)piVar5[0x14];
    }
    if (piVar5 == (int *)0x0) goto LAB_003a3f90;
    uVar1 = *(u16 *)(piVar5 + 0x16);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3CFC);
#endif

/* ghidra */
typedef void code(...);
extern "C" u8 D_0065E978;
extern "C" s32 func_0030ECE0__003A3FC8(s32, s32, s32, s32) __asm__("func_0030ECE0");

extern "C" s32 func_003A3FC8(s32 param_1,s32 param_2) {
  u32 *puVar1;
  
  func_0030ECE0__003A3FC8(param_1,param_2,0x2000,1);
  puVar1 = (u32 *)param_1;
  puVar1[3] = 0;
  puVar1[0x14] = 0;
  puVar1[0x13] = 0;
  *puVar1 = &D_0065E978;
  puVar1[0xc] = 0;
  return param_1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__003A4014(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013A6CC__003A4014(void *) __asm__("func_0013A6CC");
extern "C" void func_0030ED1C__003A4014(void *, s32) __asm__("func_0030ED1C");
extern "C" void func_003C7EF0__003A4014(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0065E978__003A4014 __asm__("D_0065E978");

extern "C" void func_003A4014(void *arg0, s32 arg1) {
    void *temp_17;
    void *temp_4;

    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065E978__003A4014;
    temp_17 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_17 != NULL) {
        func_0013A6CC__003A4014(temp_17);
        temp_4 = M2C_FIELD(temp_17, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__003A4014(temp_4, 0xC);
        }
        func_003C7EF0__003A4014((s32) temp_17);
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, void **, 0x4C) = NULL;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_0030ED1C__003A4014(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4014);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__003A40A4(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003A40A4(s32) __asm__("func_00139810");
extern "C" void func_0013A6CC__003A40A4(void *) __asm__("func_0013A6CC");
extern "C" void func_003C7EF0__003A40A4(s32) __asm__("func_003C7EF0");
extern "C" void *func_003C7EA0__003A40A4(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003A40A4(void *arg0, s32 arg1) {
    s32 *temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    void *temp_16;
    void *temp_2;
    void *temp_4;

    if (arg1 != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 4);
        if (!((temp_3 >> 5) & 1)) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_3 | 0x20);
            temp_2 = func_003C7EA0__003A40A4(8);
            M2C_FIELD(temp_2, s32 **, 4) = NULL;
            temp_2_2 = func_00139810__003A40A4(0xC);
            M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
            M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
            M2C_FIELD(arg0, void **, 0x4C) = temp_2;
            M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
        }
    } else {
        temp_3_2 = M2C_FIELD(arg0, s32 *, 4);
        if ((temp_3_2 >> 5) & 1) {
            temp_16 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_3_2 & 0xFFFFFFDF);
            if (temp_16 != NULL) {
                func_0013A6CC__003A40A4(temp_16);
                temp_4 = M2C_FIELD(temp_16, void **, 4);
                if (temp_4 != NULL) {
                    func_001395AC__003A40A4(temp_4, 0xC);
                }
                func_003C7EF0__003A40A4((s32) temp_16);
            }
            M2C_FIELD(arg0, void **, 0x4C) = NULL;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A40A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 D_005E2704__003A4168 __asm__("D_005E2704");
extern "C" M2C_UNK D_006859E0__003A4168 __asm__("D_006859E0");
extern "C" M2C_UNK D_00685C30__003A4168 __asm__("D_00685C30");

extern "C" M2C_UNK *func_003A4168(void) {
    if (D_005E2704__003A4168 == 0) {
        M2C_FIELD(&D_006859E0__003A4168, f32 *, 0) = (f32) M2C_FIELD(&D_00685C30__003A4168, f32 *, 0);
        M2C_FIELD(&D_006859E0__003A4168, f32 *, 8) = (f32) M2C_FIELD(&D_00685C30__003A4168, f32 *, 8);
        D_005E2704__003A4168 = 1;
        M2C_FIELD(&D_006859E0__003A4168, f32 *, 4) = (f32) M2C_FIELD(&D_00685C30__003A4168, f32 *, 4);
    }
    return &D_006859E0__003A4168;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4168);
#endif

extern "C" void func_003A41AC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFEF);
    return;
}

extern "C" void func_003A41D8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x20000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFDFFFF);
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 183/183 seeds, cover 1.00; arm 24/24 states, cover 0.44 */
/* ghidra */
extern "C" void func_001395AC__003A4208(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_0040FD8C__003A4208(void *) __asm__("func_0040FD8C");

extern "C" s32 func_003A4208(void *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 lVar5;
  int *piStack_60;

  if (((*(int *)((int)param_1 + 4) >> 5 & 1U) != 0) || (lVar4 = 0, param_3 != 0)) {
    iVar1 = *(int *)((int)param_1 + 0x4c);
    lVar4 = 0;
    if (iVar1 != 0) {
      piStack_60 = (int *)**(int **)(iVar1 + 4);
      lVar4 = 0;
      if (piStack_60 != *(int **)(iVar1 + 4)) {
        do {
          lVar5 = func_0040FD8C__003A4208(piStack_60 + 2);
          if (lVar5 == 0) {
            piVar2 = (int *)*piStack_60;
            piVar3 = (int *)piStack_60[1];
            *piVar3 = (int)piVar2;
            piVar2[1] = (int)piVar3;
            if (piStack_60 != (int *)0x0) {
              func_001395AC__003A4208(piStack_60,0xc);
            }
            piStack_60 = piVar2;
          }
          else {
            piVar2 = piStack_60 + 2;
            piStack_60 = (int *)*piStack_60;
            if (*piVar2 == param_2) {
              lVar4 = 1;
            }
          }
        } while (piStack_60 != *(int **)(*(int *)((int)param_1 + 0x4c) + 4));
      }
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4208);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 229/229 seeds, cover 0.80 */
/* ghidra */
struct code__003A4300 {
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
extern "C" void func_001395AC__003A4300(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003A4300(s32) __asm__("func_00139810");
extern "C" s32 func_003A4208__003A4300(void *, s32, s32) __asm__("func_003A4208");
extern "C" s32 func_0040FD8C__003A4300(void *) __asm__("func_0040FD8C");

struct func_003A4300_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void f(); };
struct func_003A4300_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
struct func_003A4300_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
struct func_003A4300_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
extern "C" void func_003A4300(s32 param_1,int *param_2,int param_3) {
  u32 *puVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  u32 uVar8;
  s32 lVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_90 = *(int* *)(_frame + 0x0);
  
  piVar11 = (int *)param_1;
  if ((piVar11[1] & 0x2000U) == 0) {
    return;
  }
  if (param_3 < 1) {
    return;
  }
  bVar4 = false;
  iVar12 = 0;
  bVar5 = false;
  ((func_003A4300_GV1 *)(piVar11))->f();
  iVar10 = 1;
  if ((piVar11[1] >> 4 & 1U) != 0) {
    iVar10 = param_3;
  }
  if (0 < iVar10) {
    piVar7 = param_2 + 1;
    iVar6 = param_2[4];
    do {
      bVar3 = false;
      if (((iVar6 != 0) || ((piVar11[1] >> 0x11 & 1U) != 0)) && (param_2[5] == 0)) {
        lVar9 = (**(code__003A4300 **)(*piVar11 + 0x2d4))
                          ((int)piVar11 + (int)*(short *)(*piVar11 + 0x2d0),piVar7);
        bVar3 = false;
        if (lVar9 != 0) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        if (((piVar11[1] >> 5 & 1U) == 0) || (lVar9 = func_003A4208__003A4300(param_1,*param_2,0), lVar9 != 1)
           ) {
          iVar6 = *param_2;
          bVar4 = true;
LAB_003a443c:
          piVar11[0xc] = iVar6;
        }
      }
      else if (((piVar11[1] >> 5 & 1U) != 0) &&
              (lVar9 = func_003A4208__003A4300(param_1,*param_2,0), lVar9 != 0)) {
        iVar6 = *param_2;
        bVar5 = true;
        goto LAB_003a443c;
      }
      iVar12 = iVar12 + 1;
      piVar7 = piVar7 + 6;
      if (iVar10 <= iVar12) goto LAB_003a4464;
      if (bVar4) {
        iVar10 = piVar11[1];
        goto LAB_003a4468;
      }
      if (bVar5) goto LAB_003a4464;
      iVar6 = param_2[10];
      param_2 = param_2 + 6;
    } while( true );
  }
  iVar10 = piVar11[1];
LAB_003a4468:
  if ((iVar10 >> 5 & 1U) == 0) {
    if (bVar4) {
      if ((iVar10 >> 0xc & 1U) == 0) {
        ((func_003A4300_GV2 *)(piVar11))->f(0);
      }
    }
    else if ((iVar10 >> 0xc & 1U) != 0) {
      ((func_003A4300_GV3 *)(piVar11))->f(1);
    }
    if (!bVar4) {
      uVar8 = piVar11[1];
LAB_003a4624:
      piVar11[1] = uVar8 & 0xffffefff;
      return;
    }
    uVar8 = piVar11[1];
  }
  else {
    if (bVar4) {
      iVar10 = piVar11[0xc];
      iVar12 = *(int *)(piVar11[0x13] + 4);
      piVar7 = (int *)func_00139810__003A4300(0xc);
      if (piVar7 != (int *)0xfffffff8) {
        piVar7[2] = iVar10;
      }
      puVar1 = *(u32 **)(iVar12 + 4);
      *piVar7 = iVar12;
      piVar7[1] = (int)puVar1;
      *puVar1 = piVar7;
      *(int **)(iVar12 + 4) = piVar7;
      ((func_003A4300_GV4 *)(piVar11))->f(0);
      iVar10 = piVar11[0x13];
    }
    else {
      if (!bVar5) {
        return;
      }
      iVar10 = piVar11[0x13];
      if (iVar10 == 0) {
        iVar10 = *piVar11;
      }
      else {
        piStack_90 = (int *)**(int **)(iVar10 + 4);
        if (piStack_90 != *(int **)(iVar10 + 4)) {
          do {
            if ((piStack_90[2] == piVar11[0xc]) ||
               (lVar9 = func_0040FD8C__003A4300(piStack_90 + 2), lVar9 == 0)) {
              piVar7 = (int *)*piStack_90;
              piVar2 = (int *)piStack_90[1];
              *piVar2 = (int)piVar7;
              piVar7[1] = (int)piVar2;
              if (piStack_90 != (int *)0x0) {
                func_001395AC__003A4300(piStack_90,0xc);
              }
              piStack_90 = piVar7;
            }
            else {
              piStack_90 = (int *)*piStack_90;
            }
          } while (piStack_90 != *(int **)(piVar11[0x13] + 4));
        }
        iVar10 = *piVar11;
      }
      (**(code__003A4300 **)(iVar10 + 0x2ac))((int)piVar11 + (int)*(short *)(iVar10 + 0x2a8),1);
      iVar10 = piVar11[0x13];
    }
    if ((int *)**(int **)(iVar10 + 4) == *(int **)(iVar10 + 4)) {
      uVar8 = piVar11[1];
      goto LAB_003a4624;
    }
    uVar8 = piVar11[1];
  }
  piVar11[1] = uVar8 | 0x1000;
  return;
LAB_003a4464:
  iVar10 = piVar11[1];
  goto LAB_003a4468;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4300);
#endif

struct O_003A4660 {
    virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64();virtual void _v1_65();virtual void _v1_66();virtual void _v1_67();virtual void _v1_68();virtual void _v1_69();virtual void _v1_70();virtual void _v1_71();virtual void _v1_72();virtual void _v1_73();virtual void _v1_74();virtual void _v1_75();virtual void _v1_76();virtual void _v1_77();virtual void _v1_78();virtual void _v1_79();virtual void _v1_80();virtual void _v1_81();virtual void _v1_82();virtual void _v1_83();
    virtual void f(s32);
};
struct B_003A4660 {
    u32 lo : 12;
    u32 b12 : 1;
    u32 b13 : 1;
    u32 hi : 18;
};
struct P_003A4660 : O_003A4660 {
    union { B_003A4660 b; s32 w; };
};
extern "C" void func_003A4660(P_003A4660 *p, s32 on) {
    if (on != 0) p->b.b13 = 1;
    else p->b.b13 = 0;
    if (on == 0 && ((p->w >> 12) & 1)) {
        p->f(1);
        p->w &= 0xFFFFEFFF;
    }
}

extern "C" s32 func_0040FD8C__003A46E0(s32 *) __asm__("func_0040FD8C");
extern "C" s32 func_003A46E0(void *arg0) {
    s32 h[4];
    s32 t = M2C_FIELD(arg0, s32 *, 0x30);
    s32 r = 0;
    if (t != 0) {
        h[0] = t;
        r = func_0040FD8C__003A46E0(h);
        if (r == 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        }
    }
    return r;
}

/* m2c --context */
extern "C" s32 * func_003A3FC8__003A4720(void *, s32) __asm__("func_003A3FC8");
extern "C" M2C_UNK D_0065E668__003A4720 __asm__("D_0065E668");

extern "C" s32 *func_003A4720(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    void *temp_4;

    func_003A3FC8__003A4720(arg0, arg1);
    temp_4 = arg0 + 0x70;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065E668__003A4720;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    return (s32 *) arg0;
}

extern "C" void func_003A478C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" struct V3_003A4794 { f32 x, y, z;
  V3_003A4794() {}
  V3_003A4794(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_003A4794 operator-(const V3_003A4794 &o) const { return V3_003A4794(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_003A4794(void *arg0, void *arg1) {
    f32 temp_f3;
    s32 var_3;
    void *temp_2;

    temp_2 = arg0 + 0x70;
    var_3 = 1;
    V3_003A4794 v3d = *(V3_003A4794 *)((char *)arg1 + 0) - *(V3_003A4794 *)((char *)arg0 + 112);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0xC);
    if (!((v3d.lenSq()) < (temp_f3 * temp_f3))) {
        var_3 = 0;
    }
    return var_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4794);
#endif

extern "C" int func_003A4800(int a4) {
    return (a4 + 112);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003A3FC8__003A4808(void *, s32, f32 *, s32) __asm__("func_003A3FC8");
extern "C" void func_003A4C04__003A4808(void *, void *, void *, s32) __asm__("func_003A4C04");
extern "C" u8 D_0065E358__003A4808 __asm__("D_0065E358");
extern "C" f32 D_0065A50C__003A4808 __asm__("D_0065A50C");
extern "C" f32 D_0065A510__003A4808 __asm__("D_0065A510");

extern "C" u8 *func_003A4808(u8 *arg0, s32 arg1, f32 *arg2, s32 parg3) {
    func_003A3FC8__003A4808(arg0, arg1, arg2, parg3);
    *(s32 *)(arg0 + 0x70) = 0;
    *(void **)arg0 = &D_0065E358__003A4808;
    f32 *a = (f32 *)(arg0 + 0x74);
    a[0] = arg2[0]; a[1] = arg2[1]; a[2] = arg2[2];
    a[3] = arg2[0]; a[4] = arg2[1]; a[5] = arg2[2];
    u8 *b = arg0 + 0x8C;
    f32 mx = D_0065A50C__003A4808;
    *(f32 *)(b + 0x60) = mx; *(f32 *)(b + 0x68) = mx; *(f32 *)(b + 0x64) = mx;
    f32 mn = D_0065A510__003A4808;
    *(f32 *)(b + 0x6C) = mn; *(f32 *)(b + 0x74) = mn; *(f32 *)(b + 0x70) = mn;
    func_003A4C04__003A4808(arg0, b + 0x6C, b, parg3);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4808);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_00685C30__003A48E8[3] __asm__("D_00685C30");
extern "C" f32 D_0065A514__003A48E8 __asm__("D_0065A514");
extern "C" f32 D_0065A518__003A48E8 __asm__("D_0065A518");
extern "C" u8 D_0065E358__003A48E8[] __asm__("D_0065E358");
extern "C" void func_003A3FC8__003A48E8(u8 *, s32, u8 *, s32) __asm__("func_003A3FC8");
extern "C" void func_003A4C04__003A48E8(u8 *, u8 *, u8 *, s32, u8 *) __asm__("func_003A4C04");

extern "C" u8 *func_003A48E8(u8 *p, s32 param_2, u8 *q, s32 parg3) {
  func_003A3FC8__003A48E8(p, param_2, q, parg3);
  *(u8 **)p = D_0065E358__003A48E8;
  *(s32 *)(p + 0x70) = *(s32 *)(q + 0x38);
  f32 *a = (f32 *)(p + 0x74);
  f32 *b = (f32 *)(p + 0x80);
  a[0] = D_00685C30__003A48E8[0]; a[1] = D_00685C30__003A48E8[1]; a[2] = D_00685C30__003A48E8[2];
  b[0] = D_00685C30__003A48E8[0]; b[1] = D_00685C30__003A48E8[1]; b[2] = D_00685C30__003A48E8[2];
  f32 *c = (f32 *)(p + 0xEC);
  f32 *d = (f32 *)(p + 0xF8);
  f32 v = D_0065A514__003A48E8;
  c[0] = v; c[2] = v; c[1] = v;
  v = D_0065A518__003A48E8;
  d[0] = v; d[2] = v; d[1] = v;
  *(u32 *)(q + 4) |= 0x400;
  func_003A4C04__003A48E8(p, p + 0xF8, p + 0x74, -2, p + 0x8C);
  return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A48E8);
#endif

extern "C" void func_003A49E0(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003A49E8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__003A49E8(void *) __asm__("func_0040FCB8");
extern "C" void func_003A49E8(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f4;
    f32 var_f5;
    s32 temp_2_2;
    s32 var_4;
    void *temp_10;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *var_2;
    void *var_3;

    var_2 = arg1;
    var_4 = 5;
    temp_10 = arg0 + 0x8C;
    var_3 = temp_10;
loop_1:
    var_4 -= 1;
    M2C_FIELD(var_3, f32 *, 0) = (f32) M2C_FIELD(var_2, f32 *, 0);
    M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(var_2, f32 *, 4);
    M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(var_2, f32 *, 8);
    M2C_FIELD(var_3, f32 *, 0xC) = (f32) M2C_FIELD(var_2, f32 *, 0xC);
    var_2 += 0x10;
    var_3 += 0x10;
    if (var_4 != -1) {
        goto loop_1;
    }
    temp_5 = arg1 + 0x60;
    temp_6 = temp_10 + 0x60;
    temp_8 = arg1 + 0x6C;
    M2C_FIELD(temp_10, f32 *, 0x60) = (f32) M2C_FIELD(arg1, f32 *, 0x60);
    temp_7 = temp_10 + 0x6C;
    temp_2 = arg0 + 0xF8;
    temp_3 = arg0 + 0xEC;
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(temp_10, f32 *, 0x6C) = (f32) M2C_FIELD(arg1, f32 *, 0x6C);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    temp_f2 = M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(temp_3, f32 *, 4);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0xF8);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(temp_3, f32 *, 8);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0xEC);
    temp_f5 = temp_f3 + temp_f1;
    spv10.y = temp_f2;
    spv10.z = temp_f0;
    spv10.x = temp_f5;
    spv0.y = temp_f2 * 0.5f;
    spv0.z = temp_f0 * 0.5f;
    spv0.x = temp_f5 * 0.5f;
    temp_f3_2 = temp_f3 - temp_f1;
    temp_f0_2 = M2C_FIELD(temp_2, f32 *, 8) - M2C_FIELD(temp_3, f32 *, 8);
    temp_f1_2 = M2C_FIELD(temp_2, f32 *, 4) - M2C_FIELD(temp_3, f32 *, 4);
    spv10.x = temp_f3_2;
    spv10.z = temp_f0_2;
    spv10.y = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (sqrtf((temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2)) * 0.5f);
    temp_2_2 = func_0040FCB8__003A49E8(arg0 + 0x70);
    if (temp_2_2 == 0) {
        goto block_6;
    }
    temp_3_2 = arg0 + 0x74;
    M2C_FIELD(arg0, f32 *, 0x74) = spv0.x;
    M2C_FIELD(temp_3_2, f32 *, 4) = spv0.y;
    M2C_FIELD(temp_3_2, f32 *, 8) = spv0.z;
    if (!(M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000)) {
        goto block_5;
    }
    func_0030AD58__003A49E8((void *) temp_2_2);
block_5:
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
    var_f0 = spv0.x - M2C_FIELD(temp_2_3, f32 *, 0x30);
    temp_2_4 = temp_2_3 + 0x30;
    var_f5 = M2C_FIELD(temp_2_4, f32 *, 8);
    var_f4 = M2C_FIELD(temp_2_4, f32 *, 4);
    goto block_7;
block_6:
    temp_2_5 = arg0 + 0x74;
    var_f5 = M2C_FIELD(temp_2_5, f32 *, 8);
    var_f0 = spv0.x - M2C_FIELD(arg0, f32 *, 0x74);
    var_f4 = M2C_FIELD(temp_2_5, f32 *, 4);
block_7:
    temp_f1_3 = spv0.y - var_f4;
    temp_f2_2 = spv0.z - var_f5;
    spv10.x = var_f0;
    spv10.y = temp_f1_3;
    spv10.z = temp_f2_2;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) + sqrtf((var_f0 * var_f0) + (temp_f1_3 * temp_f1_3) + (temp_f2_2 * temp_f2_2)));
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A49E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003A4C04(...);
extern "C" s32 func_0030AD58__003A4C04(s32) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__003A4C04(void *) __asm__("func_0040FCB8");

extern "C" void func_003A4C04(int param_1) {
  s32 lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = func_0040FCB8__003A4C04(param_1 + 0x70);
  if (lVar1 == 0) {
    *(u32 *)(param_1 + 0x80) = *(u32 *)(param_1 + 0x74);
    *(u32 *)(param_1 + 0x84) = *(u32 *)(param_1 + 0x78);
    *(u32 *)(param_1 + 0x88) = *(u32 *)(param_1 + 0x7c);
  }
  else {
    iVar2 = (int)lVar1;
    if ((*(u32 *)(iVar2 + 8) & 0x10000000) == 0) {
      iVar2 = *(int *)(iVar2 + 0x30);
    }
    else {
      func_0030AD58__003A4C04(lVar1);
      iVar2 = *(int *)(iVar2 + 0x30);
    }
    fVar4 = *(float *)(iVar2 + 0x38);
    fVar3 = *(float *)(iVar2 + 0x34);
    *(float *)(param_1 + 0x80) = *(float *)(iVar2 + 0x30) + *(float *)(param_1 + 0x74);
    *(float *)(param_1 + 0x84) = fVar3 + *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0x88) = fVar4 + *(float *)(param_1 + 0x7c);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4C04);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.20 */
/* ghidra */
struct code_003A4CCC {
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
extern "C" float D_0065A520__003A4CCC __asm__("D_0065A520");
extern "C" void func_0030AD58__003A4CCC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__003A4CCC(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00448B58__003A4CCC(void *, void *, f32) __asm__("func_00448B58");
extern "C" void func_00448DC4__003A4CCC(void *, s32, void *) __asm__("func_00448DC4");
extern "C" void * func_00449214__003A4CCC(void *, void *, void *) __asm__("func_00449214");

extern "C" s32 func_003A4CCC(void *param_1,void *param_2) {
  s32 lVar1;
  void *pvVar2;
  u32 *puVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_90 = *(u32 *)(_frame + 0x0);
  u32 &uStack_8c = *(u32 *)(_frame + 0x4);
  float &fStack_88 = *(float *)(_frame + 0x8);
  float &fStack_80 = *(float *)(_frame + 0x10);
  float &fStack_7c = *(float *)(_frame + 0x14);
  float &fStack_78 = *(float *)(_frame + 0x18);
  float &fStack_74 = *(float *)(_frame + 0x1C);
  float &fStack_70 = *(float *)(_frame + 0x20);
  float &fStack_6c = *(float *)(_frame + 0x24);
  float &fStack_68 = *(float *)(_frame + 0x28);
  float &fStack_60 = *(float *)(_frame + 0x30);
  float &fStack_5c = *(float *)(_frame + 0x34);
  float &fStack_58 = *(float *)(_frame + 0x38);
  float &fStack_50 = *(float *)(_frame + 0x40);
  float &fStack_4c = *(float *)(_frame + 0x44);
  float &fStack_48 = *(float *)(_frame + 0x48);
  
  lVar1 = 0;
  fVar7 = *(float *)param_2 - *(float *)((int)param_1 + 0x80);
  fVar6 = *(float *)((int)param_2 + 4) - *(float *)((int)param_1 + 0x84);
  fVar8 = *(float *)((int)param_2 + 8) - *(float *)((int)param_1 + 0x88);
  if (fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 <
      *(float *)((int)param_1 + 0xc) * *(float *)((int)param_1 + 0xc)) {
    lVar1 = func_0040FCB8__003A4CCC((void *)((int)param_1 + 0x70));
    if (lVar1 == 0) {
      pfVar4 = (float *)((int)param_1 + 0x8c);
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        if (0.0f < (*pfVar4 * (*(float *)param_2 - *(float *)((int)param_1 + 0x74)) +
                  pfVar4[1] * (*(float *)((int)param_2 + 4) - *(float *)((int)param_1 + 0x78)) +
                  pfVar4[2] * (*(float *)((int)param_2 + 8) - *(float *)((int)param_1 + 0x7c))) - pfVar4[3]) {
          return 0;
        }
        pfVar4 = pfVar4 + 4;
      } while (iVar5 < 6);
      lVar1 = 1;
    }
    else {
      pvVar2 = (void *)lVar1;
      if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
        pvVar2 = *(void **)((int)pvVar2 + 0x30);
      }
      else {
        func_0030AD58__003A4CCC(pvVar2);
        pvVar2 = *(void **)((int)pvVar2 + 0x30);
      }
      pfVar4 = (float *)((int)param_1 + 0x98);
      iVar5 = 0;
      puVar3 = (u32 *)((int)param_1 + 0x8c);
      fVar6 = ((*(float *)((int)param_1 + 0xf8) + *(float *)((int)pvVar2 + 0x30)) +
              (*(float *)((int)param_1 + 0xec) + *(float *)((int)pvVar2 + 0x30))) * D_0065A520__003A4CCC;
      fVar7 = ((*(float *)((int)param_1 + 0xfc) + *(float *)((int)pvVar2 + 0x34)) +
              (*(float *)((int)param_1 + 0xf0) + *(float *)((int)pvVar2 + 0x34))) * D_0065A520__003A4CCC;
      fVar8 = ((*(float *)((int)param_1 + 0x100) + *(float *)((int)pvVar2 + 0x38)) +
              (*(float *)((int)param_1 + 0xf4) + *(float *)((int)pvVar2 + 0x38))) * D_0065A520__003A4CCC;
      do {
        uStack_8c = puVar3[1];
        uStack_90 = *puVar3;
        fStack_88 = pfVar4[-1];
        func_00448B58__003A4CCC(&fStack_80,&uStack_90,*pfVar4);
        fStack_60 = fVar6 - *(float *)((int)pvVar2 + 0x30);
        fStack_5c = fVar7 - *(float *)((int)pvVar2 + 0x34);
        fStack_58 = fVar8 - *(float *)((int)pvVar2 + 0x38);
        fStack_4c = fStack_80 * fStack_60 + fStack_7c * fStack_5c + fStack_78 * fStack_58 +
                    fStack_74;
        fStack_50 = fStack_4c * fStack_80;
        fStack_48 = fStack_4c * fStack_78;
        fStack_70 = fStack_60 - fStack_50;
        fStack_4c = fStack_4c * fStack_7c;
        fStack_68 = fStack_58 - fStack_48;
        fStack_6c = fStack_5c - fStack_4c;
        func_00449214__003A4CCC(&fStack_60,pvVar2,&fStack_70);
        fStack_70 = fStack_60 + *(float *)((int)pvVar2 + 0x30);
        fStack_6c = fStack_5c + *(float *)((int)pvVar2 + 0x34);
        fStack_68 = fStack_58 + *(float *)((int)pvVar2 + 0x38);
        func_00448DC4__003A4CCC(&fStack_80,(s32)(int)pvVar2,&fStack_70);
        iVar5 = iVar5 + 1;
        if (0.0f < fStack_80 * *(float *)param_2 +
                  fStack_7c * *(float *)((int)param_2 + 4) + fStack_78 * *(float *)((int)param_2 + 8) +
                  fStack_74) {
          return 0;
        }
        puVar3 = puVar3 + 4;
        pfVar4 = pfVar4 + 4;
      } while (iVar5 < 6);
      lVar1 = 1;
    }
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4CCC);
#endif

/* m2c --context */
extern "C" s32 func_0040FCB8__003A5064(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030AD58__003A5064(s32) __asm__("func_0030AD58");

extern "C" s32 func_003A5064(s32 arg0) {
    s32 temp_2;

    temp_2 = func_0040FCB8__003A5064(arg0 + 0x70);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A5064(temp_2);
        }
        return M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    }
    return arg0 + 0x74;
}

extern "C" M2C_UNK func_0040FCB8(s32);

extern "C" s32 func_003A50C8(s32 arg0) {
    return func_0040FCB8(arg0 + 0x70);
}

extern "C" s32 func_003A50E4(void *arg0, void *arg1, f32 *arg2) {
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x2FC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x2F8));
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    *arg2 = M2C_FIELD(arg0, f32 *, 0xC);
    return 1;
}

extern "C" M2C_UNK func_0030AD58__003A5158(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FCB8__003A5158(s32) __asm__("func_0040FCB8");

extern "C" s32 func_003A5158(void *arg0, void *arg1, f32 *arg2) {
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_0040FCB8__003A5158(arg0 + 0x70);
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A5158(temp_2);
        }
        temp_3 = M2C_FIELD(temp_2, void **, 0x30);
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
        temp_3_2 = temp_3 + 0x30;
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
        *arg2 = M2C_FIELD(arg0, f32 *, 0xC);
        return 1;
    }
    return 0;
}

/* ghidra */
typedef void code_003A51F8(...);
extern "C" u8 D_0065E048;
extern "C" s32 func_003A3FC8__003A51F8(void *, s32) __asm__("func_003A3FC8");

extern "C" s32 * func_003A51F8(void *param_1,s32 param_2,void *param_3,float param_4) {
  u32 uVar1;
  
  func_003A3FC8__003A51F8(param_1, param_2);
  *(u8 **)param_1 = &D_0065E048;
  uVar1 = *(u32 *)((int)param_3 + 0x38);
  *(float *)((int)param_1 + 0xc) = param_4;
  *(u32 *)((int)param_1 + 0x70) = uVar1;
  return param_1;
}

extern "C" void func_003A5250(void) {
}

/* m2c --context */
extern "C" s32 func_0040FCB8__003A5258(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030AD58__003A5258(s32) __asm__("func_0030AD58");

extern "C" void func_003A5258(void *arg0) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_2 = func_0040FCB8__003A5258(arg0 + 0x70);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A5258(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_3 = arg0 + 0x74;
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" struct V3_003A52D0 { f32 x, y, z;
  V3_003A52D0() {}
  V3_003A52D0(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_003A52D0 operator-(const V3_003A52D0 &o) const { return V3_003A52D0(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" s32 func_003A52D0(void *arg0, void *arg1) {
    f32 temp_f3;
    s32 var_3;
    void *temp_2;

    temp_2 = arg0 + 0x74;
    var_3 = 1;
    V3_003A52D0 v3d = *(V3_003A52D0 *)((char *)arg1 + 0) - *(V3_003A52D0 *)((char *)arg0 + 116);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0xC);
    if (!((v3d.lenSq()) < (temp_f3 * temp_f3))) {
        var_3 = 0;
    }
    return var_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A52D0);
#endif

extern "C" M2C_UNK func_0030AD58(void *);
extern "C" M2C_UNK D_00685CB0;

extern "C" M2C_UNK *func_003A533C(s32 arg0) {
    void *temp_2;

    temp_2 = func_0040FCB8(arg0 + 0x70);
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_2);
        }
        return M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    }
    return &D_00685CB0;
}

/* m2c --context */
extern "C" s32 func_0040FCB8__003A5398(void *) __asm__("func_0040FCB8");
extern "C" s32 func_003A5398(void *arg0) {
    s32 var_2;

    var_2 = func_0040FCB8__003A5398(arg0 + 0x70);
    if (!(var_2 == 0)) {
        return var_2;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    var_2 = 0;
    return var_2;
}

extern "C" M2C_UNK func_0030F674__003A53D0(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" s32 D_005E1AC0__003A53D0 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_005E2708__003A53D0 __asm__("D_005E2708");

extern "C" void func_003A53D0(void) {
    func_0030F674__003A53D0(D_005E1AC0__003A53D0, M2C_FIELD(&D_005E2708__003A53D0, s32 *, 0), 0);
    func_0030F674__003A53D0(D_005E1AC0__003A53D0, M2C_FIELD(&D_005E2708__003A53D0, s32 *, 4), 1);
}

/* m2c --context */
extern "C" M2C_UNK D_005E2708__003A5420 __asm__("D_005E2708");

extern "C" s32 func_003A5420(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_005E2708__003A5420 + ((arg1 & 0xFFFF) * 4)));
}

extern "C" s32 func_003A543C(void *arg0, void *arg1, f32 *arg2) {
    void *temp_3;

    temp_3 = arg0 + 0x70;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    *arg2 = M2C_FIELD(arg0, f32 *, 0xC);
    return 1;
}

/* m2c --context */
extern "C" s32 * func_00139810__003A5468(s32) __asm__("func_00139810");
extern "C" void func_003036AC__003A5468(void) __asm__("func_003036AC");
extern "C" void * func_003AAE94__003A5468(void *) __asm__("func_003AAE94");
extern "C" s32 * func_003AB2EC__003A5468(void *) __asm__("func_003AB2EC");
extern "C" s32 func_003AB3DC__003A5468(void *) __asm__("func_003AB3DC");
extern "C" s32 func_003AF97C__003A5468(s32) __asm__("func_003AF97C");
extern "C" void * func_003AF9B0__003A5468(void *) __asm__("func_003AF9B0");
extern "C" void * func_003AFAA8__003A5468(void *) __asm__("func_003AFAA8");
extern "C" s32 func_003C834C__003A5468(void *, s32) __asm__("func_003C834C");
extern "C" void func_003C83EC__003A5468(void *, s32) __asm__("func_003C83EC");
extern "C" s32 * func_0042ED34__003A5468(void *) __asm__("func_0042ED34");
extern "C" void func_0044AD84__003A5468(void) __asm__("func_0044AD84");
extern "C" void *func_003C7EA0__003A5468(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 *func_003A5468(void *arg0) {
    char sm2_pad[152];
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_2_4;
    s32 *temp_2_5;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 var_3;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *var_2;

    temp_16 = arg0 + 4;
    M2C_FIELD(temp_16, s32 **, 4) = NULL;
    temp_17 = arg0 + 0x14;
    temp_19 = arg0 + 0x28;
    temp_18 = arg0 + 0x1EC;
    temp_2 = func_00139810__003A5468(0x20);
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2;
    M2C_FIELD(temp_16, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(temp_16, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2_3 = func_00139810__003A5468(0x18);
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2_3;
    M2C_FIELD(temp_17, s8 *, 0xC) = 0;
    *temp_2_3 = 0;
    M2C_FIELD(M2C_FIELD(temp_17, s32 **, 4), s32 *, 4) = 0;
    temp_2_4 = M2C_FIELD(temp_17, s32 **, 4);
    M2C_FIELD(temp_2_4, s32 **, 8) = temp_2_4;
    temp_3_2 = M2C_FIELD(temp_17, s32 **, 4);
    M2C_FIELD(temp_3_2, s32 **, 0xC) = temp_3_2;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_19, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_003AAE94__003A5468(arg0 + 0x40);
    func_003AF97C__003A5468((s32) (arg0 + 0x54));
    func_003AFAA8__003A5468(arg0 + 0x58);
    func_0042ED34__003A5468(arg0 + 0xA8);
    func_003AB3DC__003A5468(arg0 + 0xE0);
    func_003AF9B0__003A5468(arg0 + 0x190);
    func_003AB2EC__003A5468(arg0 + 0x1A4);
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2_5 = func_00139810__003A5468(0xC);
    M2C_FIELD(temp_2_5, s32 **, 0) = temp_2_5;
    M2C_FIELD(temp_2_5, s32 **, 4) = temp_2_5;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2_5;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, s32 *, 0x218) = 0;
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = func_003C834C__003A5468(func_003C7EA0__003A5468(0x3C), 0x1F4);
    func_003C83EC__003A5468(temp_19, 0x14);
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    var_2 = arg0 + 0x1D8;
    var_3 = 3;
    do {
        M2C_FIELD(var_2, s32 *, -0x10) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_2 += 4;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x230) = -1;
    M2C_FIELD(arg0, s32 *, 0x224) = 4;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    func_0044AD84__003A5468();
    func_003036AC__003A5468();
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_001395AC__003A5620(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_0033D2E8__003A5620(void *) __asm__("func_0033D2E8");
extern "C" void func_0033D5B8__003A5620(void *) __asm__("func_0033D5B8");
extern "C" void func_0039A70C__003A5620(void) __asm__("func_0039A70C");
extern "C" void func_003AAED8__003A5620(void *, s32) __asm__("func_003AAED8");
extern "C" void func_003AB32C__003A5620(void *, s32) __asm__("func_003AB32C");
extern "C" void func_003AB50C__003A5620(void *, s32) __asm__("func_003AB50C");
extern "C" void func_003AF984__003A5620(void *, s32) __asm__("func_003AF984");
extern "C" void func_003AF9E4__003A5620(s32, s32) __asm__("func_003AF9E4");
extern "C" void func_003AFB00__003A5620(void *, s32) __asm__("func_003AFB00");
extern "C" void func_003C7EF0__003A5620(s32) __asm__("func_003C7EF0");
extern "C" void func_003C814C__003A5620(s32, void *) __asm__("func_003C814C");
extern "C" void func_003C81BC__003A5620(s32, void *) __asm__("func_003C81BC");
extern "C" void func_003E363C__003A5620(void *, s32) __asm__("func_003E363C");
extern "C" s32 func_003F29F8__003A5620(void) __asm__("func_003F29F8");
extern "C" void func_0041B32C__003A5620(void *, s32) __asm__("func_0041B32C");
extern "C" void func_00464450__003A5620(void) __asm__("func_00464450");
extern "C" M2C_UNK func_0042F18C__003A5620(void *, M2C_UNK) __asm__("func_0042F18C");
extern "C" s32 D_005E1094__003A5620 __asm__("D_005E1094");
extern "C" s32 D_006090DC__003A5620 __asm__("D_006090DC");
extern "C" s32 D_006090E0__003A5620 __asm__("D_006090E0");

extern "C" void func_003A5620(void *arg0, s32 arg1) {
    void *sp0;
    void *sp10;
    void *sp20;
    void *sp30;
    void *sp34;
    void *sp38;
    void *sp3C;
    void *sp40;
    void *sp44;
    void *sp48;
    void *sp4C;
    s32 sp50;
    void *sp54;
    void *sp58;
    s32 *temp_22;
    s32 *var_2;
    s32 *var_3;
    s32 *var_3_2;
    s32 temp_2_2;
    s32 temp_3_3;
    s32 temp_4_5;
    s32 temp_4_8;
    s32 temp_6_2;
    s32 var_2_2;
    s32 var_4;
    s32 var_4_2;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    u32 temp_5_4;
    void **temp_18;
    void **temp_4_6;
    void **var_16;
    void *temp_20;
    void *temp_21;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_10;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_7;
    void *temp_4_9;
    void *temp_6;

    func_0033D5B8__003A5620(arg0 + 0x1EC);
    func_003F29F8__003A5620();
    sp0 = NULL;
    temp_4 = arg0 + 4;
    temp_3 = M2C_FIELD(M2C_FIELD(temp_4, void **, 4), void **, 8);
    sp10 = temp_3;
    sp0 = temp_3;
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
        do {
            temp_4_2 = M2C_FIELD(sp0, void **, 0x1C);
            if (temp_4_2 != NULL) {
                func_0041B32C__003A5620(temp_4_2, 3);
            }
            sp20 = sp0;
            temp_2_2 = func_0033D2E8__003A5620(sp0);
            temp_4_3 = sp0;
            sp0 = temp_2_2;
            sp10 = temp_4_3;
            temp_3_2 = M2C_FIELD(temp_4, void **, 4);
            sp10 = temp_3_2;
        } while ((s32) (temp_2_2) != (s32) (temp_3_2));
    }
    temp_2_3 = arg0 + 4;
    if (M2C_FIELD(temp_2_3, s32 *, 8) != 0) {
        func_003C814C__003A5620((s32) temp_2_3, M2C_FIELD(M2C_FIELD(temp_2_3, void **, 4), void **, 4));
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 4);
        M2C_FIELD(temp_2_4, void **, 8) = temp_2_4;
        M2C_FIELD(M2C_FIELD(temp_2_3, void **, 4), void **, 4) = NULL;
        temp_2_5 = M2C_FIELD(temp_2_3, void **, 4);
        M2C_FIELD(temp_2_5, void **, 0xC) = temp_2_5;
        M2C_FIELD(temp_2_3, s32 *, 8) = 0;
    }
    var_16 = M2C_FIELD(arg0, void ***, 0x1F4);
    temp_2_6 = arg0 + 0x1F4;
    temp_18 = M2C_FIELD(temp_2_6, void ***, 4);
    sp40 = arg0 + 0x204;
    sp30 = arg0 + 0x1EC;
    temp_22 = arg0 + 0x1C8;
    sp50 = arg1 & 1;
    sp48 = arg0 + 0x190;
    sp4C = arg0 + 0x1A4;
    temp_21 = arg0 + 0x214;
    sp54 = arg0 + 0xA8;
    sp38 = arg0 + 0xE0;
    temp_20 = arg0 + 0x14;
    sp3C = arg0 + 0x54;
    sp44 = arg0 + 0x58;
    sp58 = arg0 + 0x28;
    sp34 = arg0 + 0x40;
    if (var_16 != temp_18) {
        do {
            temp_6 = *var_16;
            if (temp_6 != NULL) {
                temp_2_7 = M2C_FIELD(temp_6, void **, 4);
                M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, void *), 0xC)((void *)temp_6 + M2C_FIELD(temp_2_7, s16 *, 8), 3, temp_6);
            }
            var_16 += 1;
        } while (var_16 != temp_18);
    }
    var_4 = 3;
    var_3 = temp_22 + 3;
    M2C_FIELD(temp_2_6, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 0x1F4);
    do {
        *var_3 = 0;
        var_4 -= 1;
        var_3 -= 1;
    } while (var_4 >= 0);
    temp_4_4 = M2C_FIELD(arg0, void **, 0x1C4);
    if (temp_4_4 != NULL) {
        func_003E363C__003A5620(temp_4_4, 3);
    }
    var_3_2 = arg0 + 0x1D8;
    var_2 = temp_22;
    var_4_2 = 3;
    do {
        *var_2 = 0;
        var_4_2 -= 1;
        *var_3_2 = 0;
        var_2 += 1;
        var_3_2 += 1;
    } while (var_4_2 >= 0);
    D_005E1094__003A5620 = 0;
    D_006090DC__003A5620 = 0;
    D_006090E0__003A5620 = 0;
    func_00464450__003A5620();
    func_0039A70C__003A5620();
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    var_2_2 = M2C_FIELD(arg0, s32 *, 0x214);
    temp_3_3 = M2C_FIELD(temp_21, s32 *, 4);
    if (var_2_2 != temp_3_3) {
        do {
            var_2_2 += 0x108;
        } while (var_2_2 != temp_3_3);
    }
    temp_6_2 = M2C_FIELD(arg0, s32 *, 0x214);
    if (temp_6_2 != 0) {
        temp_5 = ((s32) ((M2C_FIELD(temp_21, s32 *, 0xC) - temp_6_2) * 0x3E0F83E1) >> 3) * 0x108;
        if (temp_5 >= 0x81U) {
            func_003C7EF0__003A5620(temp_6_2);
        } else {
            func_001395AC__003A5620((void *) temp_6_2, (s32) temp_5);
        }
    }
    temp_4_5 = M2C_FIELD(arg0, s32 *, 0x204);
    if (temp_4_5 != 0) {
        temp_5_2 = ((s32) (M2C_FIELD(sp40, s32 *, 0xC) - temp_4_5) >> 2) * 4;
        if (temp_5_2 >= 0x81U) {
            func_003C7EF0__003A5620(temp_4_5);
        } else {
            func_001395AC__003A5620((void *) temp_4_5, (s32) temp_5_2);
        }
    }
    temp_4_6 = M2C_FIELD(arg0, void ***, 0x1F4);
    if (temp_4_6 != NULL) {
        temp_5_3 = ((s32) ((s32) (M2C_FIELD(temp_2_6, s32 *, 0xC)) - (s32) (temp_4_6)) >> 2) * 4;
        if (temp_5_3 >= 0x81U) {
            func_003C7EF0__003A5620((s32) temp_4_6);
        } else {
            func_001395AC__003A5620(temp_4_6, (s32) temp_5_3);
        }
    }
    func_0033D5B8__003A5620(sp30);
    temp_4_7 = M2C_FIELD(sp30, void **, 4);
    if (temp_4_7 != NULL) {
        func_001395AC__003A5620(temp_4_7, 0xC);
    }
    func_003AB32C__003A5620(sp4C, 2);
    func_003AF9E4__003A5620((s32) sp48, 2);
    func_003AB50C__003A5620(sp38, 2);
    func_0042F18C__003A5620(sp54, 2);
    func_003AFB00__003A5620(sp44, 2);
    func_003AF984__003A5620(sp3C, 2);
    func_003AAED8__003A5620(sp34, 2);
    temp_4_8 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_4_8 != 0) {
        temp_5_4 = ((s32) (M2C_FIELD(sp58, s32 *, 0xC) - temp_4_8) >> 2) * 4;
        if (temp_5_4 >= 0x81U) {
            func_003C7EF0__003A5620(temp_4_8);
        } else {
            func_001395AC__003A5620((void *) temp_4_8, (s32) temp_5_4);
        }
    }
    if (M2C_FIELD(temp_20, s32 *, 8) != 0) {
        func_003C81BC__003A5620((s32) temp_20, M2C_FIELD(M2C_FIELD(temp_20, void **, 4), void **, 4));
        temp_2_8 = M2C_FIELD(temp_20, void **, 4);
        M2C_FIELD(temp_2_8, void **, 8) = temp_2_8;
        M2C_FIELD(M2C_FIELD(temp_20, void **, 4), void **, 4) = NULL;
        temp_2_9 = M2C_FIELD(temp_20, void **, 4);
        M2C_FIELD(temp_2_9, void **, 0xC) = temp_2_9;
        M2C_FIELD(temp_20, s32 *, 8) = 0;
    }
    temp_4_9 = M2C_FIELD(temp_20, void **, 4);
    if (temp_4_9 != NULL) {
        func_001395AC__003A5620(temp_4_9, 0x18);
    }
    if (M2C_FIELD(temp_2_3, s32 *, 8) != 0) {
        func_003C814C__003A5620((s32) temp_2_3, M2C_FIELD(M2C_FIELD(temp_2_3, void **, 4), void **, 4));
        temp_2_10 = M2C_FIELD(temp_2_3, void **, 4);
        M2C_FIELD(temp_2_10, void **, 8) = temp_2_10;
        M2C_FIELD(M2C_FIELD(temp_2_3, void **, 4), void **, 4) = NULL;
        temp_2_11 = M2C_FIELD(temp_2_3, void **, 4);
        M2C_FIELD(temp_2_11, void **, 0xC) = temp_2_11;
        M2C_FIELD(temp_2_3, s32 *, 8) = 0;
    }
    temp_4_10 = M2C_FIELD(temp_2_3, void **, 4);
    if (temp_4_10 != NULL) {
        func_001395AC__003A5620(temp_4_10, 0x20);
    }
    if (sp50 != 0) {
        func_003C7EF0__003A5620((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5620);
#endif

extern "C" s32 func_003B5B00__003A5AC0(s32, s32, s32, M2C_UNK) __asm__("func_003B5B00");

extern "C" s32 func_003A5AC0(s32 arg0, s32, s32 *arg2, void *arg3, s32 arg4) {
    s32 temp_2;

    temp_2 = func_003B5B00__003A5AC0(M2C_FIELD(arg3, s32 *, 0x30), arg0, arg4, 0);
    if (temp_2 != 0) {
        *arg2 = temp_2;
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A528);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A538);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6C0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6D0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A708);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A718);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A720);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A730);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A748);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A758);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A770);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A780);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A790);
