#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0034CDFC(...);
extern "C" s32 func_00457A7C__0034CDFC(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0034CDFC(s32, s32) __asm__("func_00457E60");

extern "C" u8 D_00651D58__0034CDFC __asm__("D_00651D58");
extern "C" s32 func_0034CDFC(s32 param_1) {
  u32 *puVar1;
  
  puVar1 = (u32 *)param_1;
  func_00457A7C__0034CDFC(puVar1 + 4);
  func_00457E60__0034CDFC(puVar1 + 4,((s32)&D_00651D58__0034CDFC));
  *puVar1 = 7;
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[7] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034CDFC);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__0034CE64(s32) __asm__("func_003C7EF0");
extern "C" void func_00457DD0__0034CE64(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0034CE64(void *arg0, s32 arg1) {
    func_003C7EF0__0034CE64(M2C_FIELD(arg0, s32 *, 0x1C));
    func_00457DD0__0034CE64((s32) (arg0 + 0x10), 2);
    if (arg1 & 1) {
        func_003C7EF0__0034CE64((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0034DB68__0034CEB8(void *, f32, f32) __asm__("func_0034DB68");
extern "C" f32 func_0034DE78__0034CEB8(void *, s32, f32) __asm__("func_0034DE78");
extern "C" void func_003C7F0C__0034CEB8(s32) __asm__("func_003C7F0C");
extern "C" s32 func_00457AB0__0034CEB8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034CEB8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0034CEB8(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_004580C8__0034CEB8(void *, s32, s32) __asm__("func_004580C8");
extern "C" s32 func_003C7EC8__0034CEB8(s32) __asm__("func_003C7EC8");

extern "C" void func_0034CEB8(void *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    f32 sp0;
    s32 sp4;
    M2C_UNK sp10[4];
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 var_3;
    s32 var_4_2;
    s32 var_5;
    void *var_4;

    func_00457E14__0034CEB8((s32) (arg0 + 0x10), (void *) arg1);
    sp0 = 0.0f;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    sp4 = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = sp0;
    M2C_FIELD(arg0, f32 *, 4) = sp0;
    M2C_FIELD(arg0, f32 *, 8) = sp0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    var_5 = 0;
    if (*M2C_FIELD(arg0, s8 **, 0x10) == 0) {
        goto block_6;
    }
    var_4 = arg0 + 0x10;
loop_2:
    var_5 = func_004580C8__0034CEB8(var_4, var_5, 0x7E);
    if (var_5 < 0) {
        goto block_4;
    }
    var_5 += 1;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 2);
block_4:
    if (*M2C_FIELD(arg0, s8 **, 0x10) == 0) {
        goto block_6;
    }
    var_4 = arg0 + 0x10;
    if (var_5 >= 0) {
        goto loop_2;
    }
block_6:
    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_4 == 0) {
        goto block_8;
    }
    func_003C7F0C__0034CEB8(temp_4);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
block_8:
    temp_16 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_16 > 0) {
        goto block_10;
    }
    goto block_15;
block_10:
    temp_2 = func_003C7EC8__0034CEB8(temp_16 * 4);
    var_4_2 = temp_16 - 1;
    var_3 = temp_2;
    if (temp_16 == 0) {
        goto block_14;
    }
loop_13:
    M2C_FIELD(var_3, s16 *, 0) = 0;
    var_4_2 -= 1;
    M2C_FIELD(var_3, s16 *, 2) = 0;
    var_3 += 4;
    if (var_4_2 != -1) {
        goto loop_13;
    }
block_14:
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_2;
    func_0034DB68__0034CEB8(arg0, fparg0, fparg1);
    goto block_16;
block_15:
    func_00457AB0__0034CEB8((s32) sp10, (s32) M2C_FIELD(arg0, s8 **, 0x10), -1);
    M2C_FIELD(arg0, f32 *, 0xC) = func_0034DE78__0034CEB8(sp10, M2C_FIELD(arg0, s32 *, 0), fparg0);
block_16:
    func_00457DD0__0034CEB8(arg1, 2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034CEB8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034D024);

extern "C" void func_0034D34C(void *arg0, f32 fparg0) {
    s32 temp_4;
    s32 var_5;
    void *temp_4_2;

    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            temp_4 = var_5 * 4;
            var_5 += 1;
            temp_4_2 = temp_4 + M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(temp_4_2, s16 *, 2) = (s16) (s32) ((f32) M2C_FIELD(temp_4_2, s16 *, 2) * fparg0);
        } while (var_5 < M2C_FIELD(arg0, s32 *, 0x20));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
extern "C" s32 func_0058C1C0__0034D3A0(s8 *) __asm__("func_0058C1C0");

extern "C" s32 func_0034D3A0(u8 *arg0, s8 *arg1, s32 *arg2, s32 arg3, s32 *arg4) {
    s32 temp_2;
    s32 var_7;
    s8 *var_5;
    u8 *var_4;
    u8 temp_6;

    temp_2 = func_0058C1C0__0034D3A0(arg1);
    var_7 = 0;
    if (temp_2 > 0) {
        var_5 = arg1;
        var_4 = arg0;
loop_2:
        temp_6 = *var_4;
        if ((s8) temp_6 != *var_5) {
            if (((u32) (temp_6 - 0x41) >= 0x1AU) || (*var_5 != ((s8) temp_6 + 0x20))) {
                return 0;
            }
            goto block_7;
        }
        if ((s8) temp_6 != 0) {
block_7:
            var_7 += 1;
            var_5 += 1;
            var_4 += 1;
            if (var_7 >= temp_2) {
                goto block_8;
            }
            goto loop_2;
        }
        goto block_8;
    }
block_8:
    *arg2 = arg3;
    *arg4 = temp_2;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034CDFC", func_0034D3A0);
#endif
