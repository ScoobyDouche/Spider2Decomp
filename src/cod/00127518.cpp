#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127518);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127630);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127778);

INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001277F4);

#ifdef NON_MATCHING
/* equivalent: eq 222/222 seeds, cover 0.76 */
/* ghidra */
struct code_001281B4 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_005DF0F8__001281B4 __asm__("D_005DF0F8");
extern "C" s32 func_00128470__001281B4(s32, s32) __asm__("func_00128470");
extern "C" void func_001395AC__001281B4(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__001281B4(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001281B4(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__001281B4(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__001281B4(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001281B4(s32 param_1,s32 param_2,s32 param_3) {
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  u32 uVar5;
  s32 lVar6;
  int *piVar7;
  int *piVar8;
  u32 uVar9;
  int *piVar10;
  int iVar11;
  int iStack_5c;
  int aiStack_58 [2];
  
  uVar9 = param_2 & 0xffffffffffff0000;
  lVar6 = func_00128470__001281B4(param_1,uVar9);
  iVar11 = (int)param_1;
  if (-1 < lVar6) {
    iVar2 = (int)lVar6;
    if (param_3 == 0) {
      if (((s32)*(int *)(iVar11 + 700) & uVar9) != 0) {
        piVar7 = &D_005DF0F8__001281B4 + iVar2;
        piVar10 = *(int **)*piVar7;
        if (piVar10 != (int *)((int *)*piVar7)[1]) {
          iVar2 = *piVar10;
          while( true ) {
            if (iVar2 == param_1) {
              iVar2 = *piVar7;
              piVar8 = piVar10 + 1;
              piVar3 = *(int **)(iVar2 + 4);
              if (piVar8 == piVar3) {
                iVar4 = *(int *)(iVar2 + 4);
              }
              else {
                if (piVar3 != piVar8) {
                  func_0058BAD8__001281B4(piVar10,piVar8,(int)piVar3 - (int)piVar8);
                }
                iVar4 = *(int *)(iVar2 + 4);
              }
              *(int *)(iVar2 + 4) = iVar4 + -4;
            }
            else {
              piVar10 = piVar10 + 1;
            }
            if (piVar10 == *(int **)(*piVar7 + 4)) break;
            iVar2 = *piVar10;
          }
        }
      }
    }
    else if (((s32)*(int *)(iVar11 + 700) & uVar9) == 0) {
      piVar10 = (int *)((u32 *)(&D_005DF0F8__001281B4)[iVar2])[1];
      for (piVar7 = *(int **)(&D_005DF0F8__001281B4)[iVar2]; piVar7 != piVar10; piVar7 = piVar7 + 1) {
        if (*piVar7 == param_1) {
          if (piVar7 != piVar10) goto LAB_0012841c;
          break;
        }
      }
      piVar10 = (int *)(&D_005DF0F8__001281B4)[iVar2];
      piVar7 = (int *)piVar10[1];
      if (piVar7 == (int *)piVar10[3]) {
        aiStack_58[0] = 1;
        iStack_5c = (int)piVar7 - *piVar10 >> 2;
        piVar3 = aiStack_58;
        if (iStack_5c != 0) {
          piVar3 = &iStack_5c;
        }
        iVar2 = (iStack_5c + *piVar3) * 4;
        uVar9 = (u32)iVar2;
        if (iStack_5c + *piVar3 == 0) {
          piVar3 = (int *)0x0;
          iVar2 = 0;
        }
        else if (uVar9 < 0x81) {
          piVar3 = func_00139810__001281B4(uVar9);
        }
        else {
          piVar3 = (int *)func_003C7EA0__001281B4(uVar9);
        }
        piVar8 = (int *)*piVar10;
        if (piVar7 == piVar8) {
          piVar7 = piVar3;
        }
        else {
          iVar4 = func_0058BAD8__001281B4(piVar3,piVar8,(int)piVar7 - (int)piVar8);
          piVar7 = (int *)(iVar4 + ((int)piVar7 - (int)piVar8));
        }
        iVar4 = aiStack_58[0];
        if (aiStack_58[0] == 0) {
          iVar4 = piVar10[3];
        }
        else {
          do {
            iVar4 = iVar4 + -1;
            *piVar7 = iVar11;
            piVar7 = piVar7 + 1;
          } while (iVar4 != 0);
          iVar4 = piVar10[3];
        }
        pvVar1 = (void *)*piVar10;
        if ((s32)(int)pvVar1 != 0) {
          uVar9 = (u32)((iVar4 - (int)pvVar1 >> 2) << 2);
          if (uVar9 < 0x81) {
            func_001395AC__001281B4(pvVar1,uVar9);
          }
          else {
            func_003C7EF0__001281B4((s32)(int)pvVar1);
          }
        }
        *piVar10 = (int)piVar3;
        piVar10[3] = iVar2 + (int)piVar3;
        piVar10[1] = (int)piVar7;
      }
      else {
        if (piVar7 != (int *)0x0) {
          *piVar7 = iVar11;
        }
        piVar10[1] = piVar10[1] + 4;
      }
    }
  }
LAB_0012841c:
  uVar5 = (u32)param_2 & 0xffff0000;
  if (param_3 == 0) {
    uVar5 = *(u32 *)(iVar11 + 700) & ~uVar5;
  }
  else {
    uVar5 = *(u32 *)(iVar11 + 700) | uVar5;
  }
  *(u32 *)(iVar11 + 700) = uVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001281B4);
#endif

extern "C" s32 func_00128470(s32 arg0, s32 arg1) {
    s32 r;
    switch (arg1) {
    case 0x10000: r = 0; break;
    case 0x20000: r = 1; break;
    case 0x40000: r = 2; break;
    case 0x80000: r = 3; break;
    case 0x100000: r = 4; break;
    case 0x200000: r = 5; break;
    case 0x400000: r = 6; break;
    case 0x800000: r = 7; break;
    case 0x1000000: r = 8; break;
    case 0x2000000: r = 9; break;
    case 0x4000000: r = 10; break;
    case 0x8000000: r = 11; break;
    case 0x10000000: r = 12; break;
    case 0x20000000: r = 13; break;
    case 0x40000000: r = 14; break;
    case (s32)0x80000000: r = 15; break;
    default: r = -1; break;
    }
    return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_00126804__00128610(M2C_UNK *) __asm__("func_00126804");

extern "C" s32 func_00128610(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    s32 sp10;
    M2C_UNK *temp_2_2;
    s32 temp_3;
    void *temp_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_3;

    if (arg1 == 0) {
        goto block_22;
    }
    if (arg2 != 0) {
        goto block_3;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x34);
    goto block_5;
block_3:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x34) + 0xC4;
    var_3 = (M2C_FIELD(temp_2, s32 *, 8) == 0) ? NULL : temp_2;
    goto block_15;
block_5:
    temp_4 = temp_3 + 0x94;
    if (M2C_FIELD(temp_4, s32 *, 8) == 0) {
        goto block_7;
    }
    var_3 = temp_4;
    goto block_15;
block_7:
    temp_4_2 = temp_3 + 0xAC;
    if (M2C_FIELD(temp_4_2, s32 *, 8) == 0) {
        goto block_10;
    }
    var_3 = temp_4_2;
    goto block_15;
block_10:
    temp_4_3 = temp_3 + 0xA0;
    temp_3_2 = temp_3 + 0xB8;
    if (M2C_FIELD(temp_4_3, s32 *, 8) == 0) {
        goto block_14;
    }
    var_3 = temp_4_3;
    goto block_15;
block_13:
    return 1;
block_14:
    var_3 = (M2C_FIELD(temp_3_2, s32 *, 8) == 0) ? NULL : temp_3_2;
block_15:
    if (var_3 == NULL) {
        goto block_23;
    }
    if (M2C_FIELD(var_3, s32 *, 8) == 0) {
        goto block_23;
    }
    temp_2_2 = M2C_FIELD(var_3, M2C_UNK **, 0);
    sp10 = 0;
    sp0 = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_22;
    }
loop_18:
    if (func_00126804__00128610(sp0) == arg1) {
        goto block_13;
    }
    if (sp0 == NULL) {
        goto block_21;
    }
    sp0 = *sp0;
block_21:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_18;
    }
block_22:
block_23:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00128610);
#endif

extern "C" M2C_UNK func_0012879C(void *);
extern "C" M2C_UNK func_003B239C();

extern "C" void *func_001286F4(void *arg0, s32 arg1) {
    func_003B239C();
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    func_0012879C(arg0);
    return arg0;
}

extern "C" M2C_UNK func_0012887C();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00128758(s32 arg0, s32 arg1) {
    func_0012887C();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
