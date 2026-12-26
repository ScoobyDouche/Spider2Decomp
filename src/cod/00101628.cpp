#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00101628);

#ifdef NON_MATCHING
/* equivalent: eq 596/596 seeds, cover 0.75; arm 24/24 states, cover 0.26 */
/* ghidra */
struct code_00102004 {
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
extern "C" u32 D_005DECE8__00102004 __asm__("D_005DECE8");
extern "C" int D_005DECE0__00102004 __asm__("D_005DECE0");
extern "C" int D_005DECF0__00102004 __asm__("D_005DECF0");
extern "C" int D_005DED00__00102004 __asm__("D_005DED00");
extern "C" void * D_005DED08__00102004 __asm__("D_005DED08");
extern "C" int D_005E2710__00102004 __asm__("D_005E2710");
extern "C" u32 D_005DED10__00102004 __asm__("D_005DED10");
extern "C" int D_005DED5C__00102004 __asm__("D_005DED5C");
extern "C" int D_005DED58__00102004 __asm__("D_005DED58");
extern "C" void * D_005DED38__00102004 __asm__("D_005DED38");
extern "C" void * D_005DF84C__00102004 __asm__("D_005DF84C");
extern "C" void * D_005DF138__00102004 __asm__("D_005DF138");
extern "C" void * D_005DF13C__00102004 __asm__("D_005DF13C");
extern "C" u32 D_005DECD8__00102004 __asm__("D_005DECD8");
extern "C" u32 D_005DECF8__00102004 __asm__("D_005DECF8");
extern "C" u32 D_005DED18__00102004 __asm__("D_005DED18");
extern "C" u32 D_005DF0F8__00102004 __asm__("D_005DF0F8");
extern "C" void func_00112DA0__00102004(void *, s32) __asm__("func_00112DA0");
extern "C" void func_00136FEC__00102004(void *, s32) __asm__("func_00136FEC");
extern "C" void func_001395AC__00102004(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AB0C__00102004(void *) __asm__("func_0013AB0C");
extern "C" void func_0013AB74__00102004(void *) __asm__("func_0013AB74");
extern "C" void func_0013ABDC__00102004(void *) __asm__("func_0013ABDC");
extern "C" void func_0014BA4C__00102004() __asm__("func_0014BA4C");
extern "C" void func_001C09C0__00102004() __asm__("func_001C09C0");
extern "C" void func_0033812C__00102004(void *, s32) __asm__("func_0033812C");
extern "C" void func_003C7EF0__00102004(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00102004(s32) __asm__("func_003C7F0C");
extern "C" s32 func_0040FD8C__00102004(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FDC8__00102004(void *) __asm__("func_0040FDC8");
extern "C" void func_00430ACC__00102004(s32, void *) __asm__("func_00430ACC");

extern "C" void func_00102004(void *param_1) {
  int iVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  s32 lVar5;
  int *piVar6;
  u32 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  u32 *puVar11;
  int *piVar12;
  int *piStack_70;

  bVar2 = false;
  if (param_1 != (void *)0x0) {
    bVar2 = *(u32 **)((int)param_1 + 0x14) == &D_005DECD8__00102004;
  }
  if ((bVar2) && (param_1 != (void *)0x0)) {
    if (*(int *)((int)param_1 + 0x10) == 0) {
      **(u32 **)((int)param_1 + 0x14) = *(u32 *)((int)param_1 + 0xc);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0x10) + 0xc) = *(u32 *)((int)param_1 + 0xc);
    }
    if (*(int *)((int)param_1 + 0xc) == 0) {
      *(u32 *)(*(int *)((int)param_1 + 0x14) + 4) = *(u32 *)((int)param_1 + 0x10);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0xc) + 0x10) = *(u32 *)((int)param_1 + 0x10);
    }
    *(int *)(*(int *)((int)param_1 + 0x14) + 8) = *(int *)(*(int *)((int)param_1 + 0x14) + 8) + -1;
    *(u32 *)((int)param_1 + 0xc) = 0;
    *(u32 *)((int)param_1 + 0x10) = 0;
    *(u32 *)((int)param_1 + 0x14) = 0;
  }
  bVar2 = false;
  if (param_1 != (void *)0x0) {
    bVar2 = (int **)*(u32 **)((int)param_1 + 0x14) == &D_005DECE8__00102004;
  }
  if ((bVar2) && (param_1 != (void *)0x0)) {
    if (*(int *)((int)param_1 + 0x10) == 0) {
      **(u32 **)((int)param_1 + 0x14) = *(u32 *)((int)param_1 + 0xc);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0x10) + 0xc) = *(u32 *)((int)param_1 + 0xc);
    }
    if (*(int *)((int)param_1 + 0xc) == 0) {
      *(u32 *)(*(int *)((int)param_1 + 0x14) + 4) = *(u32 *)((int)param_1 + 0x10);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0xc) + 0x10) = *(u32 *)((int)param_1 + 0x10);
    }
    *(int *)(*(int *)((int)param_1 + 0x14) + 8) = *(int *)(*(int *)((int)param_1 + 0x14) + 8) + -1;
    *(u32 *)((int)param_1 + 0xc) = 0;
    *(u32 *)((int)param_1 + 0x10) = 0;
    *(u32 *)((int)param_1 + 0x14) = 0;
  }
  bVar2 = false;
  if (param_1 != (void *)0x0) {
    bVar2 = *(u32 **)((int)param_1 + 0x14) == &D_005DECF8__00102004;
  }
  piVar12 = D_005DECE8__00102004;
  if ((bVar2) && (param_1 != (void *)0x0)) {
    if (*(int *)((int)param_1 + 0x10) == 0) {
      **(u32 **)((int)param_1 + 0x14) = *(u32 *)((int)param_1 + 0xc);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0x10) + 0xc) = *(u32 *)((int)param_1 + 0xc);
    }
    if (*(int *)((int)param_1 + 0xc) == 0) {
      *(u32 *)(*(int *)((int)param_1 + 0x14) + 4) = *(u32 *)((int)param_1 + 0x10);
    }
    else {
      *(u32 *)(*(int *)((int)param_1 + 0xc) + 0x10) = *(u32 *)((int)param_1 + 0x10);
    }
    *(int *)(*(int *)((int)param_1 + 0x14) + 8) = *(int *)(*(int *)((int)param_1 + 0x14) + 8) + -1;
    *(u32 *)((int)param_1 + 0xc) = 0;
    *(u32 *)((int)param_1 + 0x10) = 0;
    *(u32 *)((int)param_1 + 0x14) = 0;
    piVar12 = D_005DECE8__00102004;
  }
  while (piVar12 != (int *)0x0) {
    piVar3 = (int *)(**(code_00102004 **)(*piVar12 + 0x214))
                              ((int)piVar12 + (int)*(short *)(*piVar12 + 0x210));
    if ((void *)*piVar3 == param_1) {
      pvVar4 = (void *)(**(code_00102004 **)(*piVar12 + 0x214))
                                 ((int)piVar12 + (int)*(short *)(*piVar12 + 0x210));
      func_00112DA0__00102004(pvVar4,(s32)(int)piVar12);
    }
    lVar5 = (**(code_00102004 **)(*piVar12 + 0x244))((int)piVar12 + (int)*(short *)(*piVar12 + 0x240));
    if (lVar5 != 0) {
      piVar9 = (int *)lVar5;
      piVar8 = (int *)piVar9[1];
      piVar3 = (int *)*piVar9;
      if ((piVar3 != piVar8) && (piVar3 != piVar8)) {
        do {
          if ((void *)*piVar3 == param_1) {
            piVar6 = piVar3 + 5;
            if (piVar6 != piVar8) {
              iVar10 = ((int)piVar8 - (int)piVar6) * -0x33333333 >> 2;
              piVar8 = piVar3;
              for (; 0 < iVar10; iVar10 = iVar10 + -1) {
                *piVar8 = *piVar6;
                piVar8[1] = piVar6[1];
                piVar8[2] = piVar6[2];
                piVar8[3] = piVar6[3];
                piVar8[4] = piVar6[4];
                piVar6 = piVar6 + 5;
                piVar8 = piVar8 + 5;
              }
            }
            piVar9[1] = piVar9[1] + -0x14;
          }
          else {
            piVar3 = piVar3 + 5;
          }
          piVar8 = (int *)piVar9[1];
        } while (piVar3 != piVar8);
      }
    }
    if (piVar12 != (int *)0x0) {
      piVar12 = (int *)piVar12[3];
    }
  }
  if (((D_005DECE0__00102004 == 0) && (D_005DECF0__00102004 == 0)) && (D_005DED00__00102004 == 0)) {
    func_001C09C0__00102004();
    func_0014BA4C__00102004();
    if (D_005DED08__00102004 != (void *)0x0) {
      piStack_70 = (int *)**(int **)((int)D_005DED08__00102004 + 4);
      if (piStack_70 != *(int **)((int)D_005DED08__00102004 + 4)) {
        do {
          lVar5 = func_0040FD8C__00102004(piStack_70 + 2);
          if (lVar5 != 0) {
            iVar10 = D_005E2710__00102004 + 0xa8;
            lVar5 = func_0040FD8C__00102004(piStack_70 + 2);
            func_00430ACC__00102004((s32)iVar10,(void *)lVar5);
          }
          piStack_70 = (int *)*piStack_70;
        } while (piStack_70 != (int *)*(int *)((int)D_005DED08__00102004 + 4));
      }
      func_0013AB0C__00102004(D_005DED08__00102004);
      pvVar4 = D_005DED08__00102004;
      lVar5 = (s32)(int)D_005DED08__00102004;
      if ((int *)**(int **)((int)D_005DED08__00102004 + 4) == *(int **)((int)D_005DED08__00102004 + 4)) {
        if (lVar5 == 0) {
          D_005DED08__00102004 = (void *)0x0;
        }
        else {
          func_0013AB0C__00102004(D_005DED08__00102004);
          if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
            func_001395AC__00102004(*(void **)((int)pvVar4 + 4),0x14);
          }
          func_003C7EF0__00102004(lVar5);
          D_005DED08__00102004 = (void *)0x0;
        }
      }
    }
    if (D_005DED10__00102004 != 0) {
      lVar5 = func_0040FDC8__00102004(&D_005DED10__00102004);
      if (lVar5 != 0) {
        func_00430ACC__00102004((s32)(D_005E2710__00102004 + 0xa8),(void *)lVar5);
      }
      D_005DED10__00102004 = 0;
    }
    iVar10 = D_005DED5C__00102004;
    lVar5 = (s32)D_005DED5C__00102004;
    if (lVar5 != 0) {
      piVar12 = *(int **)(D_005DED5C__00102004 + 0x58);
      if (piVar12 == (int *)0x0) {
        iVar1 = *(int *)(D_005DED5C__00102004 + 0x4c);
      }
      else {
        *piVar12 = *piVar12 + -1;
        piVar12 = *(int **)(iVar10 + 0x58);
        if (*piVar12 == 0) {
          if (piVar12 == (int *)0x0) {
            *(u32 *)(iVar10 + 0x58) = 0;
          }
          else {
            func_0033812C__00102004(piVar12,3);
            *(u32 *)(iVar10 + 0x58) = 0;
          }
        }
        else {
          *(u32 *)(iVar10 + 0x58) = 0;
        }
        iVar1 = *(int *)(iVar10 + 0x4c);
      }
      if (((s32)iVar1 != 0) && (*(char *)(iVar10 + 100) != '\0')) {
        func_003C7F0C__00102004((s32)iVar1);
        *(u32 *)(iVar10 + 0x4c) = 0;
      }
      func_003C7EF0__00102004(lVar5);
      D_005DED5C__00102004 = 0;
    }
    iVar10 = D_005DED58__00102004;
    lVar5 = (s32)D_005DED58__00102004;
    if (lVar5 != 0) {
      piVar12 = *(int **)(D_005DED58__00102004 + 0x58);
      if (piVar12 == (int *)0x0) {
        iVar1 = *(int *)(D_005DED58__00102004 + 0x4c);
      }
      else {
        *piVar12 = *piVar12 + -1;
        piVar12 = *(int **)(iVar10 + 0x58);
        if (*piVar12 == 0) {
          if (piVar12 == (int *)0x0) {
            *(u32 *)(iVar10 + 0x58) = 0;
          }
          else {
            func_0033812C__00102004(piVar12,3);
            *(u32 *)(iVar10 + 0x58) = 0;
          }
        }
        else {
          *(u32 *)(iVar10 + 0x58) = 0;
        }
        iVar1 = *(int *)(iVar10 + 0x4c);
      }
      if (((s32)iVar1 != 0) && (*(char *)(iVar10 + 100) != '\0')) {
        func_003C7F0C__00102004((s32)iVar1);
        *(u32 *)(iVar10 + 0x4c) = 0;
      }
      func_003C7EF0__00102004(lVar5);
      D_005DED58__00102004 = 0;
    }
    if (D_005DED38__00102004 != (void *)0x0) {
      func_00136FEC__00102004(D_005DED38__00102004,3);
      D_005DED38__00102004 = (void *)0x0;
    }
    iVar10 = 0xf;
    piVar12 = &D_005DF0F8__00102004;
    do {
      puVar11 = (u32 *)*piVar12;
      if ((s32)(int)puVar11 == 0) {
        *piVar12 = 0;
      }
      else {
        pvVar4 = (void *)*puVar11;
        if ((s32)(int)pvVar4 != 0) {
          uVar7 = (u32)((puVar11[3] - (int)pvVar4 >> 2) << 2);
          if (uVar7 < 0x81) {
            func_001395AC__00102004(pvVar4,uVar7);
          }
          else {
            func_003C7EF0__00102004((s32)(int)pvVar4);
          }
        }
        func_003C7EF0__00102004((s32)(int)puVar11);
        *piVar12 = 0;
      }
      iVar10 = iVar10 + -1;
      piVar12 = piVar12 + 1;
    } while (-1 < iVar10);
    iVar10 = 7;
    puVar11 = &D_005DED18__00102004;
    do {
      if ((void *)*puVar11 != (void *)0x0) {
        func_00136FEC__00102004((void *)*puVar11,3);
        *puVar11 = 0;
      }
      pvVar4 = D_005DF84C__00102004;
      iVar10 = iVar10 + -1;
      puVar11 = puVar11 + 1;
    } while (-1 < iVar10);
    lVar5 = (s32)(int)D_005DF84C__00102004;
    if (lVar5 != 0) {
      func_0013AB74__00102004(D_005DF84C__00102004);
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        func_001395AC__00102004(*(void **)((int)pvVar4 + 4),0xc);
      }
      func_003C7EF0__00102004(lVar5);
    }
    pvVar4 = D_005DF138__00102004;
    D_005DF84C__00102004 = (void *)0x0;
    lVar5 = (s32)(int)D_005DF138__00102004;
    if (lVar5 != 0) {
      func_0013ABDC__00102004(D_005DF138__00102004);
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        func_001395AC__00102004(*(void **)((int)pvVar4 + 4),0xc);
      }
      func_003C7EF0__00102004(lVar5);
    }
    pvVar4 = D_005DF13C__00102004;
    D_005DF138__00102004 = (void *)0x0;
    lVar5 = (s32)(int)D_005DF13C__00102004;
    if (lVar5 != 0) {
      func_0013ABDC__00102004(D_005DF13C__00102004);
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        func_001395AC__00102004(*(void **)((int)pvVar4 + 4),0xc);
      }
      func_003C7EF0__00102004(lVar5);
    }
    D_005DF13C__00102004 = (void *)0x0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102004);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00101354__001026C8(void *) __asm__("func_00101354");
