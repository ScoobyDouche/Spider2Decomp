#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F4F40);

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F54DC);

INCLUDE_RODATA("asm/nonmatchings/cod/003F4F40", D_00661DF4);

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5804);

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5C70);

extern "C" M2C_UNK func_003F5804__003F5DD8(void *, s32, s32, s32, s32) __asm__("func_003F5804");

extern "C" void func_003F5DD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003F5804__003F5DD8(arg0, arg0 + 0x30, arg1, arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F5E04);

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6620);

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6714);

INCLUDE_RODATA("asm/nonmatchings/cod/003F4F40", D_00661E34);

extern "C" void func_003F67D8(void *arg0, f32 fparg0) {
    f32 temp_f2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0x28) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x24) = fparg0;
    if (temp_f2 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (1.0f / temp_f2);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = 1e10f;
}

/* m2c --context */

extern "C" void func_003F6828(void *arg0, f32 fparg0) {
    f32 temp_f2;

    temp_f2 = fparg0 - M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    if (temp_f2 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (1.0f / temp_f2);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) 1e+10f;
}

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6878);

/* m2c --context */
extern "C" s32 * func_0030FFD8__003F69C8(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" s32 * func_003F6714__003F69C8(void *) __asm__("func_003F6714");
extern "C" void *func_003C7EA0__003F69C8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 D_005E1CB8__003F69C8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00665BC8__003F69C8 __asm__("D_00665BC8");

extern "C" s32 *func_003F69C8(void *arg0, s32 arg1, s32 arg2) {
    func_0030FFD8__003F69C8(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_00665BC8__003F69C8;
    if (D_005E1CB8__003F69C8 == 0) {
        M2C_SFIELD(arg0, s32 **, 0x90) = func_003F6714__003F69C8(func_003C7EA0__003F69C8(0x48));
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00310028(void *, s32);
extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00665BC8;

extern "C" void func_003F6A1C(void *arg0, s32 arg1) {
    s32 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00665BC8;
    if (D_005E1CB8 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x90);
        if (temp_4 != 0) {
            func_003C7EF0(temp_4);
        }
    }
    func_00310028(arg0, arg1);
}

extern "C" void func_003F6A80(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6A88);

INCLUDE_ASM("asm/nonmatchings/cod/003F4F40", func_003F6B38);

extern "C" void func_003F6C00(void) {
}

extern "C" M2C_UNK func_00310098(s32);
extern "C" M2C_UNK func_003108F0();

extern "C" void func_003F6C08(s32 arg0) {
    func_003108F0();
    func_00310098(arg0);
}

extern "C" M2C_UNK func_00311230__003F6C34(void *) __asm__("func_00311230");
extern "C" M2C_UNK func_003F6878__003F6C34(s32, s32, s32, s32 *) __asm__("func_003F6878");

extern "C" void func_003F6C34(void *arg0, s32 arg1, s32, s32 *arg3) {
    s32 temp_5;
    u32 temp_2;

    func_00311230__003F6C34(arg0);
    temp_5 = *arg3;
    temp_2 = 4 - (temp_5 & 3);
    if (temp_2 < 4U) {
        *arg3 = temp_5 + temp_2;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) *arg3;
    *arg3 += 0x48;
    func_003F6878__003F6C34((M2C_FIELD(arg0, s32 *, 0x90)), arg1, (M2C_FIELD(arg0, s32 *, 0x90)), arg3);
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E545C;

extern "C" void func_003F6CB8(int param_1)
{
  int iVar1;
  if (!((*((int *) (param_1 + 8))) == 0))
  {
    *((u32 *) ((*((int *) (param_1 + 8))) + 4)) = *((u32 *) (param_1 + 4));
  }
  else
  {
    if (D_005E545C != param_1)
    {
      iVar1 = *((int *) (param_1 + 4));
      goto LAB_003f6ce8;
    }
    D_005E545C = *((int *) (param_1 + 4));
  }
  iVar1 = *((int *) (param_1 + 4));
  LAB_003f6ce8:
  if (!(!(iVar1 == 0)))
  {
    *((u32 *) (param_1 + 8)) = 0;
  }
  else
  {
    *((u32 *) (iVar1 + 8)) = *((u32 *) (8 + param_1));
    *((u32 *) (param_1 + 8)) = 0;
  }

  *((u32 *) (param_1 + 4)) = 0;
  return;
}

__asm__(".section .rodata\n"
        "    .float 1\n"
        ".section .text");
