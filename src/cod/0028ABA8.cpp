#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028ABA8);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028AFAC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B034);

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0013E0E4__0028B180(void *) __asm__("func_0013E0E4");
extern "C" void func_002F7784__0028B180(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__0028B180(void *) __asm__("func_003BABC0");

extern "C" void func_0028B180(s32 param_1) {
  s32 lVar1;
  s32 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  lVar1 = func_003BABC0__0028B180(iVar4 + 0x1f44);
  if (lVar1 != 0) {
    piVar3 = (int *)func_0013E0E4__0028B180(param_1);
    uVar2 = (**(code **)(*piVar3 + 0x24))((int)piVar3 + (int)*(short *)(*piVar3 + 0x20));
    func_002F7784__0028B180(uVar2,*(u32 *)(iVar4 + 0x1f44));
    *(u32 *)(iVar4 + 0x1f44) = 0;
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B1DC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B2B8);

extern "C" s32 func_0028B310(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x1CDC);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s8 *, 0x7B2) != 0;
    }
    return var_2;
}

extern "C" void func_0028B32C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F2C) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1F2C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B344);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B6DC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B784);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B890);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B974);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BACC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BC40);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BCC4);

/* m2c --context */
extern "C" f32 func_0028BD7C(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x10) / (2.0f * M2C_FIELD(arg0, f32 *, 0x18));
}

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BD9C);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BEAC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C05C);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C6D0);

extern "C" void func_0028C7C8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C7D0);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C81C);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C8E8);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C9D4);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028CB44);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028D010);

extern "C" s32 func_0013E0E4__0028D104(void *) __asm__("func_0013E0E4");
extern "C" void func_0028D460__0028D104(void *, f32) __asm__("func_0028D460");
extern "C" void func_0030C9E8__0028D104(s32, void *) __asm__("func_0030C9E8");
extern "C" void func_004172B8__0028D104(void *, void *, f32) __asm__("func_004172B8");

extern "C" void func_0028D104(void *arg0, f32 fparg0, f32 fparg1) {
    s64 sp[8];
    s32 temp_17;

    temp_17 = func_0013E0E4__0028D104(arg0);
    func_004172B8__0028D104(sp, arg0 + 0x1D78, fparg0 / M2C_FIELD(arg0, f32 *, 0x704));
    func_0030C9E8__0028D104(temp_17, sp);
    func_0028D460__0028D104(arg0, fparg1);
}
