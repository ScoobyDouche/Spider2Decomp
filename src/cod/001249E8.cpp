#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 112/112 seeds, cover 1.00 */
/* ghidra */
struct code_001249E8 {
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

extern "C" void func_001249E8(void *param_1,void *param_2,void *param_3,void *param_4) {
  int iVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  u32 &uStack_24 = *(u32 *)(_frame + 0xC);
  u32 &uStack_20 = *(u32 *)(_frame + 0x10);
  u32 &uStack_1c = *(u32 *)(_frame + 0x14);
  u32 &uStack_18 = *(u32 *)(_frame + 0x18);
  u32 &uStack_14 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_10 = *(u32 *)(_frame + 0x20);
  
  for (iVar1 = 1; iVar1 != -1; iVar1 = iVar1 + -1) {
  }
  switch(*(u32 *)((int)param_1 + 0x70)) {
  case 0:
    return;
  case 1:
    uStack_2c = *(u32 *)((int)param_2 + 4);
    uStack_28 = *(u32 *)((int)param_2 + 8);
    uStack_20 = *(u32 *)((int)param_4 + 4);
    uStack_1c = *(u32 *)((int)param_4 + 8);
    uStack_14 = *(u32 *)((int)param_3 + 4);
    uStack_10 = *(u32 *)((int)param_3 + 8);
    uStack_30 = *(u32 *)param_2;
    uStack_24 = *(u32 *)param_4;
    uStack_18 = *(u32 *)param_3;
    break;
  case 2:
    uStack_2c = *(u32 *)((int)param_3 + 4);
    uStack_28 = *(u32 *)((int)param_3 + 8);
    uStack_20 = *(u32 *)((int)param_2 + 4);
    uStack_1c = *(u32 *)((int)param_2 + 8);
    uStack_14 = *(u32 *)((int)param_4 + 4);
    uStack_10 = *(u32 *)((int)param_4 + 8);
    uStack_30 = *(u32 *)param_3;
    uStack_24 = *(u32 *)param_2;
    uStack_18 = *(u32 *)param_4;
    break;
  case 3:
    uStack_2c = *(u32 *)((int)param_3 + 4);
    uStack_28 = *(u32 *)((int)param_3 + 8);
    uStack_20 = *(u32 *)((int)param_4 + 4);
    uStack_1c = *(u32 *)((int)param_4 + 8);
    uStack_14 = *(u32 *)((int)param_2 + 4);
    uStack_10 = *(u32 *)((int)param_2 + 8);
    uStack_30 = *(u32 *)param_3;
    uStack_24 = *(u32 *)param_4;
    goto LAB_00124af8;
  case 4:
    uStack_2c = *(u32 *)((int)param_4 + 4);
    uStack_28 = *(u32 *)((int)param_4 + 8);
    uStack_20 = *(u32 *)((int)param_2 + 4);
    uStack_1c = *(u32 *)((int)param_2 + 8);
    uStack_14 = *(u32 *)((int)param_3 + 4);
    uStack_10 = *(u32 *)((int)param_3 + 8);
    uStack_30 = *(u32 *)param_4;
    uStack_24 = *(u32 *)param_2;
    uStack_18 = *(u32 *)param_3;
    break;
  case 5:
    uStack_2c = *(u32 *)((int)param_4 + 4);
    uStack_28 = *(u32 *)((int)param_4 + 8);
    uStack_20 = *(u32 *)((int)param_3 + 4);
    uStack_1c = *(u32 *)((int)param_3 + 8);
    uStack_14 = *(u32 *)((int)param_2 + 4);
    uStack_10 = *(u32 *)((int)param_2 + 8);
    uStack_30 = *(u32 *)param_4;
    uStack_24 = *(u32 *)param_3;
LAB_00124af8:
    uStack_18 = *(u32 *)param_2;
  }
  *(u32 *)param_2 = uStack_30;
  *(u32 *)((int)param_2 + 8) = uStack_28;
  *(u32 *)((int)param_2 + 4) = uStack_2c;
  *(u32 *)param_3 = uStack_24;
  *(u32 *)((int)param_3 + 8) = uStack_1c;
  *(u32 *)((int)param_3 + 4) = uStack_20;
  *(u32 *)param_4 = uStack_18;
  *(u32 *)((int)param_4 + 8) = uStack_10;
  *(u32 *)((int)param_4 + 4) = uStack_14;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_001249E8);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: the virtual call returns a float (was read as an int) */
/* equivalent: eq 30/30 seeds, cover 0.79 */
/* ghidra */
struct code_00124B70 {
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
extern "C" float D_00626DD8__00124B70 __asm__("D_00626DD8");
extern "C" u32 D_00680D28__00124B70 __asm__("D_00680D28");
extern "C" u32 D_00680D30__00124B70 __asm__("D_00680D30");
extern "C" u32 D_00680D2C__00124B70 __asm__("D_00680D2C");
extern "C" float D_00626DDC__00124B70 __asm__("D_00626DDC");
extern "C" void func_0030AD58__00124B70(void *) __asm__("func_0030AD58");
extern "C" void func_0030D28C__00124B70(void *, void *, void *, void *) __asm__("func_0030D28C");
extern "C" f32 func_00322BD0__00124B70(void *, s32, void *, void *) __asm__("func_00322BD0");

extern "C" s32 func_00124B70(void *param_1,void *param_2,void *param_3,float param_4) {
  void *pvVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  u32 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_70 = *(float *)(_frame + 0x0);
  float &fStack_6c = *(float *)(_frame + 0x4);
  float &fStack_68 = *(float *)(_frame + 0x8);
  u32 &uStack_60 = *(u32 *)(_frame + 0x10);
  u32 &uStack_5c = *(u32 *)(_frame + 0x14);
  u32 &uStack_58 = *(u32 *)(_frame + 0x18);
  u32 &uStack_50 = *(u32 *)(_frame + 0x20);
  u32 &uStack_4c = *(u32 *)(_frame + 0x24);
  u32 &uStack_48 = *(u32 *)(_frame + 0x28);
  u32 &uStack_40 = *(u32 *)(_frame + 0x30);
  u32 &uStack_3c = *(u32 *)(_frame + 0x34);
  u32 &uStack_38 = *(u32 *)(_frame + 0x38);
  
  fVar6 = D_00626DD8__00124B70;
  if (param_3 != (void *)0x0) {
    lVar4 = (**(code_00124B70 **)(*(int *)((int)param_1 + 0x7c) + 0x44))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x7c) + 0x40));
    if (lVar4 == 0) {
      pvVar1 = *(void **)((int)param_1 + 0x68);
      goto LAB_00124c70;
    }
    lVar4 = (**(code_00124B70 **)(*(int *)((int)param_1 + 0x7c) + 0x4c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x7c) + 0x48));
    if (lVar4 != 0) {
      pvVar1 = *(void **)((int)param_1 + 0x68);
      goto LAB_00124c70;
    }
    lVar4 = (**(code_00124B70 **)(*(int *)param_3 + 0xac))
                      ((int)param_3 + (int)*(short *)(*(int *)param_3 + 0xa8));
    if (lVar4 == 0) {
      pvVar1 = *(void **)((int)param_1 + 0x68);
      goto LAB_00124c70;
    }
    lVar4 = (**(code_00124B70 **)(*(int *)param_3 + 0x20c))
                      ((int)param_3 + (int)*(short *)(*(int *)param_3 + 0x208));
    if (lVar4 == 0) {
      pvVar1 = *(void **)((int)param_1 + 0x68);
      goto LAB_00124c70;
    }
    iVar3 = **(int **)((int)param_1 + 0x50);
    pvVar1 = (void *)(**(code_00124B70 **)(iVar3 + 0x21c))
                               ((int)*(int **)((int)param_1 + 0x50) + (int)*(short *)(iVar3 + 0x218)
                               );
    if (param_3 == pvVar1) {
      pvVar1 = *(void **)((int)param_1 + 0x68);
      goto LAB_00124c70;
    }
    piVar2 = (int *)(**(code_00124B70 **)(*(int *)param_3 + 0x214))
                              ((int)param_3 + (int)*(short *)(*(int *)param_3 + 0x210));
    fVar6 = (**(float (**)(int))(*piVar2 + 0x39c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x398));
  }
  pvVar1 = *(void **)((int)param_1 + 0x68);
