#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00120A7C);

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.99 */
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00120A7C__00120FC0(void *, void *, s32) __asm__("func_00120A7C");
extern "C" s32 func_0058F890__00120FC0(s32, s32) __asm__("func_0058F890");

extern "C" void func_00120FC0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    s32 sp10;
    s32 sp20;
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;

    var_4 = 0;
    var_2 = 0 * 0x30;
loop_1:
    var_3 = 0;
    var_2_2 = 0 * 0xC;
loop_2:
    temp_3 = M2C_FIELD((var_2_2 + (var_2 + arg0)), M2C_UNK **, 0x14);
    sp10 = 0;
    sp0 = temp_3;
    if (temp_3 == NULL) {
        goto block_9;
    }
loop_4:
    if (func_0058F890__00120FC0(M2C_FIELD(sp0, s32 *, 0x28) + 0x60, arg1) != 0) {
        goto block_6;
    }
    func_00120A7C__00120FC0(arg0, sp0, arg2);
block_6:
    if (sp0 == NULL) {
        goto block_8;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_8:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_4;
    }
block_9:
    var_3 += 1;
    var_2_2 = var_3 * 0xC;
    if (var_3 < 4) {
        goto loop_2;
    }
    var_4 += 1;
    var_2 = var_4 * 0x30;
    if (var_4 < 2) {
        goto loop_1;
    }
    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
    sp20 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_18;
    }
loop_13:
    if (func_0058F890__00120FC0(M2C_FIELD(sp0, s32 *, 0x28) + 0x60, arg1) != 0) {
        goto block_15;
    }
    func_00120A7C__00120FC0(arg0, sp0, arg2);
