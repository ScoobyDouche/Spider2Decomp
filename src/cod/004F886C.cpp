#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__004F886C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_006794B0__004F886C __asm__("D_006794B0");

extern "C" void func_004F886C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006794B0__004F886C;
    if (temp_5 != 0) {
        func_004D3514__004F886C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004DE638(M2C_UNK, M2C_UNK);

extern "C" void func_004F889C(void) {
    func_004DE638(1, 0xFFFF);
}

extern "C" M2C_UNK func_004DE638(M2C_UNK, M2C_UNK);

extern "C" void func_004F88BC(void) {
    func_004DE638(0, 0xFFFF);
}

/* m2c --context */
extern "C" void *D_0060A79C__004F88DC __asm__("D_0060A79C");

extern "C" void func_004F88DC() {
    void *temp_2;
    void *var_16;

    var_16 = D_0060A79C__004F88DC;
    if (var_16 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_16, void **, 4);
            M2C_FIELD(temp_2, void (**)(void *), 0xC)(var_16 + M2C_FIELD(temp_2, s16 *, 8));
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
}

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B4E0;

extern "C" void func_004F8928(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B4E0 = D_0060A530;
    }
}

extern "C" void func_004F8950(void) {
    func_004F8928(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" u8 D_0060A530__004F8970 __asm__("D_0060A530");
extern "C" M2C_UNK D_0060A7A0__004F8970 __asm__("D_0060A7A0");
extern "C" M2C_UNK D_0060A7D0__004F8970 __asm__("D_0060A7D0");
extern "C" M2C_UNK D_0060A810__004F8970 __asm__("D_0060A810");
extern "C" M2C_UNK32 D_006795AC__004F8970 __asm__("D_006795AC");
extern "C" u8 D_0069B4E1__004F8970 __asm__("D_0069B4E1");

extern "C" void func_004F8970__def(s32 arg0, s32 arg1) __asm__("func_004F8970");
extern "C" void func_004F8970__def(s32 arg0, s32 arg1) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    M2C_UNK32 &sp0 = *(M2C_UNK32 *)(_sm2f + 0x0);
    M2C_UNK32 &sp4 = *(M2C_UNK32 *)(_sm2f + 0x4);
    M2C_UNK32 &sp8 = *(M2C_UNK32 *)(_sm2f + 0x8);
    M2C_UNK32 &spC = *(M2C_UNK32 *)(_sm2f + 0xC);
    M2C_UNK32 &sp10 = *(M2C_UNK32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    M2C_UNK32 &sp18 = *(M2C_UNK32 *)(_sm2f + 0x18);
    M2C_UNK32 &sp1C = *(M2C_UNK32 *)(_sm2f + 0x1C);
    M2C_UNK32 &sp20 = *(M2C_UNK32 *)(_sm2f + 0x20);
    M2C_UNK32 &sp24 = *(M2C_UNK32 *)(_sm2f + 0x24);
    M2C_UNK32 &sp28 = *(M2C_UNK32 *)(_sm2f + 0x28);
    M2C_UNK32 &sp30 = *(M2C_UNK32 *)(_sm2f + 0x30);
    M2C_UNK32 &sp34 = *(M2C_UNK32 *)(_sm2f + 0x34);
    M2C_UNK32 &sp38 = *(M2C_UNK32 *)(_sm2f + 0x38);
    M2C_UNK32 &sp3C = *(M2C_UNK32 *)(_sm2f + 0x3C);
    M2C_UNK32 &sp40 = *(M2C_UNK32 *)(_sm2f + 0x40);
    M2C_UNK32 &sp44 = *(M2C_UNK32 *)(_sm2f + 0x44);
    M2C_UNK32 &sp48 = *(M2C_UNK32 *)(_sm2f + 0x48);
    M2C_UNK32 &sp4C = *(M2C_UNK32 *)(_sm2f + 0x4C);
    s128 temp_3;
    void *temp_14;
    void *temp_2;
    void *temp_5;
    void *temp_6;
    void *temp_8;
    void *temp_9;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        sp4 = 0;
        sp8 = 0;
        sp10 = 0;
        sp0 = D_006795AC__004F8970;
        M2C_FIELD(&sp10, M2C_UNK32 *, 4) = (M2C_UNK32) D_006795AC__004F8970;
        temp_9 = (u8 *)&D_0060A7A0__004F8970 + 0xC;
        temp_8 = (u8 *)&D_0060A7A0__004F8970 + 0x18;
        temp_6 = (u8 *)&D_0060A7D0__004F8970 + 0x30;
        sp18 = 0;
        sp20 = 0;
        sp24 = 0;
        temp_14 = (u8 *)&D_0060A810__004F8970 + 0x10;
        D_0069B4E1__004F8970 = D_0060A530__004F8970;
        sp28 = D_006795AC__004F8970;
        temp_2 = (u8 *)&D_0060A7D0__004F8970 + 0x10;
        temp_5 = (u8 *)&D_0060A7D0__004F8970 + 0x20;
        M2C_FIELD(&D_0060A7A0__004F8970, M2C_UNK32 *, 0) = sp0;
        M2C_FIELD(temp_9, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0060A7A0__004F8970, M2C_UNK32 *, 0x18) = sp20;
        M2C_FIELD(temp_8, M2C_UNK32 *, 8) = (M2C_UNK32) D_006795AC__004F8970;
        M2C_FIELD(&D_0060A7A0__004F8970, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0060A7A0__004F8970, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0060A7A0__004F8970, M2C_UNK32 *, 0xC) = sp10;
        M2C_FIELD(temp_9, f32 *, 4) = sp14;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp24;
        sp0 = D_006795AC__004F8970;
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp10 = 0;
        M2C_FIELD(&sp10, M2C_UNK32 *, 4) = (M2C_UNK32) D_006795AC__004F8970;
        sp18 = 0;
        sp1C = 0;
        sp30 = 0;
        sp34 = 0;
        sp38 = D_006795AC__004F8970;
        sp3C = 0;
        M2C_FIELD(&D_0060A7D0__004F8970, M2C_UNK32 *, 0) = sp0;
        M2C_FIELD(temp_2, M2C_UNK32 *, 0xC) = sp1C;
        M2C_FIELD(&D_0060A7D0__004F8970, M2C_UNK32 *, 4) = sp4;
        M2C_FIELD(&D_0060A7D0__004F8970, M2C_UNK32 *, 8) = sp8;
        M2C_FIELD(&D_0060A7D0__004F8970, M2C_UNK32 *, 0xC) = spC;
        M2C_FIELD(&D_0060A7D0__004F8970, M2C_UNK32 *, 0x10) = sp10;
        M2C_FIELD(temp_2, f32 *, 4) = sp14;
        M2C_FIELD(temp_2, M2C_UNK32 *, 8) = sp18;
        M2C_FIELD(&D_0060A7D0__004F8970, M2C_UNK32 *, 0x20) = sp30;
        M2C_FIELD(temp_5, M2C_UNK32 *, 4) = sp34;
        M2C_FIELD(temp_5, M2C_UNK32 *, 8) = (M2C_UNK32) D_006795AC__004F8970;
        sp4C = D_006795AC__004F8970;
        sp40 = 0;
        sp44 = 0;
        sp48 = 0;
        M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp3C;
        sp0 = 0;
        M2C_FIELD(&D_0060A7D0__004F8970, M2C_UNK32 *, 0x30) = sp40;
        temp_3 = M2C_PEXTLW(D_006795AC__004F8970, sp0);
        M2C_FIELD(temp_6, M2C_UNK32 *, 0xC) = sp4C;
        M2C_FIELD(&D_0060A810__004F8970, s128 *, 0) = M2C_PCPYLD(temp_3, M2C_PEXTLW(sp0, sp0));
        M2C_FIELD(temp_14, M2C_UNK32 *, 8) = sp0;
        M2C_FIELD(temp_6, M2C_UNK32 *, 4) = sp44;
        M2C_FIELD(temp_6, M2C_UNK32 *, 8) = sp48;
        M2C_FIELD(&D_0060A810__004F8970, M2C_UNK32 *, 0x10) = sp0;
        sp4 = 0;
        sp8 = 0;
        M2C_FIELD(temp_14, M2C_UNK32 *, 4) = sp0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8970);
#endif

extern "C" M2C_UNK func_004F8970(M2C_UNK, M2C_UNK);

extern "C" void func_004F8B38(void) {
    func_004F8970(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_004D34D4__004F8B58(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_004D35B4__004F8B58(s32) __asm__("func_004D35B4");
extern "C" M2C_UNK func_004F8CBC__004F8B58(void *, s32, s32) __asm__("func_004F8CBC");
extern "C" M2C_UNK D_006795C0__004F8B58 __asm__("D_006795C0");

extern "C" void *func_004F8B58(void *arg0, s32 (*arg1)(s32, s32), s32 arg2) {
    s32 temp_2_3;
    s32 var_16;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_004D34D4__004F8B58(0x20, 4, 0);
    M2C_FIELD(temp_2, void **, 0x14) = NULL;
    M2C_FIELD(temp_2, void **, 0) = arg0;
    M2C_FIELD(temp_2, M2C_UNK **, 0x18) = &D_006795C0__004F8B58;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, s32 *, 0x10) = 0;
    temp_2_2 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_2, void **, 0x1C) = temp_2_2;
    M2C_FIELD(temp_2, void **, 0x14) = temp_2_2;
    var_16 = M2C_FIELD(temp_2_2, s32 *, 8);
    if (var_16 != 0) {
        do {
            temp_2_3 = arg1(var_16 + 8, arg2);
            if (temp_2_3 != 0) {
                func_004F8CBC__004F8B58(temp_2, temp_2_3, var_16);
            }
            var_16 = func_004D35B4__004F8B58(var_16);
        } while (var_16 != 0);
    }
    return temp_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8B58);
#endif

/* ghidra */
typedef void code(...);
extern "C" u8 D_006795E0;
extern "C" void func_004D3514__004F8C20(s32) __asm__("func_004D3514");

extern "C" void func_004F8C20(s32 param_1,u32 param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  *(u8 **)(iVar3 + 0x18) = &D_006795E0;
  while (*(volatile int *)(iVar3 + 4) != 0) {
    iVar1 = *(int *)(iVar3 + 4);
    *(u32 *)(iVar3 + 4) = *(u32 *)(iVar1 + 0xc);
    iVar2 = *(int *)(iVar1 + 8);
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))
                (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 8),3);
    }
    func_004D3514__004F8C20(iVar1);
  }
  if ((param_2 & 1) != 0) {
    func_004D3514__004F8C20(param_1);
  }
  return;
}