LAB_00124c70:
  if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
    iVar3 = *(int *)((int)pvVar1 + 0x30);
  }
  else {
    func_0030AD58__00124B70(pvVar1);
    iVar3 = *(int *)((int)pvVar1 + 0x30);
  }
  fStack_68 = *(float *)((int)param_2 + 8) - *(float *)(iVar3 + 0x38);
  fStack_70 = *(float *)param_2 - *(float *)(iVar3 + 0x30);
  fStack_6c = *(float *)((int)param_2 + 4) - *(float *)(iVar3 + 0x34);
  fVar7 = *(float *)((int)param_1 + 0x54) + param_4;
  fVar8 = fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70;
  if (fVar8 < fVar7 * fVar7) {
    lVar4 = 1;
  }
  else {
    fVar7 = (*(float *)((int)param_1 + 0x58) + param_4) * fVar6;
    lVar4 = 0;
    if (fVar8 <= fVar7 * fVar7) {
      puVar5 = &uStack_50;
      uStack_40 = D_00680D28__00124B70;
      uStack_60 = D_00680D28__00124B70;
      uStack_50 = D_00680D28__00124B70;
      uStack_3c = D_00680D2C__00124B70;
      uStack_38 = D_00680D30__00124B70;
      uStack_5c = D_00680D2C__00124B70;
      uStack_58 = D_00680D30__00124B70;
      uStack_4c = D_00680D2C__00124B70;
      uStack_48 = D_00680D30__00124B70;
      func_0030D28C__00124B70(*(void **)((int)param_1 + 0x68),&uStack_60,puVar5,&uStack_40);
      (**(code_00124B70 **)(*(int *)((int)param_1 + 0x7c) + 0x34))
                ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x7c) + 0x30),&uStack_60,
                 (s32)(int)puVar5,&uStack_40);
      fVar7 = func_00322BD0__00124B70(&uStack_60,(s32)(int)puVar5,&uStack_40,&fStack_70);
      if (D_00626DD8__00124B70 < fVar6) {
        fVar6 = D_00626DD8__00124B70;
      }
      lVar4 = 1;
      if (*(float *)((int)param_1 + 0x5c) * (fVar6 * D_00626DDC__00124B70 + D_00626DDC__00124B70) * D_00626DDC__00124B70 <
          M2C_ABS(fVar7)) {
        lVar4 = 0;
      }
    }
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124B70);
#endif

