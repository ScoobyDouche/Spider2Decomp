#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001D84B0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_001D84B0__002DE2EC(void *, s32, s32) __asm__("func_001D84B0");
extern "C" void func_002B0170__002DE2EC(void *, s32, s32, s32, s32) __asm__("func_002B0170");
extern "C" void func_002B0A30__002DE2EC(void *, s32, s32, s32, s32) __asm__("func_002B0A30");
extern "C" void func_002B9A54__002DE2EC(void *, s32) __asm__("func_002B9A54");
extern "C" void func_00339178__002DE2EC(void *, s32, s32, void *) __asm__("func_00339178");
extern "C" void * func_0037DB3C__002DE2EC(void *) __asm__("func_0037DB3C");
extern "C" void func_0037DBB0__002DE2EC(void *, s32) __asm__("func_0037DBB0");
extern "C" void func_003973B8__002DE2EC(void *, s32) __asm__("func_003973B8");
extern "C" M2C_UNK D_005E2100__002DE2EC __asm__("D_005E2100");
extern "C" f32 D_00659EC4__002DE2EC __asm__("D_00659EC4");
extern "C" f32 D_00659F00__002DE2EC __asm__("D_00659F00");
extern "C" f32 D_00659F04__002DE2EC __asm__("D_00659F04");

