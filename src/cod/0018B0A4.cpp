#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018B0A4);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018BD78);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018BEFC);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018C38C);

extern "C" M2C_UNK func_00189160__0018C938(void *, M2C_UNK) __asm__("func_00189160");

extern "C" void func_0018C938(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != arg1) {
        if (arg2 != 0) {
            func_00189160__0018C938(arg0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    }
}

extern "C" M2C_UNK func_00189160__0018C984(void *, M2C_UNK) __asm__("func_00189160");
extern "C" M2C_UNK func_0018CBDC__0018C984(void *, M2C_UNK, M2C_UNK) __asm__("func_0018CBDC");

extern "C" void func_0018C984(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_2 != NULL) {
        if (((u32) (M2C_FIELD(temp_2, s32 *, 0x18) - 6) < 2U) && (M2C_FIELD(arg0, s32 *, 0xD0) == 0x2000)) {
            func_00189160__0018C984(arg0, 0);
            func_0018CBDC__0018C984(arg0, 1, 1);
        }
        M2C_FIELD(arg0, void **, 0xCC) = NULL;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_0018C9EC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_2;
    void *temp_3;
    void *temp_5;
    void *temp_5_2;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_2 = M2C_FIELD(M2C_FIELD(temp_5, void *(**)(void *, void *, s32, s32), 0x64)((u8 *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5, arg2, arg3), void **, 0x44);
    temp_3 = M2C_FIELD(temp_5_2, void **, 0x150);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, void *, s32, s32), 0x2CC)((u8 *)temp_5_2 + M2C_FIELD(temp_3, s16 *, 0x2C8), temp_5_2, arg2, arg3);
    M2C_FIELD(temp_2, f32 *, 0x20) = 2.0f;
    if (arg1 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x27) = 1;
        return;
    }
    M2C_FIELD(temp_2, s8 *, 0x27) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018C9EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* ghidra */
