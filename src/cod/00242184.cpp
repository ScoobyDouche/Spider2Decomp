#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_00242184);

extern "C" M2C_UNK func_001D42DC();

extern "C" void func_0024238C(void) {
    func_001D42DC();
}

INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_002423A8);

INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_002424B0);

extern "C" M2C_UNK func_001D54B0();

extern "C" void func_00242668(void) {
    func_001D54B0();
}

extern "C" M2C_UNK func_001D54CC__00242684(void *) __asm__("func_001D54CC");
extern "C" void func_00242684(void *arg0)
{
  func_001D54CC__00242684(arg0);
  *((s32 *) (((s8 *) arg0) + 0x68)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x6C)) = 0;
}

/* m2c --context */
extern "C" s32 * func_001CC67C__002426B0(void *, s32, s32) __asm__("func_001CC67C");
extern "C" s32 D_005E1CB8__002426B0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B2F0__002426B0 __asm__("D_0063B2F0");

extern "C" s32 *func_002426B0(void *arg0, s32 arg1, s32 arg2) {
    func_001CC67C__002426B0(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B2F0__002426B0;
    if (D_005E1CB8__002426B0 == 0) {
        M2C_SFIELD(arg0, s32 *, 0x78) = 0;
        M2C_SFIELD(arg0, s32 *, 0x7C) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001CC768__002426F8(void *) __asm__("func_001CC768");
extern "C" M2C_UNK D_0063B2F0__002426F8 __asm__("D_0063B2F0");

extern "C" void func_002426F8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B2F0__002426F8;
    func_001CC768__002426F8(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00242720(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *);
    s32 (*temp_6)(void *, M2C_UNK);
    s32 temp_2_4;
    void **(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    if ((M2C_FIELD(arg0, s32 *, 0x78) == 0) || (M2C_FIELD(arg0, s32 *, 0x7C) == 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        temp_3_2 = *temp_2;
        temp_5 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x2DC));
        if (temp_5(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x2D8), temp_5) != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
            temp_3_4 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_4, void **(**)(void *, M2C_UNK), 0x2DC);
            temp_2_3 = temp_5_2(temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x2D8), temp_5_2);
            temp_3_5 = *temp_2_3;
            temp_6 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x7C);
            temp_2_4 = temp_6(temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x78), 2);
            M2C_FIELD(arg0, s32 *, 0x7C) = temp_2_4;
            if (temp_2_4 != 0) {
                temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_5 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
                temp_3_7 = *temp_2_5;
                temp_5_3 = M2C_FIELD(temp_3_7, s32 (**)(void *), 0x2DC);
                M2C_FIELD(arg0, s32 *, 0x78) = temp_5_3(temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x2D8));
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_00242720);
#endif

/* m2c --context */
extern "C" void func_00242720__002427FC(void *) __asm__("func_00242720");
extern "C" M2C_UNK func_001CCA68__002427FC(s32, f32) __asm__("func_001CCA68");

extern "C" void func_002427FC(s32 arg0, f32 fparg0) {
    func_00242720__002427FC((void *) arg0);
    func_001CCA68__002427FC(arg0, fparg0);
}

/* ghidra */
typedef s32 code_00242838(...);
extern "C" float func_001CC790__00242838(float, s32) __asm__("func_001CC790");

extern "C" void func_00242838(void *param_1,float param_2) {
  int iVar1;
  
  iVar1 = (**(code_00242838 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 8) = *(u32 *)(iVar1 + 8) | 0x20000000;
  func_001CC790__00242838(param_2,param_1);
  return;
}

extern "C" M2C_UNK func_001CCDE4();

extern "C" void func_00242894(void) {
    func_001CCDE4();
}

extern "C" M2C_UNK func_001CDF0C();

extern "C" void func_002428B0(void) {
    func_001CDF0C();
}

extern "C" M2C_UNK func_001CE768();

extern "C" void func_002428CC(void) {
    func_001CE768();
}

extern "C" s16 func_001CE784__002428E8(void *) __asm__("func_001CE784");
extern "C" void func_002428E8(void *arg0)
{
  func_001CE784__002428E8(arg0);
  *((s32 *) (0x78 + ((u8 *) arg0))) = 0;
  *((u32 *) (0x7C + ((u8 *) arg0))) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_00242914);