block_15:
    if (sp0 == NULL) {
        goto block_17;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_17:
    sp20 = 0;
    if (sp0 != NULL) {
        goto loop_13;
    }
block_18:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00120FC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00120A7C__00121128(void *, void *, s32) __asm__("func_00120A7C");
extern "C" void func_00121128(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    s32 sp10;
    s32 sp20;
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;

    var_4 = 0;
    var_2 = 0 * 0x30;
loop_1:
    var_3 = 0;
    var_2_2 = 0 * 0xC;
loop_2:
    temp_3 = M2C_FIELD((var_2_2 + (var_2 + arg0)), M2C_UNK **, 0x14);
    sp10 = 0;
    sp0 = temp_3;
    if (temp_3 == NULL) {
        goto block_9;
    }
loop_4:
    if (M2C_FIELD(sp0, s32 *, 0xC) != arg1) {
        goto block_6;
    }
    func_00120A7C__00121128(arg0, sp0, arg2);
block_6:
    if (sp0 == NULL) {
        goto block_8;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_8:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_4;
    }
block_9:
    var_3 += 1;
    var_2_2 = var_3 * 0xC;
    if (var_3 < 4) {
        goto loop_2;
    }
    var_4 += 1;
    var_2 = var_4 * 0x30;
    if (var_4 < 2) {
        goto loop_1;
    }
    temp_2 = M2C_FIELD(arg0, M2C_UNK **, 0x74);
    sp20 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_18;
    }
loop_13:
    if (M2C_FIELD(sp0, s32 *, 0xC) != arg1) {
        goto block_15;
    }
    func_00120A7C__00121128(arg0, sp0, arg2);
block_15:
    if (sp0 == NULL) {
        goto block_17;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_17:
    sp20 = 0;
    if (sp0 != NULL) {
        goto loop_13;
    }
block_18:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121128);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code__00121270(...);
extern "C" void func_00120A7C__00121270(void *, void *, s32) __asm__("func_00120A7C");

extern "C" void func_00121270(s32 param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar4 = (int)param_1;
  iVar2 = 0;
  do {
    iVar5 = 0;
    iVar6 = iVar6 + 1;
    iVar3 = 0;
    do {
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + iVar2 + iVar4;
      if (*(int *)(iVar3 + 0x1c) != 0) {
        puVar1 = *(u32 **)(iVar3 + 0x14);
        while (puVar1 != (u32 *)0x0) {
          func_00120A7C__00121270(param_1,puVar1,param_2);
          if (puVar1 != (u32 *)0x0) {
            puVar1 = (u32 *)*puVar1;
          }
        }
      }
      iVar3 = iVar5 * 0xc;
    } while (iVar5 < 4);
    iVar2 = iVar6 * 0x30;
  } while (iVar6 < 2);
  if (*(int *)(iVar4 + 0x7c) != 0) {
    puVar1 = *(u32 **)(iVar4 + 0x74);
    while (puVar1 != (u32 *)0x0) {
      func_00120A7C__00121270(param_1,puVar1,param_2);
      if (puVar1 != (u32 *)0x0) {
        puVar1 = (u32 *)*puVar1;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121270);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0040FFA8__001213B8(void *) __asm__("func_0040FFA8");

extern "C" bool func_001213B8(s32 param_1, char *p) {
  bool r = false;
  if (p != NULL) {
    bool ok = false;
    if (*(int *)(p + 0xc) != 0) {
      ok = func_0040FFA8__001213B8(p + 0xc) != 0;
    }
    if (ok) {
      r = *(char *)(p + 0x2c) != 0;
    }
  }
  return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_001213B8);
#endif

struct N_00121418 { N_00121418 *next; };
struct IB_00121418 {
    N_00121418 *node;
    IB_00121418(N_00121418 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_00121418 &x) const { return node != x.node; }
};
struct I_00121418 : IB_00121418 {
    I_00121418(N_00121418 *x) : IB_00121418(x) {}
    I_00121418(const I_00121418 &x) : IB_00121418(x.node) {}
    I_00121418 &operator++() { incr(); return *this; }
};
extern "C" s32 func_00121418(void *arg0, N_00121418 *arg1) {
    for (I_00121418 it(M2C_FIELD(arg0, N_00121418 **, 0x74)); it != I_00121418(0); ++it) {
        if (it.node == arg1)
            return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.96, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" s32 func_0040FFA8__0012146C(void *) __asm__("func_0040FFA8");
extern "C" void func_0011F468__0012146C(M2C_UNK *, f32) __asm__("func_0011F468");
extern "C" s32 func_0058E6C8__0012146C(M2C_UNK *) __asm__("func_0058E6C8");

extern "C" s32 func_0012146C(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    M2C_UNK * &sp0 = *(M2C_UNK * *)(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    M2C_UNK * &sp20 = *(M2C_UNK * *)(_sm2f + 0x20);
    M2C_UNK *temp_4;
    M2C_UNK *temp_4_2;
    f32 temp_f21;
    f32 var_f20;
    f32 var_f20_2;
    s32 temp_16;
    s32 temp_2_3;
    s32 var_20;
    s32 var_21;
    s32 var_3;
    s32 var_5;
    s32 var_5_2;
    void *temp_2;
    void *temp_2_2;

    temp_16 = arg1 != 1;
    temp_2 = (temp_16 * 0x30) + arg0 + 0x88;
    var_21 = 0;
    var_5 = 0;
    if (M2C_FIELD(temp_2, s32 *, 0xC) == 0) {
        goto block_2;
    }
    var_5 = func_0040FFA8__0012146C(temp_2 + 0xC) != 0;
block_2:
    if (var_5 != 0) {
        goto block_4;
    }
    if (*(s32 *)(arg0 + 0x80 + (temp_16 * 4)) == 0) {
        goto block_5;
    }
block_4:
    var_21 = 1;
block_5:
    var_20 = 0;
    var_5_2 = 0;
    temp_2_2 = (temp_16 * 0x30) + arg0 + 0x88;
    if (M2C_FIELD(temp_2_2, s32 *, 0xC) == 0) {
        goto block_7;
    }
    var_5_2 = func_0040FFA8__0012146C(temp_2_2 + 0xC) != 0;
block_7:
    var_3 = temp_16 * 4;
    if (var_5_2 == 0) {
        goto block_9;
    }
    var_3 = temp_16 * 4;
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__0012146C((temp_16 * 0x30) + arg0 + 0x94), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_12;
    }
block_9:
    temp_2_3 = *(s32 *)(arg0 + 0x80 + var_3);
    if (temp_2_3 == 0) {
        goto block_11;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__0012146C(temp_2_3 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_12;
    }
block_11:
    var_20 = 1;
block_12:
    if (var_21 == 0) {
        goto block_14;
    }
    if (var_20 == 0) {
        return 0;
    }
block_14:
    var_f20 = 0.0f;
    temp_4 = M2C_FIELD(((arg2 * 0xC) + ((arg1 * 0x30) + arg0)), M2C_UNK **, 0x14);
    sp10 = 0;
    sp0 = temp_4;
    if (temp_4 == NULL) {
        goto block_26;
    }
loop_16:
    if (M2C_FIELD(sp0, s8 *, 0x2C) == 0) {
        goto block_23;
    }
    func_0011F468__0012146C(sp0, fparg0);
    if (!(M2C_FIELD(sp0, f32 *, 0x20) > 0.0f)) {
        goto block_23;
    }
    if (var_21 == 0) {
        goto block_21;
    }
    if (var_20 == 0) {
        goto block_23;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__0012146C((u8 *) sp0 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_22;
    }
block_21:
    var_f20 += M2C_FIELD(sp0, f32 *, 0x20);
block_22:
block_23:
    if (sp0 == NULL) {
        goto block_25;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_25:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_16;
    }
block_26:
    if (!(var_f20 > 0.0f)) {
        goto block_38;
    }
    temp_4_2 = M2C_FIELD(((arg2 * 0xC) + ((arg1 * 0x30) + arg0)), M2C_UNK **, 0x14);
    sp0 = temp_4_2;
    sp20 = temp_4_2;
    temp_f21 = (f32) func_0058E6C8__0012146C(temp_4_2) * 4.656613e-10f * var_f20;
    var_f20_2 = 0.0f;
    if ((s32) (sp0) == (s32) (sp10)) {
        goto block_38;
    }
loop_28:
    if (M2C_FIELD(sp0, s8 *, 0x2C) == 0) {
        goto block_35;
    }
    if (!(M2C_FIELD(sp0, f32 *, 0x20) > 0.0f)) {
        goto block_35;
    }
    if (var_21 == 0) {
        goto block_33;
    }
    if (var_20 == 0) {
        goto block_35;
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__0012146C((u8 *) sp0 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1)) {
        goto block_34;
    }
block_33:
    var_f20_2 += M2C_FIELD(sp0, f32 *, 0x20);
    if (temp_f21 <= var_f20_2) {
        goto block_39;
    }
block_34:
block_35:
    if (sp0 == NULL) {
        goto block_37;
    }
    sp0 = M2C_FIELD(sp0, M2C_UNK **, 0);
block_37:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_28;
    }
block_38:
    return 0;
block_39:
    return (s32) sp0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_0012146C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_0012178C);

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* ghidra */
typedef void code__00121CD0(...);
extern "C" s32 func_0058F890__00121CD0(s32, s32) __asm__("func_0058F890");

extern "C" u32 * func_00121CD0(int param_1,s32 param_2) {
  u32 *puVar1;
  s32 lVar2;
  u32 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = 0;
  do {
    iVar4 = 0;
    puVar3 = (u32 *)(iVar5 + param_1 + 0x14);
    do {
      puVar1 = (u32 *)*puVar3;
      while (puVar1 != (u32 *)0x0) {
        lVar2 = func_0058F890__00121CD0(puVar1[10] + 0x60,param_2);
        if (lVar2 == 0) {
          return puVar1;
        }
        if (puVar1 != (u32 *)0x0) {
          puVar1 = (u32 *)*puVar1;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar4 < 4);
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x30;
  } while (iVar6 < 2);
  return (u32 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00120A7C", func_00121CD0);
#endif

extern "C" s32 func_00121DA4(s32 arg0, s32 arg1) {
    return arg1 == 0 ? 5 : 6;
}