typedef void code_0018CA60(...);
extern "C" int * D_005DF9C8__0018CA60 __asm__("D_005DF9C8");
extern "C" void func_001395AC__0018CA60(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0018CA60(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0018CA60(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0018CA60(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__0018CA60(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0018CA60(s32 param_1) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  u32 *puVar6;
  int iVar7;
  u32 uVar8;
  u32 *puVar9;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar3 = D_005DF9C8__0018CA60;
  puVar9 = (u32 *)D_005DF9C8__0018CA60[1];
  if (puVar9 == (u32 *)D_005DF9C8__0018CA60[3]) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar9 - *D_005DF9C8__0018CA60 >> 2;
    piVar4 = aiStack_38;
    if (iStack_3c != 0) {
      piVar4 = &iStack_3c;
    }
    iVar5 = (iStack_3c + *piVar4) * 4;
    uVar8 = (u32)iVar5;
    if (iStack_3c + *piVar4 == 0) {
      puVar6 = (u32 *)0x0;
      iVar5 = 0;
    }
    else if (uVar8 < 0x81) {
      puVar6 = func_00139810__0018CA60(uVar8);
    }
    else {
      puVar6 = (u32 *)func_003C7EA0__0018CA60(uVar8);
    }
    puVar1 = (u32 *)*piVar3;
    if (puVar9 == puVar1) {
      puVar9 = puVar6;
    }
    else {
      iVar7 = func_0058BAD8__0018CA60(puVar6,puVar1,(int)puVar9 - (int)puVar1);
      puVar9 = (u32 *)(iVar7 + ((int)puVar9 - (int)puVar1));
    }
    iVar7 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar7 = piVar3[3];
    }
    else {
      do {
        iVar7 = iVar7 + -1;
        *puVar9 = (int)param_1;
        puVar9 = puVar9 + 1;
      } while (iVar7 != 0);
      iVar7 = piVar3[3];
    }
    pvVar2 = (void *)*piVar3;
    if ((s32)(int)pvVar2 != 0) {
      uVar8 = (u32)((iVar7 - (int)pvVar2 >> 2) << 2);
      if (uVar8 < 0x81) {
        func_001395AC__0018CA60(pvVar2,uVar8);
      }
      else {
        func_003C7EF0__0018CA60((s32)(int)pvVar2);
      }
    }
    *piVar3 = (int)puVar6;
    piVar3[3] = iVar5 + (int)puVar6;
    piVar3[1] = (int)puVar9;
  }
  else {
    if (puVar9 != (u32 *)0x0) {
      *puVar9 = (int)param_1;
    }
    piVar3[1] = piVar3[1] + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CA60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* ghidra */
struct code_0018CBDC {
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
extern "C" void func_00104D80__0018CBDC(void *, s32) __asm__("func_00104D80");
extern "C" void func_001113F0__0018CBDC(s32) __asm__("func_001113F0");
extern "C" void func_0018C938__0018CBDC(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018CA60__0018CBDC(s32) __asm__("func_0018CA60");
extern "C" void func_002FB0C8__0018CBDC(void *) __asm__("func_002FB0C8");
extern "C" void func_0030CCD8__0018CBDC(void *, void *) __asm__("func_0030CCD8");

extern "C" void func_0018CBDC(void *param_1,s32 param_2,s32 param_3) {
  int *piVar1;
  void *pvVar2;
  s32 lVar3;
  int iVar4;
  f32 v[3];
  
  piVar1 = (int *)(**(code_0018CBDC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  (**(code_0018CBDC **)(*piVar1 + 0x524))((int)piVar1 + (int)*(short *)(*piVar1 + 0x520));
  piVar1 = (int *)(**(code_0018CBDC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  lVar3 = (**(code_0018CBDC **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
  iVar4 = *(int *)((int)param_1 + 0x10);
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code_0018CBDC **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    pvVar2 = (void *)(**(code_0018CBDC **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FB0C8__0018CBDC(pvVar2);
    iVar4 = *(int *)((int)param_1 + 0x10);
  }
  pvVar2 = (void *)(**(code_0018CBDC **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
  func_00104D80__0018CBDC(pvVar2,1);
  iVar4 = *(int *)((int)param_1 + 0x10);
  if (param_2 != 0) {
    pvVar2 = (void *)(**(code_0018CBDC **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    v[2] = -999.0f;
    v[0] = -999.0f;
    v[1] = -999.0f;
    func_0030CCD8__0018CBDC(pvVar2,v);
    iVar4 = *(int *)((int)param_1 + 0x10);
  }
  lVar3 = (**(code_0018CBDC **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
  func_001113F0__0018CBDC(lVar3);
  *(u8 *)((int)param_1 + 0xea) = 1;
  if (param_3 != 0) {
    func_0018C938__0018CBDC(param_1,0x800,0);
    func_0018CA60__0018CBDC((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CBDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 112/112 seeds, cover 1.00 */
extern "C" void func_00105170__0018CD34(s32, s32, f32) __asm__("func_00105170");
extern "C" s32 func_00159BD0__0018CD34(void *) __asm__("func_00159BD0");
extern "C" void func_0018C938__0018CD34(void *, s32, s32, s32) __asm__("func_0018C938");
extern "C" s32 func_0058E6C8__0018CD34() __asm__("func_0058E6C8");
extern "C" u8 *D_005DF9B8__0018CD34 __asm__("D_005DF9B8");
extern "C" s8 D_005DFA20__0018CD34 __asm__("D_005DFA20");
extern "C" f32 D_0062B6F4__0018CD34 __asm__("D_0062B6F4");
extern "C" f32 D_0062B6F8__0018CD34 __asm__("D_0062B6F8");
extern "C" f32 D_0062B6FC__0018CD34 __asm__("D_0062B6FC");
extern "C" f32 D_0062B700__0018CD34 __asm__("D_0062B700");
extern "C" f32 D_0062B704__0018CD34 __asm__("D_0062B704");
extern "C" f32 D_0062B708__0018CD34 __asm__("D_0062B708");
extern "C" f32 D_0062B70C__0018CD34 __asm__("D_0062B70C");
extern "C" f32 D_0062B710__0018CD34 __asm__("D_0062B710");
typedef s32 (*vfn_0018CD34)(u8 *, s32, s32, s32);

extern "C" void func_0018CD34(u8 *a, u8 *b, s32 parg2, s32 parg3) {
    if (D_005DFA20__0018CD34 == 0) return;
    *(u8 **)(D_005DF9B8__0018CD34 + 0) = a;
    *(u8 **)(D_005DF9B8__0018CD34 + 4) = b;
    func_0018C938__0018CD34(a, 0x20001, 1, parg3);
    func_0018C938__0018CD34(b, 0x20001, 1, parg3);
    *(s32 *)(a + 0xC0) = 0;
    f32 t = (f32)func_0058E6C8__0018CD34();
    *(f32 *)(b + 0xC0) = (t * D_0062B6F4__0018CD34 - D_0062B6F8__0018CD34) * D_0062B6FC__0018CD34 + D_0062B700__0018CD34;
    *(s32 *)(a + 0xA0) = 0;
    *(s32 *)(b + 0xA0) = 1;
    f32 r = (f32)func_0058E6C8__0018CD34() * D_0062B704__0018CD34;
    s32 k;
    if (D_0062B708__0018CD34 < r) {
        k = 3;
        if (r <= D_0062B70C__0018CD34) k = 2;
    } else k = 1;
    *(s32 *)(a + 0xA4) = k;
    *(s32 *)(b + 0xA4) = k;
    u8 *vt = *(u8 **)(b + 0x10);
    s32 h = ((vfn_0018CD34)*(void **)(vt + 0x64))(b + *(s16 *)(vt + 0x60), 0x20001, 1, parg3);
    func_00105170__0018CD34(h, func_00159BD0__0018CD34(a), D_0062B710__0018CD34);
    D_005DFA20__0018CD34 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CD34);
#endif

extern "C" s32 D_005DF9EC;
extern "C" s32 D_005DFA30;

extern "C" void func_0018CEB0(void) {
    s32 temp_3;

    temp_3 = D_005DF9EC + 1;
    D_005DF9EC = temp_3;
    if (temp_3 >= D_005DFA30) {
        D_005DF9EC = 0;
    }
}

extern "C" s32 D_005DF9F4__0018CEDC __asm__("D_005DF9F4");
extern "C" void func_0018CEDC(s32 x) { s32 m = 40; if (x <= m) { if (x < 0) D_005DF9F4__0018CEDC = 0; else D_005DF9F4__0018CEDC = x; } else D_005DF9F4__0018CEDC = m; }

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018CF0C);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018D23C);

INCLUDE_ASM("asm/nonmatchings/cod/0018B0A4", func_0018D680);

extern "C" void func_001917CC__0018DB4C(void *) __asm__("func_001917CC");

extern "C" void func_0018DB4C(void *arg0) {
    func_001917CC__0018DB4C(arg0);
    M2C_FIELD(arg0, f32 *, 0x4C) = 1000.0f;
}
