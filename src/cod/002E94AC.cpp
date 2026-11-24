#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef void code(...);
extern "C" u8 D_00646478;
extern "C" u8 D_00664E90;
extern "C" void func_0039734C__002E94AC(s32, s32) __asm__("func_0039734C");
extern "C" void func_003ED044__002E94AC(void *, s32) __asm__("func_003ED044");

extern "C" void func_002E94AC(s32 param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  
  puVar2 = (u32 *)param_1;
  iVar1 = puVar2[0x80];
  *puVar2 = &D_00646478;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x81];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x82];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x83];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x84];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x85];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x86];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x87];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x88];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x89];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x8a];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x8b];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  iVar1 = puVar2[0x8c];
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 8) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 8),3);
  }
  func_0039734C__002E94AC(puVar2 + 0x28c,2);
  func_0039734C__002E94AC(puVar2 + 0x281,2);
  func_0039734C__002E94AC(puVar2 + 0x276,2);
  func_0039734C__002E94AC(puVar2 + 0x26b,2);
  *puVar2 = &D_00664E90;
  func_003ED044__002E94AC(param_1,param_2);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00103228__002E96CC(void *) __asm__("func_00103228");
extern "C" s32 func_002E96CC(void *arg0) {
    s32 var_17;
    s32 var_18;
    s32 var_19;
    s32 var_2;
    void **temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_3 = arg0 + 0xA04;
    temp_16 = M2C_FIELD(arg0, void ***, 0x16C);
    if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
        var_19 = 0;
    } else {
        var_19 = (u16) M2C_FIELD(temp_3, s16 *, 0x2A) & 1;
    }
    temp_4 = arg0 + 0xA30;
    var_18 = 0;
    if (!(M2C_FIELD(temp_4, s16 *, 0x2A) & 0x10)) {
        var_18 = (u16) M2C_FIELD(temp_4, s16 *, 0x2A) & 1;
    }
    temp_3_2 = *temp_16;
    var_17 = 0;
    var_2 = 0;
    if (func_00103228__002E96CC(M2C_FIELD(temp_3_2, void *(**)(void *), 0x214)((void *)temp_16 + M2C_FIELD(temp_3_2, s16 *, 0x210))) == 0) {
        temp_3_3 = *temp_16;
        var_2 = 0;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x214)((void *)temp_16 + M2C_FIELD(temp_3_3, s16 *, 0x210)), void **, 0x4C), s32 *, 0xC) == 0) {
            if (var_19 == 0) {
                var_17 = var_18 ^ 1;
            }
            var_2 = var_17;
        }
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E94AC", func_002E96CC);
#endif
