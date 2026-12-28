#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 1.00 */
extern "C" M2C_UNK func_00302A60__00301418(void *, void *, M2C_UNK) __asm__("func_00302A60");
extern "C" M2C_UNK func_0030368C__00301418(void *, void *, u32) __asm__("func_0030368C");
extern "C" M2C_UNK func_003B2608__00301418(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00648000__00301418 __asm__("D_00648000");
extern "C" M2C_UNK D_00648010__00301418 __asm__("D_00648010");
extern "C" M2C_UNK D_00648048__00301418 __asm__("D_00648048");

extern "C" s32 func_00301418(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    void *temp_3;

    func_003B2608__00301418(sp, &D_00648000__00301418, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    func_00302A60__00301418(arg0, arg2, 0);
    goto block_22;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00301418(sp, &D_00648010__00301418, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    temp_3 = arg0 + 0x2C;
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    return 1;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__00301418(sp, &D_00648048__00301418, 0x33);
    var_5_3 = arg1;
    var_6_3 = 0;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 != 0) {
        goto block_21;
    }
    return 0;
block_21:
    func_0030368C__00301418(arg0, arg2, var_6_3);
block_22:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301418);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef void code__00301594(...);
extern "C" u32 D_006852C8__00301594[3] __asm__("D_006852C8");
extern "C" u32 D_00648058__00301594 __asm__("D_00648058");
extern "C" u32 D_0064805C__00301594 __asm__("D_0064805C");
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
  M2C_UNALIGNED32(*(u32 *)(param_1 + 0xc)) = M2C_UNALIGNED32(**(u32 **)(param_5 + 4));
  *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 4;
  func_00302F3C__00301594((s32)param_1);
  *(u32 *)(param_1 + 0x14c) = 0;
  *(u32 *)(param_1 + 0x150) = 0;
  *(u32 *)(param_1 + 0x20) = D_006852C8__00301594[0];
  uVar1 = D_00648058__00301594;
  *(u32 *)(param_1 + 0x24) = D_006852C8__00301594[1];
  uVar3 = D_00648060__00301594;
  uVar2 = D_0064805C__00301594;
  *(u32 *)(param_1 + 0x28) = D_006852C8__00301594[2];
  iVar5 = 4;
  puVar4 = (u32 *)(param_1 + 0xfc);
  *(u32 *)(param_1 + 0x2c) = D_006852C8__00301594[0];
  *(u32 *)(param_1 + 0x30) = D_006852C8__00301594[1];
  *(u32 *)(param_1 + 0x34) = D_006852C8__00301594[2];
  *(u32 *)(param_1 + 0x38) = D_006852C8__00301594[0];
  *(u32 *)(param_1 + 0x3c) = D_006852C8__00301594[1];
  *(u32 *)(param_1 + 0x40) = D_006852C8__00301594[2];
  *(u32 *)(param_1 + 0x44) = D_006852C8__00301594[0];
  *(u32 *)(param_1 + 0x48) = D_006852C8__00301594[1];
  *(u32 *)(param_1 + 0x4c) = D_006852C8__00301594[2];
  *(u32 *)(param_1 + 0x50) = D_006852C8__00301594[0];
  *(u32 *)(param_1 + 0x54) = D_006852C8__00301594[1];
  *(u32 *)(param_1 + 0x58) = D_006852C8__00301594[2];
  *(u32 *)(param_1 + 0x5c) = D_006852C8__00301594[0];
  *(u32 *)(param_1 + 0x60) = D_006852C8__00301594[1];
  *(u32 *)(param_1 + 100) = D_006852C8__00301594[2];
  *(u32 *)(param_1 + 0x90) = uVar1;
  *(u32 *)(param_1 + 0x94) = uVar2;
  *(u32 *)(param_1 + 0x7c) = 0xffffffff;
  *(u32 *)(param_1 + 0xd0) = 0;
  *(u32 *)(param_1 + 0x78) = 0;
  *(u32 *)(param_1 + 0x9c) = D_006852C8__00301594[0];
  *(u32 *)(param_1 + 0xa0) = D_006852C8__00301594[1];
  *(u32 *)(param_1 + 0xa4) = D_006852C8__00301594[2];
  *(u32 *)(param_1 + 0xa8) = D_006852C8__00301594[0];
  *(u32 *)(param_1 + 0xac) = D_006852C8__00301594[1];
  *(u32 *)(param_1 + 0xb0) = D_006852C8__00301594[2];
  *(u32 *)(param_1 + 0xb4) = 0;
  *(u32 *)(param_1 + 0xb8) = 0;
  *(u32 *)(param_1 + 0xd4) = 0;
  *(u32 *)(param_1 + 0xd8) = 0;
  *(u32 *)(param_1 + 0xdc) = D_006852C8__00301594[0];
  *(u32 *)(param_1 + 0xe0) = D_006852C8__00301594[1];
  *(u32 *)(param_1 + 0xe4) = D_006852C8__00301594[2];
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

#ifdef NON_MATCHING
/* equivalent: eq 421/421 seeds, cover 0.97; arm 24/24 states, cover 0.22 */
/* m2c --context */
extern "C" s32 func_00302900__003019FC(void *) __asm__("func_00302900");
extern "C" s32 func_0040FCB8__003019FC(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_00449180__003019FC(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 func_0055D41C__003019FC(void *, void *) __asm__("func_0055D41C");
extern "C" s32 func_0055D5D4__003019FC(s32) __asm__("func_0055D5D4");
extern "C" s32 func_0055D72C__003019FC(void *) __asm__("func_0055D72C");
extern "C" void func_00564F38__003019FC(void *, s32, s32, void *, void *, f32, f32) __asm__("func_00564F38");
extern "C" void func_0030AD58__003019FC(s32) __asm__("func_0030AD58");

extern "C" void func_003019FC(void *arg0, void *arg1) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);
    s32 &sp8 = *(s32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    s32 temp_20;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_5;
    void *temp_18;

    if ((arg1 != NULL) && (M2C_FIELD(arg0, s32 *, 0x20) == 0) && (M2C_FIELD(arg1, s32 *, 0xC) & 0x80000)) {
        M2C_FIELD(arg0, s32 *, 0x20) = func_0055D72C__003019FC(M2C_FIELD(func_00302900__003019FC(arg1), void **, 0x440));
        temp_2 = func_0040FCB8__003019FC(arg0);
        if (temp_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            temp_18 = arg0 + 0x10;
            temp_20 = *(s32 *)(M2C_FIELD(func_00302900__003019FC(arg1), s32 *, 0x28) + (M2C_FIELD(arg0, s32 *, 0x2C) * 4));
            temp_2_2 = func_0055D5D4__003019FC(M2C_FIELD(func_00302900__003019FC(arg1), s32 *, 0x440));
            sp0 = 0.0f;
            sp4 = 0;
            sp8 = 0;
            temp_2_3 = func_0040FCB8__003019FC(arg0);
            if (temp_2_3 != 0) {
                if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
                    func_0030AD58__003019FC(temp_2_3);
                }
                func_00449180__003019FC(&sp20, M2C_FIELD(temp_2_3, void **, 0x30), arg0 + 4);
                M2C_FIELD(arg0, f32 *, 0x10) = sp20;
                M2C_FIELD(temp_18, f32 *, 4) = sp24;
                M2C_FIELD(temp_18, f32 *, 8) = sp28;
            }
            sp10 = M2C_FIELD(arg0, f32 *, 0x10);
            sp14 = M2C_FIELD(temp_18, f32 *, 4);
            sp18 = M2C_FIELD(temp_18, f32 *, 8);
            func_00564F38__003019FC((void *) M2C_FIELD(arg0, s32 *, 0x20), temp_20, temp_2_2, sp, &sp10, 0.0f, M2C_FIELD(arg0, f32 *, 0x1C));
        } else {
            M2C_FIELD(arg0, s32 *, 0x24) = func_0055D41C__003019FC(M2C_FIELD(func_00302900__003019FC(arg1), void **, 0x440), M2C_FIELD(temp_2, void **, 0x30));
            temp_5 = *(s32 *)(M2C_FIELD(func_00302900__003019FC(arg1), s32 *, 0x28) + (M2C_FIELD(arg0, s32 *, 0x2C) * 4));
            sp0 = 0.0f;
            sp4 = 0;
            sp8 = 0;
            func_00564F38__003019FC((void *) M2C_FIELD(arg0, s32 *, 0x20), temp_5, M2C_FIELD(arg0, s32 *, 0x24), sp, arg0 + 4, sp0, M2C_FIELD(arg0, f32 *, 0x1C));
        }
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003019FC);
#endif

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
    temp_f0 = EE_SQRT(temp_f1 * ((fparg0 - M2C_FIELD(arg1, f32 *, 4)) * D_0064807C__00301F4C));
    temp_f12 = EE_SQRT(EE_DIV((fparg0 - M2C_FIELD(arg2, f32 *, 4)), temp_f1));
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    sp4 = temp_f0;
    temp_f12_2 = temp_f12 + (EE_DIV(temp_f0, (2.0f * temp_f1)));
    temp_f4 = EE_DIV((M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8)), temp_f12_2);
    temp_f3 = EE_DIV((M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0)), temp_f12_2);
    M2C_FIELD(arg0, f32 *, 8) = temp_f4;
    sp8 = temp_f4;
    M2C_FIELD(arg0, f32 *, 0) = temp_f3;
    sp0 = temp_f3;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00301F4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 149/149 seeds, cover 0.97 */
/* ghidra */
struct code_0030201C {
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
extern "C" void * D_005E1144__0030201C __asm__("D_005E1144");
extern "C" u32 D_006852C8__0030201C __asm__("D_006852C8");
extern "C" u32 D_006852D0__0030201C __asm__("D_006852D0");
extern "C" u32 D_006852CC__0030201C __asm__("D_006852CC");
extern "C" void func_001395AC__0030201C(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_002FF0AC__0030201C(s32, s32, s32) __asm__("func_002FF0AC");
extern "C" void func_003C7EF0__0030201C(s32) __asm__("func_003C7EF0");
extern "C" void func_0055D984__0030201C(void *, s32) __asm__("func_0055D984");

extern "C" void func_0030201C(void *param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  u32 *puVar3;
  void *pvVar4;
  u32 uVar5;
  int *piVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  
  piVar1 = (int *)(*(int **)((int)param_1 + 0x14c))[1];
  piVar6 = (int *)**(int **)((int)param_1 + 0x14c);
  if (piVar6 != piVar1) {
    iVar2 = *piVar6;
    while( true ) {
      piVar6 = piVar6 + 1;
      func_0055D984__0030201C(D_005E1144__0030201C,(s32)iVar2);
      if (piVar6 == piVar1) break;
      iVar2 = *piVar6;
    }
  }
  puVar3 = *(u32 **)((int)param_1 + 0x14c);
  if ((s32)(int)puVar3 != 0) {
    pvVar4 = (void *)*puVar3;
    if ((s32)(int)pvVar4 != 0) {
      uVar5 = (u32)((puVar3[3] - (int)pvVar4 >> 2) << 2);
      if (uVar5 < 0x81) {
        func_001395AC__0030201C(pvVar4,uVar5);
      }
      else {
        func_003C7EF0__0030201C((s32)(int)pvVar4);
      }
    }
    func_003C7EF0__0030201C((s32)(int)puVar3);
  }
  *(u32 *)((int)param_1 + 0x14c) = 0;
  if (param_2 == 0) {
    uStack_40 = D_006852C8__0030201C;
    uStack_3c = D_006852CC__0030201C;
    uStack_38 = D_006852D0__0030201C;
    func_002FF0AC__0030201C((s32)(int)param_1,(s32)(int)&uStack_40,1);
    iVar2 = **(int **)((int)param_1 + 4);
    (**(code_0030201C **)(iVar2 + 0x524))((int)*(int **)((int)param_1 + 4) + (int)*(short *)(iVar2 + 0x520));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030201C);
#endif

extern "C" s32 D_005E1144;

extern "C" s32 func_00302130(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (D_005E1144 != 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x14C) != 0;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 201/201 seeds, cover 0.96 */
/* ghidra */
struct code_00302150 {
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
extern "C" int * D_005E114C__00302150 __asm__("D_005E114C");
extern "C" u32 D_005E113C__00302150 __asm__("D_005E113C");
extern "C" void func_00104D80__00302150(void *, s32) __asm__("func_00104D80");
extern "C" void func_00108C6C__00302150(s32, s32) __asm__("func_00108C6C");
extern "C" void func_002FE224__00302150(int, s32) __asm__("func_002FE224");
extern "C" void func_002FFD00__00302150(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030245C__00302150(s32, s32) __asm__("func_0030245C");
extern "C" void func_00303278__00302150(int) __asm__("func_00303278");
extern "C" s32 func_003041F8__00302150(void *) __asm__("func_003041F8");
extern "C" void func_0030CE74__00302150(s32, int) __asm__("func_0030CE74");
extern "C" int func_004257C0__00302150(s32, s32) __asm__("func_004257C0");

struct func_00302150_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_00302150_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_00302150_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
extern "C" void func_00302150(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  s32 uVar4;
  u32 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  u32 *puVar9;
  int iVar10;
  int *piStack_60;
  
  iVar10 = (int)param_1;
  if ((*(u32 *)(iVar10 + 0xc) & 0x40000) == 0) {
    puVar9 = (u32 *)*D_005E114C__00302150;
    if ((u32)(D_005E114C__00302150[1] - (int)puVar9 >> 2) < 10) {
LAB_003021e0:
      iVar8 = *D_005E114C__00302150;
      puVar5 = (u32 *)D_005E114C__00302150[1];
    }
    else {
      for (; puVar5 = (u32 *)D_005E114C__00302150[1], puVar9 != puVar5; puVar9 = puVar9 + 1) {
        lVar3 = func_003041F8__00302150(*puVar9);
        if (lVar3 == 0) {
          func_0030245C__00302150(*puVar9,0);
          goto LAB_003021e0;
        }
      }
      iVar8 = *D_005E114C__00302150;
    }
    uVar1 = D_005E113C__00302150;
    D_005E113C__00302150 = uVar1;
    if ((u32)((int)puVar5 - iVar8 >> 2) < 10) {
      iVar8 = **(int **)(iVar10 + 4);
      D_005E113C__00302150 = 1;
      lVar3 = (**(code_00302150 **)(iVar8 + 0x20c))
                        ((int)*(int **)(iVar10 + 4) + (int)*(short *)(iVar8 + 0x208));
      if (lVar3 != 0) {
        iVar8 = **(int **)(iVar10 + 4);
        uVar4 = (**(code_00302150 **)(iVar8 + 0x214))
                          ((int)*(int **)(iVar10 + 4) + (int)*(short *)(iVar8 + 0x210));
        func_00104D80__00302150(uVar4,1);
        iVar8 = **(int **)(iVar10 + 4);
        uVar4 = (**(code_00302150 **)(iVar8 + 0x214))
                          ((int)*(int **)(iVar10 + 4) + (int)*(short *)(iVar8 + 0x210));
        func_00108C6C__00302150(uVar4,0x2f);
      }
      func_002FE224__00302150(param_1,0);
      piVar6 = *(int **)(iVar10 + 4);
      if ((piVar6[0xf] != 0) &&
         (lVar3 = ((func_00302150_GV1 *)(piVar6))->f(),
         lVar3 != 0)) {
        iVar8 = **(int **)(iVar10 + 4);
        piVar6 = (int *)(**(code_00302150 **)(iVar8 + 0x214))
                                  ((int)*(int **)(iVar10 + 4) + (int)*(short *)(iVar8 + 0x210));
        lVar3 = ((func_00302150_GV2 *)(piVar6))->f();
        if (lVar3 == 0) {
          func_0030CE74__00302150(*(u32 *)(iVar10 + 4),0);
        }
      }
      func_002FFD00__00302150(param_1,1);
      *(u8 *)(iVar10 + 0x156) = 0;
      *(u8 *)(iVar10 + 0x157) = 0;
      uVar2 = func_004257C0__00302150(*(u32 *)(iVar10 + 4),0);
      *(u32 *)(iVar10 + 0x150) = uVar2;
      piVar6 = *(int **)(iVar10 + 4);
      iVar8 = 0;
      while( true ) {
        ((func_00302150_GV3 *)(piVar6))->f(iVar8);
        if (0xf < iVar8 + 1) break;
        piVar6 = *(int **)(iVar10 + 4);
        iVar8 = iVar8 + 1;
      }
      *(u32 *)(iVar10 + 0xc) = *(u32 *)(iVar10 + 0xc) | 0x80000;
      *(u32 *)(*(int *)(iVar10 + 4) + 8) = *(u32 *)(*(int *)(iVar10 + 4) + 8) | 0x20000000;
      iVar8 = *(int *)(iVar10 + 4);
      piStack_60 = *(int **)(iVar8 + 0xd0);
      if (*(int *)(iVar8 + 0xd0) == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(*(int *)(iVar8 + 0xd0) + (u32)*(u16 *)(iVar8 + 0xd4) * 4);
      }
      if (piStack_60 == piVar6) {
        iVar10 = *(int *)(iVar10 + 4);
      }
      else {
        do {
          *(u32 *)(*piStack_60 + 8) = *(u32 *)(*piStack_60 + 8) | 0x20000000;
          piStack_60 = piStack_60 + 1;
        } while (piStack_60 != piVar6);
        iVar10 = *(int *)(iVar10 + 4);
      }
      piVar6 = *(int **)(iVar10 + 0xd8);
      if (*(int *)(iVar10 + 0xd8) == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(*(int *)(iVar10 + 0xd8) + (u32)*(u16 *)(iVar10 + 0xdc) * 4);
      }
      for (; piVar6 != piVar7; piVar6 = piVar6 + 1) {
        *(u32 *)(*piVar6 + 8) = *(u32 *)(*piVar6 + 8) | 0x20000000;
      }
      func_00303278__00302150(param_1);
      D_005E113C__00302150 = uVar1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302150);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 214/214 seeds, cover 0.85 */
/* ghidra */
struct code_0030245C {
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
extern "C" int * D_006852C8__0030245C __asm__("D_006852C8");
extern "C" u32 D_006852D0__0030245C __asm__("D_006852D0");
extern "C" u32 D_006852CC__0030245C __asm__("D_006852CC");
extern "C" s32 func_002FF0AC__0030245C(s32, s32, s32) __asm__("func_002FF0AC");
extern "C" void func_00301BC4__0030245C(void *, void *) __asm__("func_00301BC4");
extern "C" s32 * func_00302924__0030245C(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__0030245C(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00303424__0030245C(s32) __asm__("func_00303424");
extern "C" void func_004258E4__0030245C(s32) __asm__("func_004258E4");

extern "C" void func_0030245C(void *param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  u32 *puVar3;
  int iVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x0);
  int* &piStack_60 = *(int* *)(_frame + 0x10);
  u32 &uStack_5c = *(u32 *)(_frame + 0x14);
  u32 &uStack_58 = *(u32 *)(_frame + 0x18);
  int* &piStack_50 = *(int* *)(_frame + 0x20);
  int* &piStack_40 = *(int* *)(_frame + 0x30);
  
  if ((*(u32 *)((int)param_1 + 0xc) & 0x80000) != 0) {
    puVar3 = (u32 *)((int)param_1 + 0xec);
    func_00303424__0030245C((s32)(int)param_1);
    iVar4 = 4;
    do {
      if ((void *)*puVar3 != (void *)0x0) {
        func_00301BC4__0030245C((void *)*puVar3,param_1);
      }
      iVar4 = iVar4 + -1;
      puVar3 = puVar3 + 1;
    } while (-1 < iVar4);
    func_00302924__0030245C(auStack_70,param_1);
    *(u32 *)((int)param_1 + 0xc) = *(u32 *)((int)param_1 + 0xc) & 0xfff7ffff;
    func_004258E4__0030245C((s32)*(int *)((int)param_1 + 0x150));
    *(u32 *)((int)param_1 + 0x150) = 0;
    func_00302A60__0030245C(param_1,auStack_70,0);
    if (param_2 == 0) {
      piStack_60 = D_006852C8__0030245C;
      uStack_5c = D_006852CC__0030245C;
      uStack_58 = D_006852D0__0030245C;
      func_002FF0AC__0030245C((s32)(int)param_1,(s32)(int)&piStack_60,1);
      iVar4 = **(int **)((int)param_1 + 4);
      (**(code_0030245C **)(iVar4 + 0x524))
                ((int)*(int **)((int)param_1 + 4) + (int)*(short *)(iVar4 + 0x520));
      iVar4 = *(int *)((int)param_1 + 4);
    }
    else {
      iVar4 = *(int *)((int)param_1 + 4);
    }
    *(u32 *)(iVar4 + 8) = *(u32 *)(iVar4 + 8) & 0xdfffffff;
    iVar4 = *(int *)((int)param_1 + 4);
    piStack_60 = *(int **)(iVar4 + 0xd0);
    if (*(int *)(iVar4 + 0xd0) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)(iVar4 + 0xd0) + (u32)*(u16 *)(iVar4 + 0xd4) * 4);
    }
    if (piStack_60 == piVar2) {
      iVar4 = *(int *)((int)param_1 + 4);
    }
    else {
      do {
        *(u32 *)(*piStack_60 + 8) = *(u32 *)(*piStack_60 + 8) & 0xdfffffff;
        piStack_60 = piStack_60 + 1;
      } while (piStack_60 != piVar2);
      iVar4 = *(int *)((int)param_1 + 4);
    }
    piStack_60 = *(int **)(iVar4 + 0xd8);
    if (*(int *)(iVar4 + 0xd8) == 0) {
      piStack_50 = (int *)0x0;
    }
    else {
      piStack_50 = (int *)(*(int *)(iVar4 + 0xd8) + (u32)*(u16 *)(iVar4 + 0xdc) * 4);
    }
    if (piStack_60 == piStack_50) {
      iVar4 = *(int *)((int)param_1 + 4);
    }
    else {
      do {
        *(u32 *)(*piStack_60 + 8) = *(u32 *)(*piStack_60 + 8) & 0xdfffffff;
        piStack_60 = piStack_60 + 1;
      } while (piStack_60 != piStack_50);
      iVar4 = *(int *)((int)param_1 + 4);
    }
    if ((*(u32 *)(iVar4 + 4) & 4) != 0) {
      iVar1 = *(int *)(*(int *)(iVar4 + 0xa0) + 8);
      piStack_40 = piStack_50;
      (**(code_0030245C **)(iVar1 + 0xac))(*(int *)(iVar4 + 0xa0) + (int)*(short *)(iVar1 + 0xa8));
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_0030245C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 0.92 */
extern "C" M2C_UNK func_002FE784__003026B8(void *, M2C_UNK *, f32, f32) __asm__("func_002FE784");
extern "C" s32 func_00302680__003026B8(f32) __asm__("func_00302680");
extern "C" M2C_UNK func_00302924__003026B8(M2C_UNK *, void *) __asm__("func_00302924");
extern "C" M2C_UNK func_00302A60__003026B8(void *, M2C_UNK *, M2C_UNK) __asm__("func_00302A60");
extern "C" M2C_UNK func_0030AD58__003026B8(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_003D89B8__003026B8(s32) __asm__("func_003D89B8");
extern "C" s32 D_005E113C__003026B8 __asm__("D_005E113C");
extern "C" void *D_005E1148__003026B8 __asm__("D_005E1148");

extern "C" void func_003026B8(f32 fparg0) {
    u8 _sm2f[0x1D0] __attribute__((aligned(16)));
    s64 (&sp)[38] = *(s64 (*)[38])(_sm2f + 0x0);
    void * &sp130 = *(void * *)(_sm2f + 0x130);
    f32 &sp1A0 = *(f32 *)(_sm2f + 0x1A0);
    f32 &sp1A4 = *(f32 *)(_sm2f + 0x1A4);
    f32 &sp1A8 = *(f32 *)(_sm2f + 0x1A8);
    M2C_UNK &sp1B0 = *(M2C_UNK *)(_sm2f + 0x1B0);
    M2C_UNK (*temp_6)(void *, f32 *, f32);
    s32 temp_22;
    s32 var_21;
    s32 var_2;
    void **var_19;
    void **var_19_2;
    void **var_20;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *var_17;
    void *var_18;

    D_005E113C__003026B8 = 1;
    var_2 = 0x17;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    temp_22 = M2C_FIELD(D_005E1148__003026B8, s32 *, 4);
    var_19 = M2C_FIELD(D_005E1148__003026B8, void ***, 0);
    var_21 = 0;
    if ((s32) (var_19) != (s32) (temp_22)) {
        var_20 = &sp130;
        var_17 = sp;
        do {
            temp_18 = *var_19;
            if ((M2C_FIELD(temp_18, s32 *, 0xC) & 0x80000) && (var_21 < 0x19)) {
                temp_16 = M2C_FIELD(temp_18, void **, 4);
                if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                    func_0030AD58__003026B8(temp_16);
                }
                temp_2 = M2C_FIELD(temp_16, void **, 0x30);
                var_21 += 1;
                M2C_FIELD(var_17, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
                temp_2_2 = temp_2 + 0x30;
                M2C_FIELD(var_17, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
                M2C_FIELD(var_17, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
                *var_20 = temp_18;
                var_17 += 0xC;
                var_20 += 1;
            }
            var_19 += 1;
        } while ((s32) (var_19) != (s32) (temp_22));
    }
    if (func_00302680__003026B8(fparg0) != 0) {
        if (var_21 > 0) {
            var_18 = sp;
            var_19_2 = &sp130;
            do {
                temp_17 = *var_19_2;
                temp_16_2 = M2C_FIELD(temp_17, void **, 4);
                if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__003026B8(temp_16_2);
                }
                temp_2_3 = M2C_FIELD(temp_16_2, void **, 0x30);
                temp_2_4 = temp_2_3 + 0x30;
                sp1A0 = M2C_FIELD(temp_2_3, f32 *, 0x30) - M2C_FIELD(var_18, f32 *, 0);
                sp1A4 = M2C_FIELD(temp_2_4, f32 *, 4) - M2C_FIELD(var_18, f32 *, 4);
                sp1A8 = M2C_FIELD(temp_2_4, f32 *, 8) - M2C_FIELD(var_18, f32 *, 8);
                temp_3 = M2C_FIELD(temp_17, void **, 4);
                temp_2_5 = M2C_FIELD(temp_3, void **, 0);
                temp_6 = M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, f32 *, f32), 0x51C);
                temp_6((void *)temp_3 + M2C_FIELD(temp_2_5, s16 *, 0x518), &sp1A0, fparg0);
                func_003D89B8__003026B8(M2C_FIELD(M2C_FIELD(temp_17, void **, 4), s32 *, 0x38));
                if (M2C_FIELD(temp_17, f32 *, 0x134) > 0.0001f) {
                    func_00302924__003026B8(&sp1B0, temp_17);
                    func_002FE784__003026B8(temp_17, &sp1B0, fparg0, (f32)fparg0);
                    func_00302A60__003026B8(temp_17, &sp1B0, 1);
                }
                var_18 += 0xC;
                var_21 -= 1;
                var_19_2 += 1;
            } while (var_21 != 0);
        }
    }
    D_005E113C__003026B8 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_003026B8);
#endif

/* m2c --context */
extern "C" s32 func_00302900(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x80000)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x150);
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 0.97 */
/* ghidra */
struct code_00302924 {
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
extern "C" float D_00648098__00302924 __asm__("D_00648098");
extern "C" float D_0064809C__00302924 __asm__("D_0064809C");
extern "C" u32 D_006852C8__00302924 __asm__("D_006852C8");
extern "C" s32 func_00302130__00302924(void *) __asm__("func_00302130");
extern "C" s32 func_00302900__00302924(void *) __asm__("func_00302900");

extern "C" void * func_00302924(void *param_1,void *param_2) {
  int iVar1;
  bool bVar2;
  float *pfVar3;
  s32 lVar4;
  u32 uVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  
  pfVar3 = &fStack_30;
  if ((*(u32 *)((int)param_2 + 0xc) & 0x80000) == 0) {
    lVar4 = func_00302130__00302924(param_2);
    if (lVar4 == 0) {
      *(u32 *)param_1 = *(u32 *)((int)param_2 + 0x20);
      *(u32 *)((int)param_1 + 4) = *(u32 *)((int)param_2 + 0x24);
      uVar5 = *(u32 *)((int)param_2 + 0x28);
    }
    else {
      iVar1 = *(int *)**(u32 **)((int)param_2 + 0x14c);
      *(u32 *)param_1 = *(u32 *)(iVar1 + 0xa4);
      *(u32 *)((int)param_1 + 4) = *(u32 *)(iVar1 + 0xa8);
      uVar5 = *(u32 *)(iVar1 + 0xac);
    }
    *(u32 *)((int)param_1 + 8) = uVar5;
  }
  else {
    lVar4 = func_00302900__00302924(param_2);
    bVar2 = false;
    iVar1 = **(int **)((int)lVar4 + 0x28);
    fStack_30 = *(float *)(iVar1 + 0xa4);
    fStack_2c = *(float *)(iVar1 + 0xa8);
    fStack_28 = *(float *)(iVar1 + 0xac);
    if ((((D_00648098__00302924 < fStack_30) && (fStack_30 < D_0064809C__00302924)) && (D_00648098__00302924 < fStack_2c))
       && (((fStack_2c < D_0064809C__00302924 && (D_00648098__00302924 < fStack_28)) && (fStack_28 < D_0064809C__00302924)))
       ) {
      bVar2 = true;
    }
    if (!bVar2) {
      pfVar3 = (float *)&D_006852C8__00302924;
    }
    *(float *)param_1 = *pfVar3;
    *(float *)((int)param_1 + 4) = pfVar3[1];
    *(float *)((int)param_1 + 8) = pfVar3[2];
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302924);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 493/493 seeds, cover 0.89; arm 24/24 states, cover 0.19 (drafted by LLM) */
extern "C" s32 func_00302130__00302A60(void *) __asm__("func_00302130");
extern "C" u8 *func_00302900__00302A60(void *) __asm__("func_00302900");
extern "C" void func_0056B458__00302A60(void *, s32, void *) __asm__("func_0056B458");
extern "C" f32 D_006480A0__00302A60 __asm__("D_006480A0");
extern "C" f32 D_006480A4__00302A60 __asm__("D_006480A4");
extern "C" u8 D_006852C8__00302A60[] __asm__("D_006852C8");

extern "C" void func_00302A60(void *arg0, void *arg1, s32 arg2)
{
    u8 *obj = (u8 *)arg0;
    u8 *vec = (u8 *)arg1;
    u8 *group;
    u8 *entry;
    u8 *dst;
    u8 *out;
    s32 i;
    s32 count;
    f32 x, y, z;
    f32 scale, inv, one;
    f32 dx, dy, dz;
    f32 stack[16];

    if (*(s32 *)(obj + 0xC) & 0x80000) {
        group = func_00302900__00302A60(obj);
        x = *(f32 *)(vec + 0x0);
        y = *(f32 *)(vec + 0x4);
        z = *(f32 *)(vec + 0x8);

        count = arg2 ? 1 : 10;

        if (EE_SQRT((x * x + y * y) + z * z) < D_006480A0__00302A60) {
            for (i = 0; i < count; i++) {
                entry = *(u8 **)(*(u8 **)(group + 0x28) + i * 4);
                *(f32 *)(entry + 0xA4) = *(f32 *)(D_006852C8__00302A60 + 0x0);
                *(f32 *)(entry + 0xA8) = *(f32 *)(D_006852C8__00302A60 + 0x4);
                *(f32 *)(entry + 0xAC) = *(f32 *)(D_006852C8__00302A60 + 0x8);
                *(f32 *)(entry + 0xD4) = *(f32 *)(D_006852C8__00302A60 + 0x0);
                *(f32 *)(entry + 0xD8) = *(f32 *)(D_006852C8__00302A60 + 0x4);
                *(f32 *)(entry + 0xDC) = *(f32 *)(D_006852C8__00302A60 + 0x8);
            }
            return;
        }

        one = D_006480A4__00302A60;
        out = (u8 *)stack + (arg2 ? 0x30 : 0x20);

        for (i = 0; i < count; i++) {
            if (!arg2) {
                x = *(f32 *)(vec + 0x0);
                y = *(f32 *)(vec + 0x4);
                z = *(f32 *)(vec + 0x8);
            }

            entry = *(u8 **)(*(u8 **)(group + 0x28) + i * 4);
            scale = *(f32 *)(entry + 0xF0);

            *(s32 *)&stack[8] = *(s32 *)(entry + 0xD4);
            *(s32 *)&stack[9] = *(s32 *)(entry + 0xD8);
            *(s32 *)&stack[10] = *(s32 *)(entry + 0xDC);

            stack[5] = scale * stack[9];
            stack[6] = scale * stack[10];
            stack[4] = scale * stack[8];

            stack[0] = *(f32 *)(entry + 0xA4) + stack[4];
            stack[2] = *(f32 *)(entry + 0xAC) + stack[6];
            stack[1] = *(f32 *)(entry + 0xA8) + stack[5];

            dx = x - stack[0];
            dz = z - stack[2];
            dy = y - stack[1];

            stack[4] = dx;
            stack[6] = dz;
            stack[5] = dy;

            entry = *(u8 **)(*(u8 **)(group + 0x28) + i * 4);
            inv = EE_DIV(one, *(f32 *)(entry + 0xF0));

            *(f32 *)(out + 0x8) = inv * dz;
            *(f32 *)(out + 0x0) = inv * dx;
            *(f32 *)(out + 0x4) = inv * dy;

            func_0056B458__00302A60(group, i, out);
        }
    } else {
        if (func_00302130__00302A60(obj)) {
            dst = *(u8 **)(obj + 0x14C);
            dst = *(u8 **)dst;
            dst = *(u8 **)dst;
            dst += 0xA4;
        } else {
            dst = obj + 0x20;
        }

        *(f32 *)(dst + 0x0) = *(f32 *)(vec + 0x0);
        *(f32 *)(dst + 0x4) = *(f32 *)(vec + 0x4);
        *(f32 *)(dst + 0x8) = *(f32 *)(vec + 0x8);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302A60);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 158/158 seeds, cover 0.98 */
/* ghidra */
struct code_00302F3C {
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
extern "C" int * D_005E1148__00302F3C __asm__("D_005E1148");
extern "C" u32 * D_005E114C__00302F3C __asm__("D_005E114C");
extern "C" s32 * D_005E1144__00302F3C __asm__("D_005E1144");
extern "C" void func_001395AC__00302F3C(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00302F3C(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00302F3C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00302F3C(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0055C858__00302F3C(s32) __asm__("func_0055C858");
extern "C" void func_0055D938__00302F3C(void *, s32, s32) __asm__("func_0055D938");
extern "C" s32 func_0058BAD8__00302F3C(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" u8 D_005E2078__00302F3C __asm__("D_005E2078");
extern "C" void func_00302F00__p00302F3C() __asm__("func_00302F00");
extern "C" void func_00302F3C(s32 param_1) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  u32 *puVar4;
  int *piVar5;
  int iVar6;
  s32 *plVar7;
  int iVar8;
  u32 uVar9;
  s32 *plVar10;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (D_005E1148__00302F3C == (int *)0x0) {
    piVar3 = (int *)func_003C7EA0__00302F3C(0x10);
    D_005E1148__00302F3C = piVar3;
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[3] = 0;
    puVar4 = (u32 *)func_003C7EA0__00302F3C(0x10);
    D_005E114C__00302F3C = puVar4;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[3] = 0;
    D_005E1144__00302F3C = func_0055C858__00302F3C(1);
    func_0055D938__00302F3C(D_005E1144__00302F3C,((s32)&D_005E2078__00302F3C),((s32)func_00302F00__p00302F3C));
  }
  piVar3 = D_005E1148__00302F3C;
  puVar4 = (u32 *)D_005E1148__00302F3C[1];
  if (puVar4 == (u32 *)D_005E1148__00302F3C[3]) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar4 - *D_005E1148__00302F3C >> 2;
    piVar5 = aiStack_38;
    if (iStack_3c != 0) {
      piVar5 = &iStack_3c;
    }
    iVar6 = (iStack_3c + *piVar5) * 4;
    uVar9 = (u32)iVar6;
    if (iStack_3c + *piVar5 == 0) {
      plVar7 = (s32 *)0x0;
      iVar6 = 0;
    }
    else if (uVar9 < 0x81) {
      plVar7 = func_00139810__00302F3C(uVar9);
    }
    else {
      plVar7 = (s32 *)func_003C7EA0__00302F3C(uVar9);
    }
    puVar1 = (u32 *)*piVar3;
    if (puVar4 == puVar1) {
      plVar10 = plVar7;
    }
    else {
      iVar8 = func_0058BAD8__00302F3C(plVar7,puVar1,(int)puVar4 - (int)puVar1);
      plVar10 = (s32 *)(iVar8 + ((int)puVar4 - (int)puVar1));
    }
    for (iVar8 = aiStack_38[0]; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(int *)plVar10 = (int)param_1;
      plVar10 = (s32 *)((int)plVar10 + 4);
    }
    pvVar2 = (void *)*piVar3;
    if ((s32)(int)pvVar2 != 0) {
      uVar9 = (u32)((piVar3[3] - (int)pvVar2 >> 2) << 2);
      if (uVar9 < 0x81) {
        func_001395AC__00302F3C(pvVar2,uVar9);
      }
      else {
        func_003C7EF0__00302F3C((s32)(int)pvVar2);
      }
    }
    *piVar3 = (int)plVar7;
    piVar3[3] = iVar6 + (int)plVar7;
    piVar3[1] = (int)plVar10;
  }
  else {
    if (puVar4 != (u32 *)0x0) {
      *puVar4 = (int)param_1;
    }
    piVar3[1] = piVar3[1] + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00302F3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 269/269 seeds, cover 0.99; arm 24/24 states, cover 0.44 (drafted by LLM) */
extern "C" {
extern "C" void *D_005E1144__00303118 __asm__("D_005E1144");
extern u8 *D_005E1148;
extern u8 *D_005E114C;

void func_001395AC(void *, s32);
void func_003C7EF0(void *);
void func_0055D22C(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0058BAD8(void *, void *, u32);
}

extern "C" void func_00303118(s32 a0, s32, s32, s32, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 r5 = a0;
    u8 *vec = D_005E1148;
    u8 *end = *(u8 **)(vec + 0x4);
    u8 *it = *(u8 **)(vec + 0x0);
    while (it != end) {
        if (*(s32 *)it == a0) {
            u8 *v = D_005E1148;
            u8 *next = it + 4;
            r5 = (s32)(u32)next;
            u8 *v_end = *(u8 **)(v + 0x4);
            if (next != v_end) {
                func_0058BAD8(it, next, (u32)v_end - (u32)next);
            }
            *(u8 **)(v + 0x4) = *(u8 **)(v + 0x4) - 4;
            break;
        }
        it += 4;
        end = *(u8 **)(D_005E1148 + 0x4);
    }
    s32 r7 = (s32)(u32)it;

    u8 *v1 = D_005E1148;
    u8 *buf1 = *(u8 **)(v1 + 0x0);
    s32 r6 = (s32)(u32)buf1;
    if (buf1 != *(u8 **)(v1 + 0x4)) {
        return;
    }

    if (v1 != 0) {
        if (buf1 != 0) {
            u32 size1 = (*(u32 *)(v1 + 0xC) - (u32)buf1) & 0xFFFFFFFCU;
            r5 = (s32)size1;
            if (size1 < 0x81U) {
                func_001395AC(buf1, (s32)size1);
            } else {
                func_003C7EF0(buf1);
            }
        }
        func_003C7EF0(v1);
    }

    D_005E1148 = 0;

    u8 *v2 = D_005E114C;
    if (v2 != 0) {
        u8 *buf2 = *(u8 **)(v2 + 0x0);
        if (buf2 != 0) {
            u32 size2 = (*(u32 *)(v2 + 0xC) - (u32)buf2) & 0xFFFFFFFCU;
            r5 = (s32)size2;
            if (size2 < 0x81U) {
                func_001395AC(buf2, (s32)size2);
            } else {
                func_003C7EF0(buf2);
            }
        }
        func_003C7EF0(v2);
    }

    D_005E114C = 0;
    func_0055D22C(D_005E1144__00303118, r5, r6, r7, a4, a5, a6, a7);
    D_005E1144__00303118 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303118);
#endif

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

#ifdef NON_MATCHING
extern "C" s32 func_003036DC__00303720(s32) __asm__("func_003036DC");
extern "C" s32 func_0040FD8C__00303720(s32*) __asm__("func_0040FD8C");
extern "C" void func_003038B4__00303720(s32) __asm__("func_003038B4");
extern "C" s32 D_005E1958__00303720 __asm__("D_005E1958");
extern "C" u8 D_005E1158__00303720[] __asm__("D_005E1158");
extern "C" u8 D_005E1164__00303720[] __asm__("D_005E1164");
extern "C" f32 D_006852C8__00303720[3] __asm__("D_006852C8");

extern "C" void func_00303720(s32 handle, const f32* vec, f32 scale) {
    s32 h = handle;
    s32 idx = func_003036DC__00303720(handle);
    if (idx == -1) {
        if (func_0040FD8C__00303720(&h) != 0 && D_005E1958__00303720 + 1 < 0x80) {
            idx = D_005E1958__00303720;
            D_005E1958__00303720 = idx + 1;
            *(s32*)(D_005E1164__00303720 + idx * 0x10) = h;
            f32* dst = (f32*)(D_005E1158__00303720 + idx * 0x10);
            dst[0] = scale * vec[0];
            dst[1] = scale * vec[1];
            dst[2] = scale * vec[2];
        }
        if (idx == -1) {
            return;
        }
    }
    if (func_0040FD8C__00303720(&h) == 0 || scale == 0.0f ||
        (vec[0] == D_006852C8__00303720[0] && vec[1] == D_006852C8__00303720[1] && vec[2] == D_006852C8__00303720[2])) {
        func_003038B4__00303720(idx);
    } else {
        f32* dst = (f32*)(D_005E1158__00303720 + idx * 0x10);
        dst[0] = scale * vec[0];
        dst[1] = scale * vec[1];
        dst[2] = scale * vec[2];
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303720);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0040FD8C__00303914(void *) __asm__("func_0040FD8C");
extern "C" void func_003038B4__00303914(s32) __asm__("func_003038B4");
extern "C" void func_0030B3C0__00303914(void *) __asm__("func_0030B3C0");
extern "C" void func_0030B168__00303914(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00303914(void *) __asm__("func_0030B1E4");
extern "C" s32 D_005E1958__00303914 __asm__("D_005E1958");
struct Spin_00303914 { f32 v[3]; s32 handle; };
extern "C" Spin_00303914 D_005E1158__00303914[] __asm__("D_005E1158");
static inline f32 length2_00303914(f32 *v) { return (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]; }
static inline f32 wave_00303914(f32 angle, f32 phase) {               /* a sine: the angle in turns, folded to a quarter either side of 0 */
    f32 x = (0.0f + angle) + phase, a, y, y2, y3, y4, y5;
    x = 0.0f - (x < 0.0f ? -x : x);
    a = x * 0.159154996f;
    a = a - 12582912.0f;
    a = a + 12582912.0f;
    a = a - x * 0.159154996f;
    a = a - 0.5f;
    y = (a < 0.0f ? -a : a) - 0.25f;
    y2 = y * y;
    y4 = y2 * y2;
    y3 = y * y2;
    y5 = y * y4;
    return (((y5 * y4 * 39.710659f + y3 * y4 * -76.5749588f) + y5 * 81.6022263f) + y3 * -41.3416748f) + y * 6.28318501f;
}
static inline void cross_00303914(f32 *o, f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - b[1] * a[2], y = a[2] * b[0] - b[2] * a[0], z = a[0] * b[1] - b[0] * a[1];
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = 0.0f;
}
/* turn everything that spins, and keep each one's three directions square and of length 1 */
extern "C" void func_00303914(f32 dt) {
    s32 i, k;
    for (i = 0; i < D_005E1958__00303914; i++) {
        Spin_00303914 *spin = &D_005E1158__00303914[i];
        u8 *node = func_0040FD8C__00303914(&spin->handle), *vt;
        f32 v[3], a[3], s, c, len, inv, angle, r0[4], r1[4], r2[4], w0[4], w1[4], *m;
        if (node == 0) { func_003038B4__00303914(i); continue; }
        v[0] = spin->v[0];
        v[1] = spin->v[1];
        v[2] = spin->v[2];
        len = EE_SQRT(length2_00303914(v));
        inv = len == 0.0f ? 0.0f : EE_DIV(1.0f, len);
        angle = -dt * len;
        s = wave_00303914(angle, 4.71238804f);
        c = wave_00303914(angle, 0.0f);
        for (k = 0; k < 3; k++) v[k] = v[k] * inv;
        for (k = 0; k < 3; k++) a[k] = v[k] - v[k] * c;
        w0[0] = c + a[0] * v[0];
        w0[1] = v[2] * s + a[1] * v[0];
        w0[2] = (0.0f - v[1] * s) + a[2] * v[0];
        w1[0] = (0.0f - v[2] * s) + a[0] * v[1];
        w1[1] = c + a[1] * v[1];
        w1[2] = v[0] * s + a[2] * v[1];
        if (node[0x5A] & 1) func_0030B3C0__00303914(node);
        m = *(f32 **)(node + 0xC);
        for (k = 0; k < 4; k++) {
            r0[k] = (m[k] * w0[0] + m[4 + k] * w0[1]) + m[8 + k] * w0[2];
            r1[k] = (m[k] * w1[0] + m[4 + k] * w1[1]) + m[8 + k] * w1[2];
        }
        s = EE_RSQRT(1.0f, length2_00303914(r0));
        for (k = 0; k < 4; k++) r0[k] = r0[k] * s;
        cross_00303914(r2, r0, r1);
        s = EE_RSQRT(1.0f, length2_00303914(r2));
        for (k = 0; k < 4; k++) r2[k] = r2[k] * s;
        cross_00303914(r1, r2, r0);
        for (k = 0; k < 4; k++) { m[k] = r0[k]; m[4 + k] = r1[k]; m[8 + k] = r2[k]; }
        func_0030B168__00303914(node, 0);
        func_0030B1E4__00303914(node);
        vt = *(u8 **)node;
        (*(void (**)(u8 *))(vt + 0x5C))(node + *(s16 *)(vt + 0x58));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303914);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_002FCA38__00303F28(void *, M2C_UNK, M2C_UNK, f32) __asm__("func_002FCA38");
extern "C" void *D_005E1148__00303F28 __asm__("D_005E1148");
extern "C" void *D_005E2710__00303F28 __asm__("D_005E2710");

extern "C" void func_00303F28(f32 fparg0) {
    f32 var_f0;
    f32 var_f1;
    s32 temp_17;
    s32 temp_3_2;
    s32 temp_3_5;
    s32 temp_3_6;
    s32 var_3;
    s32 var_3_2;
    s32 var_5;
    void **temp_5;
    void **temp_5_2;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;

    temp_17 = M2C_FIELD(D_005E1148__00303F28, s32 *, 4);
    var_16 = M2C_FIELD(D_005E1148__00303F28, void ***, 0);
    if ((s32) (var_16) != (s32) (temp_17)) {
        do {
            temp_3 = *var_16;
            temp_5 = M2C_FIELD(temp_3, void ***, 4);
            if (!(M2C_FIELD(temp_5, s32 *, 8) & 0x40000)) {
                temp_3_2 = M2C_FIELD(temp_3, s32 *, 0xC);
                if (temp_3_2 & 1) {
                    if (!(temp_3_2 & 2)) {
                        temp_3_3 = M2C_FIELD(temp_5, void **, 0);
                        if (M2C_FIELD(temp_3_3, s32 (**)(void *, void **), 0x1FC)((void *)temp_5 + M2C_FIELD(temp_3_3, s16 *, 0x1F8), temp_5) != 0) {
                            temp_5_2 = M2C_FIELD(*var_16, void ***, 4);
                            temp_3_4 = *temp_5_2;
                            temp_2 = M2C_FIELD(temp_3_4, void *(**)(void *, void **), 0x204)((void *)temp_5_2 + M2C_FIELD(temp_3_4, s16 *, 0x200), temp_5_2);
                            temp_3_5 = M2C_FIELD(temp_2, s32 *, 0x2C);
                            switch (temp_3_5) {
                            case 2:
                                var_3 = 0;
                                temp_2_2 = D_005E2710__00303F28 + 0x1A4;
                                var_f1 = M2C_FIELD(D_005E2710__00303F28, f32 *, 0x1A4) * M2C_FIELD(temp_2_2, f32 *, 4) * M2C_FIELD(temp_2_2, f32 *, 8) * M2C_FIELD(temp_2, f32 *, 0xC);
block_22:
                                if (M2C_FIELD(temp_2, s32 *, 0x30) != 0) {
                                    var_3 = ((M2C_FIELD(temp_2, s32 *, 0x30) ^ 2) == 0) ? 0 : 1;
                                }
                                if (var_3 == 0) {
                                    var_f0 = var_f1;
                                } else {
block_19:
                                    var_f0 = var_f1 * M2C_FIELD(temp_2, f32 *, 0x10);
                                }
                                break;
                            case 0:
                                var_5 = 0;
                                temp_3_6 = M2C_FIELD(temp_2, s32 *, 0x30);
                                temp_2_3 = D_005E2710__00303F28 + 0x1A4;
                                var_f1 = M2C_FIELD(D_005E2710__00303F28, f32 *, 0x1A4) * M2C_FIELD(temp_2_3, f32 *, 4) * M2C_FIELD(temp_2_3, f32 *, 8);
                                if (temp_3_6 != 0) {
                                    var_5 = ((temp_3_6 ^ 2) == 0) ? 0 : 1;
                                }
                                if (var_5 == 0) {
                                    var_f0 = var_f1;
                                } else {
                                    goto block_19;
                                }
                                break;
                            case 1:
                                var_f1 = M2C_FIELD(temp_2, f32 *, 0xC);
                                var_3 = 0;
                                goto block_22;
                            default:
                                var_3_2 = 0;
                                if (M2C_FIELD(temp_2, s32 *, 0x30) != 0) {
                                    var_3_2 = ((M2C_FIELD(temp_2, s32 *, 0x30) ^ 2) == 0) ? 0 : 1;
                                }
                                var_f0 = 1.0f;
                                if (var_3_2 != 0) {
                                    var_f0 = M2C_FIELD(temp_2, f32 *, 0x10);
                                }
                                break;
                            }
                        } else {
                            temp_2_4 = D_005E2710__00303F28 + 0x1A4;
                            var_f0 = M2C_FIELD(D_005E2710__00303F28, f32 *, 0x1A4) * M2C_FIELD(temp_2_4, f32 *, 4) * M2C_FIELD(temp_2_4, f32 *, 8);
                        }
                        func_002FCA38__00303F28(*var_16, 0, 1, fparg0 * var_f0);
                    }
                }
            }
            var_16 += 1;
        } while ((s32) (var_16) != (s32) (temp_17));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00301418", func_00303F28);
#endif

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
