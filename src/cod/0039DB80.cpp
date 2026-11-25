#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0039DB80", func_0039DB80);

extern "C" void func_0039E130__0039E0C4(void *) __asm__("func_0039E130");
extern "C" void *D_005E26EC__0039E0C4 __asm__("D_005E26EC");
extern "C" void *D_005E26F0__0039E0C4 __asm__("D_005E26F0");

extern "C" void func_0039E0C4(void *arg0) {
    s32 var_3;
    void *temp_2;

    func_0039E130__0039E0C4(arg0);
    var_3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0xDA) == 0) {
        var_3 = M2C_FIELD(arg0, s8 *, 0xD8) == 0;
    }
    if (var_3 != 0) {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E26F0__0039E0C4;
        D_005E26F0__0039E0C4 = arg0;
    } else {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E26EC__0039E0C4;
        D_005E26EC__0039E0C4 = arg0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xD0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 0xD4) = arg0;
    }
}

/* ghidra */
typedef void code_0039E130(...);
extern "C" int D_005E26EC__0039E130 __asm__("D_005E26EC");
extern "C" int D_005E26F0__0039E130 __asm__("D_005E26F0");

extern "C" void func_0039E130(int param_1) {
  int iVar1;
  
  if (!(*(int *)(param_1 + 0xd4) == 0)) {
    *(u32 *)(*(int *)(param_1 + 0xd4) + 0xd0) = *(u32 *)(param_1 + 0xd0);
  }
  else {
    if (D_005E26EC__0039E130 == param_1) {
      D_005E26EC__0039E130 = *(int *)(param_1 + 0xd0);
    }
    else {
      if (D_005E26F0__0039E130 != param_1) {
        iVar1 = *(int *)(param_1 + 0xd0);
        goto LAB_0039e178;
      }
      D_005E26F0__0039E130 = *(int *)(param_1 + 0xd0);
    }
  }
  iVar1 = *(int *)(param_1 + 0xd0);
LAB_0039e178:
  if (iVar1 == 0) {
    *(u32 *)(param_1 + 0xd4) = 0;
  }
  else {
    *(u32 *)(iVar1 + 0xd4) = *(u32 *)(param_1 + 0xd4);
    *(u32 *)(param_1 + 0xd4) = 0;
  }
  *(u32 *)(param_1 + 0xd0) = 0;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0039DB80", func_0039E194);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00312A38__0039E370(void *) __asm__("func_00312A38");
extern "C" s32 * func_00313808__0039E370(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_0039E0C4__0039E370(void *) __asm__("func_0039E0C4");
extern "C" s32 D_005E1CB8__0039E370 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0065CC88__0039E370 __asm__("D_0065CC88");

extern "C" s32 *func_0039E370(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__0039E370(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0xD8) = 0;
    M2C_FIELD(arg0, s8 *, 0xD9) = 0;
    M2C_FIELD(arg0, s8 *, 0xDA) = 0;
    M2C_FIELD(arg0, s8 *, 0xDB) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xDD) = 0;
    M2C_FIELD(arg0, s8 *, 0xDE) = 0;
    M2C_FIELD(arg0, s8 *, 0xDF) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065CC88__0039E370;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    if (D_005E1CB8__0039E370 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        M2C_FIELD(arg0, s8 *, 0xDE) = 1;
        M2C_FIELD(arg0, s8 *, 0xD8) = 1;
        M2C_FIELD(arg0, f32 *, 0xEC) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x110) = -1.0f;
        M2C_FIELD(arg0, s32 *, 0xE4) = 0;
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
        M2C_FIELD(arg0, s8 *, 0xDA) = 0;
        M2C_FIELD(arg0, s8 *, 0xDF) = 0;
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        M2C_FIELD(arg0, s8 *, 0xDC) = 0;
        M2C_FIELD(arg0, s8 *, 0xD9) = 0;
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        M2C_FIELD(arg0, s32 *, 0x120) = 0;
        M2C_FIELD(arg0, s32 *, 0x124) = 0;
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
            func_00312A38__0039E370(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        func_0039E0C4__0039E370(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039DB80", func_0039E370);
#endif

extern "C" void func_002F7784__0039E474(s32, s32) __asm__("func_002F7784");
extern "C" void func_00313884__0039E474(void *, s32) __asm__("func_00313884");
extern "C" void func_0039A5D0__0039E474(void *, M2C_UNK) __asm__("func_0039A5D0");
extern "C" void func_0039E130__0039E474(void *) __asm__("func_0039E130");
extern "C" s32 func_0039E560__0039E474(void *) __asm__("func_0039E560");
extern "C" s32 func_003BABC0__0039E474(void *) __asm__("func_003BABC0");
extern "C" void func_00430ACC__0039E474(s32, s32) __asm__("func_00430ACC");
extern "C" s32 D_005E1CB8__0039E474 __asm__("D_005E1CB8");
extern "C" s32 D_005E2710__0039E474 __asm__("D_005E2710");
extern "C" M2C_UNK D_0065CC88__0039E474 __asm__("D_0065CC88");

extern "C" void func_0039E474(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065CC88__0039E474;
    if (D_005E1CB8__0039E474 == 0) {
        func_0039A5D0__0039E474(arg0, 1);
        if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
            if (func_003BABC0__0039E474(arg0 + 0xF8) != 0) {
                func_002F7784__0039E474(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0xF8));
                M2C_FIELD(arg0, s32 *, 0xF8) = 0;
            }
            if (func_003BABC0__0039E474(arg0 + 0xFC) != 0) {
                func_002F7784__0039E474(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0xFC));
                M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            }
        }
        temp_5 = M2C_FIELD(arg0, s32 *, 0x10C);
        if (temp_5 != 0) {
            func_00430ACC__0039E474(D_005E2710__0039E474 + 0xA8, temp_5);
            M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        }
        temp_2 = func_0039E560__0039E474(arg0);
        if (temp_2 != 0) {
            func_00430ACC__0039E474(D_005E2710__0039E474 + 0xA8, temp_2);
        }
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        func_0039E130__0039E474(arg0);
    }
    func_00313884__0039E474(arg0, arg1);
}

extern "C" M2C_UNK func_0040FD8C(s32);

extern "C" void func_0039E560(s32 arg0) {
    func_0040FD8C(arg0 + 0x108);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0039DB80", D_0065A3A0);
