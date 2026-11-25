#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/0030D400", D_006487A8);

INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030D400);

extern "C" s32 func_0030D9E4(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (M2C_FIELD(arg0, u8 *, 0x5A) & 0xFE);
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_003AF834__0030D9F8(void *, s32) __asm__("func_003AF834");
extern "C" s32 D_005E2710__0030D9F8 __asm__("D_005E2710");
extern "C" f32 D_005E58B0__0030D9F8 __asm__("D_005E58B0");
extern "C" M2C_UNK D_005E5928__0030D9F8 __asm__("D_005E5928");
extern "C" s32 D_005E5AA8__0030D9F8 __asm__("D_005E5AA8");

extern "C" void func_0030D9F8(void *arg0, s32 arg1) {
    f32 *var_3;
    f32 *var_6;
    f32 temp_f1;
    f32 var_f1;
    s32 temp_4;
    s32 var_5;
    void *temp_2;

    if (arg1 != 0) {
        goto block_7;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0);
    temp_f1 = M2C_FIELD(temp_2, f32 (**)(void *), 0x364)(arg0 + M2C_FIELD(temp_2, s16 *, 0x360));
    var_5 = 0;
    temp_4 = D_005E5AA8__0030D9F8 - 1;
    if (arg1 >= temp_4) {
        goto block_5;
    }
    var_6 = &D_005E58B0__0030D9F8;
    var_3 = &D_005E58B0__0030D9F8;
loop_3:
    if (temp_f1 < *var_6) {
        goto block_6;
    }
    var_3 += 0x18;
    var_5 += 1;
    var_6 += 0x18;
    if (var_5 < temp_4) {
        goto loop_3;
    }
block_5:
    var_f1 = M2C_FIELD((&D_005E58B0__0030D9F8 + (var_5 * 0x18)), f32 *, 4);
    goto block_8;
block_6:
    var_f1 = M2C_FIELD(var_3, f32 *, 4);
    goto block_8;
block_7:
    var_f1 = M2C_FIELD((&D_005E5928__0030D9F8 + (arg1 * 0x18)), f32 *, 4);
block_8:
    if (!(var_f1 > 140.0f)) {
        goto block_10;
    }
    func_003AF834__0030D9F8(D_005E2710__0030D9F8 + 0xE0, M2C_FIELD(arg0, s32 *, 0x38));
block_10:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030D9F8);
#endif

struct Unk0030DAF0_0;
struct Unk0030DAF0_0 {
    char pad0[0x5B];
    char f5B;
};

extern "C" void func_0030DAF0(Unk0030DAF0_0* a4, int a5) {
    a4->f5B = a5;
}

/* m2c --context */
extern "C" void func_0030DAF8(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) | 0x200);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) & ~0x200);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" s32 D_005E1AB8__0030DB1C __asm__("D_005E1AB8");
extern "C" M2C_UNK D_006513A8__0030DB1C __asm__("D_006513A8");

extern "C" s32 *func_0030DB1C(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;

    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_006513A8__0030DB1C;
    temp_2 = D_005E1AB8__0030DB1C + 1;
    D_005E1AB8__0030DB1C = temp_2;
    temp_2_2 = temp_2 & 0x3FFFFFFF;
    M2C_FIELD(arg0, s32 *, 4) = temp_2_2;
    if (temp_2_2 == 0) {
        D_005E1AB8__0030DB1C = 1;
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0x3FFFFFFF);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030DB1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_0030DB70(int param_1,s32 param_2,int param_3,int param_4) {
  int iVar1;
  
  if (param_1 == 0) {
    *(u32 *)(param_4 + 0x10) = 0;
    return;
  }
  if ((param_1 == 1) && (iVar1 = *(int *)(param_3 + 0x134), iVar1 != 0)) {
    *(u32 *)(iVar1 + 4) = *(u32 *)(iVar1 + 4) & 0x7fffffff;
    return;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030DB70);
#endif
