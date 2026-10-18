#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6288);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F63A4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F65B8);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F67B8);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6A78);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6D38);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6DF4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F6FB4);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7184);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7358);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7414);

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F7784);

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

INCLUDE_ASM("asm/nonmatchings/cod/002F6288", func_002F8380);