extern "C" void func_00102004__001026C8(void *) __asm__("func_00102004");
extern "C" void func_001274DC__001026C8(s32) __asm__("func_001274DC");
extern "C" void func_0012887C__001026C8(void *) __asm__("func_0012887C");
extern "C" void func_001395AC__001026C8(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AAA4__001026C8(void *) __asm__("func_0013AAA4");
extern "C" void func_002F0ABC__001026C8(void *) __asm__("func_002F0ABC");
extern "C" void func_003C7EF0__001026C8(s32) __asm__("func_003C7EF0");
extern "C" void func_0043BEB8__001026C8(void) __asm__("func_0043BEB8");
extern "C" void func_001026C8(void *arg0) {
    M2C_UNK *sp0;
    s32 sp10;
    M2C_UNK *temp_3;
    M2C_UNK *temp_4_3;
    M2C_UNK *var_2;
    s32 temp_2_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;
    void *temp_6_2;

    func_00101354__001026C8(arg0);
    func_001274DC__001026C8(M2C_FIELD(arg0, s32 *, 0x34));
    func_0012887C__001026C8(M2C_FIELD(arg0, void **, 0x38));
    temp_6 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_6 == NULL) {
        goto block_5;
    }
    if (M2C_FIELD(temp_6, s8 *, 0x14F) == 0) {
        goto block_3;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0x150);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C4)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x1C0), 3, temp_6);
    goto block_4;