/* m2c --context */
extern "C" s32 func_00124B70__00124E14(void *, void *, void *, f32) __asm__("func_00124B70");
extern "C" void func_0030AD58__00124E14(void *) __asm__("func_0030AD58");
extern "C" s32 func_00124E14(s32 arg0, void *arg1, f32 fparg0) {
    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 4) & 0x200)) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00124E14(arg1);
        }
        return func_00124B70__00124E14((void *) arg0, M2C_FIELD(arg1, s32 *, 0x30) + 0x30, arg1, fparg0);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00124E9C(...);
extern "C" int D_005E2710__00124E9C __asm__("D_005E2710");
extern "C" s32 func_00107078__00124E9C(void *) __asm__("func_00107078");
extern "C" s32 func_00124FD8__00124E9C(void *) __asm__("func_00124FD8");
extern "C" s32 func_0030AD58__00124E9C(s32) __asm__("func_0030AD58");
extern "C" s32 * func_003E6000__00124E9C(void *, void *, void *) __asm__("func_003E6000");

extern "C" u32 func_00124E9C(float param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u8 bVar2;
  int iVar3;
  u32 uVar4;
  s32 lVar5;
  int iVar6;
  float fVar7;
  
  iVar6 = (int)param_2;
  *(u8 *)(iVar6 + 0x74) = 0;
  if (-1 < *(char *)(iVar6 + 0x24)) {
    fVar7 = *(float *)(iVar6 + 0x3c) - *(float *)(iVar6 + 0x40) * param_1;
    *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x44) + param_1;
    *(float *)(iVar6 + 0x3c) = fVar7;
    if (fVar7 < 0.0f) {
      *(u32 *)(iVar6 + 0x3c) = 0;
    }
    if (0.0f < *(float *)(iVar6 + 0x3c)) {
      if ((*(float *)(iVar6 + 0x48) < 0.0f) || (*(float *)(iVar6 + 0x44) <= *(float *)(iVar6 + 0x48))
         ) goto LAB_00124f3c;
      bVar2 = *(u8 *)(iVar6 + 0x24);
    }
    else {
      bVar2 = *(u8 *)(iVar6 + 0x24);
    }
    *(u32 *)(iVar6 + 0x3c) = 0;
    *(u8 *)(iVar6 + 0x24) = bVar2 | 0x80;
  }
