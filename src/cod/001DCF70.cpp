#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__001DCF70(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_00106CC4__001DCF70(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00159BD0__001DCF70(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159D2C__001DCF70(void *) __asm__("func_00159D2C");
extern "C" void func_001C8910__001DCF70(void *, s32) __asm__("func_001C8910");
extern "C" void func_003B2608__001DCF70(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631698__001DCF70 __asm__("D_00631698");
extern "C" M2C_UNK D_00632260__001DCF70 __asm__("D_00632260");

extern "C" void func_001DCF70(void *arg0, s32 arg1) {
    M2C_UNK sp10[8];
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_001C8910__001DCF70(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    func_003B2608__001DCF70(sp10, (s32) &D_00632260__001DCF70, 1);
    if (func_00106CC4__001DCF70(temp_16, (s32) sp10, 0, 0x805, 0, 0, 0, 0, 1) == 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_16_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        func_003B2608__001DCF70(sp10, (s32) &D_00631698__001DCF70, 1);
        func_00106CC4__001DCF70(temp_16_2, (s32) sp10, 0, 0x805, 0, 0, 0, 0, 1);
    }
    if (M2C_FIELD(arg0, s8 *, 0x70) == 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        func_001037B4__001DCF70(M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), arg0 + 0x58, 1, 1, 0, 2.0f);
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    temp_2 = func_00159BD0__001DCF70(arg0);
    temp_3_4 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    temp_2_2 = func_00159D2C__001DCF70(arg0);
    temp_3_5 = arg0 + 0x64;
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(temp_2_2, f32 *, 0);
    M2C_FIELD(temp_3_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DCF70);
#endif

extern "C" M2C_UNK func_001C895C__001DD0F0(void *, s32) __asm__("func_001C895C");

extern "C" void func_001DD0F0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 0);
    }
    func_001C895C__001DD0F0(arg0, arg1);
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DD17C(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DD198(void) {
    func_001C8BCC();
}

extern "C" void func_001D54E8__001DD1B4(void *, s32, s32) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00635E38__001DD1B4 __asm__("D_00635E38");
extern "C" M2C_UNK D_00681F60__001DD1B4 __asm__("D_00681F60");

extern "C" void *func_001DD1B4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_5;

    func_001D54E8__001DD1B4(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635E38__001DD1B4;
    temp_5 = arg0 + 0xC0;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001DD1B4, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    M2C_FIELD(arg0, s8 *, 0xCF) = 0;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001DD224(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635E38__001DD224 __asm__("D_00635E38");

extern "C" void func_001DD224(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635E38__001DD224;
    func_001D564C__001DD224(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 0.94 */
/* ghidra */
struct code_001DD24C {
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
extern "C" float D_0063226C__001DD24C __asm__("D_0063226C");
extern "C" u32 D_00681F60__001DD24C __asm__("D_00681F60");
extern "C" u32 D_00681F64__001DD24C __asm__("D_00681F64");
extern "C" u32 D_00681F68__001DD24C __asm__("D_00681F68");
extern "C" float D_00632270__001DD24C __asm__("D_00632270");
extern "C" float D_00632274__001DD24C __asm__("D_00632274");
extern "C" float D_00632278__001DD24C __asm__("D_00632278");
extern "C" s32 func_00103540__001DD24C(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__001DD24C(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_00104C9C__001DD24C(void *, s32, s32, s32, s32) __asm__("func_00104C9C");
extern "C" s32 func_00104CC4__001DD24C(void *, s32, s32) __asm__("func_00104CC4");
extern "C" s32 func_00104CEC__001DD24C(void *, s32) __asm__("func_00104CEC");
extern "C" f32 func_00104D14__001DD24C(void *) __asm__("func_00104D14");
extern "C" s32 func_00159BD0__001DD24C(void *) __asm__("func_00159BD0");
extern "C" void func_001D6E20__001DD24C(s32, f32) __asm__("func_001D6E20");
extern "C" void func_0030AD58__001DD24C(void *) __asm__("func_0030AD58");

extern "C" void func_001DD24C(s64 param_1,float param_2) {
  bool bVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  u32 *puVar5;
  int *piVar6;
  s64 lVar7;
  float *pfVar8;
  s64 lVar9;
  u64 uVar10;
  void *pvVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_58 = *(float *)(_frame + 0x8);
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x20);
  
  pvVar11 = (void *)param_1;
  pvVar3 = (void *)(**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 100))
                             ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x60));
  fVar12 = func_00104D14__001DD24C(pvVar3);
  iVar4 = (**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 100))
                    ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x60));
  if (*(int *)(iVar4 + 0x6c) == 0) goto LAB_001dd73c;
  pvVar3 = (void *)(**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 100))
                             ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x60));
  lVar7 = func_00103540__001DD24C(pvVar3,(void *)0x0);
  if ((lVar7 == 0) && (*(char *)((int)pvVar11 + 0xcc) == '\0')) {
    pvVar3 = (void *)(**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 100))
                               ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x60)
                               );
    lVar7 = func_00103540__001DD24C(pvVar3,(void *)0x0);
    if ((lVar7 != 0) || (*(char *)((int)pvVar11 + 0xcc) != '\0')) goto LAB_001dd73c;
    pvVar3 = (void *)(**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 0x6c))
                               ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x68)
                               );
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__001DD24C(pvVar3);
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    pfVar8 = *(float **)((int)pvVar11 + 0xbc);
    fVar13 = *(float *)(iVar4 + 0x38) - pfVar8[2];
    fVar14 = *(float *)(iVar4 + 0x30) - *pfVar8;
    fVar15 = *(float *)(iVar4 + 0x34) - pfVar8[1];
    if ((fVar12 + D_0063226C__001DD24C) * (fVar12 + D_0063226C__001DD24C) <
        fVar13 * fVar13 + fVar15 * fVar15 + fVar14 * fVar14) goto LAB_001dd73c;
  }
  lVar7 = func_00159BD0__001DD24C(pvVar11);
  puVar5 = (u32 *)lVar7;
  *(u32 *)((int)pvVar11 + 0xc0) = *puVar5;
  *(u32 *)((int)pvVar11 + 0xc4) = puVar5[1];
  *(u32 *)((int)pvVar11 + 200) = puVar5[2];
  iVar4 = *(int *)((int)pvVar11 + 0x10);
  if (*(char *)((int)pvVar11 + 0xcc) == '\0') {
    pvVar3 = (void *)(**(code_001DD24C **)(iVar4 + 100))((int)pvVar11 + (int)*(short *)(iVar4 + 0x60));
    lVar7 = func_00104CEC__001DD24C(pvVar3,(s64)*(int *)((int)pvVar11 + 0xbc));
    iVar4 = *(int *)((int)pvVar11 + 0x10);
    if (lVar7 != 0) {
      piVar6 = (int *)(**(code_001DD24C **)(iVar4 + 100))((int)pvVar11 + (int)*(short *)(iVar4 + 0x60));
      piVar6 = (int *)(**(code_001DD24C **)(*piVar6 + 0xb4))((int)piVar6 + (int)*(short *)(*piVar6 + 0xb0));
      (**(code_001DD24C **)(*piVar6 + 0x2ac))((int)piVar6 + (int)*(short *)(*piVar6 + 0x2a8),0x10);
      iVar4 = *(int *)((int)pvVar11 + 0x10);
    }
    pvVar3 = (void *)(**(code_001DD24C **)(iVar4 + 0x6c))((int)pvVar11 + (int)*(short *)(iVar4 + 0x68));
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__001DD24C(pvVar3);
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    pfVar8 = *(float **)((int)pvVar11 + 0xbc);
    fStack_58 = *(float *)(iVar4 + 0x38) - pfVar8[2];
    fStack_60 = *(float *)(iVar4 + 0x30) - *pfVar8;
    fVar13 = *(float *)(iVar4 + 0x34) - pfVar8[1];
    auStack_40[0] = 0;
    pvVar3 = (void *)(**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 100))
                               ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x60)
                               );
    iVar4 = (**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 100))
                      ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x60));
    uVar10 = func_00104C9C__001DD24C(pvVar3,(s64)*(int *)((int)pvVar11 + 0xb8),
                           (s64)*(int *)((int)pvVar11 + 0xbc),(s64)(int)auStack_40,
                           (s64)*(int *)(*(int *)(iVar4 + 0x44) + 0x118));
    if (uVar10 != 0) {
      *(u32 *)((int)pvVar11 + 0xb8) = *(u32 *)((int)pvVar11 + 0xbc);
      *(u32 *)((int)pvVar11 + 0xbc) = auStack_40[0];
      goto LAB_001dd648;
    }
  }
  else {
    pvVar3 = (void *)(**(code_001DD24C **)(iVar4 + 100))((int)pvVar11 + (int)*(short *)(iVar4 + 0x60));
    iVar4 = (**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 100))
                      ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x60));
    lVar7 = -1;
    if (*(int *)(iVar4 + 0x44) != 0) {
      iVar4 = (**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 100))
                        ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x60));
      lVar7 = (s64)*(int *)(*(int *)(iVar4 + 0x44) + 0x118);
    }
    lVar7 = func_00104CC4__001DD24C(pvVar3,(s64)((int)pvVar11 + 0xc0),lVar7);
    uVar10 = (u64)(lVar7 != 0);
    *(int *)((int)pvVar11 + 0xb8) = (int)lVar7;
    *(int *)((int)pvVar11 + 0xbc) = (int)lVar7;
    pvVar3 = (void *)(**(code_001DD24C **)(*(int *)((int)pvVar11 + 0x10) + 0x6c))
                               ((int)pvVar11 + (int)*(short *)(*(int *)((int)pvVar11 + 0x10) + 0x68)
                               );
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      pfVar8 = *(float **)((int)pvVar11 + 0xbc);
    }
    else {
      func_0030AD58__001DD24C(pvVar3);
      pfVar8 = *(float **)((int)pvVar11 + 0xbc);
    }
    iVar4 = *(int *)((int)pvVar3 + 0x30);
    fVar13 = *(float *)(iVar4 + 0x34) - pfVar8[1];
    fStack_58 = *(float *)(iVar4 + 0x38) - pfVar8[2];
    fStack_60 = *(float *)(iVar4 + 0x30) - *pfVar8;
