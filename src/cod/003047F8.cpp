#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 54/54 seeds, cover 0.80 */
/* m2c --context */
extern "C" void func_00328B3C__003047F8(s32) __asm__("func_00328B3C");
extern "C" void func_003C7EF0__003047F8(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__003047F8(s32) __asm__("func_003C7F0C");
extern "C" s32 D_005E1CB8__003047F8 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006289A8__003047F8 __asm__("D_006289A8");
extern "C" M2C_UNK D_00648198__003047F8 __asm__("D_00648198");
extern "C" M2C_UNK D_0064E938__003047F8 __asm__("D_0064E938");

extern "C" void func_003047F8(void *arg0, s32 arg1) {
    s32 temp_4_2;
    s32 temp_4_3;
    void *temp_3;
    void *temp_4;
    void *var_16;
    void *var_17;
    void *var_18;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064E938__003047F8;
    if (D_005E1CB8__003047F8 != 0) {
        goto block_2;
    }
    func_00328B3C__003047F8((s32) &D_00648198__003047F8);
block_2:
    if (M2C_FIELD(arg0, s8 *, 0x13) != 0) {
        goto block_17;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_4 == NULL) {
        goto block_17;
    }
    var_18 = temp_4 + (M2C_FIELD(temp_4, s32 *, -0x10) * 0x28);
    if (temp_4 == var_18) {
        goto block_16;
    }
    var_17 = (var_18 + 0x20) - 0x28;
loop_6:
    var_18 -= 0x28;
    if (M2C_FIELD(var_17, s8 *, 7) != 0) {
        goto block_15;
    }
    temp_3 = M2C_FIELD(var_17, void **, 0);
    if (temp_3 == NULL) {
        goto block_15;
    }
    var_16 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) << 6);
    if (temp_3 == var_16) {
        goto block_14;
    }
loop_9:
    var_16 -= 0x40;
    temp_4_2 = M2C_FIELD(var_16, s32 *, 0x2C);
    if (temp_4_2 == 0) {
        goto block_11;
    }
    func_003C7EF0__003047F8(temp_4_2);
    M2C_FIELD(var_16, s32 *, 0x2C) = 0;
block_11:
    temp_4_3 = M2C_FIELD(var_16, s32 *, 0x30);
    if (temp_4_3 == 0) {
        goto block_13;
    }
    func_003C7EF0__003047F8(temp_4_3);
    M2C_FIELD(var_16, s32 *, 0x30) = 0;
block_13:
    if (M2C_FIELD(var_17, void **, 0) != var_16) {
        goto loop_9;
    }
block_14:
    func_003C7F0C__003047F8((s32) (M2C_FIELD(var_17, void **, 0) - 0x10));
block_15:
    M2C_FIELD(var_17, void **, 0) = NULL;
    M2C_FIELD(var_17, s16 *, 4) = 0;
    var_17 -= 0x28;
    if (M2C_FIELD(arg0, void **, 0xC) != var_18) {
        goto loop_6;
    }
block_16:
    func_003C7F0C__003047F8((s32) (M2C_FIELD(arg0, void **, 0xC) - 0x10));
block_17:
    M2C_FIELD((arg0 + 0xC), s16 *, 4) = 0;
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006289A8__003047F8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (!(arg1 & 1)) {
        goto block_19;
    }
    func_003C7EF0__003047F8((s32) arg0);