extern "C" void func_002DE2EC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_2_4;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_2;
    M2C_UNK *var_4;
    s32 temp_2_3;
    s32 var_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_16_7;
    void *temp_16_8;
    void *temp_18;
    void *temp_2;
    void *temp_2_5;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    func_001D84B0__002DE2EC(arg0, arg1, arg2);
    temp_18 = arg0 + 0x308;
    M2C_FIELD(arg0, s32 *, 0x600) = 0;
    M2C_FIELD(arg0, s32 *, 0x5FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x59C) = 0;
    func_002B9A54__002DE2EC(arg0, arg2);
    temp_4 = arg0 + 0x168;
    func_00339178__002DE2EC(temp_4, arg1, (s32) temp_4, (void *) arg4);
    temp_4_2 = arg0 + 0x1D0;
    func_00339178__002DE2EC(temp_4_2, arg1, (s32) temp_4_2, (void *) arg4);
    temp_4_3 = arg0 + 0x238;
    func_00339178__002DE2EC(temp_4_3, arg1, (s32) temp_4_3, (void *) arg4);
    temp_4_4 = arg0 + 0x2A0;
    func_00339178__002DE2EC(temp_4_4, arg1, (s32) temp_4_4, (void *) arg4);
    if (temp_18 != NULL) {
        M2C_FIELD(temp_18, s32 *, 0xC) = 0;
        M2C_FIELD(temp_18, s32 *, 4) = 1;
        M2C_FIELD(temp_18, s32 *, 0x10) = 0;
        M2C_FIELD(temp_18, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x308) = 4;
        func_003973B8__002DE2EC(temp_18, 0);
        M2C_FIELD(temp_18, s32 *, 0x18) = 0;
        M2C_FIELD(temp_18, s32 *, 0x14) = 0;
        M2C_FIELD(temp_18, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_18, s32 *, 0x20) = 0;
        M2C_FIELD(temp_18, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_18, s16 *, 0x28) = 0;
    }
    temp_16 = arg0 + 0x334;
    if (temp_16 != NULL) {
        M2C_FIELD(temp_16, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16, s32 *, 4) = 1;
        M2C_FIELD(temp_16, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x334) = 4;
        func_003973B8__002DE2EC(temp_16, 0);
        M2C_FIELD(temp_16, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_16, s32 *, 0x20) = 0;
        M2C_FIELD(temp_16, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16, s16 *, 0x28) = 0;
    }
    temp_16_2 = arg0 + 0x360;
    if (temp_16_2 != NULL) {
        M2C_FIELD(temp_16_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16_2, s32 *, 4) = 1;
        M2C_FIELD(temp_16_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16_2, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x360) = 4;
        func_003973B8__002DE2EC(temp_16_2, 0);
        M2C_FIELD(temp_16_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16_2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16_2, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_16_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_16_2, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16_2, s16 *, 0x28) = 0;
    }
    temp_16_3 = arg0 + 0x38C;
    if (temp_16_3 != NULL) {
        M2C_FIELD(temp_16_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16_3, s32 *, 4) = 1;
        M2C_FIELD(temp_16_3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16_3, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x38C) = 4;
        func_003973B8__002DE2EC(temp_16_3, 0);
        M2C_FIELD(temp_16_3, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16_3, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16_3, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_16_3, s32 *, 0x20) = 0;
        M2C_FIELD(temp_16_3, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16_3, s16 *, 0x28) = 0;
    }
    temp_16_4 = arg0 + 0x3B8;
    if (temp_16_4 != NULL) {
        M2C_FIELD(temp_16_4, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16_4, s32 *, 4) = 1;
        M2C_FIELD(temp_16_4, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16_4, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x3B8) = 4;
        func_003973B8__002DE2EC(temp_16_4, 0);
        M2C_FIELD(temp_16_4, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16_4, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16_4, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_16_4, s32 *, 0x20) = 0;
        M2C_FIELD(temp_16_4, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16_4, s16 *, 0x28) = 0;
    }
    temp_16_5 = arg0 + 0x3E4;
    if (temp_16_5 != NULL) {
        M2C_FIELD(temp_16_5, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16_5, s32 *, 4) = 1;
        M2C_FIELD(temp_16_5, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16_5, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x3E4) = 4;
        func_003973B8__002DE2EC(temp_16_5, 0);
        M2C_FIELD(temp_16_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16_5, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16_5, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_16_5, s32 *, 0x20) = 0;
        M2C_FIELD(temp_16_5, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16_5, s16 *, 0x28) = 0;
    }
    temp_16_6 = arg0 + 0x410;
    if (temp_16_6 != NULL) {
        M2C_FIELD(temp_16_6, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16_6, s32 *, 4) = 1;
        M2C_FIELD(temp_16_6, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16_6, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x410) = 4;
        func_003973B8__002DE2EC(temp_16_6, 0);
        M2C_FIELD(temp_16_6, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16_6, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16_6, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_16_6, s32 *, 0x20) = 0;
        M2C_FIELD(temp_16_6, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16_6, s16 *, 0x28) = 0;
    }
    temp_16_7 = arg0 + 0x43C;
    if (temp_16_7 != NULL) {
        M2C_FIELD(temp_16_7, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16_7, s32 *, 4) = 1;
        M2C_FIELD(temp_16_7, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16_7, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x43C) = 4;
        func_003973B8__002DE2EC(temp_16_7, 0);
        M2C_FIELD(temp_16_7, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16_7, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16_7, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_16_7, s32 *, 0x20) = 0;
        M2C_FIELD(temp_16_7, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16_7, s16 *, 0x28) = 0;
    }
    temp_6 = arg0 + 0x4C4;
    if (temp_6 != NULL) {
        M2C_FIELD(arg0, s8 *, 0x4F0) = 0;
        M2C_FIELD(arg0, s8 *, 0x4F1) = 0;
        M2C_FIELD(arg0, s32 *, 0x4C4) = 1;
        M2C_FIELD(temp_6, s32 *, 4) = 5;
        M2C_FIELD(temp_6, s32 *, 8) = 0;
        M2C_FIELD(arg0, s8 *, 0x4F1) = 1;
        M2C_FIELD(temp_6, f32 *, 0x20) = (f32) D_00659F00__002DE2EC;
        M2C_FIELD(temp_6, f32 *, 0x14) = (f32) D_00659F04__002DE2EC;
        M2C_FIELD(temp_6, s32 *, 0x24) = 0;
        M2C_FIELD(temp_6, s32 *, 0x10) = 0;
        M2C_FIELD(temp_6, s32 *, 0xC) = 0;
        M2C_FIELD(temp_6, s32 *, 0x18) = 0;
        M2C_FIELD(temp_6, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_6, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s8 *, 0x4F0) = 0;
    }
    temp_6_2 = arg0 + 0x4F4;
    if (temp_6_2 != NULL) {
        M2C_FIELD(arg0, s8 *, 0x520) = 0;
        M2C_FIELD(arg0, s8 *, 0x521) = 0;
        M2C_FIELD(arg0, s32 *, 0x4F4) = 1;
        M2C_FIELD(temp_6_2, s32 *, 4) = 5;
        M2C_FIELD(temp_6_2, s32 *, 8) = 0;
        M2C_FIELD(arg0, s8 *, 0x521) = 1;
        M2C_FIELD(temp_6_2, f32 *, 0x20) = (f32) D_00659F00__002DE2EC;
        M2C_FIELD(temp_6_2, f32 *, 0x14) = (f32) D_00659F04__002DE2EC;
        M2C_FIELD(temp_6_2, s32 *, 0x24) = 0;
        M2C_FIELD(temp_6_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_6_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_6_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_6_2, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_6_2, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s8 *, 0x520) = 0;
    }
    temp_6_3 = arg0 + 0x494;
    if (temp_6_3 != NULL) {
        M2C_FIELD(arg0, s8 *, 0x4C0) = 0;
        M2C_FIELD(arg0, s8 *, 0x4C1) = 0;
        M2C_FIELD(arg0, s32 *, 0x494) = 1;
        M2C_FIELD(temp_6_3, s32 *, 4) = 5;
        M2C_FIELD(temp_6_3, s32 *, 8) = 0;
        M2C_FIELD(arg0, s8 *, 0x4C1) = 1;
        M2C_FIELD(temp_6_3, f32 *, 0x20) = (f32) D_00659F00__002DE2EC;
        M2C_FIELD(temp_6_3, f32 *, 0x14) = (f32) D_00659F04__002DE2EC;
        M2C_FIELD(temp_6_3, s32 *, 0x24) = 0;
        M2C_FIELD(temp_6_3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_6_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_6_3, s32 *, 0x18) = 0;
        M2C_FIELD(temp_6_3, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_6_3, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s8 *, 0x4C0) = 0;
    }
    temp_16_8 = arg0 + 0x468;
    if (temp_16_8 != NULL) {
        M2C_FIELD(temp_16_8, s32 *, 0xC) = 0;
        M2C_FIELD(temp_16_8, s32 *, 4) = 1;
        M2C_FIELD(temp_16_8, s32 *, 0x10) = 0;
        M2C_FIELD(temp_16_8, s16 *, 0x2A) = 0;
        M2C_FIELD(arg0, s32 *, 0x468) = 4;
        func_003973B8__002DE2EC(temp_16_8, 0);
        M2C_FIELD(temp_16_8, s32 *, 0x18) = 0;
        M2C_FIELD(temp_16_8, s32 *, 0x14) = 0;
        M2C_FIELD(temp_16_8, f32 *, 0x24) = (f32) D_00659EC4__002DE2EC;
        M2C_FIELD(temp_16_8, s32 *, 0x20) = 0;
        M2C_FIELD(temp_16_8, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_16_8, s16 *, 0x28) = 0;
    }
    temp_4_5 = arg0 + 0x528;
    func_002B0A30__002DE2EC(temp_4_5, arg1, (s32) arg0, (s32) temp_4_5, arg4);
    temp_4_6 = arg0 + 0x564;
    func_002B0170__002DE2EC(temp_4_6, arg1, (s32) arg0, (s32) temp_4_6, arg4);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x1CC)(arg0 + M2C_FIELD(temp_2, s16 *, 0x1C8));
    M2C_FIELD(arg0, s32 *, 0x768) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F0) = 4;
    M2C_FIELD(arg0, s32 *, 0x764) = -1;
    if (M2C_FIELD(&D_005E2100__002DE2EC, M2C_UNK **, 4) == NULL) {
        if ((M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0x18) != 0) || (var_2 = NULL, (M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0x14) <= 0))) {
            temp_3 = M2C_FIELD(M2C_FIELD(&D_005E2100__002DE2EC, void **, 0x1C), void **, 4);
            temp_2_2 = M2C_FIELD(temp_3, M2C_UNK *(**)(void *, s32, s32, void *), 0xC)(M2C_FIELD(&D_005E2100__002DE2EC, void **, 0x1C) + M2C_FIELD(temp_3, s16 *, 8), (M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 8) * M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0x10)) + M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0xC) + 4, M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0xC), M2C_FIELD(&D_005E2100__002DE2EC, void **, 0x1C));
            *temp_2_2 = M2C_FIELD(&D_005E2100__002DE2EC, M2C_UNK **, 0);
            M2C_FIELD(&D_005E2100__002DE2EC, M2C_UNK **, 0) = temp_2_2;
            temp_2_3 = M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0x10) - 1;
            temp_3_2 = ((s32) temp_2_2 + 4 & (s32) (-M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0xC))) + M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0xC);
            var_4 = temp_3_2;
            if (temp_2_3 > 0) {
                var_5 = temp_2_3;
                do {
                    temp_2_4 = (M2C_UNK *) ((s32) var_4 + M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 8));   /* byte stride */
                    var_5 -= 1;
                    *var_4 = temp_2_4;
                    var_4 = temp_2_4;
                } while (var_5 != 0);
            }
            *var_4 = M2C_FIELD(&D_005E2100__002DE2EC, M2C_UNK **, 4);
            M2C_FIELD(&D_005E2100__002DE2EC, M2C_UNK **, 4) = temp_3_2;
            M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0x14) = (s32) (M2C_FIELD(&D_005E2100__002DE2EC, s32 *, 0x14) + 1);
            goto block_31;
        }
    } else {
block_31:
        var_2 = M2C_FIELD(&D_005E2100__002DE2EC, M2C_UNK **, 4);
        M2C_FIELD(&D_005E2100__002DE2EC, M2C_UNK **, 4) = (M2C_UNK *) *var_2;
    }
    temp_2_5 = func_0037DB3C__002DE2EC(var_2);
    if (temp_2_5 != NULL) {
        func_0037DBB0__002DE2EC(temp_2_5, 3);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DE2EC", func_002DE2EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* ghidra */
typedef s32 code_002DE8D0(...);
extern "C" s32 func_00175124__002DE8D0(s32) __asm__("func_00175124");
extern "C" void func_00177A38__002DE8D0(void *, s32, s32, s32) __asm__("func_00177A38");
extern "C" s32 func_0031C2D4__002DE8D0(s32) __asm__("func_0031C2D4");
extern "C" s32 func_003244C0__002DE8D0(s32, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__002DE8D0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002DE8D0(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__002DE8D0(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FE40__002DE8D0(void *) __asm__("func_0040FE40");
extern "C" s32 func_00457A7C__002DE8D0(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__002DE8D0(s32, s32) __asm__("func_00457DD0");

extern "C" u32 func_002DE8D0(int param_1) {
  u32 uVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  int *piVar5;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_a0)[4] = *(u32 (*)[4])(_frame + 0x0);
  u32 (&auStack_90)[4] = *(u32 (*)[4])(_frame + 0x10);
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x20);
  u8 (&auStack_70)[32] = *(u8 (*)[32])(_frame + 0x30);
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x50);
  
  lVar2 = func_0040FD8C__002DE8D0(param_1 + 0x6f4);
  uVar1 = 0xffffffff;
  if (lVar2 != 0) {
    piVar5 = (int *)lVar2;
    if ((piVar5[1] & 4U) == 0) {
      lVar3 = (**(code_002DE8D0 **)(*piVar5 + 0xbc))((int)piVar5 + (int)*(short *)(*piVar5 + 0xb8));
      lVar2 = 0;
      if (lVar3 != 0) {
        auStack_50[0] = *(u32 *)(piVar5[0x34] + 0x24);
        lVar2 = func_0040FE40__002DE8D0(auStack_50);
      }
    }
    lVar3 = func_00175124__002DE8D0(*(u32 *)(param_1 + 0x6f4));
    func_00457A7C__002DE8D0(auStack_a0);
    func_00457A7C__002DE8D0(auStack_90);
    func_00457A7C__002DE8D0(auStack_80);
    if (lVar3 != 0) {
      func_00177A38__002DE8D0(lVar3,auStack_a0,auStack_90,auStack_80);
    }
    func_003B239C__002DE8D0(auStack_70);
    func_003B2608__002DE8D0(auStack_70,auStack_a0[0],0x2c);
    lVar3 = func_003244C0__002DE8D0(lVar2,auStack_70,1);
    func_003B239C__002DE8D0(auStack_70);
    func_003B2608__002DE8D0(auStack_70,auStack_90[0],0x2c);
    lVar4 = func_003244C0__002DE8D0(lVar2,auStack_70,1);
    func_003B239C__002DE8D0(auStack_70);
    func_003B2608__002DE8D0(auStack_70,auStack_80[0],0x2c);
    func_003244C0__002DE8D0(lVar2,auStack_70,1);
    lVar2 = func_0031C2D4__002DE8D0(param_1 + 0x6f8);
    if (lVar2 == lVar3) {
      func_00457DD0__002DE8D0(auStack_80,2);
      func_00457DD0__002DE8D0(auStack_90,2);
      func_00457DD0__002DE8D0(auStack_a0,2);
      uVar1 = 0;
    }
    else {
      lVar2 = func_0031C2D4__002DE8D0(param_1 + 0x6f8);
      if (lVar2 == lVar4) {
        func_00457DD0__002DE8D0(auStack_80,2);
        func_00457DD0__002DE8D0(auStack_90,2);
        func_00457DD0__002DE8D0(auStack_a0,2);
        uVar1 = 1;
      }
      else {
        func_00457DD0__002DE8D0(auStack_80,2);
        func_00457DD0__002DE8D0(auStack_90,2);
        func_00457DD0__002DE8D0(auStack_a0,2);
        uVar1 = 2;
      }
    }
  }
  return uVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002DE2EC", func_002DE8D0);
#endif