block_3:
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x150);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1B4)((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x1B0), 3, temp_6);
block_4:
    M2C_FIELD(arg0, void **, 0x44) = NULL;
block_5:
    func_002F0ABC__001026C8(arg0 + 0x3C);
    temp_4 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_4 == NULL) {
        goto block_10;
    }
    if (M2C_FIELD(temp_4, s8 *, 0xA3) == 0) {
        goto block_8;
    }
    func_003C7EF0__001026C8((s32) temp_4);
    goto block_9;
block_8:
    func_0043BEB8__001026C8();
block_9:
    M2C_FIELD(arg0, void **, 0x68) = NULL;
block_10:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_4_2 == NULL) {
        goto block_24;
    }
    var_2 = M2C_FIELD(temp_4_2, M2C_UNK **, 4);
    goto loop_18;
block_12:
    var_2 = sp0;
    temp_6_2 = M2C_FIELD(var_2, void **, 8);
    if (temp_6_2 == NULL) {
        goto block_17;
    }
    if (M2C_FIELD(temp_6_2, s8 *, 4) == 0) {
        goto block_15;
    }
    temp_2_3 = M2C_FIELD(temp_6_2, void **, 8);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x14)((void *)temp_6_2 + M2C_FIELD(temp_2_3, s16 *, 0x10), 3, temp_6_2);
    goto block_16;
