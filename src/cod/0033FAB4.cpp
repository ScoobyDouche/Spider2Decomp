#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00419D48__0033FAB4(void *, s32) __asm__("func_00419D48");
extern "C" s32 func_004D34D4__0033FAB4(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_004FE100__0033FAB4(s32, void *, s32) __asm__("func_004FE100");
extern "C" M2C_UNK D_00651BC8__0033FAB4 __asm__("D_00651BC8");

extern "C" void *func_0033FAB4(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_16;
    s32 var_20;

    var_20 = arg4;
    func_00419D48__0033FAB4(arg0, arg5);
    M2C_FIELD(arg0, s32 *, 0x78) = arg3;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    M2C_FIELD(arg0, M2C_UNK **, 0x70) = &D_00651BC8__0033FAB4;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    if (arg4 == 0) {
        var_20 = M2C_FIELD(arg1, s32 *, 0x30);
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = func_004FE100__0033FAB4(func_004D34D4__0033FAB4(0x2C, 4, 0), arg1, var_20);
    if (arg2 != NULL) {
        var_16 = arg4;
        if (var_16 == 0) {
            var_16 = M2C_FIELD(arg2, s32 *, 0x30);
        }
        M2C_FIELD(arg0, s32 *, 0x80) = func_004FE100__0033FAB4(func_004D34D4__0033FAB4(0x2C, 4, 0), arg2, var_16);
        M2C_FIELD(arg0, s32 *, 0xA8) = 1;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_0033FAB4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_0033FBD4);

INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_003400C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00340498(...);
extern "C" int D_0060A588__00340498 __asm__("D_0060A588");

extern "C" s64 func_00340498__def(void *param_1) __asm__("func_00340498");
extern "C" s64 func_00340498__def(void *param_1) {
  s64 lVar1;
  
  lVar1 = 0;
  if (((s64)(int)param_1 != 0) && (lVar1 = (s64)(int)param_1, *(int *)param_1 != D_0060A588__00340498)) {
    lVar1 = 0;
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340498);
#endif

extern "C" M2C_UNK func_00340498();

extern "C" void func_003404C4(void) {
    func_00340498();
}

/* m2c --context */
extern "C" void func_004FE6C0__003404E0(void *, void *, void *, f32, f32) __asm__("func_004FE6C0");
extern "C" void func_003404E0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    func_004FE6C0__003404E0(arg0, (void *) arg1, M2C_FIELD(arg0, s32 *, 8) + 0xCC, fparg0, fparg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00340500(...);
extern "C" u32 D_00680618__00340500 __asm__("D_00680618");

extern "C" u32 * func_00340500(int param_1,int *param_2) {
  int iVar1;
  
  if (*param_2 == 0) {
    return &D_00680618__00340500;
  }
  iVar1 = *(int *)(param_2[1] + 0x2c) + param_2[2] * 4;
  if (param_2[3] == 0) {
    return (u32 *)(*(int *)(param_1 + 0x98) + iVar1);
  }
  return (u32 *)(*(int *)(param_1 + 0xb4) + iVar1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340500);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_2 on to func_00340500 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00340550(...);
extern "C" u32 D_00680614__00340550 __asm__("D_00680614");
extern "C" s32 * func_00340500__00340550(void *, int *) __asm__("func_00340500");

extern "C" u32 * func_00340550(u32 *param_1,int *param_2) {
  u32 *puVar1;
  
  if (*param_2 == 0) {
    puVar1 = &D_00680614__00340550;
  }
  else if (param_2[3] == 0) {
    puVar1 = (u32 *)(param_1[1] + *(int *)(param_2[1] + 0x2c) + param_2[2] * 4);
  }
  else {
    puVar1 = (u32 *)func_00340500__00340550(*param_1, param_2);
  }
  return puVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_00340550);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_0068061D__003405B0 __asm__("D_0068061D");

extern "C" s32 *func_003405B0(void *arg0, void *arg1) {
    s32 temp_4;

    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        return &D_0068061D__003405B0;
    }
    temp_4 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + M2C_FIELD(arg1, s32 *, 8);
    if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
        return M2C_FIELD(arg0, s32 *, 0xB4) + temp_4;
    }
    return M2C_FIELD(arg0, s32 *, 0x98) + temp_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033FAB4", func_003405B0);
#endif

extern "C" M2C_UNK *func_003405B0__003405FC(s32, void *) __asm__("func_003405B0");
extern "C" M2C_UNK D_0068061C__003405FC __asm__("D_0068061C");

extern "C" M2C_UNK *func_003405FC(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        return &D_0068061C__003405FC;
    }
    s32 x = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
        return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x2C) + M2C_FIELD(arg1, s32 *, 8));
    }
    return func_003405B0__003405FC(x, arg1);
}