block_19:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003047F8", func_003047F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.93; ARM 24/24 states, cover 0.23 */
/* m2c --context */
extern "C" void func_001395AC__00304960(void *, s32) __asm__("func_001395AC");
extern "C" void func_002F2314__00304960(void *) __asm__("func_002F2314");
extern "C" void func_0033CBA0__00304960(void *) __asm__("func_0033CBA0");
extern "C" void func_003C7EF0__00304960(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FEB8__00304960(void *) __asm__("func_0040FEB8");
extern "C" void func_00430ACC__00304960(s32, void *) __asm__("func_00430ACC");
extern "C" void *D_005E195C__00304960 __asm__("D_005E195C");
extern "C" void *D_005E1960__00304960 __asm__("D_005E1960");
extern "C" s32 D_005E2710__00304960 __asm__("D_005E2710");

extern "C" void func_00304960(void *arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_3;
    M2C_UNK *temp_4;
    s32 *temp_3_2;
    s32 *temp_4_2;
    s32 *temp_4_4;
    s32 *var_16;
    s32 temp_17;
    s32 temp_2_4;
    s32 temp_4_3;
    u32 temp_5;
    void *temp_16;
    void *temp_16_3;

    func_002F2314__00304960(arg0 + 0xC);
    if (D_005E1960__00304960 != NULL) {
        temp_16 = D_005E1960__00304960;
        if (M2C_FIELD(arg0, s8 *, 0x14) != 0) {
            temp_3 = *M2C_FIELD(D_005E1960__00304960, M2C_UNK **, 4);
            sp0 = temp_3;
            temp_2 = M2C_FIELD(D_005E1960__00304960, M2C_UNK **, 4);
            sp10 = temp_2;
            if (temp_3 != temp_2) {
loop_3:
                if ((s32) (M2C_FIELD(sp0, s32 *, 8)) != (s32) (arg0)) {
                    temp_4 = M2C_FIELD(sp0, M2C_UNK **, 0);
                    sp0 = temp_4;
                    temp_2_2 = M2C_FIELD(D_005E1960__00304960, M2C_UNK **, 4);
                    sp10 = temp_2_2;
                    if (temp_4 != temp_2_2) {
                        goto loop_3;
                    }
                } else {
                    sp20 = sp0;
                    temp_16_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
                    temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
                    *temp_2_3 = temp_16_2;
                    M2C_FIELD(temp_16_2, M2C_UNK ***, 4) = temp_2_3;
                    if (sp0 != NULL) {
                        func_001395AC__00304960(sp0, 0xC);
                    }
                    sp0 = temp_16_2;
                    sp10 = temp_16_2;
                }
            }
        }
        temp_3_2 = M2C_FIELD(temp_16, s32 **, 4);
        if ((s32) (*temp_3_2) == (s32) (temp_3_2)) {
            if (temp_16 != NULL) {
                func_0033CBA0__00304960(temp_16);
                temp_4_2 = M2C_FIELD(temp_16, s32 **, 4);
                if (temp_4_2 != NULL) {
                    func_001395AC__00304960(temp_4_2, 0xC);
                }
                func_003C7EF0__00304960((s32) temp_16);
            }
            D_005E1960__00304960 = NULL;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    if (((s32) (D_005E1960__00304960) == (s32) (NULL)) || (temp_3_3 = M2C_FIELD(D_005E1960__00304960, M2C_UNK **, 4), ((s32) (*temp_3_3) == (s32) (temp_3_3)))) {
        if (D_005E195C__00304960 != NULL) {
            temp_17 = M2C_FIELD(D_005E195C__00304960, s32 *, 4);
            var_16 = M2C_FIELD(D_005E195C__00304960, s32 **, 0);
            if ((s32) (var_16) != (s32) (temp_17)) {
                do {
                    temp_2_4 = func_0040FEB8__00304960(*var_16 + 8);
                    if (temp_2_4 != 0) {
                        func_00430ACC__00304960(D_005E2710__00304960 + 0xA8, (void *) temp_2_4);
                    }
                    temp_4_3 = *var_16;
                    var_16 += 1;
                    func_003C7EF0__00304960(temp_4_3);
                } while ((s32) (var_16) != (s32) (temp_17));
            }
            temp_16_3 = D_005E195C__00304960;
            if (temp_16_3 != NULL) {
                temp_4_4 = M2C_FIELD(temp_16_3, s32 **, 0);
                if (temp_4_4 != NULL) {
                    temp_5 = ((s32) ((s32) (M2C_FIELD(temp_16_3, s32 *, 0xC)) - (s32) (temp_4_4)) >> 2) * 4;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__00304960((s32) temp_4_4);
                    } else {
                        func_001395AC__00304960(temp_4_4, (s32) temp_5);
                    }
                }
                func_003C7EF0__00304960((s32) temp_16_3);
            }
            D_005E195C__00304960 = NULL;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003047F8", func_00304960);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 1.00 */
/* ghidra */
struct code__00304B38 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E1960__00304B38 __asm__("D_005E1960");
extern "C" s32 * func_00139810__00304B38(s32) __asm__("func_00139810");
extern "C" void func_002F23A0__00304B38(void *, s32, s32, void *, s32) __asm__("func_002F23A0");
extern "C" s32 * func_003054D4__00304B38(void *, s32) __asm__("func_003054D4");
extern "C" void func_00305710__00304B38(s32, s32) __asm__("func_00305710");
extern "C" s32 * func_0030A308__00304B38() __asm__("func_0030A308");
extern "C" s32 * func_0031C318__00304B38(void *, s32, s32) __asm__("func_0031C318");
extern "C" void func_0031E024__00304B38(void *, void *) __asm__("func_0031E024");
extern "C" s32 func_003C7EA0__00304B38(s32) __asm__("func_003C7EA0");

extern "C" void func_00304B38(s32 param_1,s32 param_2,u32 param_3,s32 param_4, s32 param_5) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  s32 lVar7;
  s32 uVar8;
  s32 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar12 = (int)param_1;
  *(u32 *)(iVar12 + 4) = param_3;
  *(u8 *)(iVar12 + 8) = 0;
  *(u8 *)(iVar12 + 0x14) = 0;
  func_002F23A0__00304B38(iVar12 + 0xc,param_2,iVar12 + 0xc,param_5,param_1);
  iVar6 = **(int **)(iVar12 + 4);
  lVar7 = (**(code__00304B38 **)(iVar6 + 0xc4))((int)*(int **)(iVar12 + 4) + (int)*(short *)(iVar6 + 0xc0));
  if (lVar7 != 0) {
    iVar6 = *(int *)(iVar12 + 0xc);
    if (iVar6 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = iVar6 + (u32)*(u16 *)(iVar12 + 0x10) * 0x28;
    }
    for (; iVar6 != iVar11; iVar6 = iVar6 + 0x28) {
      iVar5 = *(int *)(iVar6 + 0x20);
      if (*(int *)(iVar6 + 0x20) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(iVar6 + 0x20) + (u32)*(u16 *)(iVar6 + 0x24) * 0x40;
      }
      for (; iVar5 != iVar10; iVar5 = iVar5 + 0x40) {
        if ((*(u8 *)(iVar5 + 0x37) >> 3 & 1) != 0) {
          if (*(char *)(iVar12 + 0x14) == '\0') {
            if (D_005E1960__00304B38 == 0) {
              iVar2 = func_003C7EA0__00304B38(8);
              *(u32 *)(iVar2 + 4) = 0;
              iVar3 = func_00139810__00304B38(0xc);
              *(int *)iVar3 = iVar3;
              *(int *)(iVar3 + 4) = iVar3;
              *(int *)(iVar2 + 4) = iVar3;
              D_005E1960__00304B38 = iVar2;
            }
            iVar2 = *(int *)(D_005E1960__00304B38 + 4);
            piVar4 = (int *)func_00139810__00304B38(0xc);
            if (piVar4 != (int *)0xfffffff8) {
              piVar4[2] = iVar12;
            }
            puVar1 = *(u32 **)(iVar2 + 4);
            *piVar4 = iVar2;
            piVar4[1] = (int)puVar1;
            *puVar1 = piVar4;
            *(int **)(iVar2 + 4) = piVar4;
            *(u8 *)(iVar12 + 0x14) = 1;
          }
          lVar7 = func_003054D4__00304B38(iVar5,*(u32 *)(iVar12 + 4));
          if (lVar7 == 0) {
            uVar8 = func_003C7EA0__00304B38(0xe8);
            uVar9 = func_0030A308__00304B38();
            uVar8 = func_0031C318__00304B38(uVar8,uVar9,1);
            func_0031E024__00304B38(uVar8,*(u32 *)(iVar12 + 4));
            uVar9 = func_003C7EA0__00304B38(0xc);
            piVar4 = (int *)uVar9;
            piVar4[2] = 0;
            iVar2 = *(int *)((int)uVar8 + 0x38);
            *piVar4 = iVar5;
            piVar4[2] = iVar2;
            piVar4[1] = 0;
            func_00305710__00304B38(param_1,uVar9);
          }
        }
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003047F8", func_00304B38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 1.00 */
/* ghidra */
struct code_00304D60 {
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
extern "C" char D_006843BF__00304D60 __asm__("D_006843BF");
extern "C" int D_006843B8__00304D60 __asm__("D_006843B8");
extern "C" u16 D_006843BC__00304D60 __asm__("D_006843BC");
extern "C" void func_003C7EF0__00304D60(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00304D60(s32) __asm__("func_003C7F0C");

extern "C" void func_00304D60() {
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((D_006843BF__00304D60 == '\0') && (D_006843B8__00304D60 != 0)) {
    iVar2 = D_006843B8__00304D60 + *(int *)(D_006843B8__00304D60 + -0x10) * 0x40;
    if (D_006843B8__00304D60 != iVar2) {
      do {
        iVar3 = iVar2 + -0x40;
        if ((s32)*(int *)(iVar2 + -0x14) == 0) {
          iVar1 = *(int *)(iVar2 + -0x10);
        }
        else {
          func_003C7EF0__00304D60((s32)*(int *)(iVar2 + -0x14));
          *(u32 *)(iVar2 + -0x14) = 0;
          iVar1 = *(int *)(iVar2 + -0x10);
        }
        if ((s32)iVar1 != 0) {
          func_003C7EF0__00304D60((s32)iVar1);
          *(u32 *)(iVar2 + -0x10) = 0;
        }
        iVar2 = iVar3;
      } while (D_006843B8__00304D60 != iVar3);
    }
    func_003C7F0C__00304D60((s32)(D_006843B8__00304D60 + -0x10));
  }
  D_006843BC__00304D60 = 0;
  D_006843B8__00304D60 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003047F8", func_00304D60);
#endif
