#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6288);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F63A4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F65B8);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F67B8);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6A78);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002F6D38(...);
extern "C" void func_002F63A4__002F6D38(void *, s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F63A4");
extern "C" s32 func_003BABC0__002F6D38(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__002F6D38(void *) __asm__("func_003BC164");
extern "C" s32 func_003BD80C__002F6D38(s32) __asm__("func_003BD80C");

extern "C" s32 func_002F6D38(s32 param_1,s32 param_2,float param_3,float param_4,float param_5,float param_6
                  ,float param_7) {
  s32 lVar1;
  int aiStack_40 [4];
  
  lVar1 = func_003BD80C__002F6D38(0x14);
  aiStack_40[0] = (int)lVar1;
  func_002F63A4__002F6D38((void *)param_1,lVar1,(void *)param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = func_003BABC0__002F6D38(aiStack_40);
  if (lVar1 != 0) {
    lVar1 = func_003BABC0__002F6D38(aiStack_40);
    func_003BC164__002F6D38((void *)lVar1);
  }
  return (s32)aiStack_40[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6D38);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6DF4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6FB4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7184);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002F7358(...);
extern "C" void func_002F67B8__002F7358(void *, s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F67B8");
extern "C" s32 func_003BABC0__002F7358(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__002F7358(void *) __asm__("func_003BC164");
extern "C" s32 func_003BD80C__002F7358(s32) __asm__("func_003BD80C");

extern "C" s32 func_002F7358(s32 param_1,s32 param_2,float param_3,float param_4,float param_5,float param_6
                  ,float param_7) {
  s32 lVar1;
  int aiStack_40 [4];
  
  lVar1 = func_003BD80C__002F7358(0x1a);
  aiStack_40[0] = (int)lVar1;
  func_002F67B8__002F7358((void *)param_1,lVar1,(void *)param_2,param_3,param_4,param_5,param_6,param_7);
  lVar1 = func_003BABC0__002F7358(aiStack_40);
  if (lVar1 != 0) {
    lVar1 = func_003BABC0__002F7358(aiStack_40);
    func_003BC164__002F7358((void *)lVar1);
  }
  return (s32)aiStack_40[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7358);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7414);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_003BABC0__002F7784(s32 *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__002F7784(void *) __asm__("func_003BC34C");
extern "C" void func_002F7784(s32 arg0, s32 arg1) {
    s32 t = arg1;
    void *r = func_003BABC0__002F7784(&t);
    if (r) func_003BC34C__002F7784(r);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7784);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002F6288", D_00647B2C);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F77B4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F799C);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7F04);

/* m2c --context */
extern "C" void func_002F5C4C__002F81A0(void *, s32, s32, s32) __asm__("func_002F5C4C");
extern "C" void func_002F5E1C__002F81A0(void *) __asm__("func_002F5E1C");
extern "C" M2C_UNK func_0033C990__002F81A0(s32, s32) __asm__("func_0033C990");

extern "C" void func_002F81A0(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    u32 temp_2;

    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    func_002F5E1C__002F81A0(arg0);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_5 > 0) {
        func_0033C990__002F81A0(M2C_FIELD(arg0, s32 *, 0x58), temp_5 + 1);
    }
    if (M2C_FIELD(arg1, s32 *, 4) & 0x10) {
        temp_5_2 = M2C_FIELD(arg4, s32 *, 4);
        temp_2 = 4 - (temp_5_2 & 3);
        if (temp_2 < 4U) {
            M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_5_2 + temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg4, s32 *, 4);
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + 0x1C);
        temp_4 = M2C_FIELD(arg0, s32 *, 0x3C);
        func_002F5C4C__002F81A0((void *) temp_4, (s32) arg1, temp_4, (s32) arg4);
        temp_3 = M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) + 1);
    }
}

extern "C" s32 D_005E1100__002F8260 __asm__("D_005E1100");
extern "C" s32 D_005E1104__002F8260 __asm__("D_005E1104");
extern "C" s32 D_005E1108__002F8260 __asm__("D_005E1108");
extern "C" void func_002F8260(s32 arg0)
{
  D_005E1100__002F8260 = 0;
  D_005E1104__002F8260 = 0;
  D_005E1108__002F8260 = 0;
  if (arg0 == 1)
  {
    D_005E1100__002F8260 = 1;
    return;
  }
  if (2 == arg0)
  {
    D_005E1100__002F8260 = 1;
    D_005E1104__002F8260 = 1;
    return;
  }
  if (3 == arg0)
  {
    D_005E1100__002F8260 = 1;
    D_005E1108__002F8260 = 1;
    return;
  }
  if (arg0 == 4)
  {
    D_005E1104__002F8260 = 1;
    return;
  }
  if (5 == arg0)
  {
    D_005E1108__002F8260 = 1;
  }
}

/* m2c --context */
extern "C" void func_003B239C__002F82D4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK D_006852B8__002F82D4 __asm__("D_006852B8");
extern "C" M2C_UNK D_006852C8__002F82D4 __asm__("D_006852C8");

extern "C" void func_002F82D4(void *arg0) {
    void *temp_2;
    void *temp_7;
    void *temp_8;

    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    temp_7 = arg0 + 0x20;
    temp_8 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006852C8__002F82D4, f32 *, 0);
    temp_2 = arg0 + 0x2C;
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002F82D4, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002F82D4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006852B8__002F82D4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_003B239C__002F82D4(arg0);
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x59) = 0;
    M2C_FIELD(arg0, s8 *, 0x5A) = 0;
    M2C_FIELD(arg0, s8 *, 0x5B) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_002F82D4__002F8380(void *) __asm__("func_002F82D4");
extern "C" void func_002F874C__002F8380(s32) __asm__("func_002F874C");
extern "C" void func_003B239C__002F8380(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002F8380(void *, void *) __asm__("func_003B23C4");
extern "C" M2C_UNK D_005E1110__002F8380 __asm__("D_005E1110");
extern "C" s32 D_005E1CB8__002F8380 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064F4C0__002F8380 __asm__("D_0064F4C0");

extern "C" s32 *func_002F8380(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_2;
    void *temp_4;

    temp_17 = arg0 + 0x50;
    temp_21 = arg0 + 0x30;
    temp_22 = arg0 + 0x10;
    temp_18 = arg0 + 0xB0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_20 = arg0 + 0x110;
    M2C_FIELD(arg0, s8 *, 8) = 1;
    temp_16 = arg0 + 0x130;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064F4C0__002F8380;
    func_003B239C__002F8380(temp_22);
    func_003B239C__002F8380(temp_21);
    func_003B239C__002F8380(temp_17);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    M2C_FIELD(arg0, s8 *, 0xAA) = 0;
    M2C_FIELD(arg0, s8 *, 0xAB) = 0;
    func_002F82D4__002F8380(temp_17);
    func_003B239C__002F8380(temp_18);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, s8 *, 0x109) = 0;
    M2C_FIELD(arg0, s8 *, 0x10A) = 0;
    M2C_FIELD(arg0, s8 *, 0x10B) = 0;
    func_002F82D4__002F8380(temp_18);
    func_003B239C__002F8380(temp_20);
    func_003B239C__002F8380(temp_16);
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s8 *, 0x174) = 0;
    M2C_FIELD(temp_20, s32 *, 0x44) = 0;
    M2C_FIELD(temp_20, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_20, s32 *, 0x48) = 0;
    func_003B239C__002F8380(temp_16);
    M2C_FIELD(temp_16, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_20, s32 *, 0x4C) = 0;
    func_003B239C__002F8380(temp_20);
    M2C_FIELD(temp_20, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_20, s16 *, 0x5E) = 0;
    temp_4 = arg0 + 0x178;
    M2C_FIELD(temp_20, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(temp_20, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x174) = 0;
    M2C_FIELD(temp_20, s32 *, 0x60) = 5;
    M2C_FIELD(temp_4, s32 *, 8) = 0x3E8;
    M2C_FIELD(temp_4, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0x3E8;
    temp_3 = M2C_FIELD(temp_4, s32 *, 8);
    if (temp_3 < 0x3E8) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3;
    }
    temp_3_2 = M2C_FIELD(temp_4, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x178) < temp_3_2) {
        M2C_FIELD(arg0, s32 *, 0x178) = temp_3_2;
    }
    temp_2 = arg0 + 0x184;
    M2C_FIELD(temp_2, s32 *, 8) = 0x3E8;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    temp_3_3 = M2C_FIELD(temp_2, s32 *, 8);
    if (temp_3_3 < 0) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_3;
    }
    temp_3_4 = M2C_FIELD(temp_2, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x184) < temp_3_4) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_3_4;
    }
    M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1AD) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = -1;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    if (D_005E1CB8__002F8380 == 0) {
        M2C_FIELD(arg0, s16 *, 0x1AE) = 0;
        M2C_FIELD(arg0, f32 *, 0x190) = 1.0f;
        func_003B239C__002F8380(temp_21);
        M2C_FIELD(arg0, s32 *, 0x19C) = 0;
        M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
        M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
        M2C_FIELD(arg0, s8 *, 0x1AD) = 0;
        func_002F874C__002F8380((s32) arg0);
        M2C_FIELD(arg0, f32 *, 0x1A8) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x1A4) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x158) = 0.3f;
        M2C_FIELD(arg0, f32 *, 0x154) = 0.2f;
        if (temp_20 != &D_005E1110__002F8380) {
            func_003B23C4__002F8380(temp_20, &D_005E1110__002F8380);
        }
        func_003B239C__002F8380(temp_22);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F8380);
#endif
