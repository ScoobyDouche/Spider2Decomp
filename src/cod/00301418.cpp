#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301418);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00301594(...);
extern "C" u32 D_006852C8__00301594 __asm__("D_006852C8");
extern "C" u32 D_006852CC__00301594 __asm__("D_006852CC");
extern "C" u32 D_00648058__00301594 __asm__("D_00648058");
extern "C" u32 D_0064805C__00301594 __asm__("D_0064805C");
extern "C" u32 D_006852D0__00301594 __asm__("D_006852D0");
extern "C" u32 D_00648060__00301594 __asm__("D_00648060");
extern "C" void func_00302F3C__00301594(s32) __asm__("func_00302F3C");

extern "C" void func_00301594(int param_1,s32 param_2,u32 param_3,s32 param_4,int param_5) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  int iVar5;
  
  *(u32 *)(param_1 + 4) = param_3;
  *(u8 *)(param_1 + 8) = 0;
  *(u32 *)(param_1 + 0xc) = **(u32 **)(param_5 + 4);
  *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 4;
  func_00302F3C__00301594((s32)param_1);
  *(u32 *)(param_1 + 0x14c) = 0;
  *(u32 *)(param_1 + 0x150) = 0;
  *(u32 *)(param_1 + 0x20) = D_006852C8__00301594;
  uVar1 = D_00648058__00301594;
  *(u32 *)(param_1 + 0x24) = D_006852CC__00301594;
  uVar3 = D_00648060__00301594;
  uVar2 = D_0064805C__00301594;
  *(u32 *)(param_1 + 0x28) = D_006852D0__00301594;
  iVar5 = 4;
  puVar4 = (u32 *)(param_1 + 0xfc);
  *(u32 *)(param_1 + 0x2c) = D_006852C8__00301594;
  *(u32 *)(param_1 + 0x30) = D_006852CC__00301594;
  *(u32 *)(param_1 + 0x34) = D_006852D0__00301594;
  *(u32 *)(param_1 + 0x38) = D_006852C8__00301594;
  *(u32 *)(param_1 + 0x3c) = D_006852CC__00301594;
  *(u32 *)(param_1 + 0x40) = D_006852D0__00301594;
  *(u32 *)(param_1 + 0x44) = D_006852C8__00301594;
  *(u32 *)(param_1 + 0x48) = D_006852CC__00301594;
  *(u32 *)(param_1 + 0x4c) = D_006852D0__00301594;
  *(u32 *)(param_1 + 0x50) = D_006852C8__00301594;
  *(u32 *)(param_1 + 0x54) = D_006852CC__00301594;
  *(u32 *)(param_1 + 0x58) = D_006852D0__00301594;
  *(u32 *)(param_1 + 0x5c) = D_006852C8__00301594;
  *(u32 *)(param_1 + 0x60) = D_006852CC__00301594;
  *(u32 *)(param_1 + 100) = D_006852D0__00301594;
  *(u32 *)(param_1 + 0x90) = uVar1;
  *(u32 *)(param_1 + 0x94) = uVar2;
  *(u32 *)(param_1 + 0x7c) = 0xffffffff;
  *(u32 *)(param_1 + 0xd0) = 0;
  *(u32 *)(param_1 + 0x78) = 0;
  *(u32 *)(param_1 + 0x9c) = D_006852C8__00301594;
  *(u32 *)(param_1 + 0xa0) = D_006852CC__00301594;
  *(u32 *)(param_1 + 0xa4) = D_006852D0__00301594;
  *(u32 *)(param_1 + 0xa8) = D_006852C8__00301594;
  *(u32 *)(param_1 + 0xac) = D_006852CC__00301594;
  *(u32 *)(param_1 + 0xb0) = D_006852D0__00301594;
  *(u32 *)(param_1 + 0xb4) = 0;
  *(u32 *)(param_1 + 0xb8) = 0;
  *(u32 *)(param_1 + 0xd4) = 0;
  *(u32 *)(param_1 + 0xd8) = 0;
  *(u32 *)(param_1 + 0xdc) = D_006852C8__00301594;
  *(u32 *)(param_1 + 0xe0) = D_006852CC__00301594;
  *(u32 *)(param_1 + 0xe4) = D_006852D0__00301594;
  *(u32 *)(param_1 + 0xc0) = uVar3;
  *(u32 *)(param_1 + 0xe8) = 0;
  do {
    *puVar4 = 0;
    iVar5 = iVar5 + -1;
    puVar4 = puVar4 + -1;
  } while (-1 < iVar5);
  *(u32 *)(param_1 + 0x120) = 0;
  *(u8 *)(param_1 + 0x130) = 0;
  uVar1 = D_0064805C__00301594;
  *(u32 *)(param_1 + 0x148) = 0;
  *(u32 *)(param_1 + 200) = uVar1;
  *(u32 *)(param_1 + 0x98) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301594);
