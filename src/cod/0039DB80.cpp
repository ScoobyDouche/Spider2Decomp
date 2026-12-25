#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 134/134 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00303644__0039DB80(void *, s32) __asm__("func_00303644");
extern "C" s32 func_0030A308__0039DB80(void) __asm__("func_0030A308");
extern "C" void func_00339178__0039DB80(s32, s32, s32, s32) __asm__("func_00339178");
extern "C" void func_0033A5C4__0039DB80(void *, s32, s32, void *) __asm__("func_0033A5C4");
extern "C" void func_0039A4E8__0039DB80(s32, s32, s32, s32, s32) __asm__("func_0039A4E8");
extern "C" void func_0039AA88__0039DB80(s32) __asm__("func_0039AA88");
extern "C" void func_003B239C__0039DB80(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0039DB80(void *, void *) __asm__("func_003B23C4");
extern "C" s32 * func_0042FB9C__0039DB80(s32, void *, s32, void *, s32, s32, void *) __asm__("func_0042FB9C");
extern "C" s32 func_00457A7C__0039DB80(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__0039DB80(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0039DB80(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__0039DB80(s32, s32) __asm__("func_00457E60");
extern "C" s32 D_005E2710__0039DB80 __asm__("D_005E2710");
extern "C" M2C_UNK D_00659BD8__0039DB80 __asm__("D_00659BD8");
extern "C" M2C_UNK D_00685CC0__0039DB80 __asm__("D_00685CC0");

extern "C" void func_0039DB80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    M2C_UNK sp20[8];
    M2C_UNK sp40[4];
    M2C_UNK sp50[4];
    M2C_UNK sp60[4];
    s32 sp70;
    s32 sp74;
    s32 sp78;
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    s32 *temp_16_3;
    s32 *temp_16_5;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_4;
    s32 temp_17;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_2_10;
    s32 temp_2_11;
    s32 temp_2_12;
    s32 temp_2_13;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_4_9;
    s32 temp_5;
    s32 var_19;
    u32 temp_2;
    u32 temp_2_14;
    u32 temp_2_4;
    u32 temp_2_7;
    void *temp_3_4;

    temp_16 = arg0 + 0x360;
    if (temp_16 != 0) {
        func_00457A7C__0039DB80(temp_16);
    }
    temp_17 = arg0 + 0x36C;
    var_19 = arg0 + 0x420;
    if (temp_17 != 0) {
        func_00457A7C__0039DB80(temp_17);
        var_19 = arg0 + 0x420;
    }
    if (var_19 != 0) {
        func_00457A7C__0039DB80(var_19);
    }
    func_0039AA88__0039DB80(arg0);
    func_0033A5C4__0039DB80((void *) arg0, arg1, arg2, (void *) arg3);
    temp_4 = arg0 + 0x158;
    func_00339178__0039DB80(temp_4, arg1, temp_4, arg3);
    temp_4_2 = arg0 + 0x1C0;
    func_00339178__0039DB80(temp_4_2, arg1, temp_4_2, arg3);
    temp_4_3 = arg0 + 0x228;
    func_00339178__0039DB80(temp_4_3, arg1, temp_4_3, arg3);
    temp_4_4 = arg0 + 0x290;
    func_00339178__0039DB80(temp_4_4, arg1, temp_4_4, arg3);
    temp_4_5 = arg0 + 0x2F8;
    func_00339178__0039DB80(temp_4_5, arg1, temp_4_5, arg3);
    temp_4_6 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 4 - (temp_4_6 & 3);
    if (temp_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_6 + temp_2);
    }
    temp_2_2 = M2C_FIELD(arg3, s32 *, 4);
    sp70 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
    temp_2_3 = temp_2_2 + 4;
    M2C_FIELD(arg3, s32 *, 4) = temp_2_3;
    func_00457E60__0039DB80(temp_16, temp_2_3);
    temp_4_7 = M2C_FIELD(arg3, s32 *, 4) + sp70;
    temp_2_4 = 4 - (temp_4_7 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_7;
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_7 + temp_2_4);
    }
    temp_2_5 = M2C_FIELD(arg3, s32 *, 4);
    sp74 = M2C_UNALIGNED32(M2C_FIELD(temp_2_5, M2C_UNK *, 0));
    temp_2_6 = temp_2_5 + 4;
    M2C_FIELD(arg3, s32 *, 4) = temp_2_6;
    func_00457E60__0039DB80(temp_17, temp_2_6);
    temp_4_8 = M2C_FIELD(arg3, s32 *, 4) + sp74;
    temp_2_7 = 4 - (temp_4_8 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_8;
    if (temp_2_7 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_8 + temp_2_7);
    }
    temp_2_8 = M2C_FIELD(arg3, s32 *, 4);
    sp78 = M2C_UNALIGNED32(M2C_FIELD(temp_2_8, M2C_UNK *, 0));
    temp_2_9 = temp_2_8 + 4;
    M2C_FIELD(arg3, s32 *, 4) = temp_2_9;
    func_00457E60__0039DB80(var_19, temp_2_9);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + sp78);
    func_003B239C__0039DB80(sp);
    temp_2_10 = M2C_FIELD(arg3, s32 *, 4);
    M2C_ULD((*(s8 *)((u8 *)sp + 0x0))) = M2C_UFIELD(temp_2_10, 0);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x8))) = M2C_UFIELD(temp_2_10, 8);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x10))) = M2C_UFIELD(temp_2_10, 0x10);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x18))) = M2C_UFIELD(temp_2_10, 0x18);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_2_10 + 0x20);
    if ((*(s8 *)((u8 *)sp + 0x0)) != 0) {
        temp_16_2 = func_0030A308__0039DB80();
        func_003B239C__0039DB80(sp20);
        if ((s32) (temp_16_2) != (s32) (sp20)) {
            func_003B23C4__0039DB80(sp20, (void *) temp_16_2);
        }
        temp_18 = D_005E2710__0039DB80 + 0xA8;
        func_00457AB0__0039DB80((s32) sp40, (s32) sp, -1);
        func_00457AB0__0039DB80((s32) sp50, (s32) &D_00659BD8__0039DB80, -1);
        temp_16_3 = func_0042FB9C__0039DB80(temp_18, sp40, (s32) sp20, &D_00685CC0__0039DB80, (s32) sp50, 1, NULL);
        func_00457DD0__0039DB80((s32) sp50, 2);
        func_00457DD0__0039DB80((s32) sp40, 2);
        if (temp_16_3 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) & 0xFFFF7FFF);
            temp_2_11 = M2C_FIELD(temp_16_3, s32 *, 0);
            M2C_FIELD(temp_2_11, M2C_UNK (**)(void *, M2C_UNK), 0x74)((void *)temp_16_3 + M2C_FIELD(temp_2_11, s16 *, 0x70), 0);
            temp_2_12 = M2C_FIELD(temp_16_3, s32 *, 0);
            temp_7 = M2C_FIELD(temp_2_12, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
            temp_7((void *)temp_16_3 + M2C_FIELD(temp_2_12, s16 *, 0x78), 0, 0);
            temp_3 = M2C_FIELD(temp_16_3, s32 *, 0);
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((void *)temp_16_3 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
                temp_3_2 = M2C_FIELD(temp_16_3, s32 *, 0);
                func_00303644__0039DB80(M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)((void *)temp_16_3 + M2C_FIELD(temp_3_2, s16 *, 0x230)), 0);
            }
            M2C_FIELD(arg0, s32 *, 0x3C0) = (s32) M2C_FIELD(temp_16_3, s32 *, 0x38);
        } else {
            goto block_19;
        }
    } else {
block_19:
        M2C_FIELD(arg0, s32 *, 0x3C0) = 0;
    }
    temp_2_13 = M2C_FIELD(arg3, s32 *, 4);
    M2C_ULD((*(s8 *)((u8 *)sp + 0x0))) = M2C_UFIELD(temp_2_13, 0);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x8))) = M2C_UFIELD(temp_2_13, 8);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x10))) = M2C_UFIELD(temp_2_13, 0x10);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x18))) = M2C_UFIELD(temp_2_13, 0x18);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_2_13 + 0x20);
    if ((*(s8 *)((u8 *)sp + 0x0)) != 0) {
        temp_16_4 = func_0030A308__0039DB80();
        func_003B239C__0039DB80(sp20);
        if ((s32) (temp_16_4) != (s32) (sp20)) {
            func_003B23C4__0039DB80(sp20, (void *) temp_16_4);
        }
        temp_18_2 = D_005E2710__0039DB80 + 0xA8;
        func_00457AB0__0039DB80((s32) sp40, (s32) sp, -1);
        func_00457AB0__0039DB80((s32) sp60, (s32) &D_00659BD8__0039DB80, -1);
        temp_16_5 = func_0042FB9C__0039DB80(temp_18_2, sp40, (s32) sp20, &D_00685CC0__0039DB80, (s32) sp60, 0x81, NULL);
        func_00457DD0__0039DB80((s32) sp60, 2);
        func_00457DD0__0039DB80((s32) sp40, 2);
        temp_3_3 = M2C_FIELD(temp_16_5, s32 *, 0);
        if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x1AC)((void *)temp_16_5 + M2C_FIELD(temp_3_3, s16 *, 0x1A8)) != 0) {
            M2C_FIELD(arg0, s32 **, 0x400) = temp_16_5;
            temp_3_4 = M2C_FIELD(arg0, void **, 0);
            M2C_FIELD(temp_3_4, M2C_UNK (**)(s32, s32, M2C_UNK), 0x52C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x528), M2C_FIELD(temp_16_5, s32 *, 0x38), 1);
        } else {
            goto block_25;
        }
    } else {
block_25:
        M2C_FIELD(arg0, s32 **, 0x400) = NULL;
    }
    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_14 = 4 - (temp_5 & 3);
    if (temp_2_14 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2_14);
    }
    M2C_FIELD(arg0, s32 *, 0x3F8) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x10);
    temp_4_9 = M2C_FIELD(arg0, s32 *, 0x3F8);
    func_0039A4E8__0039DB80(temp_4_9, arg1, arg0, temp_4_9, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039DB80", func_0039DB80);
#endif

extern "C" void func_0039E130__0039E0C4(void *) __asm__("func_0039E130");
extern "C" void *D_005E26EC__0039E0C4 __asm__("D_005E26EC");
extern "C" void *D_005E26F0__0039E0C4 __asm__("D_005E26F0");

extern "C" void func_0039E0C4(void *arg0) {
    s32 var_3;
    void *temp_2;

    func_0039E130__0039E0C4(arg0);
    var_3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0xDA) == 0) {
        var_3 = M2C_FIELD(arg0, s8 *, 0xD8) == 0;
    }
    if (var_3 != 0) {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E26F0__0039E0C4;
        D_005E26F0__0039E0C4 = arg0;
    } else {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E26EC__0039E0C4;
        D_005E26EC__0039E0C4 = arg0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xD0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 0xD4) = arg0;
    }
}

