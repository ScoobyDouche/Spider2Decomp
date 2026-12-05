#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__0014F654(...);
extern "C" int D_005DF890__0014F654 __asm__("D_005DF890");
extern "C" s64 D_006812A8__0014F654 __asm__("D_006812A8");
extern "C" void func_003B239C__0014F654(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0014F654(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0014F654(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629580__0014F654 __asm__("D_00629580");
extern "C" u32 func_0014F654(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u32 uVar6;
  s64 alStack_70 [4];
  s64 alStack_50 [4];
  
  plVar3 = alStack_70;
  if (D_005DF890__0014F654 == 0) {
    func_003B239C__0014F654(((s32)&D_006812A8__0014F654));
    func_003B2608__0014F654(((s32)&D_006812A8__0014F654),((s32)&D_00629580__0014F654),0x2f);
    D_005DF890__0014F654 = 1;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    plVar5 = (s64 *)((int)param_2 + 0x18);
    func_003B239C__0014F654(alStack_70);
    if (plVar5 != alStack_70) {
      func_003B23C4__0014F654(alStack_70,plVar5);
    }
    plVar2 = (s64 *)(param_1 + 0x18);
    uVar4 = 0;
    do {
      bVar1 = false;
      if (*plVar3 != *plVar2) goto LAB_0014f70c;
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_0014f70c:
    if (bVar1) {
      uVar6 = 1;
    }
    else {
      plVar3 = alStack_50;
      func_003B239C__0014F654(plVar3);
      if (plVar5 != plVar3) {
        func_003B23C4__0014F654(plVar3,plVar5);
      }
      plVar5 = &D_006812A8__0014F654;
      uVar4 = 0;
      do {
        bVar1 = false;
        if (*plVar3 != *plVar5) goto LAB_0014f768;
        uVar4 = uVar4 + 1;
        plVar5 = plVar5 + 1;
        plVar3 = plVar3 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_0014f768:
      if (!bVar1) {
        return 0;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F654);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F798);

extern "C" void *func_0014BAA0__0014F978(s32) __asm__("func_0014BAA0");
extern "C" M2C_UNK func_0014C4E8__0014F978(void *) __asm__("func_0014C4E8");
extern "C" M2C_UNK func_0014F9E4__0014F978(s32, void *) __asm__("func_0014F9E4");

extern "C" void func_0014F978(s32 arg0) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *);
    void *temp_2;
    void *temp_3;

    func_0014C4E8__0014F978(arg0);
    temp_2 = func_0014BAA0__0014F978(arg0);
    temp_3 = M2C_FIELD(temp_2, void **, 0x14);
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0xE4);
    temp_6(sp, temp_2 + M2C_FIELD(temp_3, s16 *, 0xE0));
    func_0014F9E4__0014F978(arg0, sp);
}

extern "C" M2C_UNK func_0014D29C();

extern "C" void func_0014F9C8(void) {
    func_0014D29C();
}

#ifdef NON_MATCHING
/* equivalent: eq 183/183 seeds, cover 0.81 */
/* m2c --context */
extern "C" s32 func_0021B040__0014F9E4(void *) __asm__("func_0021B040");
extern "C" s32 func_0021BF20__0014F9E4(void *, void *, void *) __asm__("func_0021BF20");
extern "C" void func_0014F9E4(void *arg0, void *arg1) {
    s64 sp[2];
    f32 sp10;
    M2C_UNK sp20;
    M2C_UNK sp24;
    s32 temp_17;
    s32 temp_2_4;
    s32 var_2;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_8;
    void *temp_8_2;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 0x144) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x1E4) = 2;
    temp_3 = arg0 + 0x1D8;
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(arg0, f32 *, 0x1D8);
    temp_2 = arg0 + 0x54;
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return;
block_4:
    temp_2_2 = arg0 + 0x48;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_3_2 = arg0 + 0x1D8;
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    temp_8 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_3 = M2C_FIELD(temp_8, void **, 0x150);
    M2C_FIELD(temp_2_3, void (**)(void *, s32, void *, void *, void *), 0x1DC)(temp_8 + M2C_FIELD(temp_2_3, s16 *, 0x1D8), M2C_FIELD(arg0, s8 *, 0x1EC) != 0, temp_3_2, temp_2_2, temp_8);
    temp_21 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x24);
    if (func_0021B040__0014F9E4(temp_21) != 0) {
        goto block_13;
    }
    temp_17 = func_0021BF20__0014F9E4(temp_2_2, sp, &sp20);
    temp_2_4 = func_0021BF20__0014F9E4(temp_3_2, &sp10, &sp24);
    if (temp_17 == 0) {
        goto block_14;
    }
    if (temp_2_4 == 0) {
        goto block_14;
    }
    var_2 = 0;
    if (M2C_FIELD(arg0, f32 *, 0x48) != (*(f32 *)((u8 *)sp + 0x0))) {
        goto block_11;
    }
    if (M2C_FIELD(temp_2_2, f32 *, 4) != (*(f32 *)((u8 *)sp + 0x4))) {
        goto block_11;
    }
    if (M2C_FIELD(temp_2_2, f32 *, 8) != (*(f32 *)((u8 *)sp + 0x8))) {
        goto block_11;
    }
    var_2 = 1;
block_11:
    if (var_2 == 0) {
        goto block_15;
    }
    temp_8_2 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_5 = M2C_FIELD(temp_8_2, void **, 0x150);
    M2C_FIELD(temp_2_5, void (**)(void *, s32, f32 *, void *, void *), 0x1DC)(temp_8_2 + M2C_FIELD(temp_2_5, s16 *, 0x1D8), M2C_FIELD(arg0, s8 *, 0x1EC) != 0, &sp10, temp_2_2, temp_8_2);
    if (func_0021B040__0014F9E4(temp_21) == 0) {
        goto block_14;
    }
block_13:
    M2C_FIELD(arg0, s32 *, 0x1E4) = 1;
    goto block_16;
block_14:
block_15:
    M2C_FIELD(arg0, s32 *, 0x1E4) = 2;
    temp_3_3 = arg0 + 0x54;
    M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x1D8);
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
block_16:
    temp_3_4 = M2C_FIELD(arg0, void **, 0x14);
    if ((M2C_FIELD(arg0, s32 *, 0x1E4) ^ 1) != 0) {
        goto block_18;
    }
    M2C_FIELD(temp_3_4, s8 *, 0x144) = 1;
    goto block_19;
block_18:
    M2C_FIELD(temp_3_4, s8 *, 0x144) = 0;
block_19:
    M2C_FIELD(arg0, f32 *, 0x1E8) = 3.0f;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014F9E4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0014F654", func_0014FBE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0014F654", D_00629C88);
