#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F1D4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00159B7C__0018F54C(void *) __asm__("func_00159B7C");
extern "C" s32 func_00159BD0__0018F54C(void *) __asm__("func_00159BD0");
extern "C" f32 func_001C88E0__0018F54C(void *, f32) __asm__("func_001C88E0");
extern "C" s32 D_005DFA4C__0018F54C __asm__("D_005DFA4C");
extern "C" s32 D_005DFA50__0018F54C __asm__("D_005DFA50");

extern "C" void func_0018F54C(void *arg0, f32 fparg0) {
    s32 temp_16;
    s32 temp_17;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        *(s32 *)((D_005DFA50__0018F54C * 0x28) + D_005DFA4C__0018F54C) = arg0;
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_16 = D_005DFA50__0018F54C * 0x28;
        M2C_FIELD((temp_16 + D_005DFA4C__0018F54C), s32 *, 4) = M2C_FIELD(temp_3, s32 (**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        temp_2 = func_00159BD0__0018F54C(arg0);
        temp_17 = D_005DFA50__0018F54C;
        temp_16_2 = temp_16 + D_005DFA4C__0018F54C;
        temp_16_3 = temp_16_2 + 8;
        M2C_FIELD(temp_16_2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 0);
        M2C_FIELD(temp_16_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_16_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        temp_2_2 = func_00159B7C__0018F54C(arg0);
        temp_2_3 = temp_2_2 + 0x20;
        temp_17_2 = (temp_17 * 0x28) + D_005DFA4C__0018F54C;
        temp_17_3 = temp_17_2 + 0x14;
        M2C_FIELD(temp_17_2, f32 *, 0x14) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x20);
        M2C_FIELD(temp_17_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_17_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
        D_005DFA50__0018F54C += 1;
    }
    func_001C88E0__0018F54C(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F54C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F66C);

/* m2c --context */
extern "C" void func_0018FD70__0018F794(void *) __asm__("func_0018FD70");
extern "C" void func_0018F794(void *arg0) {
    func_0018FD70__0018F794(arg0);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}

extern "C" f32 func_0018F7C8(void) {
    return 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0030EE00__0018F7D8(void *) __asm__("func_0030EE00");
extern "C" s32 func_0044F42C__0018F7D8(void *) __asm__("func_0044F42C");
extern "C" s32 func_0058E6C8__0018F7D8() __asm__("func_0058E6C8");
extern "C" void *D_005DFAD4__0018F7D8 __asm__("D_005DFAD4");
extern "C" s32 D_005E1AB4__0018F7D8 __asm__("D_005E1AB4");

extern "C" void func_0018F7D8(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    s32 temp_2_11;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_3_2;
    s32 temp_3_5;
    s32 temp_4_2;
    s32 var_2;
    s32 var_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_6;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_3;
    void *temp_5;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    if (M2C_FIELD(temp_2, s32 *, 4) & 0x8000) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_2 = func_0030EE00__0018F7D8(temp_2);
    goto block_5;
block_4:
    var_2 = M2C_FIELD(temp_2, s32 *, 0x6C) != D_005E1AB4__0018F7D8;
block_5:
    temp_2_2 = arg0 + 0x74;
    if (var_2 == 0) {
        goto block_25;
    }
    temp_16 = M2C_FIELD(arg1, void **, 4);
    spv10.x = M2C_FIELD(arg0, f32 *, 0x74);
    spv10.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv10.z = M2C_FIELD(temp_2_2, f32 *, 8);
    if (func_0044F42C__0018F7D8(temp_16) != 0) {
        goto block_8;
    }
    goto block_16;
block_8:
    if (!(((f32) func_0058E6C8__0018F7D8() * 4.656613e-10f) < 0.5f)) {
        goto block_13;
    }
    temp_3_2 = M2C_FIELD(temp_16, s32 *, 4);
    temp_2_3 = (((temp_3_2 <= 1) ? (temp_3_2 - 1) : 1) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0);
    spv30.x = temp_f2;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 4);
    spv30.y = temp_f3;
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 8);
    spv30.z = temp_f4;
    temp_2_4 = M2C_FIELD(temp_16, s32 *, 4);
    temp_3_3 = (((temp_2_4 > 0) ? 0 : (temp_2_4 - 1)) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f0 = M2C_FIELD(temp_3_3, f32 *, 0);
    spv40.x = temp_f0;
    temp_f2_2 = temp_f2 - temp_f0;
    temp_f1 = M2C_FIELD(temp_3_3, f32 *, 4);
    temp_f3_2 = temp_f3 - temp_f1;
    spv40.y = temp_f1;
    temp_f0_2 = M2C_FIELD(temp_3_3, f32 *, 8);
    temp_f1_2 = temp_f4 - temp_f0_2;
    spv20.x = temp_f2_2;
    spv40.z = temp_f0_2;
    spv20.y = temp_f3_2;
    temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    spv20.z = temp_f1_2;
    if (!(temp_f4_2 > 9.9999994e-11f)) {
        goto block_12;
    }
    temp_f0_3 = 1.0f / sqrtf(temp_f4_2);
    spv20.x = temp_f2_2 * temp_f0_3;
    spv20.y = temp_f3_2 * temp_f0_3;
    spv20.z = temp_f1_2 * temp_f0_3;
block_12:
    spv0.x = spv20.x;
    temp_6 = arg0 + 0x68;
    spv0.y = M2C_FIELD(&spv20.x, f32 *, 4);
    spv0.z = M2C_FIELD(&spv20.x, f32 *, 8);
    temp_2_5 = M2C_FIELD(temp_16, s32 *, 4);
    temp_3_4 = (((temp_2_5 <= 1) ? (temp_2_5 - 1) : 1) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f1_3 = M2C_FIELD(temp_3_4, f32 *, 0);
    spv20.x = temp_f1_3;
    temp_f2_3 = M2C_FIELD(temp_3_4, f32 *, 4);
    spv20.y = temp_f2_3;
    temp_f0_4 = M2C_FIELD(temp_3_4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_3;
    spv20.z = temp_f0_4;
    M2C_FIELD(temp_6, f32 *, 4) = temp_f2_3;
    M2C_FIELD(temp_6, f32 *, 8) = temp_f0_4;
    goto block_22;
block_13:
    temp_3_5 = M2C_FIELD(temp_16, s32 *, 4);
    temp_2_6 = (((temp_3_5 > 0) ? 0 : (temp_3_5 - 1)) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f2_4 = M2C_FIELD(temp_2_6, f32 *, 0);
    spv30.x = temp_f2_4;
    temp_f3_3 = M2C_FIELD(temp_2_6, f32 *, 4);
    spv30.y = temp_f3_3;
    temp_f4_3 = M2C_FIELD(temp_2_6, f32 *, 8);
    spv30.z = temp_f4_3;
    temp_2_7 = M2C_FIELD(temp_16, s32 *, 4);
    temp_4 = (((temp_2_7 <= 1) ? (temp_2_7 - 1) : 1) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f0_5 = M2C_FIELD(temp_4, f32 *, 0);
    spv50.x = temp_f0_5;
    temp_f2_5 = temp_f2_4 - temp_f0_5;
    temp_f1_4 = M2C_FIELD(temp_4, f32 *, 4);
    temp_f3_4 = temp_f3_3 - temp_f1_4;
    spv50.y = temp_f1_4;
    temp_f0_6 = M2C_FIELD(temp_4, f32 *, 8);
    temp_f1_5 = temp_f4_3 - temp_f0_6;
    spv20.x = temp_f2_5;
    spv50.z = temp_f0_6;
    spv20.y = temp_f3_4;
    temp_f4_4 = (temp_f2_5 * temp_f2_5) + (temp_f3_4 * temp_f3_4) + (temp_f1_5 * temp_f1_5);
    spv20.z = temp_f1_5;
    if (!(temp_f4_4 > 9.9999994e-11f)) {
        goto block_15;
    }
    temp_f0_7 = 1.0f / sqrtf(temp_f4_4);
    spv20.x = temp_f2_5 * temp_f0_7;
    spv20.y = temp_f3_4 * temp_f0_7;
    spv20.z = temp_f1_5 * temp_f0_7;
block_15:
    temp_5 = arg0 + 0x68;
    spv0.x = spv20.x;
    spv0.y = M2C_FIELD(&spv20.x, f32 *, 4);
    spv0.z = M2C_FIELD(&spv20.x, f32 *, 8);
    temp_2_8 = M2C_FIELD(temp_16, s32 *, 4);
    temp_2_9 = (((temp_2_8 > 0) ? 0 : (temp_2_8 - 1)) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f1_6 = M2C_FIELD(temp_2_9, f32 *, 0);
    spv20.x = temp_f1_6;
    temp_f2_6 = M2C_FIELD(temp_2_9, f32 *, 4);
    spv20.y = temp_f2_6;
    temp_f0_8 = M2C_FIELD(temp_2_9, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_6;
    spv20.z = temp_f0_8;
    M2C_FIELD(temp_5, f32 *, 4) = temp_f2_6;
    M2C_FIELD(temp_5, f32 *, 8) = temp_f0_8;
    goto block_22;
block_16:
    temp_2_10 = ((M2C_FIELD(temp_16, s32 *, 4) * 0xC) + M2C_FIELD(temp_16, s32 *, 0)) - 0xC;
    spv30.x = M2C_FIELD(temp_2_10, f32 *, 0);
    spv30.y = M2C_FIELD(temp_2_10, f32 *, 4);
    spv30.z = M2C_FIELD(temp_2_10, f32 *, 8);
    temp_2_11 = M2C_FIELD(temp_16, s32 *, 4);
    temp_4_2 = temp_2_11 - 2;
    if (temp_4_2 >= 0) {
        goto block_18;
    }
    var_4 = 0;
    goto block_19;
block_18:
    var_4 = (temp_4_2 >= temp_2_11) ? (temp_2_11 - 1) : temp_4_2;
block_19:
    temp_2_12 = (var_4 * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f0_9 = M2C_FIELD(temp_2_12, f32 *, 0);
    spv40.x = temp_f0_9;
    temp_f2_7 = spv30.x - temp_f0_9;
    temp_f1_7 = M2C_FIELD(temp_2_12, f32 *, 4);
    temp_f3_5 = spv30.y - temp_f1_7;
    spv40.y = temp_f1_7;
    temp_f0_10 = M2C_FIELD(temp_2_12, f32 *, 8);
    temp_f1_8 = spv30.z - temp_f0_10;
    spv20.x = temp_f2_7;
    spv40.z = temp_f0_10;
    spv20.y = temp_f3_5;
    temp_f4_5 = (temp_f2_7 * temp_f2_7) + (temp_f3_5 * temp_f3_5) + (temp_f1_8 * temp_f1_8);
    spv20.z = temp_f1_8;
    if (!(temp_f4_5 > 9.9999994e-11f)) {
        goto block_21;
    }
    temp_f0_11 = 1.0f / sqrtf(temp_f4_5);
    spv20.x = temp_f2_7 * temp_f0_11;
    spv20.y = temp_f3_5 * temp_f0_11;
    spv20.z = temp_f1_8 * temp_f0_11;
block_21:
    temp_4_3 = arg0 + 0x68;
    spv0.x = spv20.x;
    spv0.y = M2C_FIELD(&spv20.x, f32 *, 4);
    spv0.z = M2C_FIELD(&spv20.x, f32 *, 8);
    temp_2_13 = ((M2C_FIELD(temp_16, s32 *, 4) * 0xC) + M2C_FIELD(temp_16, s32 *, 0)) - 0xC;
    temp_f1_9 = M2C_FIELD(temp_2_13, f32 *, 0);
    spv20.x = temp_f1_9;
    temp_f2_8 = M2C_FIELD(temp_2_13, f32 *, 4);
    spv20.y = temp_f2_8;
    temp_f0_12 = M2C_FIELD(temp_2_13, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_9;
    spv20.z = temp_f0_12;
    M2C_FIELD(temp_4_3, f32 *, 4) = temp_f2_8;
    M2C_FIELD(temp_4_3, f32 *, 8) = temp_f0_12;
block_22:
    temp_f4_6 = (spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z);
    if (!(temp_f4_6 > 9.9999994e-11f)) {
        goto block_24;
    }
    temp_f0_13 = 1.0f / sqrtf(temp_f4_6);
    spv0.z *= temp_f0_13;
    spv0.x *= temp_f0_13;
    spv0.y *= temp_f0_13;
block_24:
    spv20.x = spv10.x;
    spv20.y = spv10.y;
    spv20.z = spv10.z;
    spv30.x = spv0.x;
    spv30.y = spv0.y;
    spv30.z = spv0.z;
    D_005DFAD4__0018F7D8 = arg1;
    M2C_FIELD(arg0, s8 *, 0x97) = 0;
    temp_2_14 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_14, void (**)(void *, f32 *, f32 *, void *, s32, M2C_UNK), 0x20C)(arg0 + M2C_FIELD(temp_2_14, s16 *, 0x208), &spv20.x, &spv30.x, temp_16, M2C_FIELD(arg1, s8 *, 0xE) != 0, 1);
block_25:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F7D8);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" void func_0013EE44__0018FD70(void *) __asm__("func_0013EE44");
extern "C" void func_0018E864__0018FD70(void *, s32) __asm__("func_0018E864");
extern "C" void func_00191030__0018FD70(void *) __asm__("func_00191030");
extern "C" s32 func_0044EE30__0018FD70(void *, s32) __asm__("func_0044EE30");
extern "C" void func_0044EE78__0018FD70(void *, s32) __asm__("func_0044EE78");
extern "C" s32 func_0044F0CC__0018FD70(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_004538E0__0018FD70(void *, s32) __asm__("func_004538E0");

extern "C" void func_0018FD70(s32 param_1) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x58) != 0) &&
     (lVar3 = func_0044EE30__0018FD70(*(int *)(iVar2 + 0x58),*(u32 *)(iVar2 + 0x60)), lVar3 != 0)) {
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x6c))
                      (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x68));
    func_0044EE78__0018FD70(*(u32 *)(iVar2 + 0x58),*(u32 *)(iVar1 + 0x38));
    lVar3 = func_0044F0CC__0018FD70(*(u32 *)(iVar2 + 0x58),1);
    iVar1 = *(int *)(iVar2 + 0x10);
    if (lVar3 != 0) {
      iVar1 = (**(code **)(iVar1 + 0x6c))(iVar2 + *(short *)(iVar1 + 0x68));
      func_004538E0__0018FD70(lVar3,*(u32 *)(iVar1 + 0x38));
      iVar1 = *(int *)(iVar2 + 0x10);
    }
    iVar2 = (**(code **)(iVar1 + 100))(iVar2 + *(short *)(iVar1 + 0x60));
    func_0013EE44__0018FD70(*(u32 *)(iVar2 + 0x44));
    func_00191030__0018FD70(param_1);
  }
  func_0018E864__0018FD70(param_1,0);
  return;
}

/* ghidra */
typedef s32 code_0018FE38(...);
extern "C" int * D_005DFA60;
extern "C" s32 * func_0018FF10__0018FE38(void *, s32, void *, void *, void *, s32, s32, s32) __asm__("func_0018FF10");
extern "C" s32 func_0058E6C8__0018FE38() __asm__("func_0058E6C8");

struct func_0018FE38_GV1B { char pad[16]; };
struct func_0018FE38_GV1 : func_0018FE38_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void f(); };
extern "C" s32 *func_0018FE38(void *param_1) {
  int iVar1;
  s64 lVar2;
  s64 lVar3;
  
  if (D_005DFA60[1] - *D_005DFA60 >> 4 != 0) {
    lVar2 = (**(code_0018FE38 **)(*(int *)((int)param_1 + 0x10) + 0x1cc))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1c8));
    lVar3 = (**(code_0018FE38 **)(*(int *)((int)param_1 + 0x10) + 0x1dc))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1d8));
    if (lVar2 < lVar3) {
      func_0058E6C8__0018FE38();
      iVar1 = *(int *)((int)param_1 + 0x10);
    }
    else {
      func_0058E6C8__0018FE38();
      iVar1 = *(int *)((int)param_1 + 0x10);
    }
    ((func_0018FE38_GV1 *)(param_1))->f();
    return func_0018FF10__0018FE38(param_1,(s64)*(int *)((int)param_1 + 0x80),(void *)((int)param_1 + 0x74),
                  (void *)((int)param_1 + 0x60),(void *)((int)param_1 + 100),0,0,1);
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018FF10);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00190AA4__00190A3C(void *, void *) __asm__("func_00190AA4");
extern "C" s32 func_00190BB8__00190A3C(void *, void *) __asm__("func_00190BB8");
extern "C" void *D_005DFA54__00190A3C __asm__("D_005DFA54");
extern "C" s32 D_005DFA58__00190A3C __asm__("D_005DFA58");
extern "C" M2C_UNK D_005DFA70__00190A3C __asm__("D_005DFA70");
extern "C" void *D_005E2710__00190A3C __asm__("D_005E2710");

