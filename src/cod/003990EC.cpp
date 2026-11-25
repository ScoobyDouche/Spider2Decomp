#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003990EC);

/* m2c --context */
extern "C" void func_003138CC__0039923C(s32) __asm__("func_003138CC");
extern "C" void func_003C7F94__0039923C(s32) __asm__("func_003C7F94");
extern "C" s32 D_005E2570__0039923C __asm__("D_005E2570");

extern "C" void func_0039923C(void *arg0) {
    D_005E2570__0039923C = 0;
    func_003C7F94__0039923C(M2C_SFIELD(arg0, s32 *, 0xE0));
    M2C_SFIELD(arg0, s32 *, 0xE0) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD0) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD4) = 0;
    M2C_SFIELD(arg0, s32 *, 0xD8) = 0;
    M2C_SFIELD(arg0, s32 *, 0xDC) = 0;
    M2C_SFIELD(arg0, s32 *, 0xE4) = 0;
    func_003138CC__0039923C((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039928C);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399410);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code(...);

extern "C" void func_00399498(int param_1,s32 param_2,s32 param_3,int param_4) {
  u16 uVar1;
  u32 uVar2;
  
  uVar1 = *(u16 *)(param_1 + 0x2e);
  *(u16 *)(param_1 + 0x2e) = uVar1 & 0xfffe;
  if ((uVar1 & 8) != 0) {
    uVar2 = 4 - (*(u32 *)(param_4 + 4) & 3);
    if (uVar2 < 4) {
      *(u32 *)(param_4 + 4) = *(u32 *)(param_4 + 4) + uVar2;
    }
    *(u32 *)(param_1 + 0x28) = *(u32 *)(param_4 + 4);
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 0x10;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399498);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
extern "C" f32 func_003BB4F8__003994F4(s32) __asm__("func_003BB4F8");
extern "C" f32 func_003BB508__003994F4(s32) __asm__("func_003BB508");
extern "C" f32 func_003BB518__003994F4(s32) __asm__("func_003BB518");
extern "C" f32 func_003BB53C__003994F4(s32) __asm__("func_003BB53C");
extern "C" f32 func_003BB560__003994F4(s32) __asm__("func_003BB560");
extern "C" s32 func_003BB75C__003994F4(s32) __asm__("func_003BB75C");
extern "C" s32 func_0058E6C8__003994F4() __asm__("func_0058E6C8");

extern "C" void func_003994F4(void *arg0, void *arg1, s32 arg2) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f21;
    f32 var_f21_2;
    f32 var_f21_3;
    s32 temp_18;

    temp_18 = func_003BB75C__003994F4(arg2);
    if (M2C_FIELD(arg0, s16 *, 0x2E) & 8) {
        if (temp_18 != 0) {
            var_f21 = func_003BB4F8__003994F4(arg2);
        } else {
            var_f21 = 1.0f;
        }
        temp_f20 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) (var_f21 + ((((f32) func_0058E6C8__003994F4() * 9.313226e-10f) - 1.0f) * temp_f20));
        if (temp_18 != 0) {
            var_f21_2 = func_003BB508__003994F4(arg2);
        } else {
            var_f21_2 = 1.0f;
        }
        temp_f20_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 4);
        M2C_FIELD(arg1, f32 *, 0) = (f32) (var_f21_2 + ((((f32) func_0058E6C8__003994F4() * 9.313226e-10f) - 1.0f) * temp_f20_2));
        if (temp_18 != 0) {
            var_f21_3 = func_003BB560__003994F4(arg2);
        } else {
            var_f21_3 = 1.0f;
        }
        temp_f20_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (var_f21_3 + ((((f32) func_0058E6C8__003994F4() * 9.313226e-10f) - 1.0f) * temp_f20_3));
        if (temp_18 != 0) {
            var_f0 = func_003BB518__003994F4(arg2);
        } else {
            var_f0 = 10.0f;
        }
        M2C_FIELD(arg1, f32 *, 8) = var_f0;
        if (temp_18 == 0) {
            var_f0_2 = 40.0f;
        } else {
            goto block_17;
        }
        goto block_18;
    }
    M2C_FIELD(arg1, f32 *, 0x10) = 1.0f;
    M2C_FIELD(arg1, f32 *, 4) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0) = 1.0f;
    if (temp_18 != 0) {
        M2C_FIELD(arg1, f32 *, 8) = func_003BB518__003994F4(arg2);
block_17:
        var_f0_2 = func_003BB53C__003994F4(arg2);
block_18:
        M2C_FIELD(arg1, f32 *, 0xC) = var_f0_2;
        return;
    }
    M2C_FIELD(arg1, f32 *, 8) = 10.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 40.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003994F4);