#endif

/* m2c --context */
extern "C" s32 *func_00301784(void *arg0) {
    void *temp_3;
    void *temp_5;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_3 = arg0 + 4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_5 = arg0 + 0x10;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    return (s32 *) arg0;
}

extern "C" void func_003017C8(void *arg0, u32 arg1) {
    if (arg1 < 0xAU) {
        M2C_FIELD(arg0, u32 *, 0x2C) = arg1;
    }
}

struct X_003017DC { s32 a; s32 f4; s32 f8; char pad[0x30]; X_003017DC *parent; };
extern "C" X_003017DC *func_0040FCB8__003017DC(s32) __asm__("func_0040FCB8");
extern "C" X_003017DC *func_0030B618__003017DC(X_003017DC *) __asm__("func_0030B618");
extern "C" s32 func_003017DC(s32 arg0) {
    X_003017DC *r = func_0040FCB8__003017DC(arg0);
    if (!r) return 0;
    X_003017DC *p = r;
    do {
        if (p->f8 & 0x800000) return 1;
        if (p->f4 & 0x8000) p = func_0030B618__003017DC(p);
        else p = p->parent;
    } while (p);
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 55/55 seeds, cover 1.00 */
/* ghidra */
struct code_0030184C {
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
extern "C" float D_00648064__0030184C __asm__("D_00648064");
extern "C" void func_0030AD58__0030184C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0030184C(void *) __asm__("func_0040FCB8");
extern "C" void * func_00449180__0030184C(void *, void *, void *) __asm__("func_00449180");

extern "C" s32 func_0030184C(void *param_1,void *param_2,void *param_3) {
  s32 lVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  
  if (*(char *)((int)param_2 + 0x30) == '\0') {
    *(u32 *)param_1 = *(u32 *)param_3;
    *(u32 *)((int)param_1 + 4) = *(u32 *)((int)param_3 + 4);
    *(u32 *)((int)param_1 + 8) = *(u32 *)((int)param_3 + 8);
  }
  else {
    lVar1 = func_0040FCB8__0030184C(param_2);
    if (lVar1 != 0) {
      pvVar2 = (void *)lVar1;
      if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
        pvVar2 = *(void **)((int)pvVar2 + 0x30);
      }
      else {
        func_0030AD58__0030184C(pvVar2);
        pvVar2 = *(void **)((int)pvVar2 + 0x30);
      }
      func_00449180__0030184C(&uStack_60,pvVar2,(void *)((int)param_2 + 4));
      *(u32 *)((int)param_2 + 0x10) = uStack_60;
      *(u32 *)((int)param_2 + 0x14) = uStack_5c;
      *(u32 *)((int)param_2 + 0x18) = uStack_58;
    }
    fVar8 = *(float *)((int)param_2 + 0x10);
    fVar9 = *(float *)((int)param_2 + 0x14);
    fVar7 = *(float *)((int)param_3 + 4) - fVar9;
    fVar5 = *(float *)param_3 - fVar8;
    fVar3 = *(float *)((int)param_3 + 8) - *(float *)((int)param_2 + 0x18);
    fVar4 = *(float *)((int)param_2 + 0x1c);
    fVar6 = sqrtf(fVar3 * fVar3 + fVar7 * fVar7 + fVar5 * fVar5);
    if (fVar4 < fVar6) {
      fVar6 = D_00648064__0030184C / fVar6;
      *(float *)((int)param_1 + 8) = fVar4 * fVar3 * fVar6 + *(float *)((int)param_2 + 0x18);
      *(float *)param_1 = fVar4 * fVar5 * fVar6 + fVar8;
      *(float *)((int)param_1 + 4) = fVar4 * fVar7 * fVar6 + fVar9;
    }
    else {
      *(float *)param_1 = *(float *)param_3;
      *(u32 *)((int)param_1 + 4) = *(u32 *)((int)param_3 + 4);
      *(u32 *)((int)param_1 + 8) = *(u32 *)((int)param_3 + 8);
    }
  }
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030184C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003019FC);

/* m2c --context */
extern "C" s32 func_00302900__00301BC4(void *) __asm__("func_00302900");
extern "C" void func_0055D818__00301BC4(void *, s32) __asm__("func_0055D818");
extern "C" void func_0055DACC__00301BC4(void *, s32) __asm__("func_0055DACC");
extern "C" void func_00301BC4(void *arg0, void *arg1) {
    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 0xC) & 0x80000)) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            func_0055D818__00301BC4(M2C_FIELD(func_00302900__00301BC4(arg1), void **, 0x440), M2C_FIELD(arg0, s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            func_0055DACC__00301BC4(M2C_FIELD(func_00302900__00301BC4(arg1), void **, 0x440), M2C_FIELD(arg0, s32 *, 0x24));
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 172/172 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_003019FC__00301C50(void *, void *) __asm__("func_003019FC");
extern "C" void func_00301BC4__00301C50(void *, void *) __asm__("func_00301BC4");
extern "C" void func_0030AD58__00301C50(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00301C50(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__00301C50(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_00301C50(void *arg0, void *arg1) {
    f32 sp4;
    f32 sp8;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f1;
    s32 temp_2;
    s32 temp_2_3;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_4;
    void *var_3;

    if (arg1 == NULL) {
        goto block_31;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0xC) & 0x80000)) {
        goto block_31;
    }
    if (M2C_FIELD(arg0, s8 *, 0x30) != 0) {
        goto block_4;
    }
    goto block_30;
block_4:
    if (M2C_FIELD(arg0, void **, 0x20) == NULL) {
        goto block_20;
    }
    temp_2 = func_0040FCB8__00301C50(arg0);
    if (temp_2 != 0) {
        goto block_8;
    }
    goto block_12;
block_8:
    temp_3 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_3 == NULL) {
        goto block_11;
    }
    if (M2C_FIELD(temp_3, s32 *, 0xEC) == M2C_FIELD(temp_2, s32 *, 0x30)) {
        goto block_14;
    }
block_11:
    func_00301BC4__00301C50(arg0, arg1);
    goto block_14;
block_12:
    if (M2C_FIELD(arg0, void **, 0x24) == NULL) {
        goto block_14;
    }
    func_00301BC4__00301C50(arg0, arg1);
block_14:
    if (M2C_FIELD(arg0, void **, 0x20) == NULL) {
        goto block_21;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == M2C_FIELD(arg0, s32 *, 0x2C)) {
        goto block_17;
    }
    func_00301BC4__00301C50(arg0, arg1);
block_17:
    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_4 == NULL) {
        goto block_19;
    }
    goto block_22;
block_19:
block_20:
block_21:
    func_003019FC__00301C50(arg0, arg1);
    return;
block_22:
    temp_2_2 = arg0 + 4;
    if (M2C_FIELD(arg0, void **, 0x24) == NULL) {
        goto block_24;
    }
    var_3 = temp_4 + 0x18;
    M2C_FIELD(temp_4, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    var_f1 = M2C_FIELD(temp_2_2, f32 *, 8);
    goto block_29;
block_24:
    temp_18 = arg0 + 0x10;
    temp_2_3 = func_0040FCB8__00301C50(arg0);
    if (temp_2_3 == 0) {
        goto block_28;
    }
    if (!(M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000)) {
        goto block_27;
    }
    func_0030AD58__00301C50((void *) temp_2_3);
block_27:
    func_00449180__00301C50(&spv10.x, M2C_FIELD(temp_2_3, void **, 0x30), arg0 + 4);
    M2C_FIELD(arg0, f32 *, 0x10) = spv10.x;
    M2C_FIELD(temp_18, f32 *, 4) = spv10.y;
    M2C_FIELD(temp_18, f32 *, 8) = spv10.z;
block_28:
    temp_f1 = M2C_FIELD(temp_18, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_18, f32 *, 4);
    sp8 = temp_f1;
    sp4 = temp_f0;
    temp_2_4 = M2C_FIELD(arg0, void **, 0x20);
    var_3 = temp_2_4 + 0x18;
    M2C_FIELD(temp_2_4, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(var_3, f32 *, 4) = temp_f0;
    var_f1 = temp_f1;
block_29:
    M2C_FIELD(var_3, f32 *, 8) = var_f1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    return;
block_30:
    func_00301BC4__00301C50(arg0, arg1);
block_31:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301C50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.88 */
/* ghidra */
typedef void code(...);
extern "C" void func_00301BC4__00301E0C(void *, void *) __asm__("func_00301BC4");

extern "C" void func_00301E0C(s32 param_1,int param_2,int param_3) {
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + param_2 * 4 + 0xec);
  if ((iVar1 != 0) && (iVar1 != param_3)) {
    func_00301BC4__00301E0C(iVar1,param_1);
  }
  iVar1 = (int)param_1 + 0xec;
  if ((param_3 != 0) && (*(int *)(iVar1 + param_2 * 4) != param_3)) {
    *(u32 *)(param_3 + 0x20) = 0;
    *(u32 *)(param_3 + 0x24) = 0;
  }
  *(int *)(iVar1 + param_2 * 4) = param_3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301E0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" f32 D_005E54A4__00301E90 __asm__("D_005E54A4");
extern "C" f32 D_00648068__00301E90 __asm__("D_00648068");

extern "C" s32 *func_00301E90(void *arg0, void *arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 var_f12;
    f32 var_f3;
    f32 var_f5;

    var_f12 = fparg0;
    var_f3 = 0.0f;
    var_f5 = 0.0f;
    temp_f2 = D_005E54A4__00301E90 * fparg2;
    if (var_f12 < D_00648068__00301E90) {
        var_f12 = D_00648068__00301E90;
    }
    if (temp_f2 > 0.0f) {
        var_f3 = sqrtf(2.0f * temp_f2 * var_f12);
        temp_f1 = (2.0f * var_f3) / temp_f2;
        if (D_00648068__00301E90 < fabsf(temp_f1)) {
            var_f5 = fparg1 / temp_f1;
        }
    }
    temp_f1_2 = var_f5 * M2C_FIELD(arg1, f32 *, 8);
    sp4 = var_f3;
    temp_f0 = var_f5 * M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = var_f3;
    M2C_FIELD(arg0, f32 *, 8) = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 0) = temp_f0;
    sp0 = temp_f0;
    sp8 = temp_f1_2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301E90);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00301418", D_00648068);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_005E54A4__00301F4C __asm__("D_005E54A4");
extern "C" f32 D_0064807C__00301F4C __asm__("D_0064807C");

extern "C" s32 *func_00301F4C(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;

    temp_f1 = D_005E54A4__00301F4C * fparg1 * 0.5f;
    temp_f0 = sqrtf(temp_f1 * ((fparg0 - M2C_FIELD(arg1, f32 *, 4)) * D_0064807C__00301F4C));
    temp_f12 = sqrtf((fparg0 - M2C_FIELD(arg2, f32 *, 4)) / temp_f1);
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    sp4 = temp_f0;
    temp_f12_2 = temp_f12 + (temp_f0 / (2.0f * temp_f1));
    temp_f4 = (M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8)) / temp_f12_2;
    temp_f3 = (M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0)) / temp_f12_2;
    M2C_FIELD(arg0, f32 *, 8) = temp_f4;
    sp8 = temp_f4;
    M2C_FIELD(arg0, f32 *, 0) = temp_f3;
    sp0 = temp_f3;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301F4C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030201C);

extern "C" s32 D_005E1144;

extern "C" s32 func_00302130(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (D_005E1144 != 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x14C) != 0;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302150);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030245C);

