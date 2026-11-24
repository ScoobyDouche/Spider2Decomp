#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00108C30__002B9C0C(void *, s32) __asm__("func_00108C30");
extern "C" void func_001D5674__002B9C0C(void *, void *) __asm__("func_001D5674");
extern "C" void func_001D5804__002B9C0C(void *, s32) __asm__("func_001D5804");
extern "C" void func_003B23C4__002B9C0C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002B9C0C(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00643888__002B9C0C __asm__("D_00643888");
extern "C" M2C_UNK D_00644708__002B9C0C __asm__("D_00644708");

extern "C" void func_002B9C0C(void *arg0, s32 arg1) {
    s64 sp[4];
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *var_18;

    if (M2C_FIELD(arg0, s8 *, 0x7B2) != 0) {
        temp_4 = arg0 + 0x58;
        var_18 = temp_4;
        func_003B2608__002B9C0C(temp_4, (s32) &D_00644708__002B9C0C, 1);
    } else {
        temp_4_2 = arg0 + 0x58;
        var_18 = temp_4_2;
        func_003B2608__002B9C0C(temp_4_2, (s32) &D_00643888__002B9C0C, 1);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = func_00108C30__002B9C0C(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0);
    if (temp_2 != NULL) {
        func_003B23C4__002B9C0C(sp, var_18);
        func_001D5674__002B9C0C(temp_2, sp);
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        func_001D5804__002B9C0C(arg0, arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9C0C", func_002B9C0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef s32 code_002B9CE8(...);
extern "C" int D_005E0E14;
extern "C" s32 func_0030E600__002B9CE8(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__002B9CE8(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_0043EA98__002B9CE8(s32) __asm__("func_0043EA98");
extern "C" void func_0043ED9C__002B9CE8() __asm__("func_0043ED9C");

extern "C" void func_002B9CE8(void *param_1) {
  void *pvVar1;
  s32 lVar2;
  
  if (D_005E0E14 != 0) {
    (**(code_002B9CE8 **)(*(int *)(D_005E0E14 + 0x4c) + 0xc))
              (D_005E0E14 + *(short *)(*(int *)(D_005E0E14 + 0x4c) + 8),3);
    D_005E0E14 = 0;
  }
  pvVar1 = (void *)(**(code_002B9CE8 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar2 = func_0030F1FC__002B9CE8(pvVar1,1);
  func_0030E600__002B9CE8(lVar2,(s32)*(int *)((int)param_1 + 0x6d0));
  func_0043EA98__002B9CE8((s32)*(int *)((int)param_1 + 0x6e8));
  func_0043ED9C__002B9CE8();
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9C0C", func_002B9CE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
extern "C" M2C_UNK func_001D564C__002B9D74(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK func_002B01BC__002B9D74(void *, M2C_UNK) __asm__("func_002B01BC");
extern "C" M2C_UNK func_002B094C__002B9D74(void *, M2C_UNK) __asm__("func_002B094C");
extern "C" M2C_UNK func_002B9CE8__002B9D74(void *) __asm__("func_002B9CE8");
extern "C" M2C_UNK func_0031BF8C__002B9D74(void *, M2C_UNK) __asm__("func_0031BF8C");
extern "C" M2C_UNK func_0033812C__002B9D74(s32 *, M2C_UNK) __asm__("func_0033812C");
extern "C" M2C_UNK func_0039734C__002B9D74(void *, M2C_UNK) __asm__("func_0039734C");
extern "C" M2C_UNK func_003C7F0C__002B9D74(s32) __asm__("func_003C7F0C");
extern "C" M2C_UNK func_003FC198__002B9D74(void *) __asm__("func_003FC198");
extern "C" s32 D_005E1CB8__002B9D74 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00646D20__002B9D74 __asm__("D_00646D20");

extern "C" void func_002B9D74(void *arg0, s32 arg1) {
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_3_3;
    s32 *temp_3_4;
    s32 *temp_4;
    s32 *temp_4_3;
    s32 *temp_4_5;
    s32 *temp_4_7;
    s32 temp_4_2;
    s32 temp_4_4;
    s32 temp_4_6;
    s32 temp_4_8;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646D20__002B9D74;
    if (D_005E1CB8__002B9D74 == 0) {
        func_002B9CE8__002B9D74(arg0);
    }
    temp_16 = arg0 + 0x2A0;
    func_0031BF8C__002B9D74(arg0 + 0x6F8, 2);
    func_003FC198__002B9D74(arg0 + 0x614);
    func_002B01BC__002B9D74(arg0 + 0x564, 2);
    func_002B094C__002B9D74(arg0 + 0x528, 2);
    func_0039734C__002B9D74(arg0 + 0x468, 2);
    func_0039734C__002B9D74(arg0 + 0x43C, 2);
    func_0039734C__002B9D74(arg0 + 0x410, 2);
    func_0039734C__002B9D74(arg0 + 0x3E4, 2);
    func_0039734C__002B9D74(arg0 + 0x3B8, 2);
    func_0039734C__002B9D74(arg0 + 0x38C, 2);
    func_0039734C__002B9D74(arg0 + 0x360, 2);
    func_0039734C__002B9D74(arg0 + 0x334, 2);
    func_0039734C__002B9D74(arg0 + 0x308, 2);
    temp_3 = M2C_FIELD(temp_16, s32 **, 0x58);
    if (temp_3 != NULL) {
        *temp_3 -= 1;
        temp_4 = M2C_FIELD(temp_16, s32 **, 0x58);
        if ((*temp_4 == 0) && (temp_4 != NULL)) {
            func_0033812C__002B9D74(temp_4, 3);
        }
        M2C_FIELD(temp_16, s32 **, 0x58) = NULL;
    }
    temp_4_2 = M2C_FIELD(temp_16, s32 *, 0x4C);
    if ((temp_4_2 != 0) && (M2C_FIELD(temp_16, s8 *, 0x64) != 0)) {
        func_003C7F0C__002B9D74(temp_4_2);
        M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    }
    temp_16_2 = arg0 + 0x238;
    temp_3_2 = M2C_FIELD(temp_16_2, s32 **, 0x58);
    if (temp_3_2 != NULL) {
        *temp_3_2 -= 1;
        temp_4_3 = M2C_FIELD(temp_16_2, s32 **, 0x58);
        if ((*temp_4_3 == 0) && (temp_4_3 != NULL)) {
            func_0033812C__002B9D74(temp_4_3, 3);
        }
        M2C_FIELD(temp_16_2, s32 **, 0x58) = NULL;
    }
    temp_4_4 = M2C_FIELD(temp_16_2, s32 *, 0x4C);
    if ((temp_4_4 != 0) && (M2C_FIELD(temp_16_2, s8 *, 0x64) != 0)) {
        func_003C7F0C__002B9D74(temp_4_4);
        M2C_FIELD(temp_16_2, s32 *, 0x4C) = 0;
    }
    temp_16_3 = arg0 + 0x1D0;
    temp_3_3 = M2C_FIELD(temp_16_3, s32 **, 0x58);
    if (temp_3_3 != NULL) {
        *temp_3_3 -= 1;
        temp_4_5 = M2C_FIELD(temp_16_3, s32 **, 0x58);
        if ((*temp_4_5 == 0) && (temp_4_5 != NULL)) {
            func_0033812C__002B9D74(temp_4_5, 3);
        }
        M2C_FIELD(temp_16_3, s32 **, 0x58) = NULL;
    }
    temp_4_6 = M2C_FIELD(temp_16_3, s32 *, 0x4C);
    if ((temp_4_6 != 0) && (M2C_FIELD(temp_16_3, s8 *, 0x64) != 0)) {
        func_003C7F0C__002B9D74(temp_4_6);
        M2C_FIELD(temp_16_3, s32 *, 0x4C) = 0;
    }
    temp_16_4 = arg0 + 0x168;
    temp_3_4 = M2C_FIELD(temp_16_4, s32 **, 0x58);
    if (temp_3_4 != NULL) {
        *temp_3_4 -= 1;
        temp_4_7 = M2C_FIELD(temp_16_4, s32 **, 0x58);
        if ((*temp_4_7 == 0) && (temp_4_7 != NULL)) {
            func_0033812C__002B9D74(temp_4_7, 3);
        }
        M2C_FIELD(temp_16_4, s32 **, 0x58) = NULL;
    }
    temp_4_8 = M2C_FIELD(temp_16_4, s32 *, 0x4C);
    if ((temp_4_8 != 0) && (M2C_FIELD(temp_16_4, s8 *, 0x64) != 0)) {
        func_003C7F0C__002B9D74(temp_4_8);
        M2C_FIELD(temp_16_4, s32 *, 0x4C) = 0;
    }
    func_001D564C__002B9D74(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9C0C", func_002B9D74);
#endif