extern "C" void func_00190A3C(s32 arg0, s32 arg1, f32 fparg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(D_005E2710__00190A3C, s32 *, 0x1B8);
    if (temp_3 != D_005DFA58__00190A3C) {
        D_005DFA58__00190A3C = temp_3;
        if (func_00190BB8__00190A3C(&D_005DFA70__00190A3C, D_005DFA54__00190A3C) != 0) {
            func_00190AA4__00190A3C((void *) arg0, D_005DFA54__00190A3C);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190A3C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190AA4);

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190BB8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" void *D_005DFA54__00190EC8 __asm__("D_005DFA54");
extern "C" void *D_005DFA60__00190EC8 __asm__("D_005DFA60");

extern "C" void func_00190EC8(void *arg0, void *arg1) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;
    s32 var_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s8 *, 0x97) == 0) {
        temp_3 = arg1 + 8;
        var_6 = 0;
        temp_2 = D_005DFA54__00190EC8 + 0x14;
        temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(D_005DFA54__00190EC8, f32 *, 0x14);
        temp_f5 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x84);
        temp_f6 = (temp_f2 * temp_f2) + (temp_f5 * temp_f5);
        if ((temp_f1 * temp_f1) < temp_f6) {
            temp_2_2 = D_005DFA54__00190EC8 + 0x20;
            if (((M2C_FIELD(D_005DFA54__00190EC8, f32 *, 0x20) * temp_f2) + (M2C_FIELD(temp_2_2, f32 *, 4) * (M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4))) + (M2C_FIELD(temp_2_2, f32 *, 8) * temp_f5)) < 0.0f) {
                var_6 = 1;
            }
        }
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x88);
        if ((temp_f1_2 * (temp_f1_2 * 1.1f)) < temp_f6) {
            M2C_FIELD(arg0, s8 *, 0x97) = 1;
        }
        if ((((s32) (M2C_FIELD(D_005DFA60__00190EC8, s32 *, 4) - M2C_FIELD(D_005DFA60__00190EC8, s32 *, 0)) >> 4) != 0) && ((var_6 != 0) || (M2C_FIELD(arg0, s32 *, 0x58) == 0) || (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x68) & 1))) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, s32), 0x214)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x210), arg1, var_6) != 0) {
                M2C_FIELD(arg0, s8 *, 0x97) = 1;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190EC8);