LAB_001dd648:
    if (uVar10 == 0) {
      *(u8 *)((int)pvVar11 + 0xcc) = 0;
      goto LAB_001dd73c;
    }
    bVar1 = false;
    if (*(char *)((int)pvVar11 + 0xcc) == '\0') {
LAB_001dd6b4:
      cVar2 = *(char *)((int)pvVar11 + 0xce);
    }
    else {
      if (D_00632270__001DD24C < fStack_58 * fStack_58 + fStack_60 * fStack_60 + 0.0f) {
        bVar1 = true;
        goto LAB_001dd6b4;
      }
      if (D_00632274__001DD24C < M2C_ABS(fVar13)) {
        bVar1 = true;
        goto LAB_001dd6b4;
      }
      cVar2 = *(char *)((int)pvVar11 + 0xce);
    }
    lVar7 = 0;
    if (cVar2 == '\0') {
      if (*(char *)((int)pvVar11 + 0xcd) != '\0') {
        lVar7 = 1;
        goto LAB_001dd6d8;
      }
      if (bVar1) {
        lVar7 = 1;
        goto LAB_001dd6d8;
      }
      iVar4 = *(int *)((int)pvVar11 + 0x10);
    }
    else {
LAB_001dd6d8:
      iVar4 = *(int *)((int)pvVar11 + 0x10);
    }
    pvVar3 = (void *)(**(code_001DD24C **)(iVar4 + 100))((int)pvVar11 + (int)*(short *)(iVar4 + 0x60));
    lVar9 = 0;
    if ((*(char *)((int)pvVar11 + 0xcc) != '\0') || (D_00632278__001DD24C < M2C_ABS(fVar13))) {
      lVar9 = 1;
    }
    func_001037B4__001DD24C(pvVar3,*(void **)((int)pvVar11 + 0xbc),lVar7,lVar9,0,fVar12);
  }
  *(u8 *)((int)pvVar11 + 0xcc) = 0;