LAB_00124f3c:
  if (param_3 == 0) {
    return 0;
  }
  *(int *)(iVar6 + 0x68) = *(int *)(iVar6 + 100);
  if (*(int *)(iVar6 + 100) != 0) {
    iVar3 = func_00124FD8__00124E9C(param_2);
    iVar1 = *(int *)(iVar6 + 0x68);
    if (iVar1 != iVar3) {
      uVar4 = *(u32 *)(D_005E2710__00124E9C + 0x1c4);
      if ((*(u32 *)(iVar1 + 8) & 0x10000000) != 0) {
        func_0030AD58__00124E9C(iVar1);
      }
      lVar5 = func_003E6000__00124E9C(uVar4,*(int *)(iVar1 + 0x30) + 0x30,0);
      if (lVar5 == 0) goto LAB_00124fb0;
    }
    lVar5 = func_00107078__00124E9C(*(u32 *)(iVar6 + 0x50));
    if (lVar5 != 0) {
      return 1;
    }
  }
LAB_00124fb0:
  uVar4 = func_00124FD8__00124E9C(param_2);
  *(u32 *)(iVar6 + 0x68) = uVar4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124E9C);
#endif

struct Unk00124FD8_0;
struct Unk00124FD8_1;
struct Unk00124FD8_0 {
    char pad0[0x4];
    int f4;
};
struct Unk00124FD8_1 {
    char pad0[0x50];
    Unk00124FD8_0* f50;
};

extern "C" int func_00124FD8(Unk00124FD8_1* a4) {
    return a4->f50->f4;
}

extern "C" void func_00124FE4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00124FD8__00124FEC(void *) __asm__("func_00124FD8");
extern "C" void func_0030AD58__00124FEC(void *) __asm__("func_0030AD58");
extern "C" void func_003B23C4__00124FEC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0040FCB8__00124FEC(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00124FEC(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_18;
    void *temp_16;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_4;

    if ((((u64) M2C_FIELD(arg0, u8 *, 0x24) >> 7) != 0) || (M2C_FIELD(arg0, f32 *, 0x3C) <= M2C_FIELD(arg1, f32 *, 0x3C))) {
        if (M2C_FIELD(arg0, f32 *, 0x60) <= M2C_FIELD(arg1, f32 *, 0x3C)) {
            temp_17 = M2C_FIELD(arg0, void **, 0x7C);
            temp_18 = arg1 + 0x2C;
            temp_17_2 = temp_17 + 0x58;
            temp_16 = arg0 + M2C_FIELD(temp_17, s16 *, 0x58);
            if (M2C_FIELD(temp_17_2, s32 (**)(void *, void *, s32, f32), 4)(temp_16, temp_18, func_0040FCB8__00124FEC(arg1 + 0x28), M2C_FIELD(arg1, f32 *, 0x38)) != 0) {
                var_18 = 1;
                if ((((u64) M2C_FIELD(arg0, u8 *, 0x24) >> 7) == 0) && (M2C_FIELD(arg1, f32 *, 0x3C) == M2C_FIELD(arg0, f32 *, 0x3C))) {
                    temp_2 = func_00124FD8__00124FEC(arg0);
                    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                        func_0030AD58__00124FEC(temp_2);
                    }
                    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
                    temp_3 = arg0 + 0x2C;
                    temp_2_3 = temp_2_2 + 0x30;
                    temp_f2 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
                    temp_f1 = M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
                    temp_f0 = M2C_FIELD(arg0, f32 *, 0x2C) - M2C_FIELD(temp_2_2, f32 *, 0x30);
                    temp_2_4 = func_00124FD8__00124FEC(arg0);
                    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                        func_0030AD58__00124FEC(temp_2_4);
                    }
                    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
                    temp_f2_2 = M2C_FIELD(arg1, f32 *, 0x2C) - M2C_FIELD(temp_2_5, f32 *, 0x30);
                    temp_2_6 = temp_2_5 + 0x30;
                    temp_f0_2 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_6, f32 *, 4);
                    temp_f1_2 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_6, f32 *, 8);
                    spv0.x = temp_f0;
                    spv0.y = temp_f1;
                    spv0.z = temp_f2;
                    spv0.x = temp_f2_2;
                    spv0.y = temp_f0_2;
                    spv0.z = temp_f1_2;
                    if (((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2)) < ((temp_f2_2 * temp_f2_2) + (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2))) {
                        var_18 = 0;
                    }
                }
                temp_4 = arg0 + 0x2C;
                if (var_18 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
                    M2C_FIELD(arg0, u8 *, 0x24) = (u8) M2C_FIELD(arg1, u8 *, 0x24);
                    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0x2C);
                    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_18, f32 *, 4);
                    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_18, f32 *, 8);
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
                    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x3C);
                    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0x38);
                    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg1, f32 *, 0x40);
                    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(arg1, f32 *, 0x44);
                    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x48);
                    if (arg1 != arg0) {
                        func_003B23C4__00124FEC(arg0, arg1);
                    }
                    if (M2C_FIELD(arg0, f32 *, 0x40) <= 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x40) = 25.0f;
                    }
                    M2C_FIELD(arg0, s8 *, 0x74) = 1;
                    return 1;
                }
                goto block_18;
            }
            
            return 0;
        }
