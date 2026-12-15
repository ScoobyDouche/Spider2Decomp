#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_001C0E4C__0020DC24(void *) __asm__("func_001C0E4C");
extern "C" void func_001C12CC__0020DC24(void *, s32, s32, s32, s32, s32, s32, f32, s32, s32) __asm__("func_001C12CC");
extern "C" void func_0020D7E4__0020DC24(void *, void *) __asm__("func_0020D7E4");
extern "C" void func_0028B32C__0020DC24(void *, s32) __asm__("func_0028B32C");
extern "C" s32 func_00302E54__0020DC24(void *) __asm__("func_00302E54");
extern "C" s32 * func_00304E0C__0020DC24(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
extern "C" s32 func_0030E51C__0020DC24(void *, s32, s32, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__0020DC24(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_003B2608__0020DC24(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__0020DC24(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0020DC24(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__0020DC24(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_004583F4__0020DC24(void *, s32, s32) __asm__("func_004583F4");
extern "C" M2C_UNK D_006385A0__0020DC24 __asm__("D_006385A0");
extern "C" M2C_UNK D_00638AD8__0020DC24 __asm__("D_00638AD8");
extern "C" M2C_UNK D_00638E38__0020DC24 __asm__("D_00638E38");

extern "C" void func_0020DC24(void *arg0) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    M2C_UNK *var_5;
    M2C_UNK *var_6;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 var_16;
    s32 var_18;
    s32 var_2;
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_19;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_5_5;

    var_16 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x228), temp_5) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        var_16 = func_00302E54__0020DC24(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_2)) != 0;
    }
    if (var_16 != 0) {
        M2C_FIELD(arg0, s8 *, 0x93) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x93) = 0;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = arg0 + 0x7C;
    if (M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), s32 *, 0x18) & 0x01000000) {
        var_6 = &D_00638E38__0020DC24;
    } else {
        var_6 = &D_00638AD8__0020DC24;
    }
    func_004583F4__0020DC24(sp10, (s32) temp_16, (s32) var_6);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    temp_3_7 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x24C);
    if ((temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_7, s16 *, 0x248), temp_5_3) == 0) || (temp_3_8 = M2C_FIELD(arg0, void **, 0x10), temp_2_4 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68)), temp_3_9 = *temp_2_4, temp_5_4 = M2C_FIELD(temp_3_9, void *(**)(void *, M2C_UNK), 0x254), temp_16_2 = temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_9, s16 *, 0x250), temp_5_4), func_003B2608__0020DC24(sp20, sp10[0], 1), (func_00304E0C__0020DC24(temp_16_2, sp20, 0, 0, 0) == NULL))) {
        temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(temp_3_10, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60)), s32 *, 0x18) & 0x01000000) {
            var_5 = &D_00638E38__0020DC24;
        } else {
            var_5 = &D_00638AD8__0020DC24;
        }
        func_00457E60__0020DC24((s32) sp10, (s32) var_5);
        func_00457E60__0020DC24((s32) temp_16, (s32) &D_006385A0__0020DC24);
    }
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    var_18 = 7;
    if (M2C_FIELD(M2C_FIELD(temp_3_11, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68)), s32 *, 8) & 0x200) {
        var_18 = (*M2C_FIELD(arg0, s8 **, 0x7C) == 0) ? 1 : 7;
    }
    func_00457AB0__0020DC24((s32) sp20, (s32) &D_006385A0__0020DC24, -1);
    func_001C12CC__0020DC24(arg0, (s32) sp10, var_18, (s32) sp20, 1, 0, 0, 1.0f, 1, 0);
    func_00457DD0__0020DC24((s32) sp20, 2);
    func_001C0E4C__0020DC24(arg0);
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3_12, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x60)), s32 *, 0x18) & 0x200) {
        M2C_FIELD(arg0, s8 *, 0x8C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    }
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_13, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
    M2C_FIELD(temp_2_5, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x18) & ~0x200);
    temp_5_5 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_5_5, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_5, s16 *, 0x60), temp_5_5), s32 *, 0x18) & 0x02000000)) {
        M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x8E) = 1;
    }
    temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3_14, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x60));
    var_2 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x8E) != 0) {
        var_2 = M2C_FIELD(arg0, s8 *, 0x8D) != 0;
    }
    if (var_2 != 0) {
        M2C_FIELD(temp_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4, s32 *, 0x18) | 0x02000000);
    } else {
        M2C_FIELD(temp_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4, s32 *, 0x18) & 0xFDFFFFFF);
    }
    temp_3_15 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x88) = func_0030E51C__0020DC24(func_0030F1FC__0020DC24(M2C_FIELD(temp_3_15, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_15, s16 *, 0x68)), 1), (s32) func_0020D7E4__0020DC24, (s32) arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x8F) = 0;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    if (*M2C_FIELD(arg0, s8 **, 0x7C) == 0) {
        temp_3_16 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(temp_3_16, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_16, s16 *, 0x68)), s32 *, 8) & 0x200) {
            temp_3_17 = M2C_FIELD(arg0, void **, 0x10);
            if (M2C_FIELD(M2C_FIELD(temp_3_17, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_17, s16 *, 0x60)), s32 *, 0x44) != 0) {
                temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
                if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_18, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x60)), void **, 0x44), s32 *, 0xC) == 3) {
                    temp_3_19 = M2C_FIELD(arg0, void **, 0x10);
                    func_0028B32C__0020DC24(M2C_FIELD(M2C_FIELD(temp_3_19, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_19, s16 *, 0x60)), void **, 0x44), 1);
                }
            }
        }
    }
    func_00457DD0__0020DC24((s32) sp10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020DC24);
#endif

extern "C" M2C_UNK func_00457E14(void *, s32);

extern "C" void func_0020E060(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x74) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x78) = fparg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x92) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x92) = 0;
    }
    func_00457E14(arg0 + 0x7C, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020E0B0);

/* ghidra */
typedef s32 code(...);
extern "C" void func_002F9E1C__0020E6F4(s32) __asm__("func_002F9E1C");
extern "C" s32 func_0040FD8C__0020E6F4(void *) __asm__("func_0040FD8C");

extern "C" int func_0020E6F4(int *param_1,int param_2) {
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x224))((int)param_1 + (int)*(short *)(*param_1 + 0x220));
  if (*(char *)(param_2 + 0x73) == '\0') {
    func_002F9E1C__0020E6F4(iVar1);
    iVar1 = func_0040FD8C__0020E6F4((void *)(param_2 + 0x48));
  }
  return iVar1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_001C09C8__0020E744(void *, s32) __asm__("func_001C09C8");
extern "C" void func_003B239C__0020E744(void *) __asm__("func_003B239C");
extern "C" M2C_UNK D_0063E958__0020E744 __asm__("D_0063E958");

extern "C" s32 *func_0020E744(void *arg0, s32 arg1) {
    func_001C09C8__0020E744(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E958__0020E744;
    func_003B239C__0020E744(arg0 + 0x50);
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    M2C_FIELD(arg0, s8 *, 0x72) = 0;
    M2C_FIELD(arg0, s8 *, 0x73) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020E744);
#endif