#endif

extern "C" void func_00191018(void) {
}

extern "C" void func_00191020(void) {
}

extern "C" void func_00191028(void) {
}

/* m2c --context */
extern "C" void func_00104D80__00191030(void *, s32) __asm__("func_00104D80");
extern "C" void func_002FB0C8__00191030(void *) __asm__("func_002FB0C8");
struct func_00191030_V1B { char pad[16]; };
struct func_00191030_V1 : func_00191030_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00191030_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void f(); };
struct func_00191030_V3B { char pad[16]; };
struct func_00191030_V3 : func_00191030_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00191030_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00191030_V5B { char pad[16]; };
struct func_00191030_V5 : func_00191030_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00191030_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00191030_V7B { char pad[16]; };
struct func_00191030_V7 : func_00191030_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void f(); };
extern "C" void func_00191030(void *arg0) {
    void (*temp_5)(void *);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_00191030_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void (**)(void *), 0x524);
    ((func_00191030_V2 *)temp_2)->f();
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = ((func_00191030_V3 *)arg0)->f();
    temp_3_4 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    if (((func_00191030_V4 *)temp_2_2)->f() != 0) {
        temp_2_3 = ((func_00191030_V5 *)arg0)->f();
        temp_3_6 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        func_002FB0C8__00191030(((func_00191030_V6 *)temp_2_3)->f());
    }
    func_00104D80__00191030(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)), 1);
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    ((func_00191030_V7 *)arg0)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191108);