extern "C" M2C_UNK func_004256D0();
extern "C" M2C_UNK func_00425748(f32);
extern "C" M2C_UNK func_0055E5F4(f32);

extern "C" s32 func_00302680(f32 fparg0) {
    func_004256D0();
    func_0055E5F4(fparg0);
    func_00425748(fparg0);
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00301418", D_0064807C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003026B8);

/* m2c --context */
extern "C" s32 func_00302900(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x80000)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x150);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302924);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302A60);

extern "C" void func_00302DFC(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

extern "C" void func_00302E1C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

extern "C" s32 func_00302E54(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x156) != 0;
}

extern "C" s32 func_00302900__00302E60(void *) __asm__("func_00302900");

extern "C" void func_00302E60(s32 arg0) {
    if (func_00302900__00302E60(arg0) != 0) {
        func_00302900__00302E60(arg0);
    }
}

extern "C" s32 func_00302900__00302E94(void *) __asm__("func_00302900");

extern "C" void func_00302E94(s32 arg0) {
    if (func_00302900__00302E94(arg0) != 0) {
        func_00302900__00302E94(arg0);
    }
}

/* m2c --context */
extern "C" s32 func_00302900__00302EC8(void *) __asm__("func_00302900");
extern "C" s32 func_00302EC8(s32 arg0) {
    if (!(func_00302900__00302EC8((void *) arg0) != 0)) {
        return 0;
    }
    func_00302900__00302EC8((void *) arg0);
    return 0;
}

