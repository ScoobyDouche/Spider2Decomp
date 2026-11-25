#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_00350C94__0035F488(void *) __asm__("func_00350C94");
extern "C" s32 func_00352E78__0035F488(s32, f32) __asm__("func_00352E78");
extern "C" void func_0035F858__0035F488(void *, s32) __asm__("func_0035F858");
extern "C" void func_0035FAEC__0035F488(void *) __asm__("func_0035FAEC");
extern "C" M2C_UNK D_00652A30__0035F488 __asm__("D_00652A30");

extern "C" void func_0035F488(void *arg0, s32 arg1) {
    s32 temp_5;
    void *temp_16;

    if ((M2C_FIELD(arg0, s8 *, 0x396C) != 0) && (temp_5 = M2C_FIELD(arg0, s32 *, 0x3968), ((temp_5 < (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x3964) << 2)), s32 *, 0x38A0) - 8)) != 0)) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C) == 7)) {
        func_0035F858__0035F488(arg0, temp_5 + 1);
        func_00352E78__0035F488((s32) &D_00652A30__0035F488, 1.0f);
    } else {
        temp_16 = M2C_FIELD(arg0, void **, 0xC);
        func_00350C94__0035F488(arg0);
        if (temp_16 != M2C_FIELD(arg0, void **, 0xC)) {
            func_00352E78__0035F488((s32) &D_00652A30__0035F488, 1.0f);
        }
    }
    func_0035FAEC__0035F488(arg0);
}

/* m2c --context */
extern "C" void *D_005E20C4__0035F550 __asm__("D_005E20C4");

struct func_0035F550_V1B { char pad[60]; };
struct func_0035F550_V1 : func_0035F550_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035F550() {
    void *temp_2;

    temp_2 = M2C_FIELD(D_005E20C4__0035F550, void **, 0x3C);
    ((func_0035F550_V1 *)D_005E20C4__0035F550)->f(1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* m2c --context */
extern "C" s32 func_00421BDC__0035F584(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__0035F584(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0035F584(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0035F584(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s64 sp[2];
    s32 *temp_3;
    s32 temp_16;
    s32 temp_2;
    void *temp_2_2;

    temp_3 = arg0 + 0x38A0 + (arg5 * 4);
    temp_2 = *temp_3;
    *temp_3 = temp_2 + 1;
    temp_16 = (temp_2 * 0x18) + (arg5 * 0xB40);
    temp_2_2 = arg0 + temp_16;
    M2C_FIELD(temp_2_2, s32 *, 0x60) = arg2;
    M2C_FIELD(temp_2_2, s32 *, 0x64) = arg3;
    M2C_FIELD(temp_2_2, s32 *, 0x68) = arg4;
    if (arg4 == 6) {
        func_00457AB0__0035F584((s32) sp, arg1, -1);
        M2C_FIELD((arg0 + temp_16), s32 *, 0x74) = func_00421BDC__0035F584(sp, NULL, 0);
        func_00457DD0__0035F584((s32) sp, 2);
    } else {
        func_00457AB0__0035F584((s32) sp, arg1, -1);
        M2C_FIELD((arg0 + temp_16), s32 *, 0x6C) = func_00421BDC__0035F584(sp, NULL, 0);
        func_00457DD0__0035F584((s32) sp, 2);
    }
    if ((u32) (arg4 - 1) < 2U) {
        func_00457AB0__0035F584((s32) sp, arg6, -1);
        M2C_FIELD((arg0 + ((temp_2 * 0x18) + (arg5 * 0xB40))), s32 *, 0x70) = func_00421BDC__0035F584(sp, NULL, 0);
        func_00457DD0__0035F584((s32) sp, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F584);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code(...);
extern "C" void func_0035F858__0035F6E8(void *, s32) __asm__("func_0035F858");

extern "C" void func_0035F6E8(s32 param_1,int param_2) {
  s32 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  iVar3 = (int)param_1;
  *(int *)(iVar3 + 0x3964) = param_2;
  if (param_2 == 2) {
    uVar1 = 0x51;
  }
  else if (param_2 < 3) {
    if (param_2 != 1) {
      iVar2 = *(int *)(iVar3 + 0x3954);
      goto LAB_0035f758;
    }
    uVar1 = 0x50;
  }
  else if (param_2 == 3) {
    uVar1 = 0x53;
  }
  else {
    if (param_2 != 4) {
      iVar2 = *(int *)(iVar3 + 0x3954);
      goto LAB_0035f758;
    }
    uVar1 = 0x54;
  }
  iVar2 = *(int *)(iVar3 + 0x3954);
LAB_0035f758:
  (**(code **)(*(int *)(iVar2 + 0x4c) + 0xec))
            (iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 0xe8),uVar1);
  func_0035F858__0035F6E8(param_1,0);
  if (*(int *)(iVar3 + param_2 * 4 + 0x38a0) < 9) {
    *(u8 *)(iVar3 + 0x396c) = 0;
  }
  else {
    *(u8 *)(iVar3 + 0x396c) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F6E8);
#endif

extern "C" void func_0035F7B4(s32 *arg0) { s32 i; for (i = 4; i >= 0; i--) arg0[i + 0xE28] = 0; }

extern "C" s32 func_0035F7E0(s32 arg0, s32 arg1) {
    arg1 *= 0x18;
    arg0 += arg1;
    return M2C_FIELD(arg0, s32 *, 0x60);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_0035FBA8__0035F7F4(s32, s32, s32) __asm__("func_0035FBA8");

extern "C" u32 func_0035F7F4(s32 param_1,s32 param_2,u32 *param_3) {
  u32 uVar1;
  
  uVar1 = func_0035FBA8__0035F7F4(param_1,(int)param_1 + (int)param_2 * 0x18 + 0x60,param_2);
  *param_3 = uVar1;
  return *(u32 *)((int)param_2 * 0xc + (int)param_1 + 0x38f4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F7F4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035F858);

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035FAEC);

INCLUDE_ASM("asm/nonmatchings/cod/0035F488", func_0035FBA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0035F488", D_00653A10);