block_15:
    temp_2_4 = M2C_FIELD(temp_6_2, void **, 8);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1C)((void *)temp_6_2 + M2C_FIELD(temp_2_4, s16 *, 0x18), 3, temp_6_2);
block_16:
    M2C_FIELD(sp0, void **, 8) = NULL;
    var_2 = sp0;
block_17:
loop_18:
    temp_3 = *var_2;
    sp0 = temp_3;
    temp_2_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 4);
    sp10 = temp_2_5;
    if ((s32) (temp_3) != (s32) (temp_2_5)) {
        goto block_12;
    }
    temp_16 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_16 == NULL) {
        goto block_23;
    }
    func_0013AAA4__001026C8(temp_16);
    temp_4_3 = M2C_FIELD(temp_16, M2C_UNK **, 4);
    if (temp_4_3 == NULL) {
        goto block_22;
    }
    func_001395AC__001026C8(temp_4_3, 0xC);
block_22:
    func_003C7EF0__001026C8((s32) temp_16);
block_23:
    M2C_FIELD(arg0, void **, 0x2C) = NULL;
block_24:
    func_00102004__001026C8(arg0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_001026C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code_0010284C(...);
extern "C" int D_005E1AB4__0010284C __asm__("D_005E1AB4");
extern "C" s32 func_00103228__0010284C(void *) __asm__("func_00103228");
extern "C" s32 func_0030EE00__0010284C(void *) __asm__("func_0030EE00");

extern "C" s32 func_0010284C(void *param_1) {
  void *pvVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  
  pvVar1 = *(void **)((int)param_1 + 4);
  if ((*(u32 *)((int)pvVar1 + 4) & 0x8000) == 0) {
    uVar2 = (u32)(*(int *)((int)pvVar1 + 0x6c) != D_005E1AB4__0010284C);
  }
  else {
    uVar2 = func_0030EE00__0010284C(pvVar1);
  }
  lVar3 = 0;
  if (uVar2 != 0) {
    if (*(int *)((int)param_1 + 0x44) == 0) {
      iVar4 = *(int *)((int)param_1 + 0x58);
    }
    else {
      if ((*(u32 *)(*(int *)((int)param_1 + 0x44) + 0x10) & 1) == 0) {
        return 0;
      }
      iVar4 = *(int *)((int)param_1 + 0x58);
    }
    if ((*(int *)(iVar4 + 0x18) >> 3 & 1U) == 0) {
      iVar4 = *(int *)((int)param_1 + 0x54);
    }
    else {
      lVar3 = func_00103228__0010284C(param_1);
      if (lVar3 != 0) {
        return 1;
      }
      iVar4 = *(int *)((int)param_1 + 0x54);
    }
    if (iVar4 == 0) {
      lVar3 = 0;
    }
    else if (((*(u32 *)(iVar4 + 0x18) & 1) == 0) ||
            (lVar3 = 1, ((int)*(u32 *)(iVar4 + 0x18) >> 3 & 1U) == 0)) {
      lVar3 = 0;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_0010284C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 388/388 seeds, cover 0.79; arm 24/24 states, cover 0.11 (drafted by LLM) */
extern "C" u8 D_005DECD8__00102918[] __asm__("D_005DECD8");
extern "C" u8 D_005DECE8__00102918[] __asm__("D_005DECE8");
extern "C" u8 D_005E2710__00102918[] __asm__("D_005E2710");

extern "C" void func_00102918(f32 arg0) {
    u8 *lists[2];
    lists[0] = D_005DECD8__00102918;
    lists[1] = D_005DECE8__00102918;

    for (s32 pass = 0; pass < 2; pass++) {
        u8 *mgr = lists[pass];
        if (*(s32 *)(mgr + 0x8) == 0) {
            continue;
        }
        u8 *node = *(u8 **)mgr;
        while (node != 0) {
            u8 *next = *(u8 **)(node + 0xC);
            u8 *obj = *(u8 **)(node + 0x4);
            u8 *vt = *(u8 **)obj;
            s32 has_ctrl = ((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(obj + *(s16 *)(vt + 0x1F8));
            f32 scale;

            if (has_ctrl == 0) {
                u8 *g = *(u8 **)D_005E2710__00102918;
                scale = (*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC);
            } else {
                obj = *(u8 **)(node + 0x4);
                vt = *(u8 **)obj;
                u8 *ctrl = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
                s32 mode = *(s32 *)(ctrl + 0x2C);
                s32 flag = *(s32 *)(ctrl + 0x30);

                switch (mode) {
                    case 0: {
                        u8 *g = *(u8 **)D_005E2710__00102918;
                        scale = (*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC);
                        if (flag != 0 && flag != 2) {
                            scale = scale * *(f32 *)(ctrl + 0x10);
                        }
                        break;
                    }
                    case 1: {
                        scale = *(f32 *)(ctrl + 0xC);
                        if (flag != 0 && flag != 2) {
                            scale = scale * *(f32 *)(ctrl + 0x10);
                        }
                        break;
                    }
                    case 2: {
                        u8 *g = *(u8 **)D_005E2710__00102918;
                        scale = ((*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC)) * *(f32 *)(ctrl + 0xC);
                        if (flag != 0 && flag != 2) {
                            scale = scale * *(f32 *)(ctrl + 0x10);
                        }
                        break;
                    }
                    default: {
                        if (flag != 0 && flag != 2) {
                            scale = *(f32 *)(ctrl + 0x10);
                        } else {
                            scale = 1.0f;
                        }
                        break;
                    }
                }
            }

            f32 dt = arg0 * scale;
            u8 *sub = *(u8 **)(node + 0x2C);
            if (sub != 0) {
                u8 *end = *(u8 **)(sub + 0x4);
                u8 *it = *(u8 **)end;
                while (it != end) {
                    u8 *item = *(u8 **)(it + 0x8);
                    if (item != 0) {
                        u8 *ivt = *(u8 **)(item + 0x8);
                        ((void (*)(void *, f32))*(u32 *)(ivt + 0x24))(item + *(s16 *)(ivt + 0x20), dt);
                    }
                    it = *(u8 **)it;
                }
            }

            node = next;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102918);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102D68);

/* m2c --context */
extern "C" s32 func_00373DD8__00103228(void *) __asm__("func_00373DD8");
extern "C" void *D_005E20C0__00103228 __asm__("D_005E20C0");

extern "C" s32 func_00103228(void *arg0) {
    s32 var_2 = 0;

    if ((M2C_FIELD(arg0, s32 *, 0x64) > 0) || (func_00373DD8__00103228(D_005E20C0__00103228) != 0)) {
        var_2 = 1;
    }
    return var_2;
}

extern "C" M2C_UNK func_00104D80__0010326C(void *, M2C_UNK) __asm__("func_00104D80");

extern "C" void func_0010326C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + 1);
    func_00104D80__0010326C(arg0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00101628", D_00626168);

/* m2c --context */
extern "C" void func_0030D400__00103298(void *, void *, s32) __asm__("func_0030D400");
extern "C" s32 func_00457AB0__00103298(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00103298(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00103298(void *arg0) {
    s64 sp[2];
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x64) - 1;
    M2C_FIELD(arg0, s32 *, 0x64) = temp_2;
    if (temp_2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) & 0x200)) {
            func_00457AB0__00103298((s32) sp, (s32) ((void *)"Unsuspending invisible entity."), -1);
            func_0030D400__00103298(M2C_FIELD(arg0, void **, 4), sp, 0);
            func_00457DD0__00103298((s32) sp, 2);
        }
    }
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 0.80 */
/* equivalent: eq 204/204 seeds, cover 1.00 */
/* ghidra */
typedef void code__00103310(...);
extern "C" int D_005DECE0__00103310 __asm__("D_005DECE0");
extern "C" void * D_005DECD8__00103310 __asm__("D_005DECD8");
extern "C" int D_005DECF0__00103310 __asm__("D_005DECF0");
extern "C" void * D_005DECE8__00103310 __asm__("D_005DECE8");
extern "C" void func_0010326C__00103310(void *) __asm__("func_0010326C");

extern "C" void func_00103310(s32 param_1) {
  void *pvVar1;
  void *pvVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_50 = *(void* *)(_frame + 0x0);
  
  if (D_005DECE0__00103310 != 0) {
    pvVar2 = D_005DECD8__00103310;
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      pvStack_50 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        pvStack_50 = *(void **)((int)pvVar1 + 0xc);
      }
      if (((param_1 != 0) || (-1 < *(char *)((int)pvVar1 + 0x18))) ||
         (pvVar2 = pvStack_50, (*(u32 *)(*(int *)((int)pvVar1 + 4) + 8) & 0x200) != 0)) {
        func_0010326C__00103310(pvVar1);
        pvVar2 = pvStack_50;
      }
    }
  }
  if (D_005DECF0__00103310 != 0) {
    pvVar2 = D_005DECE8__00103310;
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      pvStack_50 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        pvStack_50 = *(void **)((int)pvVar1 + 0xc);
      }
      if (((param_1 != 0) || (-1 < *(char *)((int)pvVar1 + 0x18))) ||
         (pvVar2 = pvStack_50, (*(u32 *)(*(int *)((int)pvVar1 + 4) + 8) & 0x200) != 0)) {
        func_0010326C__00103310(pvVar1);
        pvVar2 = pvStack_50;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103310);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 0.80 */
/* equivalent: eq 204/204 seeds, cover 1.00 */
/* ghidra */
typedef void code_00103428(...);
extern "C" int D_005DECE0__00103428 __asm__("D_005DECE0");
extern "C" void * D_005DECD8__00103428 __asm__("D_005DECD8");
extern "C" int D_005DECF0__00103428 __asm__("D_005DECF0");
extern "C" void * D_005DECE8__00103428 __asm__("D_005DECE8");
extern "C" void func_00103298__00103428(void *) __asm__("func_00103298");

extern "C" void func_00103428(s32 param_1) {
  void *pvVar1;
  void *pvVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_50 = *(void* *)(_frame + 0x0);
  
  if (D_005DECE0__00103428 != 0) {
    pvVar2 = D_005DECD8__00103428;
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      pvStack_50 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        pvStack_50 = *(void **)((int)pvVar1 + 0xc);
      }
      if (((param_1 != 0) || (-1 < *(char *)((int)pvVar1 + 0x18))) ||
         (pvVar2 = pvStack_50, (*(u32 *)(*(int *)((int)pvVar1 + 4) + 8) & 0x200) != 0)) {
        func_00103298__00103428(pvVar1);
        pvVar2 = pvStack_50;
      }
    }
  }
  if (D_005DECF0__00103428 != 0) {
    pvVar2 = D_005DECE8__00103428;
    while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
      pvStack_50 = pvVar1;
      if (pvVar1 != (void *)0x0) {
        pvStack_50 = *(void **)((int)pvVar1 + 0xc);
      }
      if (((param_1 != 0) || (-1 < *(char *)((int)pvVar1 + 0x18))) ||
         (pvVar2 = pvStack_50, (*(u32 *)(*(int *)((int)pvVar1 + 4) + 8) & 0x200) != 0)) {
        func_00103298__00103428(pvVar1);
        pvVar2 = pvStack_50;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103428);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 372/372 seeds, cover 1.00; arm 24/24 states, cover 0.51 (drafted by LLM) */
extern "C" void func_0030AD58__00103540(void *) __asm__("func_0030AD58");

extern "C" s32 func_00103540(void *arg0, void *arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *vt = *(u8 **)(obj + 0x0);
    u8 *child;
    u8 *data;
    u8 *first;
    u8 *second;
    u8 *entry;
    u8 *self;
    u8 *p1;
    u8 *p2;
    f32 vec[3];

    child = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))(
        obj + *(s16 *)(vt + 0x2D8));

    if (child != 0) {
        vt = *(u8 **)(obj + 0x0);
        child = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))(
            obj + *(s16 *)(vt + 0x2D8));
        return func_00103540(child, arg1);
    }

    if (*(s32 *)(obj + 0x18) & 0x40) {
        if (arg1 != 0) {
            data = *(u8 **)(obj + 0x44);
            first = *(u8 **)(obj + 0x4);

            vec[0] = *(f32 *)(data + 0xC4);
            vec[1] = *(f32 *)(data + 0xC8);
            vec[2] = *(f32 *)(data + 0xCC);

            entry = *(u8 **)(data + 0x150) + 0x1E0;
            self = data + *(s16 *)(entry + 0x0);

            if (*(s32 *)(first + 0x8) & 0x10000000)
                func_0030AD58__00103540(first);

            second = *(u8 **)(obj + 0x4);
            p1 = *(u8 **)(first + 0x30) + 0x30;

            if (*(s32 *)(second + 0x8) & 0x10000000)
                func_0030AD58__00103540(second);

            data = *(u8 **)(obj + 0x44);
            p2 = *(u8 **)(second + 0x30) + 0x30;

            *(s32 *)arg1 = ((s32 (*)(void *, f32 *, void *, void *, s32, f32))
                *(u32 *)(entry + 0x4))(
                    self, vec, p1, p2,
                    *(s8 *)(data + 0x142) != 0,
                    *(f32 *)(data + 0x48));
        }
        return 1;
    }

    if (arg1 != 0)
        *(s32 *)arg1 = 0;

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103540);
#endif