block_18:
        
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124FEC);
#endif

extern "C" void func_0012526C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00124FD8__00125274(void *) __asm__("func_00124FD8");
extern "C" s32 func_00324558__00125274(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__00125274(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00125274(void *, void *) __asm__("func_003B23C4");
extern "C" s32 D_005DF0D8__00125274 __asm__("D_005DF0D8");
extern "C" s64 D_00680AF0__00125274 __asm__("D_00680AF0");
extern "C" s64 D_00680E60__00125274 __asm__("D_00680E60");

extern "C" void func_00125274(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_6;
    u32 var_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    M2C_FIELD(arg0, M2C_UNK *, 0x54) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg4, void **, 4), M2C_UNK *, 0));
    temp_3 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_3 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x58) = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 4));
    temp_4 = M2C_FIELD(arg4, void **, 4);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_4 + 4);
    M2C_FIELD(arg0, M2C_UNK *, 0x5C) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 4);
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) | 0x80);
    if (D_005DF0D8__00125274 != 0) {
        goto block_4;
    }
    func_003B239C__00125274(&D_00680AF0__00125274);
    if (&D_00680E60__00125274 == &D_00680AF0__00125274) {
        goto block_3;
    }
    func_003B23C4__00125274(&D_00680AF0__00125274, &D_00680E60__00125274);
block_3:
    D_005DF0D8__00125274 = 1;
block_4:
    temp_3_2 = M2C_FIELD(arg4, void **, 4);
    var_6 = &D_00680E60__00125274;
    var_5 = 0;
    var_4 = &D_00680AF0__00125274;
    M2C_UCOPY(&D_00680AF0__00125274, 0, temp_3_2, 0, 32);
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 0x20);
loop_5:
    var_5 += 1;
    if (*var_4 != *var_6) {
        goto block_11;
    }
    var_6 += 1;
    var_4 += 1;
    if (var_5 < 4U) {
        goto loop_5;
    }
    var_2 = 1;
block_8:
    if ((var_2 ^ 1) == 0) {
        goto block_12;
    }
    if (!(M2C_FIELD(func_00124FD8__00125274(arg0), s32 *, 4) & 4)) {
        goto block_12;
    }
    var_2_2 = func_00324558__00125274(func_00124FD8__00125274(arg0), (s32) &D_00680AF0__00125274, 1);
    goto block_13;
block_11:
    var_2 = 0;
    goto block_8;
block_12:
    var_2_2 = func_00124FD8__00125274(arg0);
block_13:
    M2C_FIELD(arg0, s32 *, 0x68) = var_2_2;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = var_2_2;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125274);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_0012484C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0012484C__00125454(void *, s32) __asm__("func_0012484C");
extern "C" M2C_UNK D_00627930__00125454 __asm__("D_00627930");

extern "C" void *func_00125454(void *arg0, s32 arg1) {
    func_0012484C__00125454(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 2.0943952f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.7853982f;
    M2C_FIELD(arg0, f32 *, 0x54) = 1.5f;
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__00125454;
    M2C_FIELD(arg0, f32 *, 0x58) = 20.0f;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125454);
#endif

extern "C" M2C_UNK func_001249B8__001254CC(void *, s32) __asm__("func_001249B8");
extern "C" M2C_UNK D_00627930__001254CC __asm__("D_00627930");

extern "C" void func_001254CC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__001254CC;
    func_001249B8__001254CC(arg0, arg1);
}

extern "C" void func_001254F4(void) {
}