extern "C" s32 func_0017ECF4__00191550(s32) __asm__("func_0017ECF4");
extern "C" s8 D_005DFAC8__00191550 __asm__("D_005DFAC8");
extern "C" void func_00191550(void *arg0) {
s32 r = func_0017ECF4__00191550((s32) arg0); s8 *p = &D_005DFAC8__00191550; if (r != 0) *p = 1; else *p = 0;
}

extern "C" void func_0018A938__00191584(s32, s32) __asm__("func_0018A938");
extern "C" s8 D_005DFAC0__00191584 __asm__("D_005DFAC0");
extern "C" void func_00191584(s32 arg0) {
    if (arg0 != 0) {
        if (D_005DFAC0__00191584 == 0) goto doit;
    } else {
        if (D_005DFAC0__00191584 != 0) goto doit;
    }
    return;
doit:
    func_0018A938__00191584(arg0, 0);
    if (arg0 != 0) {
        D_005DFAC0__00191584 = 1;
        return;
    }
    D_005DFAC0__00191584 = 0;
}

extern "C" M2C_UNK func_0018F7D8__001915F8(void *, s32) __asm__("func_0018F7D8");
extern "C" s32 func_0018FE38__001915F8(void *) __asm__("func_0018FE38");
extern "C" s8 D_005DFAD0__001915F8 __asm__("D_005DFAD0");