extern "C" M2C_UNK func_00424A30();

extern "C" void func_00302F00(void) {
    func_00424A30();
}

extern "C" void func_00302F1C(void *arg0)
{
  *((u32 *) (((s8 *) arg0) + 0)) = 1;
  *((u32 *) (((s8 *) arg0) + 0x10)) = 0xA;
  *((s32 *) (((s8 *) arg0) + 4)) = 0x64;
  *((u32 *) (8 + ((u8 *) arg0))) = 0x64;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302F3C);

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303118);

#ifdef NON_MATCHING
/* equivalent: eq 146/146 seeds, cover 0.87 */
/* ghidra */
struct code_00303278 {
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
extern "C" int * D_005E114C__00303278 __asm__("D_005E114C");
extern "C" void func_001395AC__00303278(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00303278(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00303278(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00303278(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00303278(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_00303278(s32 param_1) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  u32 *puVar5;
  int iVar6;
  u32 uVar7;
  int *piVar8;
  u32 *puVar9;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar3 = D_005E114C__00303278;
  piVar8 = (int *)*D_005E114C__00303278;
  if (piVar8 == (int *)D_005E114C__00303278[1]) {
LAB_003032cc:
    puVar9 = (u32 *)D_005E114C__00303278[1];
    if (puVar9 == (u32 *)D_005E114C__00303278[3]) {
      aiStack_38[0] = 1;
      iStack_3c = (int)puVar9 - *D_005E114C__00303278 >> 2;
      piVar8 = aiStack_38;
      if (iStack_3c != 0) {
        piVar8 = &iStack_3c;
      }
      iVar4 = (iStack_3c + *piVar8) * 4;
      uVar7 = (u32)iVar4;
      if (iStack_3c + *piVar8 == 0) {
        puVar5 = (u32 *)0x0;
        iVar4 = 0;
      }
      else if (uVar7 < 0x81) {
        puVar5 = func_00139810__00303278(uVar7);
      }
      else {
        puVar5 = (u32 *)func_003C7EA0__00303278(uVar7);
      }
      puVar1 = (u32 *)*piVar3;
      if (puVar9 == puVar1) {
        puVar9 = puVar5;
      }
      else {
        iVar6 = func_0058BAD8__00303278(puVar5,puVar1,(int)puVar9 - (int)puVar1);
        puVar9 = (u32 *)(iVar6 + ((int)puVar9 - (int)puVar1));
      }
      iVar6 = aiStack_38[0];
      if (aiStack_38[0] == 0) {
        iVar6 = piVar3[3];
      }
      else {
        do {
          iVar6 = iVar6 + -1;
          *puVar9 = (int)param_1;
          puVar9 = puVar9 + 1;
        } while (iVar6 != 0);
        iVar6 = piVar3[3];
      }
      pvVar2 = (void *)*piVar3;
      if ((s32)(int)pvVar2 != 0) {
        uVar7 = (u32)((iVar6 - (int)pvVar2 >> 2) << 2);
        if (uVar7 < 0x81) {
          func_001395AC__00303278(pvVar2,uVar7);
        }
        else {
          func_003C7EF0__00303278((s32)(int)pvVar2);
        }
      }
      *piVar3 = (int)puVar5;
      piVar3[3] = iVar4 + (int)puVar5;
      piVar3[1] = (int)puVar9;
    }
    else {
      if (puVar9 != (u32 *)0x0) {
        *puVar9 = (int)param_1;
      }
      piVar3[1] = piVar3[1] + 4;
    }
  }
  else {
    iVar4 = *piVar8;
    while (piVar8 = piVar8 + 1, iVar4 != param_1) {
      if (piVar8 == (int *)D_005E114C__00303278[1]) goto LAB_003032cc;
      iVar4 = *piVar8;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303278);
#endif

/* m2c --context */
extern "C" void func_00304208__00303424(void *, s32) __asm__("func_00304208");
extern "C" M2C_UNK func_0058BAD8__00303424(void **, void *, s32) __asm__("func_0058BAD8");
extern "C" void *D_005E114C__00303424 __asm__("D_005E114C");

extern "C" void func_00303424(s32 arg0) {
    s32 temp_6;
    void **var_16;
    void *temp_17;
    void *temp_4;
    void *temp_5;

    var_16 = M2C_FIELD(D_005E114C__00303424, void ***, 0);
    if ((s32) (var_16) != (s32) (M2C_FIELD(D_005E114C__00303424, s32 *, 4))) {
loop_1:
        temp_4 = *var_16;
        if ((s32) (temp_4) == (s32) (arg0)) {
            func_00304208__00303424(temp_4, 0);
            temp_17 = D_005E114C__00303424;
            temp_5 = var_16 + 1;
            temp_6 = M2C_FIELD(temp_17, s32 *, 4);
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__00303424(var_16, temp_5,(s32) (temp_6) - (s32) (temp_5));
                }
            }
            M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) - 4);
            return;
        }
        var_16 += 1;
        if ((s32) (var_16) == (s32) (M2C_FIELD(D_005E114C__00303424, s32 *, 4))) {

        } else {
            goto loop_1;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" s32 * func_00302924__003034BC(void *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__003034BC(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__003034BC(void *) __asm__("func_0030AD58");
extern "C" f32 D_005E54A4__003034BC __asm__("D_005E54A4");
extern "C" M2C_UNK D_006852C8__003034BC __asm__("D_006852C8");

extern "C" s32 *func_003034BC(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_3;

    temp_16 = M2C_FIELD(arg1, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__003034BC(temp_16);
    }
    temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
    func_00302924__003034BC(&spv20.x, arg1);
    temp_3 = temp_16_2 + 0x30;
    temp_f4 = fparg0 * spv20.x;
    temp_f5 = fparg0 * spv20.y;
    temp_f3 = fparg0 * spv20.z;
    spv10.x = temp_f4;
    spv10.y = temp_f5;
    spv10.z = temp_f3;
    spv0.x = M2C_FIELD(temp_16_2, f32 *, 0x30) + temp_f4;
    spv0.y = M2C_FIELD(temp_3, f32 *, 4) + temp_f5;
    spv0.z = M2C_FIELD(temp_3, f32 *, 8) + temp_f3;
    if (M2C_FIELD(arg1, s32 *, 0xC) & 4) {
        if (func_00302E54__003034BC(arg1) == 0) {
            temp_f3_2 = M2C_FIELD(arg1, f32 *, 0x68);
            temp_2 = arg1 + 0x68;
            spv40.x = temp_f3_2;
            temp_f4_2 = M2C_FIELD(temp_2, f32 *, 4);
            spv40.y = temp_f4_2;
            temp_f1 = fparg0 * fparg0 * (D_005E54A4__003034BC * M2C_FIELD(arg1, f32 *, 0xC4) * 0.5f);
            temp_f0 = M2C_FIELD(temp_2, f32 *, 8);
            spv40.z = temp_f0;
            spv30.x = temp_f1 * temp_f3_2;
            spv30.y = temp_f1 * temp_f4_2;
            spv30.z = temp_f1 * temp_f0;
        } else {
            goto block_6;
        }
    } else {
block_6:
        spv30.x = M2C_FIELD(&D_006852C8__003034BC, f32 *, 0);
        spv30.y = M2C_FIELD(&D_006852C8__003034BC, f32 *, 4);
        spv30.z = M2C_FIELD(&D_006852C8__003034BC, f32 *, 8);
    }
    M2C_FIELD(arg0, f32 *, 0) = (f32) (spv0.x + spv30.x);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (spv0.y + spv30.y);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (spv0.z + spv30.z);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003034BC);
#endif

/* m2c --context */
extern "C" void func_00303644(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) | 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) & ~1);
}

/* m2c --context */
extern "C" void func_00303668(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) & ~2);
}

extern "C" void func_0030368C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x68;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

/* m2c --context */
extern "C" M2C_UNK func_0058BBD4__003036AC(M2C_UNK *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_005E1158__003036AC __asm__("D_005E1158");
extern "C" s32 D_005E1958__003036AC __asm__("D_005E1958");

extern "C" void func_003036AC() {
    func_0058BBD4__003036AC(&D_005E1158__003036AC, 0, 0x800);
    D_005E1958__003036AC = 0;
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E1958;
extern "C" u32 D_005E1164;

extern "C" int func_003036DC(int param_1) {
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < D_005E1958) {
    piVar2 = &D_005E1164;
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < D_005E1958);
  }
  return -1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303720);

/* m2c --context */
extern "C" M2C_UNK D_005E1158__003038B4 __asm__("D_005E1158");
extern "C" s32 D_005E1958__003038B4 __asm__("D_005E1958");

extern "C" void func_003038B4(s32 arg0) {
    s32 temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = D_005E1958__003038B4 - 1;
    if (arg0 < temp_2) {
        temp_4 = (M2C_UNK *)((u8 *)&D_005E1158__003038B4 + (temp_2 * 0x10));
        temp_3 = (M2C_UNK *)((u8 *)&D_005E1158__003038B4 + (arg0 * 0x10));
        M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(temp_4, f32 *, 0);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
        M2C_FIELD(temp_3, s32 *, 0xC) = (s32) M2C_FIELD(temp_4, s32 *, 0xC);
    }
    D_005E1958__003038B4 -= 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303914);

extern "C" M2C_UNK D_006852C8;

extern "C" void func_00303C70(void *arg0) {
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_5 = arg0 + 0x20;
    temp_6 = arg0 + 0x2C;
    temp_7 = arg0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    temp_8 = arg0 + 0x44;
    temp_9 = arg0 + 0x50;
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(&D_006852C8, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00303D08(void *arg0, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    void *temp_2;

    temp_2 = arg0 + 0x20;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_f2 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f0_2 = sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0));
    if (M2C_FIELD(arg0, f32 *, 0x18) < temp_f0_2) {
        M2C_FIELD(arg0, f32 *, 0x18) = temp_f0_2;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_f1_2 = M2C_FIELD(temp_2, f32 *, 8);
    sp0 = temp_f0_3;
    temp_f0_4 = sqrtf((temp_f0_3 * temp_f0_3) + (temp_f1_2 * temp_f1_2));
    sp4 = temp_f1_2;
    if (M2C_FIELD(arg0, f32 *, 0x1C) < temp_f0_4) {
        M2C_FIELD(arg0, f32 *, 0x1C) = temp_f0_4;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303D08);
#endif

/* ghidra */
typedef void code(...);

extern "C" int func_00303D88(int param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xec);
  iVar2 = 0;
  iVar3 = 4;
  do {
    iVar3 = iVar3 + -1;
    if (*piVar1 != 0) {
      if (*(char *)(*piVar1 + 0x30) != '\0') {
        iVar2 = iVar2 + 1;
      }
    }
    piVar1 = piVar1 + 1;
  } while (-1 < iVar3);
  return iVar2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030AD58__00303DBC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00303DBC(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__00303DBC(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_00303DBC(void *arg0) {
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_2_2;
    s32 var_22;
    void **var_19;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;

    var_19 = arg0 + 0xEC;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) & 0x200) {
        var_22 = 4;
        do {
            temp_2 = *var_19;
            if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s8 *, 0x30) != 0)) {
                temp_16 = M2C_FIELD(arg0, void **, 4);
                if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                    func_0030AD58__00303DBC(temp_16);
                }
                temp_17 = *var_19;
                temp_18 = M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
                temp_2_2 = func_0040FCB8__00303DBC(temp_17);
                if (temp_2_2 != 0) {
                    if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                        func_0030AD58__00303DBC((void *) temp_2_2);
                    }
                    func_00449180__00303DBC(&spv20.x, M2C_FIELD(temp_2_2, void **, 0x30), temp_17 + 4);
                    temp_2_3 = temp_17 + 0x10;
                    M2C_FIELD(temp_17, f32 *, 0x10) = spv20.x;
                    M2C_FIELD(temp_2_3, f32 *, 4) = spv20.y;
                    M2C_FIELD(temp_2_3, f32 *, 8) = spv20.z;
                }
                temp_2_4 = temp_17 + 0x10;
                temp_f0 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_4, f32 *, 8);
                temp_f1 = M2C_FIELD(temp_18, f32 *, 0) - M2C_FIELD(temp_17, f32 *, 0x10);
                temp_f2 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_4, f32 *, 4);
                M2C_FIELD(*var_19, f32 *, 0x1C) = sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0));
            }
            var_22 -= 1;
            var_19 += 1;
        } while (var_22 >= 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303DBC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303F28);

