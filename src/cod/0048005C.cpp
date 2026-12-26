#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" s32 func_00108BBC__0048005C(s32, void *) __asm__("func_00108BBC");
extern "C" M2C_UNK func_002BA55C__0048005C(s32, void **, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_002BA55C");
extern "C" M2C_UNK func_003B239C__0048005C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0048005C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FCB8__0048005C(void *) __asm__("func_0040FCB8");
extern "C" void *D_005E2710__0048005C __asm__("D_005E2710");
extern "C" void *D_00608314__0048005C __asm__("D_00608314");
extern "C" M2C_UNK D_0066B3E0__0048005C __asm__("D_0066B3E0");

extern "C" s32 func_0048005C(s32, void *arg1) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s64 (&sp)[4] = *(s64 (*)[4])(_sm2f + 0x0);
    s32 temp_16;
    s32 temp_2_3;
    s32 temp_4;
    s32 var_18;
    void **temp_2;
    void **temp_5;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x24;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0048005C(temp_17);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        var_18 = 0;
        if (M2C_FIELD(D_005E2710__0048005C, s32 *, 0x1E8) > 0) {
            temp_2_2 = D_00608314__0048005C;
            do {
                temp_4 = var_18 * 4;
                if (M2C_FIELD((M2C_FIELD(temp_2_2, s32 *, 0x60) + temp_4), s32 *, 0x1C8) != 0) {
                    temp_5 = M2C_FIELD((D_005E2710__0048005C + temp_4), void ***, 0x1C8);
                    temp_3_2 = *temp_5;
                    temp_16 = M2C_FIELD(temp_3_2, s32 (**)(void *, void **), 0x214)((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x210), temp_5);
                    func_003B239C__0048005C(sp);
                    func_003B2608__0048005C(sp, &D_0066B3E0__0048005C, 0x2F);
                    temp_2_3 = func_00108BBC__0048005C(temp_16, sp);
                    if (temp_2_3 != 0) {
                        func_002BA55C__0048005C(temp_2_3, temp_2, (s32) M2C_FIELD(temp_17, f32 *, 4), (s32) M2C_FIELD(temp_17, f32 *, 0x10), M2C_FIELD(temp_17, f32 *, 8), M2C_FIELD(temp_17, f32 *, 0xC), M2C_FIELD(temp_17, f32 *, 0x14), M2C_FIELD(temp_17, f32 *, 0x18), M2C_FIELD(temp_17, f32 *, 0x1C), M2C_FIELD(temp_17, f32 *, 0x20));
                    }
                }
                var_18 += 1;
            } while (var_18 < M2C_FIELD(D_005E2710__0048005C, s32 *, 0x1E8));
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_0048005C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004801BC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__004801D8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_004801D8(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__004801D8(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        if (M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), s32 *, 0x1C) & 0x04000000) {
            temp_3_3 = *(s32 *)temp_2;
            temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x210));
            M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) & 0xFBFFFFFF);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480280(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* 2026-12-15: floats truncated to ints (were read as ints), the test of func_003108AC's result, stack object in one piece */
/* equivalent: eq 80/80 seeds, cover 0.96 */
/* ghidra */
struct code_0048029C {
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
extern "C" float D_0067216C__0048029C __asm__("D_0067216C");
extern "C" float D_00672170__0048029C __asm__("D_00672170");
extern "C" void * func_00126698__0048029C(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__0048029C(void *, s32) __asm__("func_0012676C");
extern "C" s32 func_00127778__0048029C(void *, void *, s32) __asm__("func_00127778");
extern "C" void func_0030AD58__0048029C(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__0048029C(s32) __asm__("func_003108AC");
extern "C" s32 func_0040FCB8__0048029C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0048029C(s32 param_1,void *param_2,s32 param_3) {
  int *piVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  s32 lVar5;
  s32 lVar6;
  u32 uVar7;
  int *piVar8;
  int *piVar9;
  u8 auStack_80[0x50] __attribute__((aligned(16)));   /* one object (built by func_00126698, read by func_00127778) */
  u32 &uStack_70 = *(u32 *)(auStack_80 + 0x10);
  u32 &uStack_6c = *(u32 *)(auStack_80 + 0x14);
  u32 &uStack_68 = *(u32 *)(auStack_80 + 0x18);
  int &iStack_48 = *(int *)(auStack_80 + 0x38);
  int &iStack_44 = *(int *)(auStack_80 + 0x3C);
  int &iStack_40 = *(int *)(auStack_80 + 0x40);
  int &iStack_3c = *(int *)(auStack_80 + 0x44);
  
  piVar1 = *(int **)((int)param_2 + 0x104);
  *(int **)((int)param_2 + 0x104) = piVar1 + -5;
  lVar5 = func_0040FCB8__0048029C(piVar1 + -5);
  if ((lVar5 != 0) && (lVar6 = func_0040FCB8__0048029C(piVar1 + -4), lVar6 != 0)) {
    piVar9 = (int *)lVar5;
    lVar5 = (**(code_0048029C **)(*piVar9 + 0xac))((int)piVar9 + (int)*(short *)(*piVar9 + 0xa8));
    if (lVar5 != 0) {
      piVar8 = (int *)lVar6;
      lVar5 = (**(code_0048029C **)(*piVar8 + 0xac))((int)piVar8 + (int)*(short *)(*piVar8 + 0xa8));
      if (lVar5 != 0) {
        if (param_3 == 0) {
          *piVar1 = 0;
        }
        uVar7 = (u32)(*piVar1 < 6);
        if (uVar7 == 0) {
          iVar3 = *piVar9;
        }
        else {
          if (func_003108AC__0048029C(piVar9) == 0) {
            *piVar1 = *piVar1 + 1;
            return 0;
          }
          iVar3 = *piVar9;
        }
        pvVar2 = (void *)(**(code_0048029C **)(iVar3 + 0x214))((int)piVar9 + (int)*(short *)(iVar3 + 0x210));
        func_00126698__0048029C(auStack_80,pvVar2,0x18,D_0067216C__0048029C,D_00672170__0048029C);
        iStack_48 = piVar8[0xe];
        iStack_44 = (int)*(float *)&piVar1[-3];
        iStack_40 = (int)*(float *)&piVar1[-2];
        iStack_3c = (int)*(float *)&piVar1[-1];
        if ((piVar8[2] & 0x10000000U) == 0) {
          iVar3 = piVar8[0xc];
        }
        else {
          func_0030AD58__0048029C(piVar8);
          iVar3 = piVar8[0xc];
        }
        uStack_70 = *(u32 *)(iVar3 + 0x30);
        uStack_6c = *(u32 *)(iVar3 + 0x34);
        uStack_68 = *(u32 *)(iVar3 + 0x38);
        iVar3 = (**(code_0048029C **)(*piVar9 + 0x214))((int)piVar9 + (int)*(short *)(*piVar9 + 0x210));
        pvVar2 = *(void **)(iVar3 + 0x34);
        pvVar4 = (void *)(**(code_0048029C **)(*piVar9 + 0x214))
                                   ((int)piVar9 + (int)*(short *)(*piVar9 + 0x210));
        func_00127778__0048029C(pvVar2,pvVar4,(s32)(int)auStack_80);
        func_0012676C__0048029C(auStack_80,2);
      }
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_0048029C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480480(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0048049C {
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
extern "C" float D_00672174__0048049C __asm__("D_00672174");
extern "C" float D_00672178__0048049C __asm__("D_00672178");
extern "C" s32 * func_00126698__0048049C(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__0048049C(void *, s32) __asm__("func_0012676C");
extern "C" s32 func_00127778__0048049C(int *, int, s32) __asm__("func_00127778");
extern "C" void func_0030AD58__0048049C(s32) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0048049C(void *) __asm__("func_0040FCB8");

extern "C" u32 func_0048049C(s32 param_1,int param_2) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  s32 lVar4;
  s32 uVar5;
  void *pvVar6;
  int *piVar7;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_60 = *(u32 *)(_frame + 0x10);
  u32 &uStack_5c = *(u32 *)(_frame + 0x14);
  u32 &uStack_58 = *(u32 *)(_frame + 0x18);
  
  pvVar6 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar6;
  lVar3 = func_0040FCB8__0048049C(pvVar6);
  if (lVar3 != 0) {
    piVar7 = (int *)lVar3;
    lVar4 = (**(code_0048049C **)(*piVar7 + 0xac))((int)piVar7 + (int)*(short *)(*piVar7 + 0xa8));
    if (lVar4 != 0) {
      pvVar6 = (void *)(**(code_0048049C **)(*piVar7 + 0x214))
                                 ((int)piVar7 + (int)*(short *)(*piVar7 + 0x210));
      func_00126698__0048049C(auStack_70,pvVar6,0x19,D_00672174__0048049C,D_00672178__0048049C);
      if ((piVar7[2] & 0x10000000U) == 0) {
        iVar2 = piVar7[0xc];
      }
      else {
        func_0030AD58__0048049C(lVar3);
        iVar2 = piVar7[0xc];
      }
      uStack_60 = *(u32 *)(iVar2 + 0x30);
      uStack_5c = *(u32 *)(iVar2 + 0x34);
      uStack_58 = *(u32 *)(iVar2 + 0x38);
      iVar2 = (**(code_0048049C **)(*piVar7 + 0x214))((int)piVar7 + (int)*(short *)(*piVar7 + 0x210));
      uVar1 = *(u32 *)(iVar2 + 0x34);
      uVar5 = (**(code_0048049C **)(*piVar7 + 0x214))((int)piVar7 + (int)*(short *)(*piVar7 + 0x210));
      func_00127778__0048049C(uVar1,uVar5,auStack_70);
      func_0012676C__0048049C(auStack_70,2);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_0048049C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004805C0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_004805DC {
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
extern "C" float D_0067217C__004805DC __asm__("D_0067217C");
extern "C" float D_00672180__004805DC __asm__("D_00672180");
extern "C" s32 func_0040FCB8__004805DC(void *) __asm__("func_0040FCB8");

extern "C" u8 D_00698F78__004805DC __asm__("D_00698F78");
extern "C" s32 func_004805DC(s32 param_1,void *param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  float fVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x14);
  lVar3 = func_0040FCB8__004805DC((void *)(iVar1 + -0x14));
  if (lVar3 != 0) {
    piVar2 = (int *)lVar3;
    lVar3 = (**(code_004805DC **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
    if (lVar3 != 0) {
      fStack_30 = *(float *)(iVar1 + -0x10);
      fStack_2c = *(float *)(iVar1 + -0xc);
      fStack_28 = *(float *)(iVar1 + -8);
      fVar4 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
      if (D_0067217C__004805DC < fVar4) {
        fVar4 = D_00672180__004805DC / sqrtf(fVar4);
        fStack_28 = fStack_28 * fVar4;
        fStack_30 = fStack_30 * fVar4;
        fStack_2c = fStack_2c * fVar4;
      }
      fVar4 = *(float *)(iVar1 + -4);
      fStack_30 = fStack_30 * fVar4;
      fStack_2c = fStack_2c * fVar4;
      fStack_28 = fStack_28 * fVar4;
      piVar2 = (int *)(**(code_004805DC **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230))
      ;
      (**(code_004805DC **)(*piVar2 + 100))
                ((int)piVar2 + (int)*(short *)(*piVar2 + 0x60),&fStack_30,1,((s32)&D_00698F78__004805DC),0);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_004805DC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480718(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 1.00 */
/* ghidra */
struct code_00480734 {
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
extern "C" u32 D_00672184__00480734 __asm__("D_00672184");
extern "C" s32 func_00302E54__00480734(void *) __asm__("func_00302E54");
extern "C" s32 func_0040FCB8__00480734(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__00480734(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00480734(s32 param_1,void *param_2) {
  u32 uVar1;
  s32 lVar2;
  void *pvVar3;
  u32 *puVar4;
  int *piVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  puVar4 = &uStack_30;
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__00480734(pvVar3);
  if (lVar2 == 0) {
    uStack_30 = 0;
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar5 = (int *)lVar2;
    uStack_2c = 0;
    lVar2 = (**(code_00480734 **)(*piVar5 + 0x22c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x228));
    if (lVar2 == 0) {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      pvVar3 = (void *)(**(code_00480734 **)(*piVar5 + 0x234))
                                 ((int)piVar5 + (int)*(short *)(*piVar5 + 0x230));
      lVar2 = func_00302E54__00480734(pvVar3);
      if (lVar2 == 0) {
        uStack_2c = 0;
      }
      else {
        uStack_2c = D_00672184__00480734;
      }
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    puVar4 = (u32 *)((u32)&uStack_30 | 4);
  }
  func_0058BA2C__00480734(uVar1,puVar4,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00480734);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480810(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_002FCA18__0048082C(s32, M2C_UNK) __asm__("func_002FCA18");
extern "C" void **func_0040FCB8__0048082C(void *) __asm__("func_0040FCB8");

struct func_0048082C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_0048082C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_0048082C_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_0048082C_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_0048082C_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void * f(); };
struct func_0048082C_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_0048082C_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
extern "C" s32 func_0048082C(s32, void *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_2_3;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **var_16;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    var_16 = func_0040FCB8__0048082C(temp_17);
    if (var_16 == NULL) return 1;
    {
        temp_3 = *var_16;
        var_3 = *var_16;
        if (((func_0048082C_V1 *)var_16)->f() != 0) {
            temp_2 = ((func_0048082C_V2 *)var_16)->f();
            temp_3_2 = *temp_2;
            temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x2DC);
            var_3 = *var_16;
            if (((func_0048082C_V3 *)temp_2)->f() != 0) {
                temp_2_2 = ((func_0048082C_V4 *)var_16)->f();
                temp_3_3 = *temp_2_2;
                temp_5_2 = M2C_FIELD(temp_3_3, void *(**)(void *, M2C_UNK), 0x2DC);
                var_16 = M2C_FIELD(((func_0048082C_V5 *)temp_2_2)->f(), void ***, 4);
                var_3 = *var_16;
            }
        }
        if (((func_0048082C_V6 *)var_16)->f() != 0) {
            temp_3_4 = *var_16;
            temp_2_3 = ((func_0048082C_V7 *)var_16)->f();
            func_002FCA18__0048082C(temp_2_3, (M2C_FIELD(temp_17, f32 *, 4) != 0.0f));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480938(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_002FB0C8__00480954(void *) __asm__("func_002FB0C8");
extern "C" s32 func_0040FCB8__00480954(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00480954(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00480954(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x22C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        func_002FB0C8__00480954(M2C_FIELD(temp_3_2, void *(**)(s32), 0x234)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230)));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004809C8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* ghidra */
struct code_004809E4 {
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
extern "C" u32 D_00672188__004809E4 __asm__("D_00672188");
extern "C" s32 func_0040FCB8__004809E4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__004809E4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004809E4(s32 param_1,void *param_2) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  u32 *puVar5;
  int *piVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  puVar5 = &uStack_30;
  pvVar4 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar4;
  lVar3 = func_0040FCB8__004809E4(pvVar4);
  if (lVar3 == 0) {
    uStack_30 = 0;
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar6 = (int *)lVar3;
    uStack_2c = 0;
    lVar3 = (**(code_004809E4 **)(*piVar6 + 0x22c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x228));
    if (lVar3 == 0) {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      iVar2 = (**(code_004809E4 **)(*piVar6 + 0x234))((int)piVar6 + (int)*(short *)(*piVar6 + 0x230));
      if ((*(u32 *)(iVar2 + 0xc) & 0x80000) == 0) {
        uStack_2c = 0;
      }
      else {
        uStack_2c = D_00672188__004809E4;
      }
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    puVar5 = (u32 *)((u32)&uStack_30 | 4);
  }
  func_0058BA2C__004809E4(uVar1,puVar5,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_004809E4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480AC4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 0.98 */
/* ghidra */
struct code_00480AE0 {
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
extern "C" u32 D_0067218C__00480AE0 __asm__("D_0067218C");
extern "C" s32 func_00302900__00480AE0(void *) __asm__("func_00302900");
extern "C" s32 func_0040FCB8__00480AE0(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__00480AE0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00480AE0(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  u32 uVar4;
  u32 *puVar5;
  int *piVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  puVar5 = &uStack_30;
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__00480AE0(pvVar3);
  if (lVar2 == 0) {
    uStack_30 = 0;
    uVar4 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar6 = (int *)lVar2;
    uStack_2c = 0;
    lVar2 = (**(code_00480AE0 **)(*piVar6 + 0x22c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x228));
    if (lVar2 == 0) {
      uVar4 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      iVar1 = (**(code_00480AE0 **)(*piVar6 + 0x234))((int)piVar6 + (int)*(short *)(*piVar6 + 0x230));
      if ((*(u32 *)(iVar1 + 0xc) & 0x80000) == 0) {
        uVar4 = *(u32 *)((int)param_2 + 0x104);
      }
      else {
        pvVar3 = (void *)(**(code_00480AE0 **)(*piVar6 + 0x234))
                                   ((int)piVar6 + (int)*(short *)(*piVar6 + 0x230));
        lVar2 = func_00302900__00480AE0(pvVar3);
        if (*(int *)((int)lVar2 + 0x1a4c) == 0) {
          uStack_2c = 0;
        }
        else {
          uStack_2c = D_0067218C__00480AE0;
        }
        uVar4 = *(u32 *)((int)param_2 + 0x104);
      }
    }
    puVar5 = (u32 *)((u32)&uStack_30 | 4);
  }
  func_0058BA2C__00480AE0(uVar4,puVar5,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00480AE0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480BE8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00302150__00480C04(void *) __asm__("func_00302150");
extern "C" s32 func_0040FCB8__00480C04(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00480C04(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00480C04(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x22C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        if (!(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(s32), 0x234)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230)), s32 *, 0xC) & 0x80000)) {
            temp_3_3 = *(s32 *)temp_2;
            func_00302150__00480C04(M2C_FIELD(temp_3_3, void *(**)(s32), 0x234)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x230)));
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480CA0(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0030245C__00480CBC(void *, M2C_UNK) __asm__("func_0030245C");
extern "C" void **func_0040FCB8__00480CBC(s32) __asm__("func_0040FCB8");

extern "C" s32 func_00480CBC(s32, void *arg1) {
    s32 temp_4;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00480CBC(temp_4);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (!(M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0)) {
        return 1;
    }
    temp_3_2 = *temp_2;
    if (M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)((char *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230)), s32 *, 0xC) & 0x80000) {
        temp_3_3 = *temp_2;
        func_0030245C__00480CBC(M2C_FIELD(temp_3_3, void *(**)(void *), 0x234)((char *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x230)), 0);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480D5C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 164/164 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00301E0C__00480D78(s32, s32, void *) __asm__("func_00301E0C");
extern "C" void func_0030AD58__00480D78(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00480D78(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__00480D78(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_00698C50__00480D78 __asm__("D_00698C50");

extern "C" s32 func_00480D78(s32 arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    s32 temp_16_2;
    s32 temp_20;
    s32 temp_2_2;
    s32 temp_2_4;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_21;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_16 = M2C_FIELD(arg1, void **, 0x104);
    temp_21 = temp_16 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_21;
    temp_20 = func_0040FCB8__00480D78(temp_21);
    temp_16_2 = func_0040FCB8__00480D78(temp_16 - 8);
    if (!(temp_20 != 0)) {
        return 1;
    }
    if (temp_16_2 != 0) {
        temp_3 = M2C_FIELD(temp_20, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x22C)((void *)temp_20 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
            temp_3_2 = M2C_FIELD(temp_20, void **, 0);
            temp_2 = M2C_FIELD(temp_3_2, void *(**)(s32), 0x234)((void *)temp_20 + M2C_FIELD(temp_3_2, s16 *, 0x230));
            temp_17 = temp_2 + 0x100;
            M2C_FIELD(temp_2, s32 *, 0x100) = (s32) M2C_FIELD(temp_16_2, s32 *, 0x38);
            temp_19 = temp_2 + 0x110;
            temp_18 = temp_2 + 0x104;
            M2C_FIELD(temp_17, f32 *, 0x10) = (f32) M2C_FIELD(&D_00698C50__00480D78, f32 *, 0);
            M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(&D_00698C50__00480D78, f32 *, 4);
            M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(&D_00698C50__00480D78, f32 *, 8);
            M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(&D_00698C50__00480D78, f32 *, 0);
            M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(&D_00698C50__00480D78, f32 *, 4);
            M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(&D_00698C50__00480D78, f32 *, 8);
            temp_2_2 = func_0040FCB8__00480D78(temp_17);
            if (temp_2_2 != 0) {
                if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__00480D78((void *) temp_2_2);
                }
                func_00449180__00480D78(&spv10.x, M2C_FIELD(temp_2_2, void **, 0x30), temp_18);
                M2C_FIELD(temp_17, f32 *, 0x10) = spv10.x;
                M2C_FIELD(temp_19, f32 *, 4) = spv10.y;
                M2C_FIELD(temp_19, f32 *, 8) = spv10.z;
            }
            temp_2_3 = temp_17 + 0x10;
            var_f0 = M2C_FIELD(temp_21, f32 *, 8);
            if (var_f0 < 0.0f) {
                temp_2_4 = func_0040FCB8__00480D78(temp_17);
                if (temp_2_4 != 0) {
                    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                        func_0030AD58__00480D78((void *) temp_2_4);
                    }
                    func_00449180__00480D78(&spv20.x, M2C_FIELD(temp_2_4, void **, 0x30), temp_17 + 4);
                    M2C_FIELD(temp_17, f32 *, 0x10) = spv20.x;
                    M2C_FIELD(temp_2_3, f32 *, 4) = spv20.y;
                    M2C_FIELD(temp_2_3, f32 *, 8) = spv20.z;
                }
                spv10.x = M2C_FIELD(temp_17, f32 *, 0x10);
                spv10.y = M2C_FIELD(temp_2_3, f32 *, 4);
                spv10.z = M2C_FIELD(temp_2_3, f32 *, 8);
                if (M2C_FIELD(temp_20, s32 *, 8) & 0x10000000) {
                    func_0030AD58__00480D78((void *) temp_20);
                }
                temp_2_5 = M2C_FIELD(temp_20, void **, 0x30);
                temp_f0 = spv10.x - M2C_FIELD(temp_2_5, f32 *, 0x30);
                temp_2_6 = temp_2_5 + 0x30;
                temp_f1 = spv10.y - M2C_FIELD(temp_2_6, f32 *, 4);
                temp_f2 = spv10.z - M2C_FIELD(temp_2_6, f32 *, 8);
                spv0.x = temp_f0;
                spv0.y = temp_f1;
                spv0.z = temp_f2;
                var_f0 = sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2));
            }
            M2C_FIELD(temp_17, f32 *, 0x1C) = var_f0;
            M2C_FIELD(temp_17, s8 *, 0x30) = 1;
            temp_3_3 = M2C_FIELD(temp_20, void **, 0);
            func_00301E0C__00480D78(M2C_FIELD(temp_3_3, void *(**)(s32), 0x234)((void *)temp_20 + M2C_FIELD(temp_3_3, s16 *, 0x230)), 4, temp_17);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00480D78);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00480FFC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00301E0C__00481018(void *, M2C_UNK, M2C_UNK) __asm__("func_00301E0C");
extern "C" void **func_0040FCB8__00481018(s32) __asm__("func_0040FCB8");

extern "C" s32 func_00481018(s32, void *arg1) {
    s32 temp_4;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00481018(temp_4);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_3 = *temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x22C)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
        temp_3_2 = *temp_2;
        M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)((char *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230)), s8 *, 0x130) = 0;
        temp_3_3 = *temp_2;
        func_00301E0C__00481018(M2C_FIELD(temp_3_3, void *(**)(void *), 0x234)((char *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x230)), 4, 0);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004810AC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__004810C8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_004810C8(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__004810C8(temp_17);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x22C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(s32), 0x234)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230)), f32 *, 0x11C) = (f32) M2C_FIELD(temp_17, f32 *, 4);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00481148(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* ghidra */
struct code_00481164 {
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
extern "C" s32 func_0040FCB8__00481164(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__00481164(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00481164(s32 param_1,void *param_2) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  u32 *puVar5;
  int *piVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  puVar5 = &uStack_30;
  pvVar4 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar4;
  lVar3 = func_0040FCB8__00481164(pvVar4);
  if (lVar3 == 0) {
    uStack_30 = 0;
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar6 = (int *)lVar3;
    uStack_2c = 0;
    lVar3 = (**(code_00481164 **)(*piVar6 + 0x22c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x228));
    if (lVar3 == 0) {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      iVar2 = (**(code_00481164 **)(*piVar6 + 0x234))((int)piVar6 + (int)*(short *)(*piVar6 + 0x230));
      uStack_2c = *(u32 *)(iVar2 + 0x11c);
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    puVar5 = (u32 *)((u32)&uStack_30 | 4);
  }
  func_0058BA2C__00481164(uVar1,puVar5,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00481164);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048121C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003017C8__00481238(void *, s32) __asm__("func_003017C8");
extern "C" s32 func_0040FCB8__00481238(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00481238(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00481238(temp_17);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x22C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        func_003017C8__00481238(M2C_FIELD(temp_3_2, s32 (**)(s32), 0x234)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230)) + 0x100, (s32) M2C_FIELD(temp_17, f32 *, 4));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004812C4(void) {
    func_0041C22C();
}

struct Str_004812E0;
extern "C" void func_00457DD0__004812E0(Str_004812E0 *, s32) __asm__("func_00457DD0");
struct Str_004812E0 {
    const char *p; s32 len; s32 cap;
    Str_004812E0() __asm__("func_00457A7C");
    Str_004812E0(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_004812E0(const Str_004812E0 &) __asm__("func_00457CF8");
    ~Str_004812E0() { func_00457DD0__004812E0(this, 2); }
    Str_004812E0 &operator=(const Str_004812E0 &) __asm__("func_00457E14");
    Str_004812E0 &operator=(const char *) __asm__("func_00457E60");
    Str_004812E0 &operator+=(const Str_004812E0 &) __asm__("func_00457FF4");
    Str_004812E0 &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_004812E0 substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_004812E0 operator+(const Str_004812E0 &, const Str_004812E0 &) __asm__("func_00458338");
Str_004812E0 operator+(const char *, const Str_004812E0 &) __asm__("func_00458394");
Str_004812E0 operator+(const Str_004812E0 &, const char *) __asm__("func_004583F4");
struct R_004812E0 { char pad[0x38]; s32 h; };
struct O_004812E0 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14(); virtual s32 isA(); virtual void b16();virtual void b17();virtual void b18();virtual void b19();virtual void b20();virtual void b21();virtual void b22();virtual void b23();virtual void b24();virtual void b25();virtual void b26();virtual void b27();virtual void b28();virtual void b29();virtual void b30();virtual void b31();virtual void b32();virtual void b33();virtual void b34();virtual void b35();virtual void b36();virtual void b37();virtual void b38();virtual void b39();virtual void b40();virtual void b41();virtual void b42();virtual void b43();virtual void b44();virtual void b45();virtual void b46();virtual void b47();virtual void b48();virtual void b49();virtual void b50();virtual void b51();virtual void b52();virtual void b53();virtual void b54();virtual void b55();virtual void b56();virtual void b57();virtual void b58();virtual void b59();virtual void b60();virtual void b61();virtual void b62();virtual void b63(); virtual s32 isB(); virtual R_004812E0 *get(); };
extern "C" O_004812E0 *func_0040FCB8__004812E0(void *) __asm__("func_0040FCB8");
extern "C" void func_0012AFA8__004812E0(s32, Str_004812E0 *, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AFA8");
struct V_004812E0 { s32 id; const char *s; f32 f; };
extern "C" s32 func_004812E0(void *arg0, void *arg1) {
    V_004812E0 *v = M2C_FIELD(arg1, V_004812E0 **, 0x104) - 1; M2C_FIELD(arg1, V_004812E0 **, 0x104) = v;
    O_004812E0 *o = func_0040FCB8__004812E0(v);
    if (!o) return 1;
    if (!o->isA()) return 1;
    if (!o->isB()) return 1;
    s32 h = o->get()->h;
    Str_004812E0 s(v->s);
    func_0012AFA8__004812E0(h, &s, 0, v->f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004813C4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_004813E0(...);
extern "C" u32 D_00672194__004813E0 __asm__("D_00672194");
extern "C" s32 func_0012AFA8__004813E0(s32, void *, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AFA8");
extern "C" s32 func_0040FCB8__004813E0(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00457AB0__004813E0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004813E0(s32, s32) __asm__("func_00457DD0");

extern "C" s32 func_004813E0(s32 param_1,void *param_2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  s32 lVar4;
  int *piVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  uVar2 = D_00672194__004813E0;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x20);
  *(u32 *)(iVar1 + -4) = uVar2;
  *(u32 *)(iVar1 + -8) = uVar2;
  lVar4 = func_0040FCB8__004813E0((void *)(iVar1 + -0x20));
  if (lVar4 != 0) {
    piVar5 = (int *)lVar4;
    lVar4 = (**(code_004813E0 **)(*piVar5 + 0x84))((int)piVar5 + (int)*(short *)(*piVar5 + 0x80));
    if ((lVar4 != 0) &&
       (lVar4 = (**(code_004813E0 **)(*piVar5 + 0x20c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x208)),
       lVar4 != 0)) {
      iVar3 = (**(code_004813E0 **)(*piVar5 + 0x214))((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
      iVar3 = *(int *)(iVar3 + 0x38);
      func_00457AB0__004813E0((s32)(int)auStack_30,(s32)*(int *)(iVar1 + -0x1c),-1);
      func_0012AFA8__004813E0((s32)iVar3,auStack_30,(void *)0x0,*(float *)(iVar1 + -0x18),
                    *(float *)(iVar1 + -0x14),*(float *)(iVar1 + -0x10),*(float *)(iVar1 + -0xc),
                    *(float *)(iVar1 + -8),*(float *)(iVar1 + -4));
      func_00457DD0__004813E0((s32)(int)auStack_30,2);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_004813E0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004814D0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
extern "C" s32 func_0040FCB8__004814EC(s32) __asm__("func_0040FCB8");
extern "C" void func_00457AB0__004814EC(s32*, const char*, s32) __asm__("func_00457AB0");
extern "C" s32 func_0012AFA8__004814EC(s32, s32*, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AFA8");
extern "C" s32 func_002F6D38__004814EC(s32, s32*, f32, f32, f32, f32, f32) __asm__("func_002F6D38");
extern "C" void func_00457DD0__004814EC(s32*, s32) __asm__("func_00457DD0");
extern "C" s32 func_003BABC0__004814EC(s32) __asm__("func_003BABC0");

extern "C" s32 func_004814EC(s32 a0, s32 a1, s32 a2) {
    s32 sp_val = *(s32*)(a1 + 0x104);
    s32 base = sp_val - 0xC;
    *(s32*)(a1 + 0x104) = base;
    s32 obj = func_0040FCB8__004814EC(base);
    if (obj == 0) {
        return 1;
    }
    s32 vt = *(s32*)obj;
    if (((s32(*)(s32))(*(s32*)(vt + 0x1C)))(obj + *(s16*)(vt + 0x18)) == 0) {
        return 1;
    }
    if (a2 == 0) {
        *(s32*)sp_val = 0;
        s32 vt1 = *(s32*)obj;
        if (((s32(*)(s32))(*(s32*)(vt1 + 0x84)))(obj + *(s16*)(vt1 + 0x80)) == 0) {
            return 1;
        }
        s32 vt2 = *(s32*)obj;
        if (((s32(*)(s32))(*(s32*)(vt2 + 0x20C)))(obj + *(s16*)(vt2 + 0x208)) != 0) {
            s32 vt3 = *(s32*)obj;
            s32 sub = ((s32(*)(s32))(*(s32*)(vt3 + 0x214)))(obj + *(s16*)(vt3 + 0x210));
            s32 s0[4];
            func_00457AB0__004814EC(s0, *(const char**)(base + 4), -1);
            s32 r = func_0012AFA8__004814EC(*(s32*)(sub + 0x38), s0, sp_val, *(f32*)(base + 8), -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            func_00457DD0__004814EC(s0, 2);
            return (r == 0) ? 1 : 0;
        } else {
            s32 vt3 = *(s32*)obj;
            s32 sub = ((s32(*)(s32))(*(s32*)(vt3 + 0x24)))(obj + *(s16*)(vt3 + 0x20));
            s32 s0[4];
            func_00457AB0__004814EC(s0, *(const char**)(base + 4), -1);
            *(s32*)sp_val = func_002F6D38__004814EC(sub, s0, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            func_00457DD0__004814EC(s0, 2);
        }
    }
    return (func_003BABC0__004814EC(sp_val) == 0) ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_004814EC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048167C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
extern "C" s32 func_0040FCB8__00481698(s32) __asm__("func_0040FCB8");
extern "C" void func_00457AB0__00481698(s32*, const char*, s32) __asm__("func_00457AB0");
extern "C" s32 func_0012AFA8__00481698(s32, s32*, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AFA8");
extern "C" s32 func_002F6D38__00481698(s32, s32*, f32, f32, f32, f32, f32) __asm__("func_002F6D38");
extern "C" void func_00457DD0__00481698(s32*, s32) __asm__("func_00457DD0");
extern "C" s32 func_003BABC0__00481698(s32) __asm__("func_003BABC0");

extern "C" s32 func_00481698(s32 a0, s32 a1, s32 a2) {
    s32 sp_val = *(s32*)(a1 + 0x104);
    s32 base = sp_val - 0x20;
    *(s32*)(a1 + 0x104) = base;
    *(f32*)(base + 0x1C) = -1.0f;
    *(f32*)(base + 0x18) = -1.0f;
    s32 obj = func_0040FCB8__00481698(base);
    if (obj == 0) {
        return 1;
    }
    s32 vt = *(s32*)obj;
    if (((s32(*)(s32))(*(s32*)(vt + 0x1C)))(obj + *(s16*)(vt + 0x18)) == 0) {
        return 1;
    }
    if (a2 == 0) {
        *(s32*)sp_val = 0;
        s32 vt1 = *(s32*)obj;
        if (((s32(*)(s32))(*(s32*)(vt1 + 0x84)))(obj + *(s16*)(vt1 + 0x80)) == 0) {
            return 1;
        }
        s32 vt2 = *(s32*)obj;
        if (((s32(*)(s32))(*(s32*)(vt2 + 0x20C)))(obj + *(s16*)(vt2 + 0x208)) != 0) {
            s32 vt3 = *(s32*)obj;
            s32 sub = ((s32(*)(s32))(*(s32*)(vt3 + 0x214)))(obj + *(s16*)(vt3 + 0x210));
            s32 s0[4];
            func_00457AB0__00481698(s0, *(const char**)(base + 4), -1);
            s32 r = func_0012AFA8__00481698(*(s32*)(sub + 0x38), s0, sp_val, *(f32*)(base + 8), *(f32*)(base + 0xC), *(f32*)(base + 0x10), *(f32*)(base + 0x14), *(f32*)(base + 0x18), *(f32*)(base + 0x1C));
            func_00457DD0__00481698(s0, 2);
            return (r == 0) ? 1 : 0;
        } else {
            s32 vt3 = *(s32*)obj;
            s32 sub = ((s32(*)(s32))(*(s32*)(vt3 + 0x24)))(obj + *(s16*)(vt3 + 0x20));
            s32 s0[4];
            func_00457AB0__00481698(s0, *(const char**)(base + 4), -1);
            *(s32*)sp_val = func_002F6D38__00481698(sub, s0, *(f32*)(base + 0xC), *(f32*)(base + 0x10), *(f32*)(base + 0x14), *(f32*)(base + 0x18), *(f32*)(base + 0x1C));
            func_00457DD0__00481698(s0, 2);
        }
    }
    return (func_003BABC0__00481698(sp_val) == 0) ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00481698);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048182C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 391/391 seeds, cover 1.00; arm 24/24 states, cover 0.74 (drafted by LLM) */
extern "C" void *func_0040FCB8__00481848(void *) __asm__("func_0040FCB8");
extern "C" void func_00457AB0__00481848(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00481848(void *, s32) __asm__("func_00457DD0");
extern "C" u32 func_0012AFA8__00481848(s32, void *, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AFA8");
extern "C" s32 func_002F6D38__00481848(s32, void *, f32, f32, f32, f32, f32) __asm__("func_002F6D38");
extern "C" void *func_003BABC0__00481848(void *) __asm__("func_003BABC0");
extern "C" void func_0058BA2C__00481848(void *, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00481848(s32 unused, void *arg1, s32 arg2) {
    struct {
        s32 buf[4];
        f32 val;
    } s;
    u8 *self = (u8 *)arg1;
    u8 *top;
    u8 *args;
    u8 *obj;
    u8 *vt;

    top = *(u8 **)(self + 0x104);
    s.val = 0.0f;
    args = top - 0xC;
    *(u8 **)(self + 0x104) = args;
    obj = (u8 *)func_0040FCB8__00481848(args);

    if (obj == 0) {
        goto push;
    }
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18)) == 0) {
        goto push;
    }

    if (arg2 == 0) {
        *(f32 *)top = 0.0f;
        *(s32 *)(top + 4) = 0;
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x84))(obj + *(s16 *)(vt + 0x80)) == 0) {
            goto push;
        }
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj + *(s16 *)(vt + 0x208)) != 0) {
            u8 *r;
            s32 target;
            vt = *(u8 **)obj;
            r = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
            target = *(s32 *)(r + 0x38);
            func_00457AB0__00481848(s.buf, *(s32 *)(args + 4), -1);
            *(f32 *)top = (f32)func_0012AFA8__00481848(target, s.buf, top + 4, *(f32 *)(args + 8),
                                             -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            func_00457DD0__00481848(s.buf, 2);
            if (*(f32 *)top == 0.0f) {
                goto push;
            }
            return 0;
        } else {
            s32 r;
            vt = *(u8 **)obj;
            r = ((s32 (*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
            func_00457AB0__00481848(s.buf, *(s32 *)(args + 4), -1);
            *(s32 *)(top + 4) = func_002F6D38__00481848(r, s.buf, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            func_00457DD0__00481848(s.buf, 2);
            return func_003BABC0__00481848(top + 4) == 0;
        }
    }

    if (func_003BABC0__00481848(top + 4) != 0) {
        return 0;
    }
    s.val = *(f32 *)top;

push:
    func_0058BA2C__00481848(*(u8 **)(self + 0x104), &s.val, 4);
    *(u8 **)(self + 0x104) = *(u8 **)(self + 0x104) + 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00481848);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00481A8C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0012B594__00481AA8(void *) __asm__("func_0012B594");
extern "C" void func_0012B6A0__00481AA8(s32, void *, void *) __asm__("func_0012B6A0");
extern "C" s32 func_0040FCB8__00481AA8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00457AB0__00481AA8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_00481AA8(s32 arg0, void *arg1) {
    s64 sp[2];
    M2C_UNK sp10;
    s32 temp_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__00481AA8(temp_16);
    if (temp_2 == 0) return 1;
    {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            func_00457AB0__00481AA8((s32) sp, M2C_FIELD(temp_16, s32 *, 4), -1);
            func_00457AB0__00481AA8((s32) &sp10, M2C_FIELD(temp_16, s32 *, 8), -1);
            temp_3_2 = *(s32 *)temp_2;
            func_0012B6A0__00481AA8(func_0012B594__00481AA8(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), void **, 0x38)), sp, &sp10);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00481B58(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0012B4E4__00481B74(void *, s32) __asm__("func_0012B4E4");
extern "C" s32 func_0040FCB8__00481B74(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00481B74(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00481B74(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        func_0012B4E4__00481B74(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), void **, 0x38), 1);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00481BEC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 0.91 */
/* ghidra */
struct code_00481C08 {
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
extern "C" float D_006721A8__00481C08 __asm__("D_006721A8");
extern "C" s32 func_0012A874__00481C08(void *) __asm__("func_0012A874");
extern "C" s32 func_0040FCB8__00481C08(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__00481C08(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00481C08(s32 param_1,void *param_2) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  u32 *puVar5;
  int *piVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  
  puVar5 = &uStack_30;
  pvVar4 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar4;
  lVar3 = func_0040FCB8__00481C08(pvVar4);
  if (lVar3 == 0) {
    uStack_30 = 0;
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar6 = (int *)lVar3;
    fStack_2c = 0.0f;
    lVar3 = (**(code_00481C08 **)(*piVar6 + 0x20c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x208));
    if (lVar3 == 0) {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      iVar2 = (**(code_00481C08 **)(*piVar6 + 0x214))((int)piVar6 + (int)*(short *)(*piVar6 + 0x210));
      lVar3 = func_0012A874__00481C08(*(void **)(iVar2 + 0x38));
      fStack_2c = (float)(int)lVar3;
      if (lVar3 < 0) {
        fStack_2c = fStack_2c + D_006721A8__00481C08;
      }
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    puVar5 = (u32 *)((u32)&uStack_30 | 4);
  }
  func_0058BA2C__00481C08(uVar1,puVar5,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00481C08);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00481CE4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code_00481D00(...);
extern "C" float D_006721AC__00481D00 __asm__("D_006721AC");
extern "C" s32 func_0012A528__00481D00(s32, void *) __asm__("func_0012A528");
extern "C" s32 func_0012AAD0__00481D00(void *, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" void func_0030A4DC__00481D00(void *) __asm__("func_0030A4DC");
extern "C" s32 func_0040FCB8__00481D00(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00457AB0__00481D00(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00481D00(s32, s32) __asm__("func_00457DD0");
extern "C" void * func_00458168__00481D00(void *) __asm__("func_00458168");

extern "C" s32 func_00481D00(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  int *piVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0xc);
  lVar3 = func_0040FCB8__00481D00((void *)(iVar1 + -0xc));
  if (lVar3 != 0) {
    piVar4 = (int *)lVar3;
    lVar3 = (**(code_00481D00 **)(*piVar4 + 0xac))((int)piVar4 + (int)*(short *)(*piVar4 + 0xa8));
    if (lVar3 != 0) {
      lVar3 = (**(code_00481D00 **)(*piVar4 + 0x1c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x18));
      if (lVar3 == 0) {
        func_0030A4DC__00481D00(piVar4);
        iVar2 = *(int *)(iVar1 + -8);
      }
      else {
        iVar2 = *(int *)(iVar1 + -8);
      }
      func_00457AB0__00481D00((s32)(int)auStack_30,(s32)iVar2,-1);
      func_00458168__00481D00(auStack_30);
      iVar2 = (**(code_00481D00 **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      lVar3 = func_0012A528__00481D00((s32)*(int *)(iVar2 + 0x38),auStack_30);
      if (lVar3 != -1) {
        iVar2 = (**(code_00481D00 **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
        func_0012AAD0__00481D00(*(void **)(iVar2 + 0x38),lVar3,*(float *)(iVar1 + -4),D_006721AC__00481D00,
                      D_006721AC__00481D00,D_006721AC__00481D00,D_006721AC__00481D00,D_006721AC__00481D00,0.0);
      }
      func_00457DD0__00481D00((s32)(int)auStack_30,2);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00481D00);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00481E28(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2608__00481E44(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__00481E44(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00481E44(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__00481E44(temp_17);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x1C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x18)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_003B2608__00481E44(M2C_FIELD(temp_3_2, s32 (**)(s32), 0x24)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x20)) + 0x18, M2C_FIELD(temp_17, s32 *, 4), 0x18);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00481ECC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00481EE8 {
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
extern "C" float D_006721B0__00481EE8 __asm__("D_006721B0");
extern "C" s32 func_0012AD2C__00481EE8(void *, void *, s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" s32 func_002F6DF4__00481EE8(void *, void *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B239C__00481EE8(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__00481EE8(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0040FCB8__00481EE8(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00481EE8(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  int *piVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_21 = *(u8 *)(_frame + 0x1F);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0xc);
  lVar4 = func_0040FCB8__00481EE8((void *)(iVar1 + -0xc));
  if (lVar4 != 0) {
    func_003B239C__00481EE8(auStack_40);
    func_003B2514__00481EE8(auStack_40,(s32)*(int *)(iVar1 + -8));
    uStack_21 = 0x18;
    piVar5 = (int *)lVar4;
    lVar4 = (**(code_00481EE8 **)(*piVar5 + 0x20c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x208));
    iVar2 = *piVar5;
    if (lVar4 == 0) {
      lVar4 = (**(code_00481EE8 **)(iVar2 + 0x1c))((int)piVar5 + (int)*(short *)(iVar2 + 0x18));
      if (lVar4 != 0) {
        pvVar3 = (void *)(**(code_00481EE8 **)(*piVar5 + 0x24))
                                   ((int)piVar5 + (int)*(short *)(*piVar5 + 0x20));
        func_002F6DF4__00481EE8(pvVar3, auStack_40, D_006721B0__00481EE8, D_006721B0__00481EE8, D_006721B0__00481EE8, D_006721B0__00481EE8, D_006721B0__00481EE8, (f32)0, (f32)0, (f32)0);
      }
    }
    else {
      iVar2 = (**(code_00481EE8 **)(iVar2 + 0x214))((int)piVar5 + (int)*(short *)(iVar2 + 0x210));
      func_0012AD2C__00481EE8(*(void **)(iVar2 + 0x38),auStack_40,-1,(void *)0x0,*(float *)(iVar1 + -4),
                    D_006721B0__00481EE8,D_006721B0__00481EE8,D_006721B0__00481EE8,D_006721B0__00481EE8,D_006721B0__00481EE8);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00481EE8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482008(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
extern "C" s32 func_0040FCB8__00482024(s32) __asm__("func_0040FCB8");
extern "C" void func_003B239C__00482024(u8*) __asm__("func_003B239C");
extern "C" void func_003B2514__00482024(u8*, s32) __asm__("func_003B2514");
extern "C" s32 func_0012AD2C__00482024(s32, u8*, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" s32 func_002F6DF4__00482024(s32, u8*, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_003BABC0__00482024(s32) __asm__("func_003BABC0");

extern "C" s32 func_00482024(s32 a0, s32 a1, s32 a2) {
    s32 sp_val = *(s32*)(a1 + 0x104);
    s32 base = sp_val - 0xC;
    *(s32*)(a1 + 0x104) = base;
    s32 obj = func_0040FCB8__00482024(base);
    if (obj == 0) {
        return 1;
    }
    s32 vt = *(s32*)obj;
    if (((s32 (*)(s32))*(s32*)(vt + 0x1C))(obj + *(s16*)(vt + 0x18)) == 0) {
        return 1;
    }
    if (a2 == 0) {
        *(s32*)sp_val = 0;
        u8 buf[0x20];
        func_003B239C__00482024(buf);
        func_003B2514__00482024(buf, *(s32*)(base + 4));
        buf[0x1F] = 0x18;
        vt = *(s32*)obj;
        if (((s32 (*)(s32))*(s32*)(vt + 0x20C))(obj + *(s16*)(vt + 0x208)) != 0) {
            vt = *(s32*)obj;
            s32 sub = ((s32 (*)(s32))*(s32*)(vt + 0x214))(obj + *(s16*)(vt + 0x210));
            s32 r = func_0012AD2C__00482024(*(s32*)(sub + 0x38), buf, -1, sp_val,
                                  *(f32*)(base + 8), -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            return (r == 0) ? 1 : 0;
        }
        vt = *(s32*)obj;
        s32 sub = ((s32 (*)(s32))*(s32*)(vt + 0x24))(obj + *(s16*)(vt + 0x20));
        *(s32*)sp_val = func_002F6DF4__00482024(sub, buf, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    }
    return (func_003BABC0__00482024(sp_val) == 0) ? 1 : 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00482024);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482170(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_0048218C {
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
extern "C" u32 D_006721B8__0048218C __asm__("D_006721B8");
extern "C" s32 func_0012AD2C__0048218C(void *, void *, s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" s32 func_002F6DF4__0048218C(void *, void *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B239C__0048218C(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__0048218C(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0040FCB8__0048218C(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0048218C(s32 param_1,void *param_2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  void *pvVar4;
  s32 lVar5;
  int *piVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_21 = *(u8 *)(_frame + 0x1F);
  
  uVar2 = D_006721B8__0048218C;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x20);
  *(u32 *)(iVar1 + -4) = uVar2;
  *(u32 *)(iVar1 + -8) = uVar2;
  lVar5 = func_0040FCB8__0048218C((void *)(iVar1 + -0x20));
  if (lVar5 != 0) {
    func_003B239C__0048218C(auStack_40);
    func_003B2514__0048218C(auStack_40,(s32)*(int *)(iVar1 + -0x1c));
    uStack_21 = 0x18;
    piVar6 = (int *)lVar5;
    lVar5 = (**(code_0048218C **)(*piVar6 + 0x20c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x208));
    iVar3 = *piVar6;
    if (lVar5 == 0) {
      lVar5 = (**(code_0048218C **)(iVar3 + 0x1c))((int)piVar6 + (int)*(short *)(iVar3 + 0x18));
      if (lVar5 != 0) {
        pvVar4 = (void *)(**(code_0048218C **)(*piVar6 + 0x24))
                                   ((int)piVar6 + (int)*(short *)(*piVar6 + 0x20));
        func_002F6DF4__0048218C(pvVar4, auStack_40, *(float *)(iVar1 + -0x14), *(float *)(iVar1 + -0x10), *(float *)(iVar1 + -0xc), *(float *)(iVar1 + -8), *(float *)(iVar1 + -4), (f32)0, (f32)0, (f32)0);
      }
    }
    else {
      iVar3 = (**(code_0048218C **)(iVar3 + 0x214))((int)piVar6 + (int)*(short *)(iVar3 + 0x210));
      func_0012AD2C__0048218C(*(void **)(iVar3 + 0x38),auStack_40,-1,(void *)0x0,*(float *)(iVar1 + -0x18),
                    *(float *)(iVar1 + -0x14),*(float *)(iVar1 + -0x10),*(float *)(iVar1 + -0xc),
                    *(float *)(iVar1 + -8),*(float *)(iVar1 + -4));
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_0048218C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004822B0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.84 */
extern "C" s32 func_0012AD2C__004822CC(s32, void *, s32, s32 *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" s32 func_002F6DF4__004822CC(u8 *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003B239C__004822CC(void *) __asm__("func_003B239C");
extern "C" void func_003B2514__004822CC(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_003BABC0__004822CC(s32 *) __asm__("func_003BABC0");
extern "C" u8 *func_0040FCB8__004822CC(void *) __asm__("func_0040FCB8");
extern "C" f32 D_006721BC__004822CC __asm__("D_006721BC");

extern "C" s32 func_004822CC(s32, u8 *vm, s32 arg2) {
    u8 key[0x20] __attribute__((aligned(16)));
    s32 *top = *(s32 **)(vm + 0x104);
    f32 *p = (f32 *)((u8 *)top - 0x20);
    u8 *o, *vt;
    *(f32 **)(vm + 0x104) = p;
    p[7] = D_006721BC__004822CC;
    p[6] = D_006721BC__004822CC;
    o = func_0040FCB8__004822CC(p);
    if (o == 0) return 1;
    vt = *(u8 **)o;
    if (((s32 (*)(u8 *))*(void **)(vt + 0x1C))(o + *(s16 *)(vt + 0x18)) == 0) return 1;
    if (arg2 == 0) {
        func_003B239C__004822CC(key);
        func_003B2514__004822CC(key, *(s32 *)((u8 *)p + 4));
        key[0x1F] = 0x18;
        vt = *(u8 **)o;
        if (((s32 (*)(u8 *))*(void **)(vt + 0x20C))(o + *(s16 *)(vt + 0x208)) != 0) {
            u8 *q;
            vt = *(u8 **)o;
            q = ((u8 *(*)(u8 *))*(void **)(vt + 0x214))(o + *(s16 *)(vt + 0x210));
            return func_0012AD2C__004822CC(*(s32 *)(q + 0x38), key, -1, top, p[2], p[3], p[4], p[5], p[6], p[7]) == 0;
        }
        vt = *(u8 **)o;
        *top = func_002F6DF4__004822CC(((u8 *(*)(u8 *))*(void **)(vt + 0x24))(o + *(s16 *)(vt + 0x20)), key, p[3], p[4], p[5], p[6], p[7]);
    }
    return func_003BABC0__004822CC(top) == 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_004822CC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00482418(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00482434 {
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
extern "C" s32 func_0040FCB8__00482434(void *) __asm__("func_0040FCB8");

extern "C" u32 func_00482434(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar4 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar4;
  lVar2 = func_0040FCB8__00482434(iVar4);
  if (lVar2 != 0) {
    piVar3 = (int *)lVar2;
    lVar2 = (**(code__00482434 **)(*piVar3 + 0xac))((int)piVar3 + (int)*(short *)(*piVar3 + 0xa8));
    if (lVar2 != 0) {
      (**(code__00482434 **)(*piVar3 + 0x3e4))
                ((int)piVar3 + (int)*(short *)(*piVar3 + 0x3e0),*(float *)(iVar1 + -4) != 0.0f,1);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048005C", func_00482434);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004824C8(void) {
    func_0041C22C();
}
