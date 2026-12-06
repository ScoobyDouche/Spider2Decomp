#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code_002F85D0(...);
extern "C" int D_005E1CB8__002F85D0 __asm__("D_005E1CB8");
extern "C" u8 D_006289A8__002F85D0 __asm__("D_006289A8");
extern "C" u8 D_0064F4C0__002F85D0 __asm__("D_0064F4C0");
extern "C" void func_002F88E4__002F85D0(s32) __asm__("func_002F88E4");
extern "C" void func_0033812C__002F85D0(void *, s32) __asm__("func_0033812C");
extern "C" void func_003C7EF0__002F85D0(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__002F85D0(s32) __asm__("func_003C7F0C");

extern "C" void func_002F85D0(void *param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  
  *(u8 **)param_1 = &D_0064F4C0__002F85D0;
  if (D_005E1CB8__002F85D0 == 0) {
    func_002F88E4__002F85D0((s32)(int)param_1);
    if ((s32)*(int *)((int)param_1 + 0x19c) == 0) {
      iVar1 = *(int *)((int)param_1 + 0x1a0);
    }
    else {
      func_003C7F0C__002F85D0((s32)*(int *)((int)param_1 + 0x19c));
      *(u32 *)((int)param_1 + 0x19c) = 0;
      iVar1 = *(int *)((int)param_1 + 0x1a0);
    }
    if ((s32)iVar1 != 0) {
      func_003C7F0C__002F85D0((s32)iVar1);
      *(u32 *)((int)param_1 + 0x1a0) = 0;
    }
  }
  piVar2 = *(int **)((int)param_1 + 0x168);
  if (piVar2 == (int *)0x0) {
    iVar1 = *(int *)((int)param_1 + 0x15c);
  }
  else {
    *piVar2 = *piVar2 + -1;
    piVar2 = *(int **)((int)param_1 + 0x168);
    if (*piVar2 == 0) {
      if (piVar2 == (int *)0x0) {
        *(u32 *)((int)param_1 + 0x168) = 0;
      }
      else {
        func_0033812C__002F85D0(piVar2,3);
        *(u32 *)((int)param_1 + 0x168) = 0;
      }
    }
    else {
      *(u32 *)((int)param_1 + 0x168) = 0;
    }
    iVar1 = *(int *)((int)param_1 + 0x15c);
  }
  if (((s32)iVar1 != 0) && (*(char *)((int)param_1 + 0x174) != '\0')) {
    func_003C7F0C__002F85D0((s32)iVar1);
    *(u32 *)((int)param_1 + 0x15c) = 0;
  }
  *(u32 *)((int)param_1 + 4) = 0;
  *(u8 **)param_1 = &D_006289A8__002F85D0;
  if ((param_2 & 1U) != 0) {
    func_003C7EF0__002F85D0((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F85D0", func_002F85D0);
#endif

extern "C" void func_002F88E4__002F86D8(void *) __asm__("func_002F88E4");
extern "C" void func_003390E4__002F86D8(void *) __asm__("func_003390E4");
extern "C" void func_003C7F0C__002F86D8(s32) __asm__("func_003C7F0C");

extern "C" void func_002F86D8(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    func_002F88E4__002F86D8(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x1AC) != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x19C);
        if (temp_4 != 0) {
            func_003C7F0C__002F86D8(temp_4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1AD) != 0) {
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x1A0);
        if (temp_4_2 != 0) {
            func_003C7F0C__002F86D8(temp_4_2);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    func_003390E4__002F86D8(arg0 + 0x110);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef void code_002F874C(...);
__asm__(".set D_00680608, D_00680600 + 0x8");
extern "C" int * D_00680608__002F874C __asm__("D_00680608");
extern "C" void func_001395AC__002F874C(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__002F874C(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__002F874C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__002F874C(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__002F874C(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_002F874C(s32 param_1) {
  u32 *puVar1;
  u32 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  s32 *plVar7;
  int iVar8;
  u32 uVar9;
  s32 *plVar10;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (D_00680608__002F874C == (int *)0x0) {
    piVar4 = (int *)func_003C7EA0__002F874C(0x10);
    D_00680608__002F874C = piVar4;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[3] = 0;
  }
  piVar4 = D_00680608__002F874C;
  puVar1 = (u32 *)D_00680608__002F874C[1];
  if (puVar1 == (u32 *)D_00680608__002F874C[3]) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar1 - *D_00680608__002F874C >> 2;
    piVar5 = aiStack_38;
    if (iStack_3c != 0) {
      piVar5 = &iStack_3c;
    }
    iVar6 = (iStack_3c + *piVar5) * 4;
    uVar9 = (u32)iVar6;
    if (iStack_3c + *piVar5 == 0) {
      plVar7 = (s32 *)0x0;
      iVar6 = 0;
    }
    else if (uVar9 < 0x81) {
      plVar7 = func_00139810__002F874C(uVar9);
    }
    else {
      plVar7 = (s32 *)func_003C7EA0__002F874C(uVar9);
    }
    puVar2 = (u32 *)*piVar4;
    if (puVar1 == puVar2) {
      plVar10 = plVar7;
    }
    else {
      iVar8 = func_0058BAD8__002F874C(plVar7,puVar2,(int)puVar1 - (int)puVar2);
      plVar10 = (s32 *)(iVar8 + ((int)puVar1 - (int)puVar2));
    }
    for (iVar8 = aiStack_38[0]; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(int *)plVar10 = (int)param_1;
      plVar10 = (s32 *)((int)plVar10 + 4);
    }
    pvVar3 = (void *)*piVar4;
    if ((s32)(int)pvVar3 != 0) {
      uVar9 = (u32)((piVar4[3] - (int)pvVar3 >> 2) << 2);
      if (uVar9 < 0x81) {
        func_001395AC__002F874C(pvVar3,uVar9);
      }
      else {
        func_003C7EF0__002F874C((s32)(int)pvVar3);
      }
    }
    *piVar4 = (int)plVar7;
    piVar4[3] = iVar6 + (int)plVar7;
    piVar4[1] = (int)plVar10;
  }
  else {
    if (puVar1 != (u32 *)0x0) {
      *puVar1 = (int)param_1;
    }
    piVar4[1] = piVar4[1] + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F85D0", func_002F874C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 131/131 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_001395AC__002F88E4(void *, s32) __asm__("func_001395AC");
extern "C" void func_0033CB38__002F88E4(void *) __asm__("func_0033CB38");
extern "C" void func_003C7EF0__002F88E4(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_0058BAD8__002F88E4(s32 *, void *, s32, s32 *) __asm__("func_0058BAD8");
extern "C" M2C_UNK D_00680600__002F88E4 __asm__("D_00680600");

extern "C" void func_002F88E4(s32 arg0) {
    s32 *temp_6_2;
    s32 *var_7;
    s32 temp_6;
    u32 temp_5_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_4;
    void *temp_5;

    var_7 = M2C_FIELD(M2C_FIELD(&D_00680600__002F88E4, void **, 8), s32 **, 0);
    if ((s32) (var_7) != (s32) (M2C_FIELD(M2C_FIELD(&D_00680600__002F88E4, void **, 8), s32 *, 4))) {
loop_1:
        if (*var_7 == arg0) {
            temp_16 = M2C_FIELD(&D_00680600__002F88E4, void **, 8);
            temp_5 = var_7 + 1;
            temp_6 = M2C_FIELD(temp_16, s32 *, 4);
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__002F88E4(var_7, temp_5,(s32) (temp_6) - (s32) (temp_5), var_7);
                }
            }
            M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) - 4);
        } else {
            var_7 += 1;
            if ((s32) (var_7) != (s32) (M2C_FIELD(M2C_FIELD(&D_00680600__002F88E4, void **, 8), s32 *, 4))) {
                goto loop_1;
            }
        }
    }
    temp_16_2 = M2C_FIELD(&D_00680600__002F88E4, void **, 8);
    temp_6_2 = M2C_FIELD(temp_16_2, s32 **, 0);
    if ((s32) (temp_6_2) == (s32) (M2C_FIELD(temp_16_2, s32 *, 4))) {
        if (temp_16_2 != NULL) {
            if (temp_6_2 != NULL) {
                temp_5_2 = ((s32) ((s32) (M2C_FIELD(temp_16_2, s32 *, 0xC)) - (s32) (temp_6_2)) >> 2) * 4;
                if (temp_5_2 >= 0x81U) {
                    func_003C7EF0__002F88E4((s32) temp_6_2);
                } else {
                    func_001395AC__002F88E4(temp_6_2, (s32) temp_5_2);
                }
            }
            func_003C7EF0__002F88E4((s32) temp_16_2);
        }
        M2C_FIELD(&D_00680600__002F88E4, void **, 8) = NULL;
        temp_16_3 = M2C_FIELD(&D_00680600__002F88E4, void **, 4);
        if (temp_16_3 != NULL) {
            func_0033CB38__002F88E4(temp_16_3);
            temp_4 = M2C_FIELD(temp_16_3, void **, 4);
            if (temp_4 != NULL) {
                func_001395AC__002F88E4(temp_4, 0xC);
            }
            func_003C7EF0__002F88E4((s32) temp_16_3);
            M2C_FIELD(&D_00680600__002F88E4, void **, 4) = NULL;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002F85D0", func_002F88E4);
#endif