extern "C" M2C_UNK func_00302924__00304134(void *, void *) __asm__("func_00302924");
extern "C" M2C_UNK func_00302A60__00304134(void *, void *, M2C_UNK) __asm__("func_00302A60");
extern "C" s32 func_00302E54__00304134(void *) __asm__("func_00302E54");
extern "C" void *D_005E1148__00304134 __asm__("D_005E1148");

extern "C" void func_00304134(void) {
    f32 sp[4];
    s32 temp_17;
    void **var_16;
    void *temp_4;
    void *temp_5;

    temp_17 = M2C_FIELD(D_005E1148__00304134, s32 *, 4);
    var_16 = M2C_FIELD(D_005E1148__00304134, void ***, 0);
    if ((s32) (var_16) != (s32) (temp_17)) {
        do {
            temp_4 = *var_16;
            if (!(M2C_FIELD(M2C_FIELD(temp_4, void **, 4), s32 *, 8) & 0x40000) && (func_00302E54__00304134(temp_4) != 0)) {
                temp_5 = *var_16;
                if (!(M2C_FIELD(temp_5, s32 *, 0xC) & 0x80000)) {
                    func_00302924__00304134(sp, temp_5);
                    sp[0] = sp[2] = 0.0f;
                    func_00302A60__00304134(*var_16, sp, 0);
                }
            }
            var_16 += 1;
        } while ((s32) (var_16) != (s32) (temp_17));
    }
}

/* m2c --context */
extern "C" s32 func_003041F8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x10) {
        return 1;
    }
    return 0;
}

/* m2c --context */
extern "C" void func_00304208(void *arg0, s32 arg1) {
    s32 var_2;

    var_2 = 0;
    if (arg1 != 0) {
        var_2 = ({ s32 sm2_b = M2C_FIELD(arg0, s32 *, 0xC) & 0x80000; sm2_b; }) != 0;
    }
    if (var_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) | 0x10);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) & ~0x10);
}

/* m2c --context */
extern "C" void func_00328B3C__00304244(s32) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__00304244 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064BF18__00304244 __asm__("D_0064BF18");

extern "C" s32 *func_00304244(void *arg0, s32 arg1) {
    M2C_SFIELD(arg0, s8 *, 8) = 1;
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_0064BF18__00304244;
    M2C_SFIELD(arg0, s32 *, 4) = arg1;
    if (D_005E1CB8__00304244 == 0) {
        func_00328B3C__00304244((s32) ((void *)"skeleton_interface::skeleton_interface(conglomerate *)"));
    }
    return (s32 *) arg0;
}