LAB_001dd73c:
  func_001D6E20__001DD24C(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD24C);
#endif

struct VT_1DD768 { u8 pad[0x60]; s16 delta; s16 pad2; void *(*fn)(void *); };
struct O_1DD768 { u8 pad[0x10]; VT_1DD768 *vt; u8 pad2[0x4C - 0x14]; f32 f; };
extern "C" void func_001DD768(O_1DD768 *p) {
    void *r = p->vt->fn((u8 *)p + p->vt->delta);
    f32 v = 0.0f;
    if (M2C_FIELD(r, s32 *, 0x6C) != 0) v = 0.02f;
    p->f = v;
}

#ifdef NON_MATCHING
/* equivalent: eq 247/247 seeds, cover 1.00 */
/* ghidra */
struct code_001DD7B8 {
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
extern "C" s32 func_00104CC4__001DD7B8(void *, s32, s32) __asm__("func_00104CC4");
extern "C" void func_00104D80__001DD7B8(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00159BD0__001DD7B8(void *) __asm__("func_00159BD0");
extern "C" void func_001D78F0__001DD7B8(void *, void *) __asm__("func_001D78F0");

extern "C" void func_001DD7B8(void *param_1,s32 param_2) {
  u32 *puVar1;
  void *pvVar2;
  int iVar3;
  s32 lVar4;
  
  func_001D78F0__001DD7B8(param_1,(void *)param_2);
  lVar4 = func_00159BD0__001DD7B8(param_1);
  puVar1 = (u32 *)lVar4;
  *(u32 *)((int)param_1 + 0xc0) = *puVar1;
  *(u32 *)((int)param_1 + 0xc4) = puVar1[1];
  *(u32 *)((int)param_1 + 200) = puVar1[2];
  pvVar2 = (void *)(**(code_001DD7B8 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  iVar3 = (**(code_001DD7B8 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar4 = -1;
  if (*(int *)(iVar3 + 0x44) != 0) {
    iVar3 = (**(code_001DD7B8 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    lVar4 = (s32)*(int *)(*(int *)(iVar3 + 0x44) + 0x118);
  }
  lVar4 = func_00104CC4__001DD7B8(pvVar2,(s32)((int)param_1 + 0xc0),lVar4);
  *(int *)((int)param_1 + 0xb8) = (int)lVar4;
  *(u8 *)((int)param_1 + 0xcc) = 1;
  *(int *)((int)param_1 + 0xbc) = (int)lVar4;
  pvVar2 = (void *)(**(code_001DD7B8 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_00104D80__001DD7B8(pvVar2,1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DCF70", func_001DD7B8);
#endif

/* m2c --context */
extern "C" void func_00104D80__001DD8A0(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__001DD8A0(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001DD8A0(void *arg0, s32 arg1) {
    void *temp_3;

    func_001D7B8C__001DD8A0(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001DD8A0(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0);
    M2C_FIELD(arg0, s8 *, 0xCC) = 1;
}

extern "C" void func_001DD8EC(void) {
}

extern "C" s32 func_001C89B8__001DD8F4(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001DD8F4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632280__001DD8F4 __asm__("D_00632280");
extern "C" M2C_UNK D_00632290__001DD8F4 __asm__("D_00632290");
extern "C" M2C_UNK D_006322A0__001DD8F4 __asm__("D_006322A0");

extern "C" s32 func_001DD8F4(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__001DD8F4(sp, &D_00632280__001DD8F4, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    var_2_2 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    if (var_2_2 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0xCE) = 1;
    goto block_33;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0xCE) = 0;
    goto block_33;
block_11:
    var_2_3 = 0;
    goto block_16;
block_12:
    func_003B2608__001DD8F4(sp, &D_00632290__001DD8F4, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_3 = 1;
block_16:
    if (var_2_3 == 0) {
        goto block_23;
    }
    var_2_4 = 1;
    if (fparg0 != 0.0f) {
        goto block_19;
    }
    var_2_4 = 0;
block_19:
    if (var_2_4 == 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, s8 *, 0xCD) = 1;
    goto block_33;
block_21:
    M2C_FIELD(arg0, s8 *, 0xCD) = 0;
    goto block_33;
block_22:
    var_2_5 = 0;
    goto block_27;
block_23:
    func_003B2608__001DD8F4(sp, &D_006322A0__001DD8F4, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_24:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_22;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_24;
    }
    var_2_5 = 1;
block_27:
    if (var_2_5 == 0) {
        goto block_34;
    }
    var_2_6 = 1;
    if (fparg0 != 0.0f) {
        goto block_30;
    }
    var_2_6 = 0;
block_30:
    if (var_2_6 == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s8 *, 0xCF) = 1;
    goto block_33;
block_32:
    M2C_FIELD(arg0, s8 *, 0xCF) = 0;
block_33:
    return 1;
block_34:
    return func_001C89B8__001DD8F4(arg0, arg1, arg2, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_00632280);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_00632290);

INCLUDE_RODATA("asm/nonmatchings/cod/001DCF70", D_006322A0);
