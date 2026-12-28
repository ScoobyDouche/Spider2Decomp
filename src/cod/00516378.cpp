#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__00516378(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0067A600__00516378 __asm__("D_0067A600");

extern "C" void func_00516378(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067A600__00516378;
    if (temp_5 != 0) {
        func_004D3514__00516378(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_005150D4(M2C_UNK, M2C_UNK);

extern "C" void func_005163A8(void) {
    func_005150D4(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0058BBD4__005163C8(...) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_00611E78__005163C8 __asm__("D_00611E78");
extern "C" M2C_UNK D_00611E90__005163C8 __asm__("D_00611E90");
extern "C" M2C_UNK D_00611EA8__005163C8 __asm__("D_00611EA8");
extern "C" M2C_UNK D_00611F08__005163C8 __asm__("D_00611F08");

extern "C" void func_005163C8() {
    func_0058BBD4__005163C8(&D_00611E78__005163C8, 0, 0x17);
    M2C_UCOPY(&D_00611E90__005163C8, 0, &D_00611E78__005163C8, 0, 16);
    M2C_FIELD(&D_00611E90__005163C8, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(&D_00611E78__005163C8, M2C_UNK *, 0x10));
    M2C_FIELD(&D_00611E90__005163C8, s8 *, 0x14) = (s8) M2C_FIELD(&D_00611E78__005163C8, s8 *, 0x14);
    M2C_FIELD(&D_00611E90__005163C8, s8 *, 0x15) = (s8) M2C_FIELD(&D_00611E78__005163C8, s8 *, 0x15);
    M2C_FIELD(&D_00611E90__005163C8, s8 *, 0x16) = (s8) M2C_FIELD(&D_00611E78__005163C8, s8 *, 0x16);
    func_0058BBD4__005163C8(&D_00611EA8__005163C8, 0, 0x5C, &D_00611E78__005163C8);
    func_0058BBD4__005163C8(&D_00611F08__005163C8, 0, 0x5C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005163C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00516474 __asm__("D_006110C8");
extern "C" f32 D_0067A67C__00516474 __asm__("D_0067A67C");
extern "C" u8 D_0069FDC0__00516474 __asm__("D_0069FDC0");
extern "C" M2C_UNK D_0069FDD0__00516474 __asm__("D_0069FDD0");
extern "C" M2C_UNK D_0069FDE0__00516474 __asm__("D_0069FDE0");

extern "C" void func_00516474__def(s32 arg0, s32 arg1) __asm__("func_00516474");
extern "C" void func_00516474__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A67C__00516474;
        M2C_FIELD(&D_0069FDD0__00516474, f32 *, 0) = (f32) D_0067A67C__00516474;
        sp10 = 0;
        sp14 = D_0067A67C__00516474;
        temp_7 = (u8 *)&D_0069FDE0__00516474 + 0x10;
        temp_5 = (u8 *)&D_0069FDE0__00516474 + 0x20;
        temp_8 = (u8 *)&D_0069FDE0__00516474 + 0x30;
        M2C_FIELD(&D_0069FDE0__00516474, f32 *, 0) = (f32) D_0067A67C__00516474;
        M2C_FIELD(&D_0069FDD0__00516474, f32 *, 0xC) = (f32) D_0067A67C__00516474;
        sp3C = D_0067A67C__00516474;
        D_0069FDC0__00516474 = D_006110C8__00516474;
        M2C_FIELD(&D_0069FDE0__00516474, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069FDE0__00516474, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069FDE0__00516474, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069FDE0__00516474, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069FDD0__00516474, f32 *, 4) = (f32) D_0067A67C__00516474;
        M2C_FIELD(&D_0069FDD0__00516474, f32 *, 8) = (f32) D_0067A67C__00516474;
        sp28 = D_0067A67C__00516474;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067A67C__00516474;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069FDE0__00516474, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A67C__00516474;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069FDE0__00516474, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516474);
#endif

extern "C" M2C_UNK func_00516474(M2C_UNK, M2C_UNK);

extern "C" void func_00516594(void) {
    func_00516474(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
extern "C" u8 D_006110C8__005165B4 __asm__("D_006110C8");
extern "C" s32 D_00611F74__005165B4 __asm__("D_00611F74");
extern "C" s32 D_00611F78__005165B4 __asm__("D_00611F78");
extern "C" s32 D_00611F80__005165B4 __asm__("D_00611F80");
extern "C" s32 D_00611F88__005165B4 __asm__("D_00611F88");
extern "C" s32 D_00611F90__005165B4 __asm__("D_00611F90");
extern "C" f32 D_0067A68C__005165B4 __asm__("D_0067A68C");
extern "C" u8 D_0069FE20__005165B4 __asm__("D_0069FE20");
extern "C" M2C_UNK D_0069FE30__005165B4 __asm__("D_0069FE30");
extern "C" M2C_UNK D_0069FE40__005165B4 __asm__("D_0069FE40");

extern "C" void func_005165B4__def(s32 arg0, s32 arg1) __asm__("func_005165B4");
extern "C" void func_005165B4__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    s32 temp_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A68C__005165B4;
        sp10 = 0;
        temp_8 = (u8 *)&D_0069FE40__005165B4 + 0x10;
        M2C_FIELD(&D_0069FE40__005165B4, f32 *, 0) = (f32) D_0067A68C__005165B4;
        temp_6 = (u8 *)&D_0069FE40__005165B4 + 0x20;
        temp_7 = (u8 *)&D_0069FE40__005165B4 + 0x30;
        D_0069FE20__005165B4 = D_006110C8__005165B4;
        sp14 = D_0067A68C__005165B4;
        M2C_FIELD(&D_0069FE30__005165B4, f32 *, 0) = (f32) D_0067A68C__005165B4;
        M2C_FIELD(&D_0069FE30__005165B4, f32 *, 0xC) = (f32) D_0067A68C__005165B4;
        sp3C = D_0067A68C__005165B4;
        M2C_FIELD(&D_0069FE40__005165B4, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069FE40__005165B4, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069FE40__005165B4, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069FE40__005165B4, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069FE30__005165B4, f32 *, 4) = (f32) D_0067A68C__005165B4;
        M2C_FIELD(&D_0069FE30__005165B4, f32 *, 8) = (f32) D_0067A68C__005165B4;
        sp28 = D_0067A68C__005165B4;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_8, f32 *, 4) = (f32) D_0067A68C__005165B4;
        D_00611F78__005165B4 = D_00611F74__005165B4;
        temp_2 = D_00611F74__005165B4 + 1;
        M2C_FIELD(temp_8, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_6, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069FE40__005165B4, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_7, f32 *, 0xC) = (f32) D_0067A68C__005165B4;
        D_00611F88__005165B4 = temp_2 + 1;
        D_00611F90__005165B4 = temp_2 + 2;
        D_00611F74__005165B4 = temp_2 + 3;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069FE40__005165B4, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_6, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_6, f32 *, 8) = sp28;
        M2C_FIELD(temp_7, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp38;
        D_00611F80__005165B4 = temp_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005165B4);
#endif

extern "C" M2C_UNK func_005165B4(M2C_UNK, M2C_UNK);

extern "C" void func_00516710(void) {
    func_005165B4(1, 0xFFFF);
}

extern "C" void func_00516730(void) {
}

/* m2c --context */
extern "C" void **D_00612198__00516738 __asm__("D_00612198");

struct func_00516738_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_00516738(s32 arg0, s32 arg1) {
    void *temp_3;

    temp_3 = *D_00612198__00516738;
    ((func_00516738_V1 *)D_00612198__00516738)->f(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 0.96 */
/* ghidra */
struct code_0051676C {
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
extern "C" int * D_00612198__0051676C __asm__("D_00612198");

extern "C" void func_0051676C(void *param_1,void *param_2,s32 param_3) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  u32 uVar8;
  int iVar9;
  
  piVar1 = *(int **)((int)param_2 + 4);
  iVar9 = (int)param_3;
  if (*piVar1 != 0) {
    *piVar1 = *piVar1 + iVar9;
  }
  if (piVar1[2] != 0) {
    piVar1[2] = piVar1[2] + iVar9;
  }
  if (piVar1[4] != 0) {
    piVar1[4] = piVar1[4] + iVar9;
  }
  (**(code_0051676C **)(*D_00612198__0051676C + 0x24))
            ((int)D_00612198__0051676C + (int)*(short *)(*D_00612198__0051676C + 0x20),piVar1);
  piVar1[3] = (int)param_1;
  if (*(int *)((int)param_1 + 0x40) == 0) {
    *(int **)((int)param_1 + 0x40) = piVar1;
  }
  uVar8 = 0;
  iVar6 = piVar1[2];
  if (piVar1[1] != 0) {
    do {
      if (*(int *)(iVar6 + 8) != 0) {
        *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + iVar9;
      }
      uVar8 = uVar8 + 1;
      uVar7 = 0;
      if (*(int *)(iVar6 + 4) != 0) {
        iVar2 = *(int *)(iVar6 + 8);
        do {
          uVar7 = uVar7 + 1;
          uVar5 = 0;
          iVar4 = iVar2 + 0x88;
          piVar3 = (int *)(iVar2 + 8);
          do {
            uVar5 = uVar5 + 1;
            if (*piVar3 != 0) {
              *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + iVar9;
            }
            iVar2 = iVar2 + 4;
            piVar3 = piVar3 + 1;
          } while (uVar5 < 0x20);
          iVar2 = iVar4;
        } while (uVar7 < *(u32 *)(iVar6 + 4));
      }
      iVar6 = iVar6 + 0xc;
    } while (uVar8 < (u32)piVar1[1]);
  }
  *(u32 *)piVar1[2] = 2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051676C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__005168AC {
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

extern "C" void func_005168AC(int param_1,int param_2,int param_3) {
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code__005168AC **)(*piVar1 + 0x34))
              ((int)piVar1 + (int)*(short *)(*piVar1 + 0x30),
               *(int *)(*(int *)(param_1 + 4) + 8) + param_3 * 0x88,0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005168AC);
#endif

/* m2c --context */
struct func_005168F4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32, s32); };
extern "C" void func_005168F4(s32 arg0, void *arg1) {
    void **temp_7;
    void *temp_2;

    temp_7 = M2C_FIELD(arg1, void ***, 0x3C);
    if (temp_7 != NULL) {
        temp_2 = *temp_7;
        ((func_005168F4_V1 *)temp_7)->f(0, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0050DFD8__0051692C(void *, void *) __asm__("func_0050DFD8");

extern "C" void func_0051692C(u8 *self, u32 count, u8 *sources) {
    if (!count) return;
    typedef s32 (*Check)(void *);
    typedef void (*Apply)(void *, void *, u32, f32);

    u8 *first = *(u8 **)(sources + 4);
    u8 *table = *(u8 **)first;
    Check check = *(Check *)(table + 0xC);
    if (check(first + *(s16 *)(table + 8))) {
        first = *(u8 **)(sources + 4);
        void *owner = *(void **)(first + 4);
        if (owner != self) func_0050DFD8__0051692C(self, owner);
    }

    for (u32 i = 0; i < *(u32 *)(self + 8); ++i) {
        for (u32 j = 0; j < count; ++j) {
            u8 *source = sources + j * 8;
            u8 *item = *(u8 **)(source + 4);
            table = *(u8 **)item;
            Apply apply = *(Apply *)(table + 0x14);
            u8 *entries = *(u8 **)(self + 0xC);
            void *target = *(void **)(entries + 8 * i + 4);
            apply(item + *(s16 *)(table + 0x10), target, i, *(f32 *)source);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051692C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A638);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A67C);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A68C);

#ifdef NON_MATCHING
/* equivalent: eq 123/123 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_0067A6A0__00516A3C[] __asm__("D_0067A6A0");
extern "C" u8 D_0067A6C0__00516A3C[] __asm__("D_0067A6C0");
extern "C" void func_0058BBD4__00516A3C(void *, s32, s32) __asm__("func_0058BBD4");
extern "C" void func_0051692C__00516A3C(void *, s32, void *) __asm__("func_0051692C");

extern "C" void func_00516A3C(void *arg0, void *arg1, s32 arg2, f32 arg3) {
    struct Obj {
        void *vtable;
        void *ptr;
    };
    struct Entry {
        f32 weight;
        void *obj;
    };
    struct Frame {
        Obj obj0;
        u8 pad0[8];
        Obj obj1;
        u8 pad1[8];
        Entry arr[2];
        Entry tmp[2];
    };

    Frame frame;
    frame.obj0.vtable = D_0067A6A0__00516A3C;
    frame.obj0.ptr = arg0;
    frame.obj1.vtable = D_0067A6C0__00516A3C;

    u8 *elem = *(u8 **)((u8 *)arg1 + 0x8) + (s32)((u32)arg2 * 0xCU);
    frame.obj1.ptr = elem;

    f32 w = 1.0f;
    if ((*(u32 *)elem & 0x2) != 0) {
        w = w - arg3;
    }

    func_0058BBD4__00516A3C(&frame.tmp[0], 0, 0x8);
    frame.tmp[0].weight = w;
    frame.tmp[0].obj = &frame.obj0;

    func_0058BBD4__00516A3C(&frame.tmp[1], 0, 0x8);
    frame.tmp[1].weight = arg3;
    frame.tmp[1].obj = &frame.obj1;

    frame.arr[0] = frame.tmp[0];
    frame.arr[1] = frame.tmp[1];

    func_0051692C__00516A3C(arg0, 0x2, frame.arr);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516A3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00516B20 __asm__("D_006110C8");
extern "C" f32 D_0067A6E0__00516B20 __asm__("D_0067A6E0");
extern "C" u8 D_0069FE80__00516B20 __asm__("D_0069FE80");
extern "C" M2C_UNK D_0069FE90__00516B20 __asm__("D_0069FE90");
extern "C" M2C_UNK D_0069FEA0__00516B20 __asm__("D_0069FEA0");

extern "C" void func_00516B20__def(s32 arg0, s32 arg1) __asm__("func_00516B20");
extern "C" void func_00516B20__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A6E0__00516B20;
        M2C_FIELD(&D_0069FE90__00516B20, f32 *, 0) = (f32) D_0067A6E0__00516B20;
        sp10 = 0;
        sp14 = D_0067A6E0__00516B20;
        temp_7 = (u8 *)&D_0069FEA0__00516B20 + 0x10;
        temp_5 = (u8 *)&D_0069FEA0__00516B20 + 0x20;
        temp_8 = (u8 *)&D_0069FEA0__00516B20 + 0x30;
        M2C_FIELD(&D_0069FEA0__00516B20, f32 *, 0) = (f32) D_0067A6E0__00516B20;
        M2C_FIELD(&D_0069FE90__00516B20, f32 *, 0xC) = (f32) D_0067A6E0__00516B20;
        sp3C = D_0067A6E0__00516B20;
        D_0069FE80__00516B20 = D_006110C8__00516B20;
        M2C_FIELD(&D_0069FEA0__00516B20, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069FEA0__00516B20, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069FEA0__00516B20, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069FEA0__00516B20, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069FE90__00516B20, f32 *, 4) = (f32) D_0067A6E0__00516B20;
        M2C_FIELD(&D_0069FE90__00516B20, f32 *, 8) = (f32) D_0067A6E0__00516B20;
        sp28 = D_0067A6E0__00516B20;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067A6E0__00516B20;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069FEA0__00516B20, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A6E0__00516B20;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069FEA0__00516B20, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516B20);
#endif

extern "C" int func_00516C40(void) {
    return 0;
}

extern "C" int func_00516C48(void) {
    return 1;
}

extern "C" M2C_UNK func_00516B20(M2C_UNK, M2C_UNK);

extern "C" void func_00516C50(void) {
    func_00516B20(1, 0xFFFF);
}

extern "C" int func_00516C70(int a4) {
    return (a4 + 68);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A6A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A6C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A6E0);

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
/* ghidra */
struct code__00516C78 {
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
extern "C" u8 D_0067A6F8__00516C78[] __asm__("D_0067A6F8");
extern "C" s32 func_004D34D4__00516C78(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_005081B0__00516C78() __asm__("func_005081B0");
extern "C" void func_00509688__00516C78(void *, s32, s32, s32, s32) __asm__("func_00509688");
extern "C" s32 func_0058BA2C__00516C78(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058BBD4__00516C78(s32, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_0058C4C0__00516C78(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u32 func_00516C78(s32 param_1,int param_2) {
  int iVar1;
  u32 *puVar2;
  u8 *puVar3;
  u32 uVar4;
  int iVar5;
  u32 uVar6;
  s32 lVar7;
  s32 uVar8;
  s32 uVar9;
  u8 bVar10;
  u32 uVar11;
  int iVar12;
  u32 uVar13;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_60)[4] = *(int (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)(param_2 + 0x128);
  *(int *)(param_2 + 0x134) = iVar1;
  *(int *)(param_2 + 0x138) = iVar1 + 0x10;
  lVar7 = func_0058C4C0__00516C78(iVar1,(int)D_0067A6F8__00516C78,4);
  uVar6 = 0;
  if ((lVar7 == 0) && (uVar6 = 0, *(int *)(iVar1 + 4) == 1)) {
    uVar13 = 0;
    uVar6 = func_004D34D4__00516C78((u32)*(u16 *)(iVar1 + 8) << 2,4,0);
    *(u32 *)(param_2 + 0x13c) = uVar6;
    if (*(short *)(iVar1 + 8) != 0) {
      do {
        uVar6 = func_004D34D4__00516C78(8,4,0);
        *(u32 *)(uVar13 * 4 + *(int *)(param_2 + 0x13c)) = uVar6;
        puVar2 = *(u32 **)(uVar13 * 4 + *(int *)(param_2 + 0x13c));
        func_0058BBD4__00516C78(puVar2,0,8);
        iVar12 = *(int *)(param_2 + 0x138);
        iVar5 = *(u16 *)(iVar1 + 10) * uVar13;
        *puVar2 = (u32)*(u16 *)(iVar1 + 0xc);
        uVar8 = func_004D34D4__00516C78(0x10,4,0);
        puVar2[1] = (u32)uVar8;
        func_0058BBD4__00516C78(uVar8,0,0x10);
        bVar10 = *(u8 *)(iVar1 + 0xe) & 0x3f;
        if (bVar10 == 1) {
          puVar3 = (u8 *)puVar2[1];
          *puVar3 = 2;
          puVar3[1] = 2;
          uVar11 = (u32)*(u16 *)(iVar1 + 0xc) << 1;
        }
        else {
          puVar3 = (u8 *)puVar2[1];
          if (bVar10 == 2) {
            *puVar3 = 1;
            puVar3[1] = 1;
          }
          else {
            *puVar3 = 0;
            puVar3[1] = 0;
          }
          uVar11 = (u32)*(u16 *)(iVar1 + 0xc) << 2;
        }
        uVar4 = puVar2[1];
        uVar13 = uVar13 + 1;
        *(u8 *)(uVar4 + 3) = 1;
        *(u8 *)(uVar4 + 2) = 1;
        *(int *)(puVar2[1] + 0xc) = iVar12 + iVar5;
        uVar8 = func_005081B0__00516C78();
        aiStack_60[0] = (int)uVar8;
        func_00509688__00516C78(aiStack_60,*(u8 *)puVar2[1],0x10,uVar11 >> 4,
                      *(u32 *)((u8 *)puVar2[1] + 0xc));
        iVar12 = aiStack_60[0] - (int)uVar8;
        uVar9 = func_004D34D4__00516C78(iVar12,0x80,0);
        func_0058BA2C__00516C78(uVar9,uVar8,iVar12);
        *(int *)(puVar2[1] + 8) = (int)uVar9;
      } while (uVar13 < *(u16 *)(iVar1 + 8));
    }
    uVar6 = 1;
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516C78);
#endif

#ifdef NON_MATCHING
extern "C" void func_003FCFB8__00516E90(char*, s32, void*, void*, s32) __asm__("func_003FCFB8");
extern "C" s32 func_004D34D4__00516E90(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_0058C0A8__00516E90(s32, void*) __asm__("func_0058C0A8");
extern "C" s32 func_004D3358__00516E90(char*, s32, s32, s32) __asm__("func_004D3358");
extern "C" s32 func_00516C78__00516E90(s32, s32) __asm__("func_00516C78");
extern "C" void func_004D3480__00516E90(s32) __asm__("func_004D3480");
extern "C" void func_004D3514__00516E90(s32) __asm__("func_004D3514");
extern "C" u8 D_0067A700__00516E90[] __asm__("D_0067A700");
extern "C" u8 D_00611D78__00516E90[] __asm__("D_00611D78");

extern "C" s32 func_00516E90(s32 a0, s32 a1) {
    char buf[0x100];
    func_003FCFB8__00516E90(buf, 0x100, D_0067A700__00516E90, D_00611D78__00516E90, a1 + 4);
    s32 obj = func_004D34D4__00516E90(0x140, 4, 0);
    *(s32*)(obj + 0x120) = 0;
    *(s32*)(obj + 0x124) = 1;
    func_0058C0A8__00516E90(obj + 0x20, D_00611D78__00516E90);
    for (s32 i = 0; i < 8; i++) {
        *(u32*)(obj + i * 4) = *(u32*)(a1 + i * 4);
    }
    if (func_004D3358__00516E90(buf, obj + 0x128, 0x80, 0) != 0) {
        if (func_00516C78__00516E90(a1, obj) != 0) {
            s32 vt = *(s32*)a0;
            ((void (*)(s32, s32))*(s32*)(vt + 0x24))(a0 + *(s16*)(vt + 0x20), obj);
            return obj;
        }
        func_004D3480__00516E90(obj + 0x128);
    }
    func_004D3514__00516E90(obj);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00516E90);
#endif

/* m2c --context */
extern "C" void func_004D3480__00516FA4(void *) __asm__("func_004D3480");
extern "C" void func_004D3514__00516FA4(s32) __asm__("func_004D3514");
struct func_00516FA4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 f(void *); };
extern "C" s32 func_00516FA4(void **arg0, void *arg1, s32 arg2) {
    s32 temp_16;
    s32 var_18;
    s32 var_2;
    void *temp_3;

    if (arg1 != NULL) {
        if ((arg2 != 0) || (var_2 = M2C_FIELD(arg1, s32 *, 0x124) - 1, M2C_FIELD(arg1, s32 *, 0x124) = var_2, (var_2 <= 0))) {
            if (M2C_FIELD(arg1, s8 *, 4) != 0) {
                temp_3 = *arg0;
                ((func_00516FA4_V1 *)arg0)->f(arg1);
            }
            var_18 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x134), u16 *, 8) - 1;
            if (var_18 >= 0) {
                do {
                    temp_16 = var_18 * 4;
                    var_18 -= 1;
                    func_004D3514__00516FA4(M2C_FIELD(M2C_FIELD(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)), void **, 4), s32 *, 8));
                    M2C_FIELD(M2C_FIELD(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)), void **, 4), s32 *, 8) = 0;
                    func_004D3514__00516FA4(M2C_FIELD(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)), s32 *, 4));
                    M2C_FIELD(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)), s32 *, 4) = 0;
                    func_004D3514__00516FA4(*(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)));
                    *(s32 *)(temp_16 + M2C_FIELD(arg1, s32 *, 0x13C)) = 0;
                } while (var_18 >= 0);
            }
            func_004D3514__00516FA4(M2C_FIELD(arg1, s32 *, 0x13C));
            M2C_FIELD(arg1, s32 *, 0x13C) = 0;
            if (M2C_FIELD(arg1, s32 *, 0x120) == 0) {
                func_004D3480__00516FA4(arg1 + 0x128);
            }
            func_004D3514__00516FA4((s32) arg1);
            goto block_10;
        }
    } else {
block_10:
        var_2 = 0;
    }
    return var_2;
}

extern "C" char *func_004D34D4__005170CC(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_004D3514__005170CC(void *) __asm__("func_004D3514");
extern "C" s32 func_00516C78__005170CC(void *, void *) __asm__("func_00516C78");
extern "C" void func_0058C0A8__005170CC(void *, void *) __asm__("func_0058C0A8");
extern "C" char D_00611D78[];
extern "C" char *func_005170CC(s64 *arg0, s32 arg1) {
    char *p = func_004D34D4__005170CC(0x140, 4, 0);
    *(s32 *)(p + 0x124) = 1;
    *(s32 *)(p + 0x120) = 1;
    func_0058C0A8__005170CC(p + 0x20, D_00611D78);
    s64 *d = (s64 *)p;
    s64 *s = arg0;
    for (s32 i = 3; i >= 0; i--) *d++ = *s++;
    *(s32 *)(p + 0x128) = arg1;
    if (func_00516C78__005170CC(arg0, p) == 0) {
        func_004D3514__005170CC(p);
        return 0;
    }
    return p;
}

/* m2c --context */
extern "C" s32 func_005170CC__0051717C(void *, s32) __asm__("func_005170CC");
extern "C" void **D_00611F94__0051717C __asm__("D_00611F94");

struct func_0051717C_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
struct func_0051717C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(s32); };
extern "C" s32 *func_0051717C(s32 arg0, s32 arg1) {
    s32 var_16;
    void *temp_3;
    void *temp_3_2;

    temp_3 = *D_00611F94__0051717C;
    var_16 = ((func_0051717C_V1 *)D_00611F94__0051717C)->f(arg0);
    if (var_16 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(var_16, s32 *, 0x124) = (s32) (M2C_FIELD(var_16, s32 *, 0x124) + 1);
    goto block_7;
block_4:
    var_16 = func_005170CC__0051717C((void *) arg0, arg1);
    if (var_16 != 0) {
        goto block_6;
    }
    return NULL;
block_6:
    temp_3_2 = *D_00611F94__0051717C;
    ((func_0051717C_V2 *)D_00611F94__0051717C)->f(var_16);
block_7:
    return (s32 *) var_16;
}

struct Unk0051722C_0;
struct Unk0051722C_1;
struct Unk0051722C_0 {
    char pad0[0x8];
    unsigned short f8;
};
struct Unk0051722C_1 {
    char pad0[0x134];
    Unk0051722C_0* f134;
};

extern "C" int func_0051722C(Unk0051722C_1* a4) {
    return a4->f134->f8;
}

extern "C" s32 func_00517238(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0x13C)[arg1];
}

/* m2c --context */
extern "C" void **D_00611F94__0051724C __asm__("D_00611F94");

struct func_0051724C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 f(s32, s32, s32); };
extern "C" void func_0051724C(s32 arg0) {
    void *temp_3;

    temp_3 = *D_00611F94__0051724C;
    ((func_0051724C_V1 *)D_00611F94__0051724C)->f(arg0, 0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00517288 __asm__("D_006110C8");
extern "C" f32 D_0067A70C__00517288 __asm__("D_0067A70C");
extern "C" u8 D_0069FEE0__00517288 __asm__("D_0069FEE0");
extern "C" M2C_UNK D_0069FEF0__00517288 __asm__("D_0069FEF0");
extern "C" M2C_UNK D_0069FF00__00517288 __asm__("D_0069FF00");

extern "C" void func_00517288__def(s32 arg0, s32 arg1) __asm__("func_00517288");
extern "C" void func_00517288__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A70C__00517288;
        M2C_FIELD(&D_0069FEF0__00517288, f32 *, 0) = (f32) D_0067A70C__00517288;
        sp10 = 0;
        sp14 = D_0067A70C__00517288;
        temp_7 = (u8 *)&D_0069FF00__00517288 + 0x10;
        temp_5 = (u8 *)&D_0069FF00__00517288 + 0x20;
        temp_8 = (u8 *)&D_0069FF00__00517288 + 0x30;
        M2C_FIELD(&D_0069FF00__00517288, f32 *, 0) = (f32) D_0067A70C__00517288;
        M2C_FIELD(&D_0069FEF0__00517288, f32 *, 0xC) = (f32) D_0067A70C__00517288;
        sp3C = D_0067A70C__00517288;
        D_0069FEE0__00517288 = D_006110C8__00517288;
        M2C_FIELD(&D_0069FF00__00517288, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069FF00__00517288, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069FF00__00517288, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069FF00__00517288, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069FEF0__00517288, f32 *, 4) = (f32) D_0067A70C__00517288;
        M2C_FIELD(&D_0069FEF0__00517288, f32 *, 8) = (f32) D_0067A70C__00517288;
        sp28 = D_0067A70C__00517288;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067A70C__00517288;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069FF00__00517288, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A70C__00517288;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069FF00__00517288, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517288);
#endif

extern "C" M2C_UNK func_00517288(M2C_UNK, M2C_UNK);

extern "C" void func_005173A8(void) {
    func_00517288(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 275/275 seeds, cover 0.97; arm 24/24 states, cover 0.87 */
/* ghidra */
struct code__005173C8 {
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
extern "C" int D_00611F9C__005173C8 __asm__("D_00611F9C");
extern "C" u32 D_00611FA0__005173C8 __asm__("D_00611FA0");
extern "C" s64 D_00611FA8__005173C8 __asm__("D_00611FA8");
extern "C" s64 D_00611FB0__005173C8 __asm__("D_00611FB0");
extern "C" int D_0060AAC8__005173C8 __asm__("D_0060AAC8");
extern "C" int D_0060AACC__005173C8 __asm__("D_0060AACC");
extern "C" u32 D_0060AAC4__005173C8 __asm__("D_0060AAC4");
extern "C" int D_0060AAD4__005173C8 __asm__("D_0060AAD4");
extern "C" int D_0060AAD0__005173C8 __asm__("D_0060AAD0");
extern "C" u32 D_0061200C__005173C8 __asm__("D_0061200C");
extern "C" int D_00612004__005173C8 __asm__("D_00612004");
extern "C" int D_0060AA24__005173C8 __asm__("D_0060AA24");
extern "C" int D_0060AA28__005173C8 __asm__("D_0060AA28");
extern "C" u32 D_0060AA20__005173C8 __asm__("D_0060AA20");
extern "C" int D_0060AA30__005173C8 __asm__("D_0060AA30");
extern "C" int D_0060AA2C__005173C8 __asm__("D_0060AA2C");
extern "C" s32 func_004D34D4__005173C8(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_005176C8__005173C8(s32, s32, s32, s32, s32, s32) __asm__("func_005176C8");

extern "C" int func_005173C8(s64 param_1,int param_2,s64 param_3) {
  u32 uVar1;
  u32 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = param_2 + 0x7fU & 0xffffff80;
  func_005176C8__005173C8((s32)param_1, (s32)param_2, (s32)param_3, (s32)0, (s32)0, (s32)0);
  piVar3 = (int *)param_3;
  if (param_1 == 1) {
    if (D_00612004__005173C8 == 0) {
      D_00612004__005173C8 = func_004D34D4__005173C8(uVar2 * 2 + D_0061200C__005173C8,0x80,0);
    }
    D_0060AA24__005173C8 = D_00612004__005173C8 + D_0061200C__005173C8;
    D_0060AA28__005173C8 = D_0060AA24__005173C8 + uVar2;
    iVar4 = D_0060AA28__005173C8 + uVar2;
    if (param_3 != 0) {
      *piVar3 = (D_0060AA20__005173C8 - uVar2) * 2;
    }
    D_0060AA30__005173C8 = D_0060AA24__005173C8;
    D_0060AA2C__005173C8 = D_0060AA24__005173C8;
    D_0060AA20__005173C8 = uVar2;
    uVar1 = D_0061200C__005173C8;
  }
  else {
    uVar1 = D_0061200C__005173C8;
    if (param_1 < 2) {
      iVar4 = 0;
      if (param_1 == 0) {
        if (D_00611F9C__005173C8 == 0) {
          D_00611F9C__005173C8 = func_004D34D4__005173C8(uVar2,0x80,0);
        }
        if (param_3 != 0) {
          *piVar3 = D_00611FA0__005173C8 - uVar2;
        }
        D_00611FA8__005173C8 = 0;
        D_00611FB0__005173C8 = 1;
        iVar4 = D_00611F9C__005173C8 + uVar2;
        D_00611FA0__005173C8 = uVar2;
        uVar1 = D_0061200C__005173C8;
      }
    }
    else if (param_1 == 2) {
      if (D_0060AAC8__005173C8 == 0) {
        D_0060AAC8__005173C8 = func_004D34D4__005173C8(uVar2 << 1,0x80,0);
      }
      D_0060AACC__005173C8 = D_0060AAC8__005173C8 + uVar2;
      if (param_3 != 0) {
        *piVar3 = (D_0060AAC4__005173C8 - uVar2) * 2;
      }
      D_0060AAD4__005173C8 = D_0060AAC8__005173C8;
      D_0060AAD0__005173C8 = D_0060AAC8__005173C8;
      iVar4 = D_0060AACC__005173C8 + uVar2;
      D_0060AAC4__005173C8 = uVar2;
      uVar1 = D_0061200C__005173C8;
    }
    else {
      iVar4 = 0;
      if ((param_1 == 3) && (iVar4 = 0, uVar1 = uVar2, param_3 != 0)) {
        *piVar3 = D_0061200C__005173C8 - uVar2;
      }
    }
  }
  D_0061200C__005173C8 = uVar1;
  return iVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005173C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 173/173 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0051F668__005175F8(u32 *, void *, u32 *) __asm__("func_0051F668");

extern "C" void func_005175F8(u32 *volatile *cursor, void *source, u32 *info) {
    u32 count = info[2];
    u32 vectors = count * 4;
    u32 *packet = *cursor;
    packet[0] = packet[1] = packet[2] = 0;
    packet[3] = 0x6C000000 | ((count == 64 ? 0 : vectors) << 16) | (0x39B - vectors);
    *cursor += 4;
    func_0051F668__005175F8(*cursor, source, info);
    *cursor += info[2] * 16;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005175F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void func_00517684() {
    *(volatile s32 *)0x10009000 = 5;
    *(volatile s32 *)0x1000A000 = 5;
    *(volatile s32 *)0x10003C10 = 9;
    *(volatile s32 *)0x10003000 = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517684);
#endif

#ifdef NON_MATCHING
/* hand: waits up to D_00611FD0 Count ticks for D_00611FC0; on timeout sets
   D_00611FCC = D_00611FC8 ^ 1, polls it (func_00578510 while D_0060AAF8 is 0), then
   func_00517684. The original's 64-bit wrap bookkeeping with D_0060A510 cancels:
   only the low word of Count is kept. Reads the Count timer, so eqcheck/armcheck
   can't check it (ee.py reads Count as 0): checked by hand + headless boot.
   2026-12-14: the earlier ghidra draft dropped the timer and hung the boot. */
extern "C" volatile s32 D_00611FC0__005176C8 __asm__("D_00611FC0");
extern "C" volatile u32 D_00611FD0__005176C8 __asm__("D_00611FD0");
extern "C" volatile u32 D_00611FC8__005176C8 __asm__("D_00611FC8");
extern "C" volatile u32 D_00611FCC__005176C8 __asm__("D_00611FCC");
extern "C" volatile s32 D_0060AAF8__005176C8 __asm__("D_0060AAF8");
extern "C" void func_00517684__005176C8() __asm__("func_00517684");
extern "C" s32 func_00578510__005176C8(s32, s32, s32) __asm__("func_00578510");

extern "C" void func_005176C8() {
    s32 start = (s32)M2C_MFC0(9);
    if (D_00611FC0__005176C8 != 0)
        return;
    while ((u32)((s32)M2C_MFC0(9) - start) < D_00611FD0__005176C8) {
        if (D_00611FC0__005176C8 != 0)
            return;
    }
    D_00611FCC__005176C8 = D_00611FC8__005176C8 ^ 1;
    while (D_00611FCC__005176C8 == 0) {
        if (D_0060AAF8__005176C8 == 0)
            func_00578510__005176C8(0, 0, 0);
    }
    func_00517684__005176C8();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005176C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" u32 D_00611FDC__00517818 __asm__("D_00611FDC");
extern "C" u32 D_00611FF4__00517818 __asm__("D_00611FF4");
extern "C" u32 D_00611FF8__00517818 __asm__("D_00611FF8");
extern "C" void func_00517818() {
  D_00611FDC__00517818 = 0;
  D_00611FF8__00517818 = 0;
  D_00611FF4__00517818 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517818);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_00611FD4__00517834 __asm__("D_00611FD4");
extern "C" s32 D_00611FD8__00517834 __asm__("D_00611FD8");
extern "C" s32 D_00611FDC__00517834 __asm__("D_00611FDC");
extern "C" s32 D_00611FF0__00517834 __asm__("D_00611FF0");
extern "C" s32 D_00611FF8__00517834 __asm__("D_00611FF8");

extern "C" void func_00517834(s32 arg0) {
    D_00611FF0__00517834 = D_00611FF8__00517834;
    D_00611FD8__00517834 = D_00611FDC__00517834;
    D_00611FD4__00517834 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517834);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 D_0060AAD0__00517860 __asm__("D_0060AAD0");
extern "C" s32 D_00611FDC__00517860 __asm__("D_00611FDC");
extern "C" void *D_00611FF4__00517860 __asm__("D_00611FF4");
extern "C" s32 D_00611FF8__00517860 __asm__("D_00611FF8");

extern "C" void func_00517860(s32 arg0, s32 arg1) {
    s32 temp_10;

    temp_10 = (D_0060AAD0__00517860 + 0xF) & ~0xF;
    D_00611FDC__00517860 += 1;
    D_0060AAD0__00517860 = temp_10 + 0xC;
    M2C_FIELD(temp_10, s32 *, 0) = arg0;
    M2C_FIELD(temp_10, s32 *, 4) = arg1;
    M2C_FIELD(temp_10, s32 *, 8) = 0;
    if (D_00611FF8__00517860 == 0) {
        D_00611FF8__00517860 = temp_10;
    }
    if (D_00611FF4__00517860 != NULL) {
        M2C_FIELD(D_00611FF4__00517860, s32 *, 8) = temp_10;
    }
    D_00611FF4__00517860 = (void *) temp_10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517860);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00517860__005178C0(s32, s32) __asm__("func_00517860");

extern "C" void func_005178C0(u32 **pp, s32 a, s32 b) {
    s32 i;
    for (i = 15; i >= 0; i--) {
        *(*pp)++ = 0;
    }
    *(*pp)++ = 0x80000000;
    func_00517860__005178C0(a, b);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005178C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 179/179 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00504738__00517918(s32, s32, s32, s32, s32, s32) __asm__("func_00504738");
extern "C" u64 D_0060A510__00517918 __asm__("D_0060A510");
extern "C" s32 D_00611EC4__00517918 __asm__("D_00611EC4");
extern "C" s32 D_00611FC0__00517918 __asm__("D_00611FC0");

extern "C" void func_00517918() {
    u32 temp_4;
    u64 var_2;
    u64 var_3;

    temp_4 = M2C_MFC0(9);
    if (temp_4 >= (u32) ((s64) (D_0060A510__00517918 << 0x20) >> 0x20)) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_3 = ((u64) D_0060A510__00517918 >> 0x20) << 0x20;
    var_2 = (u64) ((s64) temp_4 << 0x20) >> 0x20;
    goto block_5;
block_4:
    var_3 = (u64) ((s64) temp_4 << 0x20) >> 0x20;
    var_2 = (((u64) D_0060A510__00517918 >> 0x20) + 1) << 0x20;
block_5:
    D_00611EC4__00517918 = (s32) ((s64) ((var_2 | var_3) << 0x20) >> 0x20);
    D_00611FC0__00517918 = 1;
    func_00504738__00517918((s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517918);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 45/45 seeds, cover 1.00 */
extern "C" void func_00517918__00517998(void) __asm__("func_00517918");
extern "C" s32 func_005178C0__00517998(u32 **, void (*)(void), s32) __asm__("func_005178C0");

/* emit tag word 0x11000000 into the packet, then the rest via func_005178C0 */
extern "C" s32 func_00517998(u32 **pkt) {
    u32 *p = *pkt;
    *p = 0x11000000;
    *pkt = p + 1;
    return func_005178C0__00517998(pkt, func_00517918__00517998, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517998);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" volatile s32 D_00611FD4__005179D4 __asm__("D_00611FD4");
extern "C" s32 D_00611FD8__005179D4 __asm__("D_00611FD8");
extern "C" u8 *D_00611FF0__005179D4 __asm__("D_00611FF0");
/* VIF1 interrupt: run the next queued callback, let VIF1 go on */
extern "C" s32 func_005179D4(s32 cause) {
    if (cause == 5 && D_00611FD4__005179D4 < D_00611FD8__005179D4) {
        u8 *job = D_00611FF0__005179D4;
        D_00611FD4__005179D4 = D_00611FD4__005179D4 + 1;
        (*(void (**)(s32))job)(*(s32 *)(job + 4));
        D_00611FF0__005179D4 = *(u8 **)(job + 8);
    }
    *(volatile u32 *)0x10003C10 = 8;
    M2C_SYNC();
    M2C_SYNC();
    M2C_EI();
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005179D4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A70C);

#ifdef NON_MATCHING
/* equivalent: eq 342/342 seeds, cover 0.94; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" void func_00504E6C__00517A60(u32 *a) __asm__("func_00504E6C");
extern "C" u8 *D_00611FFC__00517A60 __asm__("D_00611FFC");
extern "C" void func_00517A60(u32 *pkt) {
    u32 base = pkt[0], g = base + 0x10, c, e, n;
    pkt[0] = g;
    for (; g & 0xF; g += 4) *(u32 *)g = 0;
    c = g + 0x20;
    pkt[0] = c;
    *(u64 *)c = 0x31000000; *(u64 *)(c + 8) = 0x4E;
    e = c + 0x10;
    if (!((*(u32 *)0x700003D0 & 0x400) && *(u64 *)0x70000428 == 0x30000)) {
        *(u32 *)0x700003D0 = *(u32 *)0x700003D0 | 0x400; *(u64 *)0x70000428 = 0x30000;
        *(u64 *)e = 0x30000; *(u64 *)(e + 8) = 0x47; e += 0x10;
    }
    if (!((*(u32 *)0x700003D0 & 2) && *(u64 *)0x700003E0 == 0)) {
        *(u32 *)0x700003D0 = *(u32 *)0x700003D0 | 2; *(u64 *)0x700003E0 = 0;
        *(u64 *)e = 0; *(u64 *)(e + 8) = 0x1B; e += 0x10;
    }
    *(u64 *)e = (u64)*(u32 *)(D_00611FFC__00517A60 + 0x31C) | ((u64)0x7F << 55); *(u64 *)(e + 8) = 1; e += 0x10;
    *(u64 *)(c - 0x10) = (u64)((e - c) >> 4) | ((u64)1 << 60) | 0x8000;
    *(u64 *)(c - 8) = 0xE;
    pkt[0] = e;
    n = ((e - 0x10 - g) >> 4) & 0xFFFF;
    *(u32 *)g = 0; *(u32 *)(g + 4) = 0; *(u32 *)(g + 8) = 0; *(u32 *)(g + 0xC) = n | 0x50000000;
    u32 *p = (u32 *)e;
    p[0] = 0x1000101; pkt[0] = (u32)(p + 1);
    p[1] = 0x6C01001A; pkt[0] = (u32)(p + 2);
    u8 *w = D_00611FFC__00517A60;
    p[2] = (s32)((f32)*(s32 *)(w + 0x3B0) * *(f32 *)(w + 0x390) + *(f32 *)(w + 0x398));
    w = D_00611FFC__00517A60;
    p[3] = (s32)((f32)*(s32 *)(w + 0x3B4) * *(f32 *)(w + 0x394) + *(f32 *)(w + 0x39C));
    w = D_00611FFC__00517A60;
    p[4] = (s32)((f32)*(s32 *)(w + 0x3B8) * *(f32 *)(w + 0x390) + *(f32 *)(w + 0x398)) + 1;
    w = D_00611FFC__00517A60;
    p[5] = (s32)((f32)*(s32 *)(w + 0x3BC) * *(f32 *)(w + 0x394) + *(f32 *)(w + 0x39C)) + 1;
    pkt[0] = (u32)(p + 6);
    s32 depth = (s32)((1.0f - *(f32 *)(D_00611FFC__00517A60 + 0x318)) * 16777215.0f) + 1;
    p[6] = 0x6001401B;
    p[7] = depth; pkt[0] = (u32)(p + 8);
    p[8] = 0x60010014; pkt[0] = (u32)(p + 9);
    p[9] = 0x2FB8 >> 3; pkt[0] = (u32)(p + 10);
    p[10] = (0x2FB8 >> 3) | 0x14000000; pkt[0] = (u32)(p + 11);
    p[11] = 0x11000000; pkt[0] = (u32)(p + 12);
    func_00504E6C__00517A60(pkt);
    while (pkt[0] & 0xF) { *(u32 *)pkt[0] = 0; pkt[0] = pkt[0] + 4; }
    n = ((pkt[0] - base) >> 4) - 1;
    if (n) { *(u64 *)(base + 8) = 0; *(u64 *)base = (u64)n | 0x10000000; } else pkt[0] = base;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517A60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 416/416 seeds, cover 0.95; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" u8 *D_00611FFC__00517EFC __asm__("D_00611FFC");
extern "C" void func_00504E6C__00517EFC(u32 **) __asm__("func_00504E6C");
/* remember a drawing register's value; 1 if it was not already that */
static inline s32 fresh_00517EFC(u32 bit, u32 at, u64 v) {
    if ((*(volatile u32 *)0x700003D0 & bit) && *(volatile u64 *)at == v) return 0;
    *(volatile u32 *)0x700003D0 = *(volatile u32 *)0x700003D0 | bit;
    *(volatile u64 *)at = v;
    return 1;
}
/* put "clear the depth and the picture" in the draw list */
extern "C" void func_00517EFC(u32 **out) {
    u32 *base = *out, *vif, *p, *end, depth, page, n;
    u64 *q;
    u8 *g = D_00611FFC__00517EFC, *pic = *(u8 **)(g + 0x1E8);
    *out = base + 4;
    if (*(s32 *)(g + 0x314) == 1) {
        depth = *(u32 *)(g + 0x31C);
        page = (*(u32 *)(pic + 0x14) + *(u16 *)(*(u8 **)(pic + 0x3C) + 4)) >> 5;
    } else {
        depth = (s32)((1.0f - *(f32 *)(g + 0x318)) * 16777215.0f) + 1;
        page = 0;
    }
    vif = *out;
    while ((u32)vif & 0xF) *vif++ = 0;
    q = (u64 *)(vif + 8);
    *q++ = (u64)page | (u64)(*(u8 **)(pic + 0x3C))[2] << 16;
    *q++ = 0x4C;
    *q++ = (u64)(u32)((page + (*(u32 *)(pic + 0x18) >> 6)) | 0x30000000);
    *q++ = 0x4E;
    g = D_00611FFC__00517EFC;
    *q++ = (s64)*(s32 *)(g + 0x3B0) | (s64)*(s32 *)(g + 0x3B8) << 16 | (s64)*(s32 *)(g + 0x3B4) << 32 | (s64)(*(s32 *)(g + 0x3BC) >> 1) << 48;
    *q++ = 0x40;
    if (fresh_00517EFC(0x400, 0x70000428, 0x30000)) { *q++ = 0x30000; *q++ = 0x47; }
    if (fresh_00517EFC(2, 0x700003E0, 0)) { *q++ = 0; *q++ = 0x1B; }
    *q++ = (u64)depth | (u64)0x3F800000 << 32;
    *q++ = 1;
    end = (u32 *)q;
    n = (u32)((u8 *)end - (u8 *)(vif + 4));
    if (n > 0x10) {
        *(u64 *)(vif + 4) = (u64)((n - 0x10) >> 4) | (u64)0x10000000 << 32 | 0x8000;
        *(u64 *)(vif + 6) = 0xE;
        p = (u32 *)(((u32)end + 0xF) & ~0xF);
    } else p = vif + 4;
    n = (u32)((u8 *)p - 0x10 - (u8 *)vif) >> 4;
    if (n != 0) {
        vif[0] = 0;
        vif[1] = 0;
        vif[2] = 0;
        vif[3] = (n & 0xFFFF) | 0x50000000;
    } else p = vif;
    p[0] = 0x01000101;
    p[1] = 0x6C01001A;
    p += 2;
    g = D_00611FFC__00517EFC;
    p[0] = (s32)((f32)*(s32 *)(g + 0x3B0) * *(f32 *)(g + 0x390) + *(f32 *)(g + 0x398));
    p[1] = (s32)((f32)*(s32 *)(g + 0x3B4) * *(f32 *)(g + 0x394) + *(f32 *)(g + 0x39C));
    p[2] = (s32)((f32)*(s32 *)(g + 0x3B8) * *(f32 *)(g + 0x390) + *(f32 *)(g + 0x398)) + 1;
    p[3] = (s32)((f32)(*(s32 *)(g + 0x3BC) >> 1) * *(f32 *)(g + 0x394) + *(f32 *)(g + 0x39C)) + 1;
    p[4] = 0x6001001B;
    p[5] = depth;
    p[6] = 0x60010014;
    p[7] = 0x2FB8 >> 3;
    p[8] = 0x14000000 | 0x2FB8 >> 3;
    p[9] = 0x11000000;
    *out = p + 10;
    func_00504E6C__00517EFC(out);
    p = *out;
    while ((u32)p & 0xF) *p++ = 0;
    *out = p;
    n = ((u32)((u8 *)p - (u8 *)base) >> 4) - 1;
    if (n != 0) {
        *(u64 *)(base + 2) = 0;
        *(u64 *)base = (u64)(n | 0x10000000);
    } else *out = base;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00517EFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* m2c --context */
extern "C" M2C_UNK func_00517A60__00518470(s32, s32) __asm__("func_00517A60");
extern "C" M2C_UNK func_00517EFC__00518470(s32, s32) __asm__("func_00517EFC");
extern "C" M2C_UNK D_00609FD8__00518470 __asm__("D_00609FD8");
extern "C" void *D_00611FFC__00518470 __asm__("D_00611FFC");

extern "C" void func_00518470(s32 arg0) {
    if (M2C_FIELD(&D_00609FD8__00518470, s32 *, 0x8C) == M2C_FIELD(&D_00609FD8__00518470, s32 *, 0)) {
        if ((M2C_FIELD(D_00611FFC__00518470, s32 *, 0x314) == 3) || (*M2C_FIELD(M2C_FIELD(D_00611FFC__00518470, void **, 0x1E8), u8 **, 0x3C) != 0)) {
            func_00517A60__00518470(arg0, arg0);
        } else {
            func_00517EFC__00518470(arg0, arg0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00518470);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 270/270 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_00504E6C__005184E4(void *) __asm__("func_00504E6C");
extern "C" s32 func_0050A188__005184E4(void *, s32, s32) __asm__("func_0050A188");
extern "C" u8 D_00611FFC__005184E4[] __asm__("D_00611FFC");

struct Local_005184E4 {
    u8 *byteStart;
    u8 *dwordStart;
    u8 *byteCur;
    u8 *dwordCur;
};

extern "C" void func_005184E4(void *arg0) {
    Local_005184E4 s;
    u8 *g;
    u8 *obj;
    u8 *p;
    u8 *q;
    u8 *dst;
    u8 *cur;
    s32 type;
    s32 n;
    s32 count;
    s32 i;
    s32 width;
    u64 val;

    g = *(u8 **)D_00611FFC__005184E4;
    obj = *(u8 **)(g + 0x1E8);
    if (!(*(s32 *)obj & 0x400)) {
        func_0050A188__005184E4(arg0, *(s32 *)(g + 0x1EC), *(s32 *)(g + 0x1F0));
    }

    s.byteStart = (u8 *)0x70000438;
    s.dwordCur = (u8 *)0x700004B8;
    s.byteCur = (u8 *)0x70000438;
    s.dwordStart = (u8 *)0x700004B8;

    p = *(u8 **)(obj + 0x3C);
    type = 10;
    if (p[0] != 2) {
        type = p[0];
    }

    g = *(u8 **)D_00611FFC__005184E4;
    {
        u32 offset = *(u16 *)(p + 4);
        u32 mask = *(u32 *)(g + 0x320);
        s32 w = *(u16 *)(obj + 0x5E);
        u32 base = *(u32 *)(obj + 0x14);

        *(u8 *)0x70000438 = 0x4C;
        s.byteCur = (u8 *)0x70000439;
        width = w + 0x3F;
        if (width < 0) {
            width = w + 0x7E;
        }
        val = (u64)((base + offset) >> 5);
        val |= ((u64)(s64)width >> 6) << 16;
        val |= (u64)type << 24;
        val |= (u64)(u32)~mask << 32;
    }
    cur = s.dwordCur;
    *(u64 *)cur = val;
    s.dwordCur = cur + 8;

    g = *(u8 **)D_00611FFC__005184E4;
    {
        u8 *b = s.byteCur;
        u32 flag = *(u32 *)(g + 0x324);
        *b = 0x4E;
        cur = s.dwordCur;
        s.byteCur = b + 1;
        *(u64 *)cur = ((u64)(flag ^ 1) << 32) | (u64)0x31000000;
        cur += 8;
    }

    {
        u8 *b = s.byteCur;
        s32 h;
        s32 w;
        s.dwordCur = cur;
        h = *(u16 *)(obj + 0x60);
        w = *(u16 *)(obj + 0x5E);
        *b = 0x18;
        cur = s.dwordCur;
        s.byteCur = b + 1;
        *(u64 *)cur = ((u64)(s64)(0x800 - (w >> 1)) << 4) | ((u64)(s64)(0x800 - (h >> 1)) << 36);
        cur += 8;
    }

    g = *(u8 **)D_00611FFC__005184E4;
    s.dwordCur = cur;
    {
        u8 *b = s.byteCur;
        s32 x3 = *(s32 *)(g + 0x3BC);
        s32 x0 = *(s32 *)(g + 0x3B0);
        s32 x2 = *(s32 *)(g + 0x3B8);
        s32 x1 = *(s32 *)(g + 0x3B4);
        *b = 0x40;
        s.byteCur = b + 1;
        val = (u64)(s64)x0 | ((u64)(s64)x2 << 16) | ((u64)(s64)x1 << 32) | ((u64)(s64)x3 << 48);
    }
    cur = s.dwordCur;
    *(u64 *)cur = val;
    cur += 8;

    n = (s32)(s.byteCur - s.byteStart);
    s.dwordCur = cur;
    if (n != 0) {
        q = *(u8 **)arg0;
        *(u32 *)q = ((u32)(n + 1) << 16) | 0x62004015;
        *(u8 **)arg0 = q + 4;
        q[4] = (u8)n;
        dst = q + 5;
        count = n << 1;
        for (i = 0; i < n; i++) {
            *dst = s.byteStart[i];
            dst++;
        }

        q = (u8 *)(((u32)dst + 3) & 0xFFFFFFFC);
        *(u8 **)arg0 = q;
        *(u32 *)q = 0x20000000;
        *(u8 **)arg0 = q + 4;
        *(u32 *)(q + 4) = 0xF0F0F0F0;
        *(u8 **)arg0 = q + 8;
        *(u32 *)(q + 8) = ((u32)n << 16) | 0x74000016;
        *(u8 **)arg0 = q + 0xC;
        for (i = 0; i < count; i++) {
            u8 *out = *(u8 **)arg0;
            *(u32 *)out = *(u32 *)(s.dwordStart + i * 4);
            *(u8 **)arg0 = out + 4;
        }
    }
    func_00504E6C__005184E4(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005184E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 0.97 */
/* ghidra */
struct code__005187C0 {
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
extern "C" u8 D_11000000__005187C0 __asm__("D_11000000");

extern "C" void func_005187C0(int *param_1,s64 param_2) {
  u64 *puVar1;
  u32 *puVar2;
  u32 uVar3;
  u64 *puVar4;
  int iVar5;
  u64 *puVar6;
  u64 *puVar7;
  u8 _frame[0x10] __attribute__((aligned(16)));   /* the original frame */
  u64 (&auStack_10)[2] = *(u64 (*)[2])(_frame + 0x0);
  
  puVar1 = (u64 *)*param_1;
  puVar4 = auStack_10;
  *param_1 = (int)(puVar1 + 2);
  *(u8 **)(puVar1 + 2) = &D_11000000__005187C0;
  *param_1 = (int)puVar1 + 0x14;
  iVar5 = 0x10;
  auStack_10[0] = param_2 << 0x20 | 0x31000000;
  auStack_10[1] = 0x4e;
  *(u32 *)((int)puVar1 + 0x14) = 0x6c014017;
  puVar7 = puVar1 + 3;
  do {
    puVar6 = puVar7;
    iVar5 = iVar5 + -4;
    *(u32 *)puVar6 = *(u32 *)puVar4;
    puVar4 = (u64 *)((int)puVar4 + 4);
    puVar7 = (u64 *)((int)puVar6 + 4);
  } while (0 < iVar5);
  *param_1 = (int)puVar7;
  *(u32 *)puVar7 = 0x60010014;
  *param_1 = (int)(puVar6 + 1);
  *(u32 *)(puVar6 + 1) = 0x5aa;
  *param_1 = (int)((int)puVar6 + 0xc);
  *(u32 *)((int)puVar6 + 0xc) = 0x140005aa;
  *param_1 = (int)(puVar6 + 2);
  *(u8 **)(puVar6 + 2) = &D_11000000__005187C0;
  *param_1 = (int)((int)puVar6 + 0x14);
  if (((u32)((int)puVar6 + 0x14) & 0xf) != 0) {
    puVar2 = (u32 *)*param_1;
    while( true ) {
      *puVar2 = 0;
      *param_1 = (int)(puVar2 + 1);
      if (((u32)(puVar2 + 1) & 0xf) == 0) break;
      puVar2 = (u32 *)*param_1;
    }
  }
  uVar3 = ((u32)(*param_1 - (int)puVar1) >> 4) - 1;
  if (uVar3 == 0) {
    *param_1 = (int)puVar1;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = (u64)uVar3 | 0x10000000;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005187C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 346/346 seeds, cover 0.99; arm 24/24 states, cover 0.93 (drafted by LLM) */
extern "C" void func_0058BA2C__005188F4(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" void func_005184E4__005188F4(u8 **) __asm__("func_005184E4");
extern "C" void func_00519D08__005188F4(u8 **) __asm__("func_00519D08");
extern "C" u8 *D_00611FFC__005188F4 __asm__("D_00611FFC");
extern "C" u32 D_006110D0__005188F4 __asm__("D_006110D0");
extern "C" f32 D_00611D60__005188F4 __asm__("D_00611D60");

static inline void copy_quad(u8 *d, u8 *s)
{
    s64 *src = (s64 *)((u32)s & ~0xF);
    s64 *dst = (s64 *)((u32)d & ~0xF);
    s64 lo = src[0];
    s64 hi = src[1];
    dst[0] = lo;
    dst[1] = hi;
}

extern "C" void func_005188F4(u8 **pp)
{
    u8 *start;
    u8 *g;
    u8 *p;
    u8 *q;
    f32 t;
    f32 x;
    f32 y;
    f32 z;
    u32 cur;
    u32 n;

    func_0058BA2C__005188F4((void *)0x70000000, D_00611FFC__005188F4, 0x3D0);
    D_00611FFC__005188F4 = (u8 *)0x70000000;

    start = *pp;
    *pp = start + 0x10;
    *(s32 *)(start + 0x10) = 0x01000101;
    *pp = start + 0x14;
    *(s32 *)(start + 0x14) = 0x04000000;
    *pp = start + 0x18;
    *(s32 *)(start + 0x18) = 0x11000000;
    *pp = start + 0x1C;
    *(s32 *)(start + 0x1C) = 0;
    *pp = start + 0x20;

    g = D_00611FFC__005188F4;
    t = *(f32 *)(g + 0x3C0);
    if (t == 0.0f) {
        *(f32 *)(g + 0x3C4) = (f32)D_006110D0__005188F4 * 0.01666666754f;
    } else {
        *(f32 *)(g + 0x3C4) = t;
    }

    g = D_00611FFC__005188F4;
    *(s32 *)(g + 0x3C8) = (s32)(*(f32 *)(g + 0x3C4) * D_00611D60__005188F4);

    {
        s64 *h = (s64 *)((u32)*pp & ~0xF);
        h[0] = 0;
        h[1] = (s64)((u64)0x6C0E0003 << 32);
    }

    p = *pp;
    *pp = p + 0x10;
    g = D_00611FFC__005188F4;
    copy_quad(p + 0x10, g + 0x80);
    copy_quad(p + 0x20, g + 0x90);
    copy_quad(p + 0x30, g + 0xA0);
    copy_quad(p + 0x40, g + 0xB0);

    *pp = p + 0x50;
    g = D_00611FFC__005188F4;
    copy_quad(p + 0x50, g + 0xC0);
    copy_quad(p + 0x60, g + 0xD0);
    copy_quad(p + 0x70, g + 0xE0);
    copy_quad(p + 0x80, g + 0xF0);

    *pp = p + 0x90;
    g = D_00611FFC__005188F4;
    copy_quad(p + 0x90, g + 0x180);
    copy_quad(p + 0xA0, g + 0x190);
    copy_quad(p + 0xB0, g + 0x1A0);
    copy_quad(p + 0xC0, g + 0x1B0);

    *pp = p + 0xD0;
    g = D_00611FFC__005188F4;
    z = *(f32 *)(g + 0x168);
    y = *(f32 *)(g + 0x154);
    x = *(f32 *)(g + 0x140);
    *(f32 *)(p + 0xD0) = x;
    *(f32 *)(p + 0xD4) = y;
    *(f32 *)(p + 0xD8) = z;
    *(s32 *)(p + 0xDC) = 0;

    q = *pp;
    *pp = q + 0x10;
    g = D_00611FFC__005188F4;
    *(f32 *)(q + 0x10) = *(f32 *)(g + 0x170);
    *(f32 *)(q + 0x14) = *(f32 *)(g + 0x174);
    *(f32 *)(q + 0x18) = *(f32 *)(g + 0x178);
    *(f32 *)(q + 0x1C) = *(f32 *)(g + 0x17C);

    q = *pp;
    *pp = q + 0x10;
    *(s32 *)(q + 0x10) = 0x6C010013;
    *(s32 *)(q + 0x14) = 0x8000;
    *(s32 *)(q + 0x18) = 0x10000000;
    *(s32 *)(q + 0x1C) = 0xE;
    *(s32 *)(q + 0x20) = 0;
    *pp = q + 0x24;

    func_005184E4__005188F4(pp);

    cur = (u32)*pp;
    while (cur & 0xF) {
        *(s32 *)cur = 0;
        cur += 4;
        *pp = (u8 *)cur;
    }

    n = (((u32)*pp - (u32)start) >> 4) - 1;
    if (n != 0) {
        *(u64 *)(start + 8) = 0;
        *(u64 *)start = (u64)n | 0x10000000;
    } else {
        *pp = start;
    }

    if ((u32)*pp > 0x700018BF) {
        func_00519D08__005188F4(pp);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005188F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.90 */
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* m2c --context */
extern "C" s32 func_0050E214__00518BF0(void) __asm__("func_0050E214");
extern "C" s32 func_0051C73C__00518BF0(s32) __asm__("func_0051C73C");
extern "C" void func_00525150__00518BF0(void) __asm__("func_00525150");
extern "C" void func_005783C8__00518BF0(M2C_UNK, M2C_UNK *) __asm__("func_005783C8");
extern "C" s128 D_005DAD60__00518BF0 __asm__("D_005DAD60");
extern "C" M2C_UNK D_005DAF00__00518BF0 __asm__("D_005DAF00");
extern "C" u64 D_0060A510__00518BF0 __asm__("D_0060A510");
extern "C" s32 D_0060AAF8__00518BF0 __asm__("D_0060AAF8");
extern "C" s32 D_0060AB10__00518BF0 __asm__("D_0060AB10");
extern "C" M2C_UNK D_00611E78__00518BF0 __asm__("D_00611E78");
extern "C" M2C_UNK D_00611E90__00518BF0 __asm__("D_00611E90");
extern "C" s32 D_00611ECC__00518BF0 __asm__("D_00611ECC");
extern "C" s32 D_00611F98__00518BF0 __asm__("D_00611F98");
extern "C" s32 D_00611FE0__00518BF0 __asm__("D_00611FE0");
extern "C" s32 D_00611FE4__00518BF0 __asm__("D_00611FE4");
extern "C" s32 D_00611FFC__00518BF0 __asm__("D_00611FFC");
extern "C" s32 D_00612004__00518BF0 __asm__("D_00612004");
extern "C" s32 D_00612008__00518BF0 __asm__("D_00612008");
extern "C" M2C_UNK D_0067A738__00518BF0 __asm__("D_0067A738");

extern "C" void func_00518BF0() {
    s128 *var_4;
    s128 *var_5;
    s32 var_3_2;
    u32 temp_4;
    u64 var_2;
    u64 var_3;

    if (D_0060AAF8__00518BF0 == 0) {
        goto block_2;
    }
    func_005783C8__00518BF0(0, &D_0067A738__00518BF0);
block_2:
    temp_4 = M2C_MFC0(9);
    if (temp_4 >= (u32) ((s64) (D_0060A510__00518BF0 << 0x20) >> 0x20)) {
        goto block_4;
    }
    goto block_6;
block_4:
    var_3 = ((u64) D_0060A510__00518BF0 >> 0x20) << 0x20;
    var_2 = (u64) ((s64) temp_4 << 0x20) >> 0x20;
    goto block_7;
block_6:
    var_3 = (u64) ((s64) temp_4 << 0x20) >> 0x20;
    var_2 = (((u64) D_0060A510__00518BF0 >> 0x20) + 1) << 0x20;
block_7:
    D_00612008__00518BF0 = D_00612004__00518BF0;
    D_00611ECC__00518BF0 = (s32) ((s64) ((var_2 | var_3) << 0x20) >> 0x20);
    D_00611FE0__00518BF0 += 1;
    D_0060AB10__00518BF0 = func_0050E214__00518BF0();
    if (M2C_FIELD(&D_00611E90__00518BF0, u8 *, 8) == 0) {
        goto block_9;
    }
    M2C_FIELD(&D_00611E78__00518BF0, s8 *, 8) = 0;
block_9:
    if (M2C_FIELD(&D_00611E90__00518BF0, u8 *, 9) == 0) {
        goto block_11;
    }
    M2C_FIELD(&D_00611E78__00518BF0, s8 *, 9) = 0;
block_11:
    if (M2C_FIELD(&D_00611E90__00518BF0, u8 *, 0xA) == 0) {
        goto block_13;
    }
    M2C_FIELD(&D_00611E78__00518BF0, s8 *, 0xA) = 0;
block_13:
    M2C_UCOPY(&D_00611E90__00518BF0, 0, &D_00611E78__00518BF0, 0, 16);
    M2C_FIELD(&D_00611E90__00518BF0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(&D_00611E78__00518BF0, M2C_UNK *, 0x10));
    M2C_FIELD(&D_00611E90__00518BF0, s8 *, 0x14) = (s8) M2C_FIELD(&D_00611E78__00518BF0, s8 *, 0x14);
    M2C_FIELD(&D_00611E90__00518BF0, s8 *, 0x15) = (s8) M2C_FIELD(&D_00611E78__00518BF0, s8 *, 0x15);
    M2C_FIELD(&D_00611E90__00518BF0, s8 *, 0x16) = (s8) M2C_FIELD(&D_00611E78__00518BF0, s8 *, 0x16);
    if (D_00611FE4__00518BF0 != 0) {
        goto block_18;
    }
    var_5 = &D_005DAD60__00518BF0;
    var_3_2 = ((u32) ((s32) (&D_005DAF00__00518BF0) - (s32) (&D_005DAD60__00518BF0)) >> 4) - 1;
    var_4 = (s128 *)0x11000000;
    if (var_3_2 == -1) {
        goto block_17;
    }
loop_16:
    var_3_2 -= 1;
    *var_4 = *var_5;
    var_5 += 1;
    var_4 += 1;
    if (var_3_2 != -1) {
        goto loop_16;
    }
block_17:
    D_00611FE4__00518BF0 = 1;
block_18:
    D_00611FFC__00518BF0 = 0;
    func_0051C73C__00518BF0(0);
    func_00525150__00518BF0();
    D_00611F98__00518BF0 = 1;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00518BF0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A750);

#ifdef NON_MATCHING
/* equivalent: eq 363/363 seeds, cover 1.00; arm 24/24 states, cover 0.72 (drafted by LLM) */
extern "C" s32 func_0059FDF0__00518DC0(f32) __asm__("func_0059FDF0");
extern "C" void func_0058C908__00518DC0(void *, void *, ...) __asm__("func_0058C908");
extern "C" s32 func_0050CA58__00518DC0(void) __asm__("func_0050CA58");
extern "C" void func_005117B0__00518DC0(s32, void *, f32, f32, f32) __asm__("func_005117B0");
extern "C" void func_00511BC0__00518DC0(s32, void *, void *, void *, s32, f32, f32) __asm__("func_00511BC0");
extern "C" void func_00513464__00518DC0(void *) __asm__("func_00513464");
extern "C" void func_005136D4__00518DC0(void *) __asm__("func_005136D4");
extern "C" void func_00513794__00518DC0(void *, s32) __asm__("func_00513794");
extern "C" void func_005137FC__00518DC0(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" void func_00513820__00518DC0(void *, f32) __asm__("func_00513820");
extern "C" u8 D_00611E90__00518DC0[] __asm__("D_00611E90");
extern "C" u8 D_00611F08__00518DC0[] __asm__("D_00611F08");
extern "C" u8 D_00611080__00518DC0[] __asm__("D_00611080");
extern "C" u8 D_0067A750__00518DC0[] __asm__("D_0067A750");
extern "C" u8 D_0067A830__00518DC0[] __asm__("D_0067A830");
extern "C" u8 D_0067A844__00518DC0[] __asm__("D_0067A844");
extern "C" u8 D_0067A84C__00518DC0[] __asm__("D_0067A84C");
extern "C" u8 D_0067A850__00518DC0[] __asm__("D_0067A850");

extern "C" void func_00518DC0(void)
{
    struct {
        u8 text[0x800];
        u8 box[0x70];
        s32 width;
        s32 height;
    } s;

    if (D_00611E90__00518DC0[0] == 1) {
        u8 *p = D_00611F08__00518DC0;
        s32 a = func_0059FDF0__00518DC0(*(f32 *)(p + 0x0));
        s32 b = func_0059FDF0__00518DC0(*(f32 *)(p + 0x8));
        s32 c = func_0059FDF0__00518DC0(*(f32 *)(p + 0x14));
        s32 d = func_0059FDF0__00518DC0(*(f32 *)(p + 0x10));
        func_0058C908__00518DC0(s.text, D_0067A750__00518DC0, a, b, c, d,
                      *(s32 *)(p + 0x34),
                      *(s32 *)(p + 0x30),
                      *(s32 *)(p + 0x38),
                      *(s32 *)(p + 0x2C),
                      *(s32 *)(p + 0x3C),
                      *(s32 *)(p + 0x4C),
                      *(s32 *)(p + 0x40),
                      *(s32 *)(p + 0x50),
                      *(s32 *)(p + 0x44),
                      *(s32 *)(p + 0x54),
                      *(s32 *)(p + 0x48),
                      *(s32 *)(p + 0x58));
    } else {
        u8 *p = D_00611F08__00518DC0;
        s32 a = func_0059FDF0__00518DC0(*(f32 *)(p + 0x0));
        s32 b = func_0059FDF0__00518DC0(*(f32 *)(p + 0x8));
        func_0058C908__00518DC0(s.text, D_0067A830__00518DC0, a, b);
    }

    func_00511BC0__00518DC0(*(s32 *)D_00611080__00518DC0, s.text, &s.width, &s.height, 0,
                  *(f32 *)D_0067A844__00518DC0, *(f32 *)D_0067A844__00518DC0);
    func_005136D4__00518DC0(s.box);

    f32 left = (f32)(u32)(func_0050CA58__00518DC0() - s.width - 0x14);
    f32 right = (f32)func_0050CA58__00518DC0();
    f32 bottom = (f32)(u32)(s.height + 0xA);
    func_005137FC__00518DC0(s.box, left, *(f32 *)D_0067A84C__00518DC0, right, bottom);
    func_00513794__00518DC0(s.box, 0x60000000);
    func_00513820__00518DC0(s.box, 0.0f);
    func_00513464__00518DC0(s.box);

    f32 x = (f32)(u32)(func_0050CA58__00518DC0() - s.width - 0xA);
    func_005117B0__00518DC0(*(s32 *)D_00611080__00518DC0, s.text, x, *(f32 *)D_0067A850__00518DC0, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00518DC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 137/137 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_0050CA58__0051903C(void) __asm__("func_0050CA58");
extern "C" void func_00511858__0051903C(void *, void *, s32, f32, f32, f32, f32, f32) __asm__("func_00511858");
extern "C" void func_00511BC0__0051903C(void *, void *, void *, void *, s32, f32, f32) __asm__("func_00511BC0");
extern "C" void func_005136D4__0051903C(void *) __asm__("func_005136D4");
extern "C" void func_00513794__0051903C(void *, s32) __asm__("func_00513794");
extern "C" void func_005137FC__0051903C(void *, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" void func_00518DC0__0051903C(void) __asm__("func_00518DC0");
extern "C" M2C_UNK func_00513464__0051903C(void *) __asm__("func_00513464");
extern "C" void *D_00611080__0051903C __asm__("D_00611080");
extern "C" u8 D_00611E90__0051903C __asm__("D_00611E90");
extern "C" u32 D_00611FC4__0051903C __asm__("D_00611FC4");
extern "C" M2C_UNK D_0067A858__0051903C __asm__("D_0067A858");

extern "C" void func_0051903C(void *arg0) {
    s64 sp[14];
    s32 sp70;
    s32 sp74[3];
    f32 var_f14;
    f32 var_f15;
    s32 temp_16;
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_3;
    u32 temp_2;
    u32 var_16;

    if (D_00611E90__0051903C != 0) {
        func_00518DC0__0051903C();
    }
    if (D_00611FC4__0051903C != 0) {
        var_16 = 0xFF;
        if ((u32) D_00611FC4__0051903C < 0x1FU) {
            var_16 = (u32) (D_00611FC4__0051903C * 0xFF) / 30U;
        }
        func_00511BC0__0051903C(D_00611080__0051903C, &D_0067A858__0051903C, &sp70, sp74, 0, 1.0f, 1.0f);
        temp_2 = func_0050CA58__0051903C();
        temp_17 = ((s32) ((temp_2 >> 0x1F) + temp_2) >> 1) - ((u32) (sp70 + 0xA) >> 1);
        func_005136D4__0051903C(sp);
        temp_2_2 = temp_17 + sp70 + 0xA;
        var_f14 = (f32) temp_2_2;
        if (temp_2_2 < 0) {
            var_f14 += 4294967296.0f;
        }
        temp_2_3 = sp74[0] + 0x19;
        var_f15 = (f32) temp_2_3;
        if (temp_2_3 < 0) {
            var_f15 += 4294967296.0f;
        }
        func_005137FC__0051903C(sp, (f32) temp_17, 15.0f, var_f14, var_f15);
        temp_16 = ((s32) (var_16 + 1) >> 1) << 0x18;
        func_00513794__0051903C(sp, temp_16);
        func_00513464__0051903C(sp);
        func_00511858__0051903C(D_00611080__0051903C, &D_0067A858__0051903C, temp_16 | 0x80, (f32) (temp_17 + 5), 20.0f, 0.0f, 1.0f, 1.0f);
        D_00611FC4__0051903C -= 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051903C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00519208);

extern "C" M2C_UNK D_00611FB0__005199A0 __asm__("D_00611FB0");

extern "C" void func_005199A0(s32 arg0) {
    M2C_UFIELD(&D_00611FB0__005199A0, 0) = M2C_UFIELD(arg0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.92; arm 24/24 states, cover 0.87 (structured inputs) */
extern "C" void func_00517684__005199C0(void) __asm__("func_00517684");
extern "C" volatile u64 D_0060A510__005199C0 __asm__("D_0060A510");
extern "C" volatile u32 D_00611F9C__005199C0 __asm__("D_00611F9C");
extern "C" volatile u32 D_00611FA0__005199C0 __asm__("D_00611FA0");
extern "C" u8 D_00611FA8__005199C0[] __asm__("D_00611FA8");
extern "C" u8 D_00611FB0__005199C0[] __asm__("D_00611FB0");
extern "C" volatile u32 D_00611FC0__005199C0 __asm__("D_00611FC0");
extern "C" volatile u32 D_00611FD0__005199C0 __asm__("D_00611FD0");

extern "C" s32 func_005199C0(u8 *arg0)
{
    u32 capacity = D_00611FA0__005199C0;
    u32 qwc = ((u32)*(s32 *)(arg0 + 0x00) + 0x8FFFF740U) >> 4;
    u32 offset = *(volatile u32 *)(D_00611FA8__005199C0 + 0x04);
    u32 size = qwc << 4;

    if (capacity < offset + size + 0x10U) {
        u32 base = D_00611F9C__005199C0;
        u8 *tag = (u8 *)((base + offset) | 0x20000000U);

        *(volatile u32 *)(tag + 0x00) = 0x20000000U;
        *(volatile u32 *)(tag + 0x04) = base;
        *(volatile u32 *)(tag + 0x0C) = 0;
        *(volatile u32 *)(tag + 0x08) = 0;

        u32 generation = *(volatile u32 *)(D_00611FA8__005199C0 + 0x00);
        *(volatile u32 *)(D_00611FA8__005199C0 + 0x04) = 0;
        *(volatile u32 *)(D_00611FA8__005199C0 + 0x00) = generation + 1U;
    }

    u64 previous = D_0060A510__005199C0;
    u64 count = (u64)M2C_MFC0(9);
    u64 upper = previous >> 32;
    if (count < (u64)(s64)(s32)previous) {
        upper += 1;
    }
    u64 start = (upper << 32) | (u64)(u32)count;
    s64 startLow = (s64)(s32)start;

    for (;;) {
        u32 generation = *(volatile u32 *)(D_00611FA8__005199C0 + 0x00);
        u32 end = *(volatile u32 *)(D_00611FA8__005199C0 + 0x04) + size;
        u32 limit = D_00611FA0__005199C0;

        if (limit < end) {
            end -= limit;
            generation += 1U;
        }

        s32 a = (s32)generation;
        s32 b = *(volatile s32 *)(D_00611FB0__005199C0 + 0x00);

        if (a == b) {
            b = *(volatile s32 *)(D_00611FB0__005199C0 + 0x04);
            a = (s32)end;
        }

        if (a < b || D_00611FC0__005199C0 != 0) {
            break;
        }

        previous = D_0060A510__005199C0;
        count = (u64)M2C_MFC0(9);
        upper = previous >> 32;

        if (count < (u64)(s64)(s32)previous) {
            upper += 1;
        }

        u64 now = (upper << 32) | (u64)(u32)count;
        u32 elapsed = (u32)((s64)(s32)now - startLow);

        if (elapsed >= D_00611FD0__005199C0) {
            func_00517684__005199C0();
            break;
        }
    }

    {
        u32 generation = *(volatile u32 *)(D_00611FA8__005199C0 + 0x00);
        u32 end = *(volatile u32 *)(D_00611FA8__005199C0 + 0x04) + size;
        u32 limit = D_00611FA0__005199C0;

        if (limit < end) {
            end -= limit;
            generation += 1U;
        }

        s32 a = (s32)generation;
        s32 b = *(volatile s32 *)(D_00611FB0__005199C0 + 0x00);

        if (a == b) {
            b = *(volatile s32 *)(D_00611FB0__005199C0 + 0x04);
            a = (s32)end;
        }

        if (a >= b) {
            (void)D_00611FC0__005199C0;
        }
    }

    M2C_SYNC();

    *(volatile u32 *)0x1000E010 = 0x100U;
    *(volatile u32 *)0x1000D020 = qwc;
    *(volatile u32 *)0x1000D080 = 0x8C0U;

    u32 base = D_00611F9C__005199C0;
    offset = *(volatile u32 *)(D_00611FA8__005199C0 + 0x04);
    *(volatile u32 *)0x1000D010 = (base + offset) & 0x0FFFFFFFU;
    *(volatile u32 *)0x1000D000 = 0x101U;

    M2C_SYNC();

    while ((*(volatile u32 *)0x1000D000 & 0x100U) != 0) {
    }

    offset = *(volatile u32 *)(D_00611FA8__005199C0 + 0x04) + size;
    *(volatile u32 *)(D_00611FA8__005199C0 + 0x04) = offset;
    *(u32 *)(arg0 + 0x00) = 0x700008C0U;

    return (s32)offset;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_005199C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 330/330 seeds, cover 0.99; arm 24/24 states, cover 0.89 (drafted by LLM) */
extern "C" u8 D_0060AAD0__00519D08[] __asm__("D_0060AAD0");
extern "C" u8 D_00611FA0__00519D08[] __asm__("D_00611FA0");
extern "C" u8 D_00611FA8__00519D08[] __asm__("D_00611FA8");
extern "C" u8 D_00611FB8__00519D08[] __asm__("D_00611FB8");

extern "C" void func_005199A0__00519D08(s32) __asm__("func_005199A0");
extern "C" void func_005178C0__00519D08(void *, void (*)(s32), void *) __asm__("func_005178C0");
extern "C" void func_005199C0__00519D08(void *) __asm__("func_005199C0");

extern "C" void func_00519D08(void *a0) {
    u8 *p = (u8 *)a0;
    s32 cur0 = *(s32 *)(D_00611FA8__00519D08 + 0x0);
    s32 tgt0 = *(s32 *)(D_00611FB8__00519D08 + 0x0);
    s32 lt;

    if (cur0 == tgt0) {
        lt = *(s32 *)(D_00611FA8__00519D08 + 0x4) < *(s32 *)(D_00611FB8__00519D08 + 0x4);
    } else {
        lt = cur0 < tgt0;
    }

    if (!lt) {
        u32 v0 = *(u32 *)(D_00611FA8__00519D08 + 0x0);
        u32 limit = *(u32 *)D_00611FA0__00519D08;
        u32 v1 = *(u32 *)(D_00611FA8__00519D08 + 0x4) + 0x10000U;
        if (limit < v1) {
            v1 -= limit;
            v0 += 1;
        }
        *(u32 *)(D_00611FB8__00519D08 + 0x0) = v0;
        *(u32 *)(D_00611FB8__00519D08 + 0x4) = v1;

        u8 *tag = *(u8 **)(p + 0x0);
        *(u8 **)(p + 0x0) = tag + 0x10;

        u32 buf_addr = (*(u32 *)D_0060AAD0__00519D08 + 0xFU) & ~0xFU;
        *(u32 *)D_0060AAD0__00519D08 = buf_addr + 0x8;
        u8 *buf = (u8 *)buf_addr;

        *(u32 *)(buf + 0x0) = *(u32 *)(D_00611FA8__00519D08 + 0x0);
        *(u32 *)(buf + 0x4) = *(u32 *)(D_00611FA8__00519D08 + 0x4);
        *(u32 *)(buf + 0x0) += 1;

        func_005178C0__00519D08(p, func_005199A0__00519D08, buf);

        u8 *cur = *(u8 **)(p + 0x0);
        while (((u32)cur & 0xFU) != 0) {
            *(u32 *)cur = 0;
            cur += 4;
            *(u8 **)(p + 0x0) = cur;
        }

        u32 qwc = (((u32)*(u8 **)(p + 0x0) - (u32)tag) >> 4) - 1U;
        if (qwc != 0) {
            *(u64 *)(tag + 0x8) = 0;
            *(u64 *)(tag + 0x0) = (u64)(qwc | 0x10000000U);
        } else {
            *(u8 **)(p + 0x0) = tag;
        }
    }

    func_005199C0__00519D08(p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00519D08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 0.98 */
/* ghidra */
struct code__00519E98 {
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
extern "C" int * D_0060AAD0__00519E98 __asm__("D_0060AAD0");
extern "C" s64 D_00611FA8__00519E98 __asm__("D_00611FA8");
extern "C" u32 D_700008C0__00519E98 __asm__("D_700008C0");
extern "C" void func_005178C0__00519E98(void *, s32, s32) __asm__("func_005178C0");
extern "C" s32 func_005199C0__00519E98(s32, s32, s32, s32, s32, s32) __asm__("func_005199C0");
extern "C" s32 func_00519D08__00519E98(void *, s32, s32, s32, s32, s32, s32) __asm__("func_00519D08");

extern "C" void func_00519E98(s64 param_1) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  int *piVar4;
  u64 *puVar5;
  
  piVar4 = (int *)param_1;
  if ((u32 *)*piVar4 == &D_700008C0__00519E98) {
    puVar5 = (u64 *)*piVar4;
  }
  else {
    func_00519D08__00519E98((void *)param_1, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    puVar5 = (u64 *)*piVar4;
  }
  *piVar4 = (int)(puVar5 + 2);
  piVar3 = (int *)((int)D_0060AAD0__00519E98 + 0xfU & 0xfffffff0);
  D_0060AAD0__00519E98 = piVar3 + 2;
  *(s64 *)piVar3 = D_00611FA8__00519E98;
  *piVar3 = *piVar3 + 1;
  func_005178C0__00519E98(param_1,0x5199a0,piVar3);
  puVar2 = (u32 *)*piVar4;
  if (((u32)puVar2 & 0xf) == 0) {
    iVar1 = *piVar4;
  }
  else {
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      *piVar4 = (int)puVar2;
    } while (((u32)puVar2 & 0xf) != 0);
    iVar1 = *piVar4;
  }
  puVar5[1] = 0;
  *puVar5 = (u64)(((u32)(iVar1 - (int)puVar5) >> 4) - 1) | 0x70000000;
  func_005199C0__00519E98(param_1, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00519E98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_006110C8__00519F98 __asm__("D_006110C8");
extern "C" f32 D_0067A898__00519F98 __asm__("D_0067A898");
extern "C" u8 D_0069FF40__00519F98 __asm__("D_0069FF40");
extern "C" M2C_UNK D_0069FF50__00519F98 __asm__("D_0069FF50");
extern "C" M2C_UNK D_0069FF60__00519F98 __asm__("D_0069FF60");

extern "C" void func_00519F98__def(s32 arg0, s32 arg1) __asm__("func_00519F98");
extern "C" void func_00519F98__def(s32 arg0, s32 arg1) {
    f32 sp0;
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp0 = D_0067A898__00519F98;
        M2C_FIELD(&D_0069FF50__00519F98, f32 *, 0) = (f32) D_0067A898__00519F98;
        sp10 = 0;
        sp14 = D_0067A898__00519F98;
        temp_7 = (u8 *)&D_0069FF60__00519F98 + 0x10;
        temp_5 = (u8 *)&D_0069FF60__00519F98 + 0x20;
        temp_8 = (u8 *)&D_0069FF60__00519F98 + 0x30;
        M2C_FIELD(&D_0069FF60__00519F98, f32 *, 0) = (f32) D_0067A898__00519F98;
        M2C_FIELD(&D_0069FF50__00519F98, f32 *, 0xC) = (f32) D_0067A898__00519F98;
        sp3C = D_0067A898__00519F98;
        D_0069FF40__00519F98 = D_006110C8__00519F98;
        M2C_FIELD(&D_0069FF60__00519F98, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0069FF60__00519F98, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0069FF60__00519F98, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0069FF60__00519F98, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(&D_0069FF50__00519F98, f32 *, 4) = (f32) D_0067A898__00519F98;
        M2C_FIELD(&D_0069FF50__00519F98, f32 *, 8) = (f32) D_0067A898__00519F98;
        sp28 = D_0067A898__00519F98;
        sp18 = 0;
        sp1C = 0;
        sp20 = 0;
        sp24 = 0;
        sp2C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = 0;
        M2C_FIELD(temp_7, f32 *, 4) = (f32) D_0067A898__00519F98;
        M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp2C;
        M2C_FIELD(&D_0069FF60__00519F98, M2C_UNK32 *, 0x30) = sp30;
        M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A898__00519F98;
        M2C_FIELD(temp_7, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0069FF60__00519F98, M2C_UNK32 *, 0x20) = sp20;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp24;
        M2C_FIELD(temp_5, f32 *, 8) = sp28;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_00519F98);
#endif

extern "C" M2C_UNK func_00519F98(M2C_UNK, M2C_UNK);

extern "C" void func_0051A0B8(void) {
    func_00519F98(1, 0xFFFF);
}

struct Unk0051A0D8_0;
struct Unk0051A0D8_0 {
    int f0;
};
extern "C" Unk0051A0D8_0 D_00611FFC;

extern "C" int func_0051A0D8(void) {
    return ((&D_00611FFC)->f0 + 972);
}

#ifdef NON_MATCHING
/* equivalent: eq 325/325 seeds, cover 1.00; arm 24/24 states, cover 0.35 */
/* m2c --context */
extern "C" M2C_UNK func_0051A720__0051A0E8(M2C_UNK) __asm__("func_0051A720");
extern "C" void *D_00611FFC__0051A0E8 __asm__("D_00611FFC");
extern "C" s32 D_00612008__0051A0E8 __asm__("D_00612008");
extern "C" M2C_UNK D_0067A9A0__0051A0E8 __asm__("D_0067A9A0");

extern "C" void func_0051A0E8(s32 arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    void (*temp_6)(s32, void *, s32 *, M2C_UNK, s32);
    M2C_UNK *temp_2;
    s32 temp_16;

    temp_16 = (D_00612008__0051A0E8 + 0xF) & ~0xF;
    D_00612008__0051A0E8 = temp_16 + 0x1C;
    if ((temp_16 != 0) && (M2C_FIELD(temp_16, M2C_UNK **, 4) = &D_0067A9A0__0051A0E8, (temp_16 != 0))) {
        M2C_UFIELD(temp_16, 0x14) = M2C_UFIELD(arg2, 0);
        temp_2 = M2C_FIELD(temp_16, M2C_UNK **, 4);
        M2C_FIELD(temp_16, s32 *, 0xC) = arg0;
        M2C_FIELD(temp_16, s32 *, 0x10) = arg1;
        M2C_FIELD(temp_16, s32 *, 8) = 1;
        temp_6 = M2C_FIELD(temp_2, void (**)(s32, void *, s32 *, M2C_UNK, s32), 0x14);
        temp_6((void *)temp_16 + M2C_FIELD(temp_2, s16 *, 0x10), sp, &D_00612008__0051A0E8, -0x10, arg1);
        if (M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x358) != 0) {
            func_0051A720__0051A0E8(0);
        }
        if ((*(s32 *)((u8 *)sp + 0x0)) == 1) {
            M2C_FIELD(temp_16, s32 *, 0) = (s32) M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x2F4);
            M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x2F4) = temp_16;
            M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x2FC) = (s32) (M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x2FC) + 1);
            return;
        }
        if ((*(s32 *)((u8 *)sp + 0x0)) == 0) {
            M2C_FIELD(temp_16, s32 *, 0) = (s32) M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x2F0);
            M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x2F0) = temp_16;
            M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x2F8) = (s32) (M2C_FIELD(D_00611FFC__0051A0E8, s32 *, 0x2F8) + 1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A0E8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A898);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0051A1EC {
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
extern "C" float D_0067A8AC__0051A1EC __asm__("D_0067A8AC");
extern "C" float D_0067A8B0__0051A1EC __asm__("D_0067A8B0");
extern "C" float D_0067A8B4__0051A1EC __asm__("D_0067A8B4");
extern "C" float D_0067A8B8__0051A1EC __asm__("D_0067A8B8");
extern "C" float D_0067A8BC__0051A1EC __asm__("D_0067A8BC");
extern "C" int D_0060AB10__0051A1EC __asm__("D_0060AB10");
extern "C" s32 func_005044B0__0051A1EC() __asm__("func_005044B0");
extern "C" s32 func_0050CA58__0051A1EC() __asm__("func_0050CA58");
extern "C" s32 func_0050CA60__0051A1EC() __asm__("func_0050CA60");
extern "C" void func_0050E204__0051A1EC(s32) __asm__("func_0050E204");
extern "C" void func_0051A3F8__0051A1EC(void *) __asm__("func_0051A3F8");
extern "C" void func_0051A4D0__0051A1EC(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A4E0__0051A1EC(f32, f32, f32, f32) __asm__("func_0051A4E0");
extern "C" void func_0051A550__0051A1EC(f32) __asm__("func_0051A550");
extern "C" void func_0051A560__0051A1EC(s32) __asm__("func_0051A560");
extern "C" void func_0051A570__0051A1EC(s32) __asm__("func_0051A570");
extern "C" void func_0051A580__0051A1EC(s32) __asm__("func_0051A580");
extern "C" void func_0051A590__0051A1EC(s32) __asm__("func_0051A590");
extern "C" void func_0051A5E0__0051A1EC(f32, f32, f32) __asm__("func_0051A5E0");
extern "C" void func_0051A648__0051A1EC(f32, f32, f32, f32) __asm__("func_0051A648");
extern "C" void func_0051A66C__0051A1EC(s32) __asm__("func_0051A66C");
extern "C" void func_0051A6BC__0051A1EC(f32) __asm__("func_0051A6BC");
extern "C" void func_0051A6CC__0051A1EC(f32) __asm__("func_0051A6CC");
extern "C" void func_0051A720__0051A1EC(s32) __asm__("func_0051A720");
extern "C" void func_0051BC6C__0051A1EC(f32, f32, f32, f32) __asm__("func_0051BC6C");
extern "C" void func_0051BCC0__0051A1EC(f32) __asm__("func_0051BCC0");
extern "C" void func_0051BCE8__0051A1EC(f32, f32, f32) __asm__("func_0051BCE8");
extern "C" void func_0051BDDC__0051A1EC(s32) __asm__("func_0051BDDC");

extern "C" void func_0051A1EC(void *param_1) {
  float fVar1;
  s32 lVar2;
  s32 lVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_a0 = *(float *)(_frame + 0x0);
  float &fStack_9c = *(float *)(_frame + 0x4);
  float &fStack_98 = *(float *)(_frame + 0x8);
  float &fStack_94 = *(float *)(_frame + 0xC);
  float &fStack_90 = *(float *)(_frame + 0x10);
  float &fStack_8c = *(float *)(_frame + 0x14);
  float &fStack_88 = *(float *)(_frame + 0x18);
  float &fStack_84 = *(float *)(_frame + 0x1C);
  float &fStack_80 = *(float *)(_frame + 0x20);
  float &fStack_7c = *(float *)(_frame + 0x24);
  float &fStack_78 = *(float *)(_frame + 0x28);
  float &fStack_74 = *(float *)(_frame + 0x2C);
  float &fStack_70 = *(float *)(_frame + 0x30);
  float &fStack_6c = *(float *)(_frame + 0x34);
  float &fStack_68 = *(float *)(_frame + 0x38);
  float &fStack_64 = *(float *)(_frame + 0x3C);
  float &fStack_60 = *(float *)(_frame + 0x40);
  float &fStack_5c = *(float *)(_frame + 0x44);
  float &fStack_58 = *(float *)(_frame + 0x48);
  float &fStack_54 = *(float *)(_frame + 0x4C);
  float &fStack_50 = *(float *)(_frame + 0x50);
  float &fStack_4c = *(float *)(_frame + 0x54);
  float &fStack_48 = *(float *)(_frame + 0x58);
  float &fStack_44 = *(float *)(_frame + 0x5C);
  float &fStack_40 = *(float *)(_frame + 0x60);
  float &fStack_3c = *(float *)(_frame + 0x64);
  float &fStack_38 = *(float *)(_frame + 0x68);
  float &fStack_34 = *(float *)(_frame + 0x6C);
  float &fStack_30 = *(float *)(_frame + 0x70);
  float &fStack_2c = *(float *)(_frame + 0x74);
  float &fStack_28 = *(float *)(_frame + 0x78);
  float &fStack_24 = *(float *)(_frame + 0x7C);
  
  fVar4 = 0.0f;
  lVar2 = func_005044B0__0051A1EC();
  fVar5 = D_0067A8AC__0051A1EC;
  func_0051A3F8__0051A1EC((void *)lVar2);
  fVar1 = D_0067A8B0__0051A1EC;
  lVar2 = func_0050CA58__0051A1EC();
  lVar3 = func_0050CA60__0051A1EC();
  func_0051BC6C__0051A1EC(fVar4,fVar4,(float)((int)lVar2 + -1),(float)((int)lVar3 + -1));
  func_0051BCC0__0051A1EC(D_0067A8B4__0051A1EC);
  func_0051BCE8__0051A1EC(D_0067A8B8__0051A1EC, D_0067A8BC__0051A1EC, fVar5);
  fStack_60 = fVar1;
  fStack_4c = fVar1;
  fStack_a0 = fVar1;
  fStack_8c = fVar1;
  fStack_38 = fVar1;
  fStack_24 = fVar1;
  fStack_78 = fVar1;
  fStack_64 = fVar1;
  fStack_9c = fVar4;
  fStack_98 = fVar4;
  fStack_94 = fVar4;
  fStack_90 = fVar4;
  fStack_88 = fVar4;
  fStack_84 = fVar4;
  fStack_80 = fVar4;
  fStack_7c = fVar4;
  fStack_74 = fVar4;
  fStack_70 = fVar4;
  fStack_6c = fVar4;
  fStack_68 = fVar4;
  fStack_5c = fVar4;
  fStack_58 = fVar4;
  fStack_54 = fVar4;
  fStack_50 = fVar4;
  fStack_48 = fVar4;
  fStack_44 = fVar4;
  fStack_40 = fVar4;
  fStack_3c = fVar4;
  fStack_34 = fVar4;
  fStack_30 = fVar4;
  fStack_2c = fVar4;
  fStack_28 = fVar4;
  func_0051BDDC__0051A1EC((s32)(int)&fStack_a0);
  func_0051A4D0__0051A1EC(2);
  func_0051A4E0__0051A1EC(fVar4,fVar4,fVar4,fVar4);
  func_0051A550__0051A1EC(fVar1);
  func_0051A560__0051A1EC(-1);
  func_0051A570__0051A1EC(1);
  func_0051A580__0051A1EC(1);
  func_0051A590__0051A1EC(0);
  func_0051A648__0051A1EC(fVar4,fVar5,fVar4,fVar1);
  func_0051A5E0__0051A1EC(fVar1,fVar1,fVar1);
  func_0051A66C__0051A1EC(0);
  func_0051A6BC__0051A1EC(fVar4);
  func_0051A6CC__0051A1EC(fVar4);
  func_0050E204__0051A1EC((s32)D_0060AB10__0051A1EC);
  func_0051A720__0051A1EC(1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A1EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 0.97 */
/* m2c --context */
extern "C" u32 D_00611D5C__0051A3F8 __asm__("D_00611D5C");
extern "C" s32 D_00611FE0__0051A3F8 __asm__("D_00611FE0");
extern "C" void *D_00611FFC__0051A3F8 __asm__("D_00611FFC");

extern "C" void func_0051A3F8(void *arg0) {
    void *var_4;
    void *var_6;

    var_6 = arg0;
    M2C_FIELD(D_00611FFC__0051A3F8, void **, 0x1E8) = arg0;
    if (M2C_FIELD(var_6, u8 *, 0) == 0xD) {
        var_6 = *(s32 *)((((u32) D_00611D5C__0051A3F8 % (u32) M2C_FIELD(var_6, u32 *, 0x68)) * 4) + M2C_FIELD(var_6, s32 *, 0x6C));
    }
    var_4 = var_6;
    if (M2C_FIELD(var_6, u8 *, 0) == 0xE) {
        var_4 = M2C_FIELD(var_6, void **, 0x68);
    }
    M2C_FIELD(var_4, s32 *, 0x4C) = (s32) D_00611FE0__0051A3F8;
    M2C_FIELD(var_4, s32 *, 0x50) = 0;
    M2C_FIELD(var_4, s32 *, 0x18) = (s32) M2C_FIELD(M2C_FIELD(var_4, void **, 0x3C), u16 *, 6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A3F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 0.95 */
/* m2c --context */
extern "C" void *D_00611FFC__0051A47C __asm__("D_00611FFC");
extern "C" s32 D_00612008__0051A47C __asm__("D_00612008");

extern "C" void func_0051A47C(void *arg0) {
    s32 temp_6;
    void *var_7;

    var_7 = arg0;
    if (M2C_FIELD(arg0, u8 *, 0) == 0xE) {
        var_7 = M2C_FIELD(var_7, void **, 0x68);
    }
    temp_6 = (D_00612008__0051A47C + 0xF) & ~0xF;
    D_00612008__0051A47C = temp_6 + 0xC;
    if (temp_6 != 0) {
        M2C_FIELD(temp_6, void **, 0) = var_7;
        M2C_FIELD(temp_6, s32 *, 8) = (s32) M2C_FIELD(D_00611FFC__0051A47C, s32 *, 0x1F4);
        M2C_FIELD(D_00611FFC__0051A47C, s32 *, 0x1F4) = temp_6;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A47C);
#endif

extern "C" void *D_00611FFC__0051A4D0 __asm__("D_00611FFC");
extern "C" void func_0051A4D0(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A4D0) + 0x314)) = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__0051A4E0 __asm__("D_00611FFC");

extern "C" void func_0051A4E0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    M2C_FIELD(D_00611FFC__0051A4E0, s32 *, 0x31C) = (s32) ((s32) (fparg0 * 255.0f) | ((s32) (fparg1 * 255.0f) << 8) | ((s32) (fparg2 * 255.0f) << 0x10) | ((s32) (fparg3 * 128.0f) << 0x18));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A4E0);
#endif

extern "C" void *D_00611FFC__0051A550 __asm__("D_00611FFC");
extern "C" void func_0051A550(f32 fparg0)
{
  *((f32 *) (((s8 *) D_00611FFC__0051A550) + 0x318)) = fparg0;
}

extern "C" void *D_00611FFC__0051A560 __asm__("D_00611FFC");
extern "C" void func_0051A560(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A560) + 0x320)) = arg0;
}

extern "C" void *D_00611FFC__0051A570 __asm__("D_00611FFC");
extern "C" void func_0051A570(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A570) + 0x324)) = arg0;
}

extern "C" void *D_00611FFC__0051A580 __asm__("D_00611FFC");
extern "C" void func_0051A580(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A580) + 0x328)) = arg0;
}

extern "C" M2C_UNK func_0051C2AC__0051A590(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_0051C2AC");
extern "C" void *D_00611FFC__0051A590 __asm__("D_00611FFC");
extern "C" M2C_UNK func_00507A64__0051A590 __asm__("func_00507A64");
extern "C" void func_0051A590(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A590) + 0x32C)) = arg0;
  if (arg0 != 0)
  {
    func_0051C2AC__0051A590(2, &func_00507A64__0051A590, 0);
    return;
  }
  func_0051C2AC__0051A590(2, NULL, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__0051A5E0 __asm__("D_00611FFC");

extern "C" void func_0051A5E0(f32 fparg0, f32 fparg1, f32 fparg2) {
    M2C_FIELD(D_00611FFC__0051A5E0, f32 *, 0x340) = (f32) (s32) (fparg0 * 255.0f);
    M2C_FIELD(D_00611FFC__0051A5E0, f32 *, 0x344) = (f32) (s32) (fparg1 * 255.0f);
    M2C_FIELD(D_00611FFC__0051A5E0, f32 *, 0x348) = (f32) (s32) (fparg2 * 255.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A5E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__0051A648 __asm__("D_00611FFC");

extern "C" void func_0051A648(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 temp_f0;

    M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x33C) = fparg3;
    temp_f0 = EE_MAXS(M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x364), fparg0);
    M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x334) = fparg1;
    M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x338) = fparg2;
    M2C_FIELD(D_00611FFC__0051A648, f32 *, 0x330) = temp_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A648);
#endif

extern "C" M2C_UNK func_0051C2AC__0051A66C(M2C_UNK, M2C_UNK *, M2C_UNK) __asm__("func_0051C2AC");
extern "C" void *D_00611FFC__0051A66C __asm__("D_00611FFC");
extern "C" M2C_UNK func_00506DBC__0051A66C __asm__("func_00506DBC");
extern "C" void func_0051A66C(s32 arg0)
{
  *((s32 *) (((s8 *) D_00611FFC__0051A66C) + 0x350)) = arg0;
  if (arg0 != 0)
  {
    func_0051C2AC__0051A66C(2, &func_00506DBC__0051A66C, 0);
    return;
  }
  func_0051C2AC__0051A66C(2, NULL, 0);
}

extern "C" void *D_00611FFC__0051A6BC __asm__("D_00611FFC");
extern "C" void func_0051A6BC(f32 fparg0)
{
  *((f32 *) (((s8 *) D_00611FFC__0051A6BC) + 0x354)) = fparg0;
}

extern "C" void *D_00611FFC__0051A6CC __asm__("D_00611FFC");
extern "C" void func_0051A6CC(f32 fparg0)
{
  *((f32 *) (((s8 *) D_00611FFC__0051A6CC) + 0x3C0)) = fparg0;
}

extern "C" void *D_00611FFC__0051A6DC __asm__("D_00611FFC");
extern "C" void func_0051A6DC(f32 *arg0, f32 *arg1, f32 *arg2)
{
  if (arg0 != NULL)
  {
    *arg0 = *((f32 *) (((s8 *) D_00611FFC__0051A6DC) + 0x360));
  }
  if (arg1 != NULL)
  {
    *arg1 = *((f32 *) (((s8 *) D_00611FFC__0051A6DC) + 0x364));
  }
  if (arg2 != NULL)
  {
    *arg2 = *((f32 *) (((s8 *) D_00611FFC__0051A6DC) + 0x368));
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/00516378", func_0051A720);

extern "C" s32 D_00611FFC__0051BC6C __asm__("D_00611FFC");
extern "C" s32 func_0051A720__0051BC6C(s32) __asm__("func_0051A720");

extern "C" void func_0051BC6C(f32 a, f32 b, f32 c, f32 d) {
    s32 p = D_00611FFC__0051BC6C;
    *(s32 *) (p + 0x310) = (s32) d;
    *(s32 *) (p + 0x304) = (s32) a;
    *(s32 *) (p + 0x308) = (s32) b;
    *(s32 *) (p + 0x30C) = (s32) c;
    func_0051A720__0051BC6C(1);
}

extern "C" M2C_UNK func_0051A720__0051BCC0(M2C_UNK) __asm__("func_0051A720");
extern "C" void *D_00611FFC__0051BCC0 __asm__("D_00611FFC");
extern "C" void func_0051BCC0(f32 fparg0)
{
  *((f32 *) (((s8 *) D_00611FFC__0051BCC0) + 0x35C)) = fparg0;
  func_0051A720__0051BCC0(1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A924);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A928);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A92C);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A930);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A934);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A938);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A93C);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A940);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A948);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A960);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A978);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A988);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067A9F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA00);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA10);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA20);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA30);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA40);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA50);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA60);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA70);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA80);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AA90);

INCLUDE_RODATA("asm/nonmatchings/cod/00516378", D_0067AAA0);
