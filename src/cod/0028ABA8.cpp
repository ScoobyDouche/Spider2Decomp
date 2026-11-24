#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028ABA8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s64 D_00683448;
extern "C" s32 func_0013E0E4__0028AFAC() __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0028AFAC(void *) __asm__("func_00419D04");

extern "C" u32 func_0028AFAC() {
  int *piVar1;
  u32 uVar2;
  s64 lVar3;
  s64 *plVar4;
  u32 uVar5;
  s64 *plVar6;
  u32 auStack_20 [4];
  
  piVar1 = (int *)func_0013E0E4__0028AFAC();
  auStack_20[0] = (**(code **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),2);
  lVar3 = func_00419D04__0028AFAC(auStack_20);
  uVar2 = 0;
  if (lVar3 != 0) {
    plVar4 = (s64 *)((int)lVar3 + 0x20);
    uVar5 = 0;
    plVar6 = &D_00683448;
    do {
      uVar2 = 0;
      if (*plVar4 != *plVar6) goto LAB_0028b024;
      uVar5 = uVar5 + 1;
      plVar6 = plVar6 + 1;
      plVar4 = plVar4 + 1;
    } while (uVar5 < 4);
    uVar2 = 1;
  }
LAB_0028b024:
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028AFAC);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 func_0028B2B8(void *arg0) {
    if (((M2C_FIELD(arg0, s32 *, 0x18C4) == 5) || (M2C_FIELD(arg0, s32 *, 0x18C0) == 5)) && (M2C_FIELD(arg0, f32 *, 0x754) < M2C_FIELD(arg0, f32 *, 0x1ADC))) {
        M2C_FIELD(arg0, s8 *, 0x1EC5) = 1;
    } else if ((M2C_FIELD(arg0, s32 *, 0x18C4) ^ 5) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1EC5) = 0;
    }
    return M2C_FIELD(arg0, s8 *, 0x1EC5) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B2B8);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0028BCC4__0028B784(void *, void *, f32) __asm__("func_0028BCC4");
extern "C" f32 func_0028B784(s32 arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f20;
    f32 var_f21;
    s32 var_17;

    var_17 = 0x13;
    var_f20 = 0.35f;
    var_f21 = 0.175f;
    do {
        func_0028BCC4__0028B784(&spv10.x, (void *) arg0, var_f20);
        temp_f2 = M2C_FIELD(arg1, f32 *, 0) - spv10.x;
        temp_f3 = M2C_FIELD(arg1, f32 *, 4) - spv10.y;
        temp_f1 = M2C_FIELD(arg1, f32 *, 8) - spv10.z;
        spv0.x = temp_f2;
        spv0.y = temp_f3;
        spv0.z = temp_f1;
        if (sqrtf((temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1)) < fparg0) {
            var_f20 += var_f21;
        } else {
            var_f20 -= var_f21;
        }
        var_17 -= 1;
        var_f21 *= 0.5f;
    } while (var_17 >= 0);
    return var_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B784);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B890);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B974);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BACC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_00683080__0028BC40 __asm__("D_00683080");

extern "C" s32 *func_0028BC40(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    void *temp_3;

    temp_f12 = 2.0f * fparg0;
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_3 = arg1 + 0xC;
    temp_f1 = temp_f12 * M2C_FIELD(&D_00683080__0028BC40, f32 *, 0);
    temp_f0 = temp_f12 * M2C_FIELD(&D_00683080__0028BC40, f32 *, 8);
    spv10.x = temp_f1;
    temp_f12_2 = temp_f12 * M2C_FIELD(&D_00683080__0028BC40, f32 *, 4);
    temp_f5 = temp_f2 * temp_f0;
    spv10.z = temp_f0;
    temp_f3 = temp_f2 * temp_f1;
    spv10.y = temp_f12_2;
    spv0.z = temp_f5;
    temp_f2_2 = temp_f2 * temp_f12_2;
    spv0.x = temp_f3;
    spv0.y = temp_f2_2;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) - temp_f3);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) - temp_f5);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) - temp_f2_2);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BC40);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BCC4);

/* m2c --context */
extern "C" f32 func_0028BD7C(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x10) / (2.0f * M2C_FIELD(arg0, f32 *, 0x18));
}

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BD9C);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BEAC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C05C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0028D010__0028C6D0(void *, f32) __asm__("func_0028D010");
extern "C" void func_0028D104__0028C6D0(void *, f32, f32) __asm__("func_0028D104");
extern "C" void func_0028D390__0028C6D0(s32) __asm__("func_0028D390");
extern "C" void func_0028D3AC__0028C6D0(void *) __asm__("func_0028D3AC");
extern "C" void func_0028D764__0028C6D0(void *, f32, f32) __asm__("func_0028D764");
extern "C" void func_0028F0B4__0028C6D0(void *, f32) __asm__("func_0028F0B4");
extern "C" void func_0028F684__0028C6D0(void *, f32) __asm__("func_0028F684");
extern "C" void func_0028C6D0(void *arg0, f32 fparg0) {
    f32 temp_f12;

    if (M2C_FIELD(arg0, s32 *, 0x18C0) != 6) {
        func_0028D010__0028C6D0(arg0, M2C_FIELD(arg0, f32 *, 0x6F0));
    }
    func_0028F684__0028C6D0(arg0, fparg0);
    func_0028F0B4__0028C6D0(arg0, fparg0);
    temp_f12 = M2C_FIELD(arg0, f32 *, 0x1DD0) + fparg0;
    M2C_FIELD(arg0, f32 *, 0x1DD0) = temp_f12;
    if (M2C_FIELD(arg0, s8 *, 0x1ED1) != 0) {
        if (temp_f12 < M2C_FIELD(arg0, f32 *, 0x704)) {
            func_0028D104__0028C6D0(arg0, temp_f12, fparg0);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x1ED1) = 0;
        M2C_FIELD(arg0, f32 *, 0x1DD0) = (f32) M2C_FIELD(arg0, f32 *, 0x1DD4);
        M2C_FIELD(arg0, f32 *, 0x704) = 0.2f;
        goto block_6;
    }
block_6:
    if (M2C_FIELD(arg0, s8 *, 0x1ED2) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x1DD0) < M2C_FIELD(arg0, f32 *, 0x704)) {
            func_0028D390__0028C6D0((s32) arg0);
            return;
        }
        func_0028D3AC__0028C6D0(arg0);
        return;
    }
    func_0028D764__0028C6D0(arg0, M2C_FIELD(arg0, f32 *, 0x1DD0), fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C6D0);
#endif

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