extern "C" void *func_004D34D4__004F8CBC(u32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" void func_004F8CBC(void *arg0, s32 arg1, s32 arg2)
{
  void *temp_3;
  void *temp_2;
  temp_2 = func_004D34D4__004F8CBC(0x10, 4, 0);
  *((s32 *) (8 + ((s8 *) temp_2))) = 0;
  *((s32 *) (((u8 *) temp_2) + 0)) = arg1;
  *((s32 *) (((s8 *) temp_2) + 4)) = arg2;
  *((u32 *) (((s8 *) temp_2) + 0xC)) = 0;
  temp_3 = *((void **) (((s8 *) arg0) + 8));
  if (!(temp_3 == NULL))
  {
    *((void **) (((u8 *) temp_3) + 0xC)) = temp_2;
  }
  else
  {
    *((void **) (4 + ((u8 *) arg0))) = temp_2;
  }
  *((void **) (((u8 *) arg0) + 8)) = temp_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 90/90 seeds, cover 0.97 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__004F8D28 {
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

extern "C" void func_004F8D28(int param_1) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *(float *)(param_1 + 0x10);
  piVar3 = *(int **)(param_1 + 4);
  fVar5 = *(float *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + 0x38);
  if (piVar3 != (int *)0x0) {
    iVar1 = piVar3[2];
    while( true ) {
      piVar2 = (int *)*piVar3;
      if (iVar1 == 0) {
        iVar1 = (**(code__004F8D28 **)(*piVar2 + 0x14))
                          ((int)piVar2 + (int)*(short *)(*piVar2 + 0x10),piVar3[1]);
        piVar3[2] = iVar1;
        piVar2 = (int *)*piVar3;
      }
      (**(code__004F8D28 **)(*piVar2 + 0x24))
                (fVar4 / fVar5,(int)piVar2 + (int)*(short *)(*piVar2 + 0x20),piVar3[2]);
      piVar3 = (int *)piVar3[3];
      if (piVar3 == (int *)0x0) break;
      iVar1 = piVar3[2];
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004F886C", func_004F8D28);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795AC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795BC);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795C0);

INCLUDE_RODATA("asm/nonmatchings/cod/004F886C", D_006795E0);