/* ghidra */
typedef void code_0039E130(...);
extern "C" int D_005E26EC__0039E130 __asm__("D_005E26EC");
extern "C" int D_005E26F0__0039E130 __asm__("D_005E26F0");

extern "C" void func_0039E130(int param_1) {
  int iVar1;
  
  if (!(*(int *)(param_1 + 0xd4) == 0)) {
    *(u32 *)(*(int *)(param_1 + 0xd4) + 0xd0) = *(u32 *)(param_1 + 0xd0);
  }
  else {
    if (D_005E26EC__0039E130 == param_1) {
      D_005E26EC__0039E130 = *(int *)(param_1 + 0xd0);
    }
    else {
      if (D_005E26F0__0039E130 != param_1) {
        iVar1 = *(int *)(param_1 + 0xd0);
        goto LAB_0039e178;
      }
      D_005E26F0__0039E130 = *(int *)(param_1 + 0xd0);
    }
  }
  iVar1 = *(int *)(param_1 + 0xd0);
LAB_0039e178:
  if (iVar1 == 0) {
    *(u32 *)(param_1 + 0xd4) = 0;
  }
  else {
    *(u32 *)(iVar1 + 0xd4) = *(u32 *)(param_1 + 0xd4);
    *(u32 *)(param_1 + 0xd4) = 0;
  }
  *(u32 *)(param_1 + 0xd0) = 0;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" u8 *D_005E26F0__0039E194 __asm__("D_005E26F0");
extern "C" u8 *D_005E2710__0039E194 __asm__("D_005E2710");

extern "C" void func_0039E194(f32 delta) {
    typedef s32 (*HasSettings)(void *);
    typedef u8 *(*GetSettings)(void *);
    typedef void (*Update)(void *, f32);

    u8 *next = D_005E26F0__0039E194;
    while (next) {
        u8 *item = next;
        next = *(u8 **)(item + 0xD0);
        u8 *table = *(u8 **)item;
        u8 *slot = table + 0x330;
        u8 *target = item + *(s16 *)slot;

        u8 *settings = 0;
        HasSettings has = *(HasSettings *)(table + 0x1FC);
        if (has(item + *(s16 *)(table + 0x1F8))) {
            table = *(u8 **)item;
            GetSettings get = *(GetSettings *)(table + 0x204);
            settings = get(item + *(s16 *)(table + 0x200));
        }

        s32 mode = settings ? *(s32 *)(settings + 0x2C) : 0;
        f32 scale = 1.0f;
        if (mode == 0 || mode == 2) {
            f32 *factors = (f32 *)(D_005E2710__0039E194 + 0x1A4);
            scale = factors[0] * factors[1] * factors[2];
        }
        if (mode == 1 || mode == 2)
            scale *= *(f32 *)(settings + 0xC);
        if (settings) {
            s32 extra = *(s32 *)(settings + 0x30);
            if (extra != 0 && extra != 2)
                scale *= *(f32 *)(settings + 0x10);
        }
        Update update = *(Update *)(slot + 4);
        update(target, delta * scale);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039DB80", func_0039E194);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00312A38__0039E370(void *) __asm__("func_00312A38");
extern "C" s32 * func_00313808__0039E370(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_0039E0C4__0039E370(void *) __asm__("func_0039E0C4");
extern "C" s32 D_005E1CB8__0039E370 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0065CC88__0039E370 __asm__("D_0065CC88");

extern "C" s32 *func_0039E370(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__0039E370(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0xD8) = 0;
    M2C_FIELD(arg0, s8 *, 0xD9) = 0;
    M2C_FIELD(arg0, s8 *, 0xDA) = 0;
    M2C_FIELD(arg0, s8 *, 0xDB) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xDD) = 0;
    M2C_FIELD(arg0, s8 *, 0xDE) = 0;
    M2C_FIELD(arg0, s8 *, 0xDF) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065CC88__0039E370;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    if (D_005E1CB8__0039E370 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        M2C_FIELD(arg0, s8 *, 0xDE) = 1;
        M2C_FIELD(arg0, s8 *, 0xD8) = 1;
        M2C_FIELD(arg0, f32 *, 0xEC) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x110) = -1.0f;
        M2C_FIELD(arg0, s32 *, 0xE4) = 0;
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
        M2C_FIELD(arg0, s8 *, 0xDA) = 0;
        M2C_FIELD(arg0, s8 *, 0xDF) = 0;
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        M2C_FIELD(arg0, s8 *, 0xDC) = 0;
        M2C_FIELD(arg0, s8 *, 0xD9) = 0;
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        M2C_FIELD(arg0, s32 *, 0x120) = 0;
        M2C_FIELD(arg0, s32 *, 0x124) = 0;
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
            func_00312A38__0039E370(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        func_0039E0C4__0039E370(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039DB80", func_0039E370);
#endif

extern "C" void func_002F7784__0039E474(s32, s32) __asm__("func_002F7784");
extern "C" void func_00313884__0039E474(void *, s32) __asm__("func_00313884");
extern "C" void func_0039A5D0__0039E474(void *, M2C_UNK) __asm__("func_0039A5D0");
extern "C" void func_0039E130__0039E474(void *) __asm__("func_0039E130");
extern "C" s32 func_0039E560__0039E474(void *) __asm__("func_0039E560");
extern "C" s32 func_003BABC0__0039E474(void *) __asm__("func_003BABC0");
extern "C" void func_00430ACC__0039E474(s32, s32) __asm__("func_00430ACC");
extern "C" s32 D_005E1CB8__0039E474 __asm__("D_005E1CB8");
extern "C" s32 D_005E2710__0039E474 __asm__("D_005E2710");
extern "C" M2C_UNK D_0065CC88__0039E474 __asm__("D_0065CC88");

extern "C" void func_0039E474(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065CC88__0039E474;
    if (D_005E1CB8__0039E474 == 0) {
        func_0039A5D0__0039E474(arg0, 1);
        if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
            if (func_003BABC0__0039E474(arg0 + 0xF8) != 0) {
                func_002F7784__0039E474(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0xF8));
                M2C_FIELD(arg0, s32 *, 0xF8) = 0;
            }
            if (func_003BABC0__0039E474(arg0 + 0xFC) != 0) {
                func_002F7784__0039E474(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0xFC));
                M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            }
        }
        temp_5 = M2C_FIELD(arg0, s32 *, 0x10C);
        if (temp_5 != 0) {
            func_00430ACC__0039E474(D_005E2710__0039E474 + 0xA8, temp_5);
            M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        }
        temp_2 = func_0039E560__0039E474(arg0);
        if (temp_2 != 0) {
            func_00430ACC__0039E474(D_005E2710__0039E474 + 0xA8, temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        func_0039E130__0039E474(arg0);
    }
    func_00313884__0039E474(arg0, arg1);
}

extern "C" M2C_UNK func_0040FD8C(s32);

extern "C" void func_0039E560(s32 arg0) {
    func_0040FD8C(arg0 + 0x108);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0039DB80", D_0065A3A0);