#endif

/* m2c --context */
extern "C" s32 * func_00139810__003996FC(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003996FC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003996FC(void *arg0) {
    int sm2pad[8];
    s32 *temp_2_2;
    void *temp_2;

    temp_2 = func_003C7EA0__003996FC(8);
    M2C_FIELD(temp_2, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__003996FC(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(arg0, void **, 0x24) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039974C);

extern "C" M2C_UNK func_002EFFC8(s32);
extern "C" void func_00399838(void *arg0);

extern "C" void func_00399808(s32 arg0) {
    func_002EFFC8(arg0 + 0x28);
    func_00399838(arg0);
}

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C80E4(void *);
extern "C" void func_00399838(void *arg0)
{
  s32 temp_4;
  void *temp_16;
  temp_16 = *((void **) (((s8 *) arg0) + 0x24));
  if (temp_16 != NULL)
  {
    func_003C80E4(temp_16);
    temp_4 = *((s32 *) (((s8 *) temp_16) + 4));
    if (temp_4 != 0)
    {
      func_001395AC(temp_4, 0xC);
    }
    func_003C7EF0(temp_16);
  }
  *((void **) (((s8 *) arg0) + 0x24)) = NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399894);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399968);

extern "C" s32 func_00399B54(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x2C))) {
        return M2C_FIELD(arg0, s32 *, 0x28) + ((arg1 & 0xFFFF) * 0x30);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399B88);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef void code__00399C4C(...);
extern "C" void func_003B2608__00399C4C(void *, s32, s32) __asm__("func_003B2608");

extern "C" s64 * func_00399C4C(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  s64 *plVar4;
  u32 uVar5;
  s64 *plVar6;
  s64 alStack_50 [8];
  
  func_003B2608__00399C4C(alStack_50,param_2,0x18);
  plVar2 = *(s64 **)(param_1 + 0x28);
  if (plVar2 == (s64 *)0x0) {
    plVar6 = (s64 *)0x0;
  }
  else {
    plVar6 = plVar2 + (u32)*(u16 *)(param_1 + 0x2c) * 6;
  }
  do {
    if (plVar2 == plVar6) {
      return (s64 *)0x0;
    }
    uVar5 = 0;
    plVar3 = plVar2;
    plVar4 = alStack_50;
    do {
      uVar5 = uVar5 + 1;
      if (*plVar3 != *plVar4) {
        bVar1 = false;
        goto LAB_00399cdc;
      }
      plVar4 = plVar4 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar5 < 4);
    bVar1 = true;
LAB_00399cdc:
    if (bVar1) {
      return plVar2;
    }
    plVar2 = plVar2 + 6;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399C4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002EFFEC__00399D14(void *, s32, s32, void *, s32) __asm__("func_002EFFEC");
extern "C" void func_003996FC__00399D14(void *) __asm__("func_003996FC");
extern "C" void func_00399D14(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_4;

    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    temp_4 = arg0 + 0x28;
    func_002EFFEC__00399D14(temp_4, arg1, (s32) temp_4, (void *) arg3, 0);
    func_003996FC__00399D14(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399D14);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399D50);

INCLUDE_RODATA("asm/nonmatchings/cod/003990EC", D_0065A190);