extern "C" void func_001915F8(void *arg0) {
    s32 temp_2;
    void *temp_3;

    D_005DFAD0__001915F8 = 1;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x1E4)(arg0 + M2C_FIELD(temp_3, s16 *, 0x1E0)) != 0) && (D_005DFAD0__001915F8 != 0) && (M2C_FIELD(arg0, s8 *, 0x97) != 0)) {
        D_005DFAD0__001915F8 = 0;
        temp_2 = func_0018FE38__001915F8(arg0);
        if (temp_2 != 0) {
            func_0018F7D8__001915F8(arg0, temp_2);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191678);

/* m2c --context */
extern "C" void func_001917CC(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
}

/* m2c --context */
extern "C" void func_001C8910__00191810(void *, s32) __asm__("func_001C8910");
extern "C" void func_00191810(void *arg0, s32 arg1) {
    void *temp_2;

    func_001C8910__00191810(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2, void (**)(void *), 0x204)(arg0 + M2C_FIELD(temp_2, s16 *, 0x200));
    }
}

extern "C" M2C_UNK func_001C895C();

extern "C" void func_00191854(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x97) = 0;
    func_001C895C();
}

extern "C" void func_00191870(void) {
}

extern "C" s32 func_001C89B8__00191878(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__00191878(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062B840__00191878 __asm__("D_0062B840");
extern "C" M2C_UNK D_0062B858__00191878 __asm__("D_0062B858");
extern "C" M2C_UNK D_0062B870__00191878 __asm__("D_0062B870");

extern "C" s32 func_00191878(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__00191878(sp, &D_0062B840__00191878, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x84) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__00191878(sp, &D_0062B858__00191878, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_10:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_8;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_10;
    }
    var_2_2 = 1;
block_13:
    if (var_2_2 == 0) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0x88) = fparg0;
    goto block_6;
block_15:
    var_2_3 = 0;
    goto block_20;
block_16:
    func_003B2608__00191878(sp, &D_0062B870__00191878, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_17:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_15;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_17;
    }
    var_2_3 = 1;
block_20:
    if (var_2_3 == 0) {
        goto block_24;
    }
    if ((s32) fparg0 == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, s8 *, 0x94) = 1;
    goto block_6;
block_23:
    M2C_FIELD(arg0, s8 *, 0x94) = 0;
    goto block_6;
block_24:
    return func_001C89B8__00191878(arg0, arg1, arg2, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B840);

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B858);

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B870);
