#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00478F24 {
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
extern "C" float D_006720AC__00478F24 __asm__("D_006720AC");
extern "C" float D_006720B0__00478F24 __asm__("D_006720B0");
extern "C" s32 func_002F8A14__00478F24(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_0030AD58__00478F24(void *) __asm__("func_0030AD58");
extern "C" void func_003B2514__00478F24(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_0040FCB8__00478F24(void *) __asm__("func_0040FCB8");

extern "C" u8 D_0066AE98__00478F24 __asm__("D_0066AE98");
extern "C" s32 func_00478F24(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  int *piVar5;
  float fVar6;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x20);
  lVar4 = func_0040FCB8__00478F24((void *)(iVar1 + -0x20));
  if (lVar4 != 0) {
    piVar5 = (int *)lVar4;
    lVar4 = (**(code_00478F24 **)(*piVar5 + 0x21c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x218));
    if (lVar4 != 0) {
      if ((piVar5[2] & 0x10000000U) == 0) {
        iVar2 = piVar5[0xc];
      }
      else {
        func_0030AD58__00478F24(piVar5);
        iVar2 = piVar5[0xc];
      }
      fStack_60 = *(float *)(iVar2 + 0x30) - *(float *)(iVar1 + -0x18);
      fStack_5c = *(float *)(iVar2 + 0x34) - *(float *)(iVar1 + -0x14);
      fStack_58 = *(float *)(iVar2 + 0x38) - *(float *)(iVar1 + -0x10);
      fVar6 = fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60;
      if (D_006720AC__00478F24 < fVar6) {
        fVar6 = D_006720B0__00478F24 / sqrtf(fVar6);
        fStack_60 = fStack_60 * fVar6;
        fStack_5c = fStack_5c * fVar6;
        fStack_58 = fStack_58 * fVar6;
      }
      pvVar3 = (void *)(**(code_00478F24 **)(*piVar5 + 0x224))
                                 ((int)piVar5 + (int)*(short *)(*piVar5 + 0x220));
      func_003B2514__00478F24((s32)(int)auStack_50,((s32)&D_0066AE98__00478F24));
      func_002F8A14__00478F24(pvVar3,(void *)0x0,(s32)(int)*(float *)(iVar1 + -0x1c),7,
                    (void *)(iVar1 + -0x18),&fStack_60,0,auStack_50,(void *)(iVar1 + -0xc));
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_00478F24);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004790B8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__004790D4 {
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
extern "C" void func_003B239C__004790D4(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__004790D4(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0040FCB8__004790D4(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FD8C__004790D4(void *) __asm__("func_0040FD8C");
extern "C" s32 * func_0058BA2C__004790D4(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_004790D4(s32 param_1,int param_2) {
  char cVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  void *pvVar5;
  u32 uVar6;
  int *piVar7;
  u8 *puVar8;
  s32 lVar9;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_70 = *(u32 *)(_frame + 0x20);
  u32 &uStack_6c = *(u32 *)(_frame + 0x24);
  u32 &uStack_68 = *(u32 *)(_frame + 0x28);
  u32 &uStack_64 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_60 = *(u32 *)(_frame + 0x30);
  u32 &uStack_5c = *(u32 *)(_frame + 0x34);
  u32 &uStack_58 = *(u32 *)(_frame + 0x38);
  u32 &uStack_54 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x40);
  u32 &uStack_4c = *(u32 *)(_frame + 0x44);
  u32 &uStack_48 = *(u32 *)(_frame + 0x48);
  u32 &uStack_44 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_40 = *(u32 *)(_frame + 0x50);
  u32 &uStack_3c = *(u32 *)(_frame + 0x54);
  char &cStack_38 = *(char *)(_frame + 0x58);
  char &cStack_37 = *(char *)(_frame + 0x59);
  char &cStack_36 = *(char *)(_frame + 0x5A);
  char &cStack_35 = *(char *)(_frame + 0x5B);
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x60);
  
  auStack_30[0] = 0;
  pvVar5 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar5;
  lVar4 = func_0040FCB8__004790D4(pvVar5);
  if (lVar4 == 0) {
    uVar6 = *(u32 *)(param_2 + 0x104);
    goto LAB_00479378;
  }
  piVar7 = (int *)lVar4;
  lVar4 = (**(code__004790D4 **)(*piVar7 + 0x21c))((int)piVar7 + (int)*(short *)(*piVar7 + 0x218));
  lVar9 = 0;
  if (lVar4 != 0) {
    iVar2 = (**(code__004790D4 **)(*piVar7 + 0x224))((int)piVar7 + (int)*(short *)(*piVar7 + 0x220));
    iVar3 = *piVar7;
    if ((*(u16 *)(iVar2 + 0x1ae) & 0x2000) == 0) {
      iVar3 = (**(code__004790D4 **)(iVar3 + 0x224))((int)piVar7 + (int)*(short *)(iVar3 + 0x220));
      if ((*(u16 *)(iVar3 + 0x1ae) & 0x1000) != 0) {
        iVar3 = (**(code__004790D4 **)(*piVar7 + 0x224))((int)piVar7 + (int)*(short *)(*piVar7 + 0x220));
        func_003B239C__004790D4(auStack_90);
        puVar8 = (u8 *)(iVar3 + 0xb0);
        cStack_38 = '\0';
        cStack_37 = '\0';
        cStack_36 = '\0';
        uStack_44 = *(u32 *)(iVar3 + 0xfc);
        uStack_70 = *(u32 *)(iVar3 + 0xd0);
        uStack_6c = *(u32 *)(iVar3 + 0xd4);
        uStack_68 = *(u32 *)(iVar3 + 0xd8);
        uStack_64 = *(u32 *)(iVar3 + 0xdc);
        uStack_60 = *(u32 *)(iVar3 + 0xe0);
        uStack_5c = *(u32 *)(iVar3 + 0xe4);
        uStack_58 = *(u32 *)(iVar3 + 0xe8);
        uStack_54 = *(u32 *)(iVar3 + 0xec);
        uStack_50 = *(u32 *)(iVar3 + 0xf0);
        uStack_4c = *(u32 *)(iVar3 + 0xf4);
        uStack_48 = *(u32 *)(iVar3 + 0xf8);
        uStack_40 = *(u32 *)(iVar3 + 0x100);
        uStack_3c = *(u32 *)(iVar3 + 0x104);
        if (*(char *)(iVar3 + 0x108) != '\0') {
          cStack_38 = *(char *)(iVar3 + 0x108);
        }
        if (*(char *)(iVar3 + 0x109) != '\0') {
          cStack_37 = *(char *)(iVar3 + 0x109);
        }
        if (*(char *)(iVar3 + 0x10a) != '\0') {
          cStack_36 = *(char *)(iVar3 + 0x10a);
        }
        cVar1 = *(char *)(iVar3 + 0x10b);
        goto LAB_0047933c;
      }
    }
    else {
      iVar3 = (**(code__004790D4 **)(iVar3 + 0x224))((int)piVar7 + (int)*(short *)(iVar3 + 0x220));
      func_003B239C__004790D4(auStack_90);
      puVar8 = (u8 *)(iVar3 + 0x50);
      cStack_38 = '\0';
      cStack_37 = '\0';
      cStack_36 = '\0';
      uStack_44 = *(u32 *)(iVar3 + 0x9c);
      uStack_70 = *(u32 *)(iVar3 + 0x70);
      uStack_6c = *(u32 *)(iVar3 + 0x74);
      uStack_68 = *(u32 *)(iVar3 + 0x78);
      uStack_64 = *(u32 *)(iVar3 + 0x7c);
      uStack_60 = *(u32 *)(iVar3 + 0x80);
      uStack_5c = *(u32 *)(iVar3 + 0x84);
      uStack_58 = *(u32 *)(iVar3 + 0x88);
      uStack_54 = *(u32 *)(iVar3 + 0x8c);
      uStack_50 = *(u32 *)(iVar3 + 0x90);
      uStack_4c = *(u32 *)(iVar3 + 0x94);
      uStack_48 = *(u32 *)(iVar3 + 0x98);
      uStack_40 = *(u32 *)(iVar3 + 0xa0);
      uStack_3c = *(u32 *)(iVar3 + 0xa4);
      if (*(char *)(iVar3 + 0xa8) != '\0') {
        cStack_38 = *(char *)(iVar3 + 0xa8);
      }
      if (*(char *)(iVar3 + 0xa9) != '\0') {
        cStack_37 = *(char *)(iVar3 + 0xa9);
      }
      if (*(char *)(iVar3 + 0xaa) != '\0') {
        cStack_36 = *(char *)(iVar3 + 0xaa);
      }
      cVar1 = *(char *)(iVar3 + 0xab);
LAB_0047933c:
      cStack_35 = '\0';
      if (cVar1 != '\0') {
        cStack_35 = cVar1;
      }
      if (puVar8 != auStack_90) {
        func_003B23C4__004790D4(auStack_90,puVar8);
      }
      lVar9 = func_0040FD8C__004790D4(&uStack_40);
    }
    if (lVar9 == 0) {
      uVar6 = *(u32 *)(param_2 + 0x104);
      goto LAB_00479378;
    }
    auStack_30[0] = *(u32 *)((int)lVar9 + 0x38);
  }
  uVar6 = *(u32 *)(param_2 + 0x104);
LAB_00479378:
  func_0058BA2C__004790D4(uVar6,auStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_004790D4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004793AC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 418/418 seeds, cover 1.00; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" void func_0030C5F0__004793C8(void *, void *, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0030C5F0");
extern "C" void *func_0040FCB8__004793C8(void *) __asm__("func_0040FCB8");

union Color_004793C8 {
    s32 w;
    u8 b[4];
};

extern "C" s32 func_004793C8(s32 arg0, void *arg1)
{
    u8 *s = (u8 *)arg1;
    u8 *p = *(u8 **)(s + 0x104) - 0x2C;
    *(u8 **)(s + 0x104) = p;

    void *a = func_0040FCB8__004793C8(p);
    void *b = func_0040FCB8__004793C8(p + 4);

    if (a != 0 && b != 0) {
        if (*(f32 *)(p + 0x10) < 0.0f) *(f32 *)(p + 0x10) = 0.0f;
        if (1.0f < *(f32 *)(p + 0x10)) *(f32 *)(p + 0x10) = 1.0f;
        if (*(f32 *)(p + 0x14) < 0.0f) *(f32 *)(p + 0x14) = 0.0f;
        if (1.0f < *(f32 *)(p + 0x14)) *(f32 *)(p + 0x14) = 1.0f;
        if (*(f32 *)(p + 0x18) < 0.0f) *(f32 *)(p + 0x18) = 0.0f;
        if (1.0f < *(f32 *)(p + 0x18)) *(f32 *)(p + 0x18) = 1.0f;
        if (*(f32 *)(p + 0x1C) < 0.0f) *(f32 *)(p + 0x1C) = 0.0f;
        if (1.0f < *(f32 *)(p + 0x1C)) *(f32 *)(p + 0x1C) = 1.0f;

        Color_004793C8 color;
        color.w = 0;
        s32 alpha = (s32)(*(f32 *)(p + 0x1C) * 255.0f + 0.5f);
        color.b[2] = (u8)(s32)(*(f32 *)(p + 0x10) * 255.0f + 0.5f);
        color.b[1] = (u8)(s32)(*(f32 *)(p + 0x14) * 255.0f + 0.5f);
        color.b[0] = (u8)(s32)(*(f32 *)(p + 0x18) * 255.0f + 0.5f);

        s32 mode = (s32)*(f32 *)(p + 0xC);
        if (mode == 0) {
            s32 flag = 1;
            if (*(f32 *)(p + 0x28) == 0.0f) flag = 0;
            func_0030C5F0__004793C8(a, b, 0, color.w, alpha, (s32)*(f32 *)(p + 0x24), flag,
                          *(f32 *)(p + 0x8), *(f32 *)(p + 0x20));
        } else if (mode == 1) {
            s32 flag = 1;
            if (*(f32 *)(p + 0x28) == 0.0f) flag = 0;
            func_0030C5F0__004793C8(a, b, 1, color.w, alpha, (s32)*(f32 *)(p + 0x24), flag,
                          *(f32 *)(p + 0x8), *(f32 *)(p + 0x20));
        } else {
            s32 flag = 1;
            if (*(f32 *)(p + 0x28) == 0.0f) flag = 0;
            func_0030C5F0__004793C8(a, b, 2, color.w, alpha, (s32)*(f32 *)(p + 0x24), flag,
                          *(f32 *)(p + 0x8), *(f32 *)(p + 0x20));
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_004793C8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00479628(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0030C6B8__00479644(void *) __asm__("func_0030C6B8");
extern "C" s32 func_0040FCB8__00479644(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00479644(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00479644(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    func_0030C6B8__00479644((void *) temp_2);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047967C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.92 */
/* ghidra */
struct code_00479698 {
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
extern "C" int D_005E1AB4__00479698 __asm__("D_005E1AB4");
extern "C" float D_006720C0__00479698 __asm__("D_006720C0");
extern "C" s32 func_0030EE00__00479698(void *) __asm__("func_0030EE00");
extern "C" s32 func_0040FCB8__00479698(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__00479698(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00479698(s32 param_1,void *param_2) {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  u32 uVar4;
  void *pvVar5;
  u32 *puVar6;
  int *piVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  
  puVar6 = &uStack_30;
  pvVar5 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar5;
  lVar3 = func_0040FCB8__00479698(pvVar5);
  if (lVar3 == 0) {
    uStack_30 = 0;
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar7 = (int *)lVar3;
    fStack_2c = 0.0f;
    lVar3 = (**(code_00479698 **)(*piVar7 + 0x9c))((int)piVar7 + (int)*(short *)(*piVar7 + 0x98));
    if (lVar3 == 0) {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      if ((piVar7[1] & 0x8000U) == 0) {
        uVar4 = (u32)(piVar7[0x1b] != D_005E1AB4__00479698);
        uVar2 = (u32)(piVar7[0x1b] != D_005E1AB4__00479698);
      }
      else {
        uVar4 = func_0030EE00__00479698(piVar7);
        uVar2 = (u32)uVar4;
      }
      fStack_2c = (float)(int)uVar2;
      if ((s32)uVar4 < 0) {
        fStack_2c = fStack_2c + D_006720C0__00479698;
      }
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    puVar6 = (u32 *)((u32)&uStack_30 | 4);
  }
  func_0058BA2C__00479698(uVar1,puVar6,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_00479698);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00479788(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 783/783 seeds, cover 0.87; arm 24/24 states, cover 0.11 (drafted by LLM) */
extern "C" u8 *D_005E2710__004797A4 __asm__("D_005E2710");
extern "C" void func_0010522C__004797A4(void *) __asm__("func_0010522C");
extern "C" s32 func_002F6028__004797A4(void *) __asm__("func_002F6028");
extern "C" void func_002FE224__004797A4(void *, void *) __asm__("func_002FE224");
extern "C" s32 func_00302900__004797A4(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__004797A4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__004797A4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__004797A4(void *) __asm__("func_0030B1E4");
extern "C" void func_00319CA8__004797A4(void *, s32) __asm__("func_00319CA8");
extern "C" void *func_003BAB84__004797A4(void *) __asm__("func_003BAB84");
extern "C" void func_003BBC58__004797A4(void *, void *) __asm__("func_003BBC58");
extern "C" void *func_0040FCB8__004797A4(void *) __asm__("func_0040FCB8");
extern "C" void func_0042A844__004797A4(s32, void *, s32, s32) __asm__("func_0042A844");

extern "C" s32 func_004797A4(s32 arg0, void *arg1) {
    u8 *p1 = (u8 *)arg1;
    u8 *slot = *(u8 **)(p1 + 0x104);
    *(u8 **)(p1 + 0x104) = slot - 8;
    u8 *obj1 = (u8 *)func_0040FCB8__004797A4(slot - 8);
    u8 *obj2 = (u8 *)func_0040FCB8__004797A4(slot - 4);
    if (obj1 == 0 || obj2 == 0) {
        return 1;
    }

    if (obj1 == *(u8 **)(D_005E2710__004797A4 + 0xA0)) {
        u8 *p108 = *(u8 **)(p1 + 0x108);
        if (!(*(f32 *)(p108 + 0x138) == *(f32 *)(obj1 + 0x238))) {
            return 1;
        }
    }

    u8 *vt = *(u8 **)obj1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj1 + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)obj1;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj1 + *(s16 *)(vt + 0x208)) != 0) {
            vt = *(u8 **)obj1;
            void *r = ((void *(*)(void *))*(u32 *)(vt + 0x234))(obj1 + *(s16 *)(vt + 0x230));
            func_002FE224__004797A4(r, 0);
        }
    }

    vt = *(u8 **)obj1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(obj1 + *(s16 *)(vt + 0xA8)) != 0) {
        vt = *(u8 **)obj1;
        ((void (*)(void *))*(u32 *)(vt + 0x524))(obj1 + *(s16 *)(vt + 0x520));
    }

    vt = *(u8 **)obj1;
    s32 use_delta = 0;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj1 + *(s16 *)(vt + 0x228)) != 0) {
        vt = *(u8 **)obj1;
        u8 *r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj1 + *(s16 *)(vt + 0x230));
        if ((*(u32 *)(r + 0xC) & 0x80000) != 0) {
            use_delta = 1;
        }
    }

    if (use_delta) {
        vt = *(u8 **)obj1;
        void *r = ((void *(*)(void *))*(u32 *)(vt + 0x234))(obj1 + *(s16 *)(vt + 0x230));
        s32 handle = func_00302900__004797A4(r);
        if ((*(u32 *)(obj2 + 0x8) & 0x10000000) != 0) {
            func_0030AD58__004797A4(obj2);
        }
        u8 *m2 = *(u8 **)(obj2 + 0x30);
        if ((*(u32 *)(obj1 + 0x8) & 0x10000000) != 0) {
            func_0030AD58__004797A4(obj1);
        }
        u8 *m1 = *(u8 **)(obj1 + 0x30);
        f32 diff[3];
        diff[0] = *(f32 *)(m2 + 0x30) - *(f32 *)(m1 + 0x30);
        diff[1] = *(f32 *)(m2 + 0x34) - *(f32 *)(m1 + 0x34);
        diff[2] = *(f32 *)(m2 + 0x38) - *(f32 *)(m1 + 0x38);
        func_0042A844__004797A4(handle, diff, 1, 1);
    } else {
        if ((*(u32 *)(obj2 + 0x8) & 0x10000000) != 0) {
            func_0030AD58__004797A4(obj2);
        }
        u8 *src = *(u8 **)(obj2 + 0x30);
        u8 *dst = *(u8 **)(obj1 + 0xC);
        s32 i;
        for (i = 0; i < 16; i++) {
            *(f32 *)(dst + i * 4) = *(f32 *)(src + i * 4);
        }
        func_0030B168__004797A4(obj1, 0);
        func_0030B1E4__004797A4(obj1);
        vt = *(u8 **)obj1;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj1 + *(s16 *)(vt + 0x58));
    }

    vt = *(u8 **)obj1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xA4))(obj1 + *(s16 *)(vt + 0xA0)) != 0) {
        s32 gval = *(s32 *)(D_005E2710__004797A4 + 0x1C4);
        vt = *(u8 **)obj1;
        ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(obj1 + *(s16 *)(vt + 0x2D0), gval, 0, 0);
    }

    vt = *(u8 **)obj1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj1 + *(s16 *)(vt + 0x18)) != 0) {
        vt = *(u8 **)obj1;
        void *r = ((void *(*)(void *))*(u32 *)(vt + 0x24))(obj1 + *(s16 *)(vt + 0x20));
        s32 local_val = func_002F6028__004797A4(r);
        void *p = func_003BAB84__004797A4(&local_val);
        if ((*(u32 *)(obj1 + 0x8) & 0x10000000) != 0) {
            func_0030AD58__004797A4(obj1);
        }
        u8 *m1 = *(u8 **)(obj1 + 0x30);
        func_003BBC58__004797A4(p, m1 + 0x30);
    }

    vt = *(u8 **)obj1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(obj1 + *(s16 *)(vt + 0xA8)) != 0) {
        vt = *(u8 **)obj1;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x4AC))(obj1 + *(s16 *)(vt + 0x4A8), 0);
        func_00319CA8__004797A4(obj1, 1);
    }

    vt = *(u8 **)obj1;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj1 + *(s16 *)(vt + 0x208)) == 0) {
        return 1;
    }

    vt = *(u8 **)obj1;
    void *r210 = ((void *(*)(void *))*(u32 *)(vt + 0x214))(obj1 + *(s16 *)(vt + 0x210));
    func_0010522C__004797A4(r210);

    if ((*(u32 *)(obj1 + 0x8) & 0x200) == 0) {
        return 1;
    }

    vt = *(u8 **)obj1;
    u8 *r210_2 = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj1 + *(s16 *)(vt + 0x210));
    u8 *sub = *(u8 **)(r210_2 + 0x44);
    if (sub == 0) {
        return 1;
    }

    u8 *sub_vt = *(u8 **)(sub + 0x150);
    ((void (*)(void *))*(u32 *)(sub_vt + 0x234))(sub + *(s16 *)(sub_vt + 0x230));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_004797A4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00479BF8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 645/645 seeds, cover 0.93; arm 24/24 states, cover 0.14 (drafted by LLM) */
extern "C" void func_0010522C__00479C14(void *) __asm__("func_0010522C");
extern "C" s32 func_002F6028__00479C14(void *) __asm__("func_002F6028");
extern "C" void func_002FE224__00479C14(void *, void *) __asm__("func_002FE224");
extern "C" s32 func_00302900__00479C14(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__00479C14(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__00479C14(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00319CA8__00479C14(void *, s32) __asm__("func_00319CA8");
extern "C" void *func_003BAB84__00479C14(void *) __asm__("func_003BAB84");
extern "C" void func_003BBC58__00479C14(void *, void *) __asm__("func_003BBC58");
extern "C" s32 func_0040FCB8__00479C14(void *) __asm__("func_0040FCB8");
extern "C" void func_0042A844__00479C14(s32, void *, s32, s32) __asm__("func_0042A844");
extern "C" u8 D_005E2710__00479C14[] __asm__("D_005E2710");

struct Vec_00479C14 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" s32 func_00479C14(s32 arg0, void *arg1)
{
    u8 *ctx = (u8 *)arg1;
    u8 *top = *(u8 **)(ctx + 0x104);
    u8 *obj;
    u8 *p;
    u8 *vt;
    s32 flag;

    *(u8 **)(ctx + 0x104) = top - 8;
    obj = (u8 *)func_0040FCB8__00479C14(top - 8);
    p = (u8 *)func_0040FCB8__00479C14(top - 4);
    if (obj == 0 || p == 0) {
        return 1;
    }

    if (obj == *(u8 **)(*(u8 **)D_005E2710__00479C14 + 0xA0)) {
        if (!(*(f32 *)(*(u8 **)(ctx + 0x108) + 0x138) == *(f32 *)(obj + 0x238))) {
            return 1;
        }
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj + *(s16 *)(vt + 0x208))) {
            vt = *(u8 **)obj;
            func_002FE224__00479C14(((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230)), 0);
        }
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(obj + *(s16 *)(vt + 0xA8))) {
        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x524))(obj + *(s16 *)(vt + 0x520));
    }

    flag = 0;
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)obj;
        u8 *r = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
        if (*(s32 *)(r + 0xC) & 0x80000) {
            flag = 1;
        }
    }

    if (flag) {
        vt = *(u8 **)obj;
        s32 t = func_00302900__00479C14(((void *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230)));
        if (*(s32 *)(p + 8) & 0x10000000) {
            func_0030AD58__00479C14(p);
        }
        u8 *q = *(u8 **)(p + 0x30);
        if (*(s32 *)(obj + 8) & 0x10000000) {
            func_0030AD58__00479C14(obj);
        }
        u8 *m = *(u8 **)(obj + 0x30);
        Vec_00479C14 vec;
        vec.x = *(f32 *)(q + 0x30) - *(f32 *)(m + 0x30);
        vec.z = *(f32 *)(q + 0x38) - *(f32 *)(m + 0x38);
        vec.y = *(f32 *)(q + 0x34) - *(f32 *)(m + 0x34);
        func_0042A844__00479C14(t, &vec, 1, 1);
    } else {
        if (*(s32 *)(p + 8) & 0x10000000) {
            func_0030AD58__00479C14(p);
        }
        func_0030C9E8__00479C14(obj, *(void **)(p + 0x30));
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xA4))(obj + *(s16 *)(vt + 0xA0))) {
        u8 *g = *(u8 **)D_005E2710__00479C14;
        vt = *(u8 **)obj;
        ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(obj + *(s16 *)(vt + 0x2D0), *(s32 *)(g + 0x1C4), 0, 0);
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18))) {
        vt = *(u8 **)obj;
        s32 h = func_002F6028__00479C14(((void *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20)));
        void *x = func_003BAB84__00479C14(&h);
        if (*(s32 *)(obj + 8) & 0x10000000) {
            func_0030AD58__00479C14(obj);
        }
        func_003BBC58__00479C14(x, *(u8 **)(obj + 0x30) + 0x30);
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(obj + *(s16 *)(vt + 0xA8))) {
        vt = *(u8 **)obj;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x4AC))(obj + *(s16 *)(vt + 0x4A8), 0);
        func_00319CA8__00479C14(obj, 1);
    }

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj + *(s16 *)(vt + 0x208))) {
        vt = *(u8 **)obj;
        func_0010522C__00479C14(((void *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210)));
    }

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_00479C14);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00479F68(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__00479F84(void *) __asm__("func_0040FCB8");
extern "C" void *D_005E2710__00479F84 __asm__("D_005E2710");

extern "C" s32 func_00479F84(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_18;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_18 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00479F84(temp_4);
    if (temp_2 == 0) return 1;
    {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0xE4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xE0)) != 0) {
            if ((temp_2 != M2C_FIELD(D_005E2710__00479F84, s32 *, 0xA0)) || (M2C_FIELD(M2C_FIELD(arg1, void **, 0x108), f32 *, 0x138) == M2C_FIELD(temp_2, f32 *, 0x238))) {
                temp_2_2 = M2C_FIELD(temp_2, void **, 0);
                M2C_FIELD(temp_2_2, void (**)(s32, void *), 0x584)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x580), temp_18 - 0xC);
            }
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047A034(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 78/78 seeds, cover 0.87 */
struct v3_0047A050 { f32 x, y, z; };
extern "C" u8 *func_0040FCB8__0047A050(void *) __asm__("func_0040FCB8");
extern "C" void func_0058BA2C__0047A050(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" u8 *D_005E2710__0047A050 __asm__("D_005E2710");
extern "C" v3_0047A050 D_00698C50__0047A050 __asm__("D_00698C50");

extern "C" s32 func_0047A050(s32, u8 *vm, s32 parg2, s32 parg3) {
    u8 f[0x20] __attribute__((aligned(16)));
    v3_0047A050 &v = *(v3_0047A050 *)f;
    v3_0047A050 &t = *(v3_0047A050 *)(f + 0x10);
    u8 *sp, *o, *vt;
    sp = *(u8 **)(vm + 0x104) - 4;
    *(u8 **)(vm + 0x104) = sp;
    o = func_0040FCB8__0047A050(sp);
    v = D_00698C50__0047A050;
    if (o != 0) {
        vt = *(u8 **)o;
        if (((s32 (*)(u8 *))*(void **)(vt + 0xE4))(o + *(s16 *)(vt + 0xE0)) != 0) {
            if (o != *(u8 **)(D_005E2710__0047A050 + 0xA0)
                || *(f32 *)(*(u8 **)(vm + 0x108) + 0x138) == *(f32 *)(o + 0x238)) {
                vt = *(u8 **)o;
                ((void (*)(v3_0047A050 *, u8 *, s32, s32))*(void **)(vt + 0x58C))(&t, o + *(s16 *)(vt + 0x588), parg2, parg3);
                v = t;
            }
        }
    }
    func_0058BA2C__0047A050(*(void **)(vm + 0x104), &v, 0xC);
    *(u8 **)(vm + 0x104) += 0xC;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047A050);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047A148(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 481/481 seeds, cover 1.00; arm 24/24 states, cover 0.61 (drafted by LLM) */
extern "C" u8 *func_0040FCB8__0047A164(void *) __asm__("func_0040FCB8");
extern "C" f32 func_00421BD0__0047A164(void) __asm__("func_00421BD0");
extern "C" u8 *D_005E2710__0047A164 __asm__("D_005E2710");
extern "C" f32 D_006720C4__0047A164 __asm__("D_006720C4");
extern "C" f32 D_006720C8__0047A164 __asm__("D_006720C8");

extern "C" s32 func_0047A164(s32 a0, u8 *a1, s32 a2)
{
    u8 *top = *(u8 **)(a1 + 0x104);
    u8 *args = top - 0xC;
    u8 *obj;
    u8 *vt;
    u8 *q;
    u8 *g;
    s32 mode;
    s32 kind;
    s32 reg5 = (s32)a1;
    s32 reg6 = a2;
    f32 step;
    f32 elapsed;
    f32 rate;
    f32 factor;
    f32 ratio;
    f32 limit;
    f32 from;
    f32 value;

    *(u8 **)(a1 + 0x104) = args;
    obj = func_0040FCB8__0047A164(args);
    if (obj == 0)
        return 1;

    if (a2 == 0) {
        if (*(f32 *)(args + 0x8) <= D_006720C4__0047A164) {
            vt = *(u8 **)obj;
            ((void (*)(void *, f32))*(u32 *)(vt + 0x594))(
                obj + *(s16 *)(vt + 0x590), *(f32 *)(args + 0x4));
            return 1;
        }

        *(f32 *)(top + 0x0) = *(f32 *)(obj + 0x218);
        *(s32 *)(top + 0x4) = 0;
        return 0;
    }

    step = func_00421BD0__0047A164();
    vt = *(u8 **)obj;
    elapsed = *(f32 *)(top + 0x4);

    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(
            obj + *(s16 *)(vt + 0x1F8))) {
        vt = *(u8 **)obj;
        q = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(
            obj + *(s16 *)(vt + 0x200));
        reg6 = 1;
        kind = *(s32 *)(q + 0x2C);

        switch (kind) {
        case 0:
            mode = *(s32 *)(q + 0x30);
            reg5 = mode;
            g = D_005E2710__0047A164 + 0x1A4;
            rate = *(f32 *)(g + 0x0) * *(f32 *)(g + 0x4);
            rate = rate * *(f32 *)(g + 0x8);
            if (mode != 0 && mode != 2)
                rate = rate * *(f32 *)(q + 0x10);
            break;

        case 1:
            rate = *(f32 *)(q + 0xC);
            mode = *(s32 *)(q + 0x30);
            if (mode != 0 && mode != 2)
                rate = rate * *(f32 *)(q + 0x10);
            break;

        case 2:
            factor = *(f32 *)(q + 0xC);
            g = D_005E2710__0047A164 + 0x1A4;
            mode = *(s32 *)(q + 0x30);
            reg5 = mode;
            rate = *(f32 *)(g + 0x0) * *(f32 *)(g + 0x4);
            rate = rate * *(f32 *)(g + 0x8);
            rate = rate * factor;
            if (mode != 0 && mode != 2)
                rate = rate * *(f32 *)(q + 0x10);
            break;

        default:
            mode = *(s32 *)(q + 0x30);
            rate = D_006720C8__0047A164;
            if (mode != 0 && mode != 2)
                rate = *(f32 *)(q + 0x10);
            break;
        }
    } else {
        g = D_005E2710__0047A164 + 0x1A4;
        rate = *(f32 *)(g + 0x0) * *(f32 *)(g + 0x4);
        rate = rate * *(f32 *)(g + 0x8);
    }

    elapsed = elapsed + step * rate;
    *(f32 *)(top + 0x4) = elapsed;

    limit = D_006720C8__0047A164;
    ratio = EE_DIV(elapsed, *(f32 *)(args + 0x8));
    if (limit < ratio)
        ratio = limit;

    from = *(f32 *)(top + 0x0);
    value = *(f32 *)(args + 0x4) - from;
    vt = *(u8 **)obj;
    value = value * ratio;
    value = value + from;

    ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x594))(
        obj + *(s16 *)(vt + 0x590), reg5, reg6, value);

    return *(f32 *)(args + 0x8) <= *(f32 *)(top + 0x4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047A164);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047A420(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003244C0__0047A43C(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__0047A43C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0047A43C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0047A43C(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0058BA2C__0047A43C(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0047A43C(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20;
    s32 sp24;
    s32 *var_5;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_16;
    void *temp_3;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047A43C(temp_16);
    if (temp_2 == 0) {
        goto block_2;
    }
    sp24 = 0;
    goto block_4;
block_2:
    sp20 = 0;
    var_5 = &sp20;
    goto block_11;
block_4:
    if (M2C_FIELD(temp_2, s32 *, 4) & 4) {
        goto block_6;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0);
    goto block_9;
block_6:
    temp_16_2 = M2C_FIELD(temp_16, s32 *, 4);
    func_003B239C__0047A43C(sp);
    func_003B2608__0047A43C(sp, temp_16_2, 0x2C);
    temp_2_2 = func_003244C0__0047A43C((void *) temp_2, (s32) sp, 1);
    if (temp_2_2 == 0) {
        goto block_10;
    }
    sp24 = M2C_FIELD(temp_2_2, s32 *, 0x38);
    goto block_10;
block_9:
    M2C_FIELD(temp_3, M2C_UNK (**)(s32), 0xB4)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xB0));
block_10:
    var_5 = &sp24;
block_11:
    func_0058BA2C__0047A43C(M2C_FIELD(arg1, void **, 0x104), var_5, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047A43C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047A524(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003B239C__0047A540(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0047A540(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_0040FCB8__0047A540(void *) __asm__("func_0040FCB8");
extern "C" s32 func_003244C0__0047A540(void *, void *, s32) __asm__("func_003244C0");
extern "C" void func_0058BA2C__0047A540(u32, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0047A540(void *param_1, void *param_2) {
  void *o;
  u32 uVar3;
  s32 *pvVar4;
  s32 n;
  u8 auStack_50 [32];
  f32 r;

  r = 0.0f;
  pvVar4 = *(s32 **)((char *)param_2 + 0x104) - 2;
  *(s32 **)((char *)param_2 + 0x104) = pvVar4;
  o = func_0040FCB8__0047A540(pvVar4);
  if (o == 0) {
    uVar3 = *(u32 *)((char *)param_2 + 0x104);
  }
  else if ((*(u32 *)((char *)o + 4) & 4) == 0) {
    uVar3 = *(u32 *)((char *)param_2 + 0x104);
  }
  else {
    n = pvVar4[1];
    func_003B239C__0047A540(auStack_50);
    func_003B2608__0047A540(auStack_50, n, 0x2c);
    if (func_003244C0__0047A540(o, auStack_50, 1) != 0) {
      r = 1.0f;
    }
    uVar3 = *(u32 *)((char *)param_2 + 0x104);
  }
  func_0058BA2C__0047A540(uVar3, &r, 4);
  *(int *)((char *)param_2 + 0x104) = *(int *)((char *)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047A540);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047A604(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0040FCB8__0047A620(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047A620(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_4;
    void *temp_16;
    void *temp_3;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__0047A620(temp_16);
    if (!(temp_2 != 0)) {
        return 1;
    }
    temp_4 = M2C_FIELD(temp_2, s32 *, 4);
    if (temp_4 & 0x8000) {
        if (M2C_FIELD(temp_16, f32 *, 4) != 0.0f) {
            temp_3 = M2C_FIELD(temp_2, void **, 0);
            M2C_FIELD(temp_2, s32 *, 4) = (s32) (temp_4 | (1 << 0x1F));
            M2C_FIELD(temp_3, M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x78), 0, 0, temp_2);
        } else {
            M2C_FIELD(temp_2, s32 *, 4) = (s32) (temp_4 & 0x7FFFFFFF);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047A620);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047A6C4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 213/213 seeds, cover 1.00 */
extern "C" void **func_0040FCB8__0047A6E0(void *) __asm__("func_0040FCB8");
extern "C" void *func_00419D04__0047A6E0(s32 *) __asm__("func_00419D04");
extern "C" s32 func_00419D28__0047A6E0(s32 *) __asm__("func_00419D28");
extern "C" M2C_UNK func_00457AB0__0047A6E0(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__0047A6E0(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0058BA2C__0047A6E0(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0047A6E0(s32, void *arg1) {
    s64 sp[2];
    s32 sp10;
    s32 sp14;
    M2C_UNK (*temp_5)(void *, f32);
    s32 *var_5;
    s32 var_20;
    s32 var_2;
    void **temp_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047A6E0(temp_17);
    if (temp_2 == NULL) {
        goto block_2;
    }
    temp_3 = *temp_2;
    goto block_4;
block_2:
    sp10 = 0;
    var_5 = &sp10;
    goto block_12;
block_4:
    var_20 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) == 0) {
        goto block_6;
    }
    temp_16 = *temp_2;
    var_20 = 1;
    temp_16_2 = temp_16 + 0x440;
    temp_17_2 = (void *)temp_2 + M2C_FIELD(temp_16, s16 *, 0x440);
    func_00457AB0__0047A6E0(sp, M2C_FIELD(temp_17, s32 *, 4), -1);
    var_2 = M2C_FIELD(temp_16_2, s32 (**)(void *, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK, f32), 4)(temp_17_2, 0xF, sp, 0x88, -1, 0, -1.0f);
    goto block_7;
block_6:
    var_2 = 0;
block_7:
    sp14 = var_2;
    if (var_20 == 0) {
        goto block_9;
    }
    func_00457DD0__0047A6E0(sp, 2);
block_9:
    if (func_00419D28__0047A6E0(&sp14) == 0) {
        goto block_11;
    }
    temp_2_2 = func_00419D04__0047A6E0(&sp14);
    temp_3_2 = M2C_FIELD(temp_2_2, void **, 0x70);
    temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, f32), 0x44);
    temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x40), 1.0f);
block_11:
    var_5 = &sp14;
block_12:
    func_0058BA2C__0047A6E0(M2C_FIELD(arg1, void **, 0x104), var_5, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047A6E0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047A83C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0045F438__0047A858(s32, s32, f32, f32, f32) __asm__("func_0045F438");
extern "C" M2C_UNK func_0058BA2C__0047A858(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0047A858(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    M2C_FIELD(sp, s32 *, 0) = func_0045F438__0047A858(M2C_FIELD(temp_3, s32 *, -0x10), M2C_FIELD(temp_2, s32 *, 4), M2C_FIELD(temp_2, f32 *, 8), M2C_FIELD(temp_2, f32 *, 0xC), 15.0f);
    func_0058BA2C__0047A858(M2C_FIELD(arg1, void **, 0x104), sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047A858);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047A8C8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* eq 243/243 (1.00), arm 24/24 (0.98) */
extern "C" s32 func_0040FCB8__0047A8E4(s32) __asm__("func_0040FCB8");
extern "C" void func_00457AB0__0047A8E4(s32*, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0047A8E4(s32*, s32) __asm__("func_00457DD0");
extern "C" s32 func_00419D28__0047A8E4(s32) __asm__("func_00419D28");
extern "C" s32 func_00419D04__0047A8E4(s32) __asm__("func_00419D04");

extern "C" s32 func_0047A8E4(s32 a0, s32 a1, s32 a2) {
    s32 sp_val = *(s32*)(a1 + 0x104);
    s32 base = sp_val - 0x14;
    *(s32*)(a1 + 0x104) = base;
    s32 ent = func_0040FCB8__0047A8E4(base);
    if (ent == 0) {
        return 1;
    }
    if (a2 == 0) {
        s32 created = 0;
        s32 flags = (((s32)*(f32*)(base + 0xC)) & 0xFFFF) | 0x80;
        s32 vt = *(s32*)ent;
        s32 tmp[4];
        if (((s32(*)(s32))*(s32*)(vt + 0xAC))(ent + *(s16*)(vt + 0xA8)) != 0) {
            s32 vt2 = *(s32*)ent;
            s32 adj = *(s16*)(vt2 + 0x440);
            created = 1;
            func_00457AB0__0047A8E4(tmp, *(s32*)(base + 4), -1);
            *(s32*)sp_val = ((s32(*)(s32, s32, s32*, s32, s32, f32, f32))*(s32*)(vt2 + 0x444))(
                ent + adj, 0xF, tmp, flags, -1, *(f32*)(base + 8), -1.0f);
        } else {
            *(s32*)sp_val = 0;
        }
        if (created != 0) {
            func_00457DD0__0047A8E4(tmp, 2);
        }
        if (func_00419D28__0047A8E4(sp_val) == 0) {
            return 1;
        }
        s32 obj = func_00419D04__0047A8E4(sp_val);
        s32 vt3 = *(s32*)(obj + 0x70);
        ((void(*)(s32, f32))*(s32*)(vt3 + 0x44))(obj + *(s16*)(vt3 + 0x40), *(f32*)(base + 0x10));
        return 0;
    } else {
        if (func_00419D28__0047A8E4(sp_val) != 0) {
            s32 obj = func_00419D04__0047A8E4(sp_val);
            s32 vt3 = *(s32*)(obj + 0x70);
            if (((s32(*)(s32))*(s32*)(vt3 + 0x6C))(obj + *(s16*)(vt3 + 0x68)) == 0) {
                return 0;
            }
        }
        if (func_00419D28__0047A8E4(sp_val) != 0) {
            s32 vt4 = *(s32*)ent;
            ((void(*)(s32, s32))*(s32*)(vt4 + 0x474))(ent + *(s16*)(vt4 + 0x470), 0xF);
        }
        return 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047A8E4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047AA94(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__0047AAB0(s32) __asm__("func_0040FCB8");

struct func_0047AAB0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
extern "C" s32 func_0047AAB0(s32, void *arg1) {
    s32 temp_4;
    void **temp_2;
    void *temp_2_2;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047AAB0(temp_4);
    if (temp_2 != NULL) {
        temp_2_2 = *temp_2;
        ((func_0047AAB0_V1 *)temp_2)->f(0xF);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047AAF8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
typedef s32 code__0047AB14(...);
extern "C" float D_006720E0__0047AB14 __asm__("D_006720E0");
extern "C" float D_006720E4__0047AB14 __asm__("D_006720E4");
extern "C" s32 func_0040FCB8__0047AB14(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__0047AB14(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0047AB14(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  pvVar3 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__0047AB14(pvVar3);
  afStack_20[0] = D_006720E0__0047AB14;
  if (lVar2 != 0) {
    iVar1 = *(int *)lVar2;
    lVar2 = (**(code__0047AB14 **)(iVar1 + 0x46c))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x468),0xf);
    afStack_20[0] = (float)(int)lVar2;
    if (lVar2 < 0) {
      afStack_20[0] = afStack_20[0] + D_006720E4__0047AB14;
    }
  }
  func_0058BA2C__0047AB14(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047AB14);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047ABB8(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E2710;
extern "C" s32 func_0058BA2C__0047ABD4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0047ABD4(s32 param_1,int param_2) {
  u32 auStack_20 [4];
  
  auStack_20[0] = 0;
  if (*(int *)(D_005E2710 + 0x1c8) != 0) {
    auStack_20[0] = *(u32 *)(*(int *)(D_005E2710 + 0x1c8) + 0x38);
  }
  func_0058BA2C__0047ABD4(*(u32 *)(param_2 + 0x104),auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047AC30(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0047AC4C(...);
extern "C" u32 D_005E2710__0047AC4C __asm__("D_005E2710");
extern "C" s32 func_003A7590__0047AC4C(s32, s32) __asm__("func_003A7590");
extern "C" s32 func_0058BA2C__0047AC4C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0047AC4C(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = 0;
  lVar2 = func_003A7590__0047AC4C(D_005E2710__0047AC4C,0);
  if (lVar2 != 0) {
    iVar1 = func_003A7590__0047AC4C(D_005E2710__0047AC4C,0);
    auStack_30[0] = *(u32 *)(iVar1 + 0x38);
  }
  func_0058BA2C__0047AC4C(*(u32 *)(param_2 + 0x104),auStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047AC4C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047ACC0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030B168__0047ACDC(void *, M2C_UNK) __asm__("func_0030B168");
extern "C" M2C_UNK func_0030B1E4__0047ACDC(void *) __asm__("func_0030B1E4");
extern "C" M2C_UNK func_0030B3C0__0047ACDC(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_0041D9C0__0047ACDC(s32, s32, s32, s32) __asm__("func_0041D9C0");
extern "C" void *func_00431AF0__0047ACDC(s32, void *, M2C_UNK) __asm__("func_00431AF0");
extern "C" M2C_UNK func_00457AB0__0047ACDC(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__0047ACDC(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0058BA2C__0047ACDC(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_005E2710__0047ACDC __asm__("D_005E2710");
extern "C" s32 D_00608ED0__0047ACDC __asm__("D_00608ED0");

extern "C" s32 func_0047ACDC(s32, void *arg1) {
    f32 sp0;
    s32 sp[1];
    f32 sp4;
    f32 sp8;
    s32 sp10[4];
    s32 temp_16;
    s32 temp_7;
    void *temp_16_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = D_005E2710__0047ACDC + 0xA8;
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_00457AB0__0047ACDC(sp, M2C_FIELD(temp_3, s32 *, -4), -1);
    temp_16_2 = func_00431AF0__0047ACDC(temp_16, sp, 0x81);
    func_00457DD0__0047ACDC(sp, 2);
    sp8 = -999.0f;
    sp0 = -999.0f;
    sp4 = -999.0f;
    if (M2C_FIELD(temp_16_2, u8 *, 0x5A) & 1) {
        func_0030B3C0__0047ACDC(temp_16_2);
    }
    temp_2 = M2C_FIELD(temp_16_2, void **, 0xC);
    M2C_FIELD(temp_2, f32 *, 0x30) = sp0;
    M2C_FIELD(temp_2, f32 *, 0x34) = sp4;
    M2C_FIELD(temp_2, f32 *, 0x38) = sp8;
    func_0030B168__0047ACDC(temp_16_2, 0);
    func_0030B1E4__0047ACDC(temp_16_2);
    temp_3_2 = M2C_FIELD(temp_16_2, void **, 0);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x5C)(temp_16_2 + M2C_FIELD(temp_3_2, s16 *, 0x58));
    temp_7 = M2C_FIELD(temp_16_2, s32 *, 0x38);
    M2C_FIELD(temp_16_2, s32 *, 4) = (s32) (M2C_FIELD(temp_16_2, s32 *, 4) | 0x01000000);
    sp10[0] = temp_7;
    func_0041D9C0__0047ACDC(*M2C_FIELD(arg1, s32 **, 0x108), D_00608ED0__0047ACDC, temp_7, temp_7);
    func_0058BA2C__0047ACDC(M2C_FIELD(arg1, void **, 0x104), sp10, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047ACDC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047AE14(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_0030B168__0047AE30(void *, M2C_UNK) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0047AE30(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__0047AE30(void *) __asm__("func_0030B3C0");
extern "C" void func_003B239C__0047AE30(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0047AE30(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_0041D9C0__0047AE30(s32, s32, s32, s32) __asm__("func_0041D9C0");
extern "C" void *func_00431BD0__0047AE30(s32, M2C_UNK *, void *, M2C_UNK) __asm__("func_00431BD0");
extern "C" void func_00457AB0__0047AE30(M2C_UNK *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0047AE30(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_0058BA2C__0047AE30(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_005E2710__0047AE30 __asm__("D_005E2710");
extern "C" s32 D_00608ED0__0047AE30 __asm__("D_00608ED0");

extern "C" s32 func_0047AE30(s32, void *arg1) {
    f32 sp0;
    s32 sp[8];                                               /* a name: 32 bytes */
    f32 sp4;
    f32 sp8;
    M2C_UNK sp20[4];
    s32 sp30[4];
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_7;
    void *temp_16_3;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_17 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    temp_16 = M2C_FIELD(temp_2, s32 *, 4);
    func_003B239C__0047AE30(sp);
    func_003B2608__0047AE30(sp, temp_16, 0x2C);
    temp_16_2 = D_005E2710__0047AE30 + 0xA8;
    func_00457AB0__0047AE30(sp20, M2C_FIELD(temp_17, s32 *, -8), -1);
    temp_16_3 = func_00431BD0__0047AE30(temp_16_2, sp20, sp, 0x81);
    func_00457DD0__0047AE30(sp20, 2);
    sp8 = -999.0f;
    sp0 = -999.0f;
    sp4 = -999.0f;
    if (M2C_FIELD(temp_16_3, u8 *, 0x5A) & 1) {
        func_0030B3C0__0047AE30(temp_16_3);
    }
    temp_2_2 = M2C_FIELD(temp_16_3, void **, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0x30) = sp0;
    M2C_FIELD(temp_2_2, f32 *, 0x34) = sp4;
    M2C_FIELD(temp_2_2, f32 *, 0x38) = sp8;
    func_0030B168__0047AE30(temp_16_3, 0);
    func_0030B1E4__0047AE30(temp_16_3);
    temp_3 = M2C_FIELD(temp_16_3, void **, 0);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)((void *)temp_16_3 + M2C_FIELD(temp_3, s16 *, 0x58));
    temp_7 = M2C_FIELD(temp_16_3, s32 *, 0x38);
    M2C_FIELD(temp_16_3, s32 *, 4) = (s32) (M2C_FIELD(temp_16_3, s32 *, 4) | 0x01000000);
    sp30[0] = temp_7;
    func_0041D9C0__0047AE30(*M2C_FIELD(arg1, s32 **, 0x108), D_00608ED0__0047AE30, temp_7, temp_7);
    func_0058BA2C__0047AE30(M2C_FIELD(arg1, void **, 0x104), sp30, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047AE30);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047AF94(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00328DC0__0047AFB0(void *, s32, s32) __asm__("func_00328DC0");
extern "C" void func_003B239C__0047AFB0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0047AFB0(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK func_0058BA2C__0047AFB0(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0047AFB0(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20[4];
    s32 temp_16;
    s32 temp_2_2;
    void *temp_2;

    sp20[0] = 0;
    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_2 - 4);
    temp_16 = M2C_FIELD(temp_2, s32 *, -4);
    func_003B239C__0047AFB0(sp);
    func_003B2608__0047AFB0(sp, temp_16, 0x2C);
    temp_2_2 = func_00328DC0__0047AFB0(sp, 0x1F, 1);
    if (temp_2_2 != 0) {
        sp20[0] = M2C_FIELD(temp_2_2, s32 *, 0x38);
    }
    func_0058BA2C__0047AFB0(M2C_FIELD(arg1, void **, 0x104), sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047AFB0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B050(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00328DC0__0047B06C(void *, s32, s32) __asm__("func_00328DC0");
extern "C" void func_003B239C__0047B06C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0047B06C(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK func_0058BA2C__0047B06C(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0047B06C(s32 arg0, void *arg1) {
    s64 sp[4];
    f32 sp20;
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    sp20 = 0.0f;
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_2 - 4);
    temp_16 = M2C_FIELD(temp_2, s32 *, -4);
    func_003B239C__0047B06C(sp);
    func_003B2608__0047B06C(sp, temp_16, 0x2C);
    if (func_00328DC0__0047B06C(sp, 0x1F, 1) != 0) {
        sp20 = 1.0f;
    } else {
        sp20 = 0.0f;
    }
    func_0058BA2C__0047B06C(M2C_FIELD(arg1, void **, 0x104), &sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B118(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0047B134 {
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
extern "C" int D_00608ED0__0047B134 __asm__("D_00608ED0");
extern "C" int D_005E2710__0047B134 __asm__("D_005E2710");
extern "C" s32 func_0040FCB8__0047B134(void *) __asm__("func_0040FCB8");
extern "C" void func_0041DA80__0047B134(void *, s32, s32) __asm__("func_0041DA80");
extern "C" void func_00431CF0__0047B134(s32, s32) __asm__("func_00431CF0");

extern "C" s32 func_0047B134(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  
  lVar2 = (s32)D_00608ED0__0047B134;
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar3 = (void *)(iVar1 + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  func_0041DA80__0047B134((void *)**(u32 **)((int)param_2 + 0x108),lVar2,(s32)*(int *)(iVar1 + -4));
  lVar2 = func_0040FCB8__0047B134(pvVar3);
  if (lVar2 != 0) {
    func_00431CF0__0047B134((s32)(D_005E2710__0047B134 + 0xa8),lVar2);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047B134);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B19C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0047B1B8 {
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
extern "C" s32 func_0040FCB8__0047B1B8(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_0058BA2C__0047B1B8(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_0047B1B8(s64 param_1,int param_2) {
  u32 uVar1;
  int *piVar2;
  int iVar3;
  s64 lVar4;
  void *pvVar5;
  u32 *puVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x4);
  
  puVar6 = &uStack_30;
  pvVar5 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar5;
  lVar4 = func_0040FCB8__0047B1B8(pvVar5);
  if (lVar4 == 0) {
    uStack_30 = 0;
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  else {
    auStack_2c[0] = 0;
    puVar6 = auStack_2c;
    piVar2 = (int *)lVar4;
    lVar4 = (**(code__0047B1B8 **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208));
    if (lVar4 == 0) {
      uVar1 = *(u32 *)(param_2 + 0x104);
    }
    else {
      piVar2 = (int *)(**(code__0047B1B8 **)(*piVar2 + 0x214))((int)piVar2 + (int)*(short *)(*piVar2 + 0x210))
      ;
      iVar3 = (**(code__0047B1B8 **)(*piVar2 + 0xb4))((int)piVar2 + (int)*(short *)(*piVar2 + 0xb0));
      auStack_2c[0] = *(u32 *)(iVar3 + 0x38);
      uVar1 = *(u32 *)(param_2 + 0x104);
    }
  }
  func_0058BA2C__0047B1B8(uVar1,puVar6,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047B1B8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B28C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__0047B2A8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047B2A8(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047B2A8(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xA4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) != 0) {
        if (!(M2C_FIELD(temp_2, s32 *, 4) & 0x40000000)) {
            temp_2_2 = M2C_FIELD(temp_2, void **, 0);
            M2C_FIELD(temp_2_2, void (**)(s32, M2C_UNK), 0x374)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x370), 1);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B328(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__0047B344(s32) __asm__("func_0040FCB8");

struct func_0047B344_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0047B344_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void f(s32, s32); };
extern "C" s32 func_0047B344(s32, void *arg1) {
    s32 temp_4;
    void **temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047B344(temp_4);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (((func_0047B344_V1 *)temp_2)->f() != 0) {
        temp_2_2 = *temp_2;
        ((func_0047B344_V2 *)temp_2)->f(0, 1);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B3B4(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__0047B3D0(s32) __asm__("func_0040FCB8");

struct func_0047B3D0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_0047B3D0_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void f(s32, s32); };
extern "C" s32 func_0047B3D0(s32, void *arg1) {
    s32 temp_4;
    void **temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047B3D0(temp_4);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (((func_0047B3D0_V1 *)temp_2)->f() != 0) {
        temp_2_2 = *temp_2;
        ((func_0047B3D0_V2 *)temp_2)->f(1, 1);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B440(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00314A98__0047B45C(void *, s32) __asm__("func_00314A98");
extern "C" s32 func_0040FCB8__0047B45C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047B45C(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_16 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_16 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047B45C(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_2_2 = func_0040FCB8__0047B45C(temp_16 - 4);
    if (temp_2_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_3_2 = M2C_FIELD(temp_2_2, void **, 0);
            if (M2C_FIELD(temp_3_2, s32 (**)(s32), 0xAC)(temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0xA8)) != 0) {
                func_00314A98__0047B45C((void *) temp_2, M2C_FIELD(temp_2_2, s32 *, 0x38));
            }
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B4F8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00314DEC__0047B514(void *, s32) __asm__("func_00314DEC");
extern "C" s32 func_0040FCB8__0047B514(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047B514(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_16 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_16 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047B514(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_2_2 = func_0040FCB8__0047B514(temp_16 - 4);
    if (temp_2_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_3_2 = M2C_FIELD(temp_2_2, void **, 0);
            if (M2C_FIELD(temp_3_2, s32 (**)(s32), 0xAC)(temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0xA8)) != 0) {
                func_00314DEC__0047B514((void *) temp_2, M2C_FIELD(temp_2_2, s32 *, 0x38));
            }
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B5B0(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__0047B5CC(s32) __asm__("func_0040FCB8");

struct func_0047B5CC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
struct func_0047B5CC_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void f(s32); };
extern "C" s32 func_0047B5CC(s32, void *arg1) {
    s32 temp_4;
    void **temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0047B5CC(temp_4);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = *temp_2;
    if (((func_0047B5CC_V1 *)temp_2)->f() != 0) {
        temp_2_2 = *temp_2;
        ((func_0047B5CC_V2 *)temp_2)->f(1);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B638(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__0047B654(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0047B654(s32, void *arg1) {
    void **temp_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047B654(temp_17);
    if (temp_2 == NULL) return 1;
    {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xAC)((char *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
            temp_2_2 = *temp_2;
            M2C_FIELD(temp_2_2, void (**)(void *, s32), 0x4EC)((char *)temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x4E8), (s32) M2C_FIELD(temp_17, f32 *, 4));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B6D8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 289/289 seeds, cover 1.00; arm 24/24 states, cover 0.68 */
extern "C" void *func_0040FCB8__0047B6F4(void *) __asm__("func_0040FCB8");
extern "C" void *func_003108AC__0047B6F4(void *) __asm__("func_003108AC");
extern "C" void func_0030AD58__0047B6F4(void *) __asm__("func_0030AD58");
extern "C" void *func_003E6000__0047B6F4(void *, void *, void *) __asm__("func_003E6000");
extern "C" void func_0058BA2C__0047B6F4(void *, f32 *, s32) __asm__("func_0058BA2C");
extern "C" u8 *D_005E2710__0047B6F4 __asm__("D_005E2710");

extern "C" s32 func_0047B6F4(void *a0, u8 *a1) {
    u8 *sp = *(u8 **)(a1 + 0x104) - 4;
    *(u8 **)(a1 + 0x104) = sp;
    u8 *ent = (u8 *)func_0040FCB8__0047B6F4(sp);
    f32 out;
    if (ent == 0) {
        out = 1.0f;
    } else {
        u8 *vt = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(vt + 0xAC)))(ent + *(s16 *)(vt + 0xA8)) == 0) {
            out = -1.0f;
        } else {
            void *r = func_003108AC__0047B6F4(ent);
            void *mgr = *(void **)(D_005E2710__0047B6F4 + 0x1C4);
            if ((*(u32 *)(ent + 8) & 0x10000000u) != 0) {
                func_0030AD58__0047B6F4(ent);
            }
            u8 *found = (u8 *)func_003E6000__0047B6F4(mgr, *(u8 **)(ent + 0x30) + 0x30, r);
            out = (found != 0) ? (f32)(*(s32 *)(found + 0xD0)) : -1.0f;
        }
    }
    func_0058BA2C__0047B6F4(*(void **)(a1 + 0x104), &out, 4);
    *(u8 **)(a1 + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047B6F4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B808(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E20C0;
extern "C" s32 func_0038AB08__0047B824(void *, s32) __asm__("func_0038AB08");
extern "C" s32 func_0058BA2C__0047B824(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0047B824(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -4;
  lVar2 = func_0038AB08__0047B824(*(u32 *)(D_005E20C0 + 0x68),*(u32 *)(iVar1 + -4));
  if (lVar2 != 0) {
    *(float *)&auStack_20[0] = 1.0f;
  }
  else {
    auStack_20[0] = 0;
  }
  func_0058BA2C__0047B824(*(u32 *)(param_2 + 0x104),auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B8A0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0038AB08__0047B8BC(void *, s32) __asm__("func_0038AB08");
extern "C" M2C_UNK func_0058BA2C__0047B8BC(void *, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_005E20C0__0047B8BC __asm__("D_005E20C0");

extern "C" s32 func_0047B8BC(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    M2C_FIELD(sp, s32 *, 0) = func_0038AB08__0047B8BC(M2C_FIELD(D_005E20C0__0047B8BC, void **, 0x68), M2C_FIELD(temp_4, s32 *, -4));
    func_0058BA2C__0047B8BC(M2C_FIELD(arg1, void **, 0x104), sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B920(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0047B93C(...);
extern "C" s32 func_0040FCB8__0047B93C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__0047B93C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0047B93C(s32 param_1,void *param_2) {
  u32 uVar1;
  s32 lVar2;
  void *pvVar3;
  int *piVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x0);
  
  afStack_30[0] = 0.0;
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__0047B93C(pvVar3);
  if (lVar2 == 0) {
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar4 = (int *)lVar2;
    lVar2 = (**(code_0047B93C **)(*piVar4 + 0xac))((int)piVar4 + (int)*(short *)(*piVar4 + 0xa8));
    if (lVar2 == 0) {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      uVar1 = *(u32 *)((int)param_2 + 0x104);
      afStack_30[0] = (float)(int)*(short *)((int)piVar4 + 0xae);
    }
  }
  func_0058BA2C__0047B93C(uVar1,afStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478F24", func_0047B93C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047B9E0(void) {
    func_0041C22C();
}
