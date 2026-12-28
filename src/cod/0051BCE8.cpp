#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0051BCE8(...);
extern "C" float D_0067A924;
extern "C" int D_00611FFC;
extern "C" s32 func_0051A720__0051BCE8(s32) __asm__("func_0051A720");

extern "C" void func_0051BCE8(float param_1,float param_2,float param_3) {
  int iVar1;
  float fVar2;
  
  iVar1 = D_00611FFC;
  fVar2 = EE_DIV(D_0067A924, (param_3 - param_2));
  *(u32 *)(D_00611FFC + 0x220) = 1;
  *(float *)(iVar1 + 0x360) = param_1;
  *(float *)(iVar1 + 0x364) = param_2;
  *(float *)(iVar1 + 0x368) = param_3;
  *(float *)(iVar1 + 0x36c) = fVar2;
  func_0051A720__0051BCE8(1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BCE8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" float D_0067A928;
extern "C" int D_00611FFC;
extern "C" s32 func_0051A720__0051BD40(s32) __asm__("func_0051A720");

extern "C" void func_0051BD40(float param_1,float param_2) {
  int iVar1;
  float fVar2;
  
  iVar1 = D_00611FFC;
  fVar2 = EE_DIV(D_0067A928, (param_2 - param_1));
  *(u32 *)(D_00611FFC + 0x220) = 0;
  *(u32 *)(iVar1 + 0x360) = 0;
  *(float *)(iVar1 + 0x364) = param_1;
  *(float *)(iVar1 + 0x368) = param_2;
  *(float *)(iVar1 + 0x36c) = fVar2;
  func_0051A720__0051BD40(1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BD40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0051A720__0051BD94(M2C_UNK, void *) __asm__("func_0051A720");
extern "C" void *D_00611FFC__0051BD94 __asm__("D_00611FFC");

extern "C" void func_0051BD94(void *arg0) {
    void *temp_5;

    temp_5 = D_00611FFC__0051BD94 + 0x80;
    M2C_FIELD(D_00611FFC__0051BD94, s128 *, 0x80) = (s128) M2C_FIELD(arg0, s128 *, 0);
    M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(arg0, s128 *, 0x10);
    M2C_FIELD(temp_5, s128 *, 0x20) = (s128) M2C_FIELD(arg0, s128 *, 0x20);
    M2C_FIELD(temp_5, s128 *, 0x30) = (s128) M2C_FIELD(arg0, s128 *, 0x30);
    func_0051A720__0051BD94(1, temp_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BD94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051BD94__0051BDDC(void *) __asm__("func_0051BD94");
extern "C" M2C_UNK func_00579600__0051BDDC(s128 *, s32) __asm__("func_00579600");

extern "C" void func_0051BDDC(s32 arg0) {
    s128 sp[4];       /* a 4x4 matrix: built at sp+0x40, copied to sp, passed on */
    s128 sp40[4];
    s32 i;

    func_00579600__0051BDDC(sp40, arg0);
    for (i = 0; i < 4; i++) {
        sp[i] = sp40[i];
    }
    func_0051BD94__0051BDDC(sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BDDC);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_0051BE7C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0051BE7C__0051BE30(void *, s32) __asm__("func_0051BE7C");

extern "C" void func_0051BE30(void *arg0, s32 arg1) {
    s64 sp[8];
    func_0051BE7C__0051BE30(sp, arg1);
    M2C_FIELD(arg0, s128 *, 0) = (*(s128 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, s128 *, 0x10) = (s128) M2C_FIELD(sp, s128 *, 0x10);
    M2C_FIELD(arg0, s128 *, 0x20) = (s128) M2C_FIELD(sp, s128 *, 0x20);
    M2C_FIELD(arg0, s128 *, 0x30) = (s128) M2C_FIELD(sp, s128 *, 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BE30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 0.99 */
/* ghidra */
struct code__0051BE7C {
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
extern "C" u32 * D_00611FFC__0051BE7C __asm__("D_00611FFC");
extern "C" u32 D_0067A92C__0051BE7C __asm__("D_0067A92C");
extern "C" s32 func_0051A720__0051BE7C(s32) __asm__("func_0051A720");

extern "C" s64 func_0051BE7C(s32 param_1, s32 param_2) {
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  
  if (D_00611FFC__0051BE7C[0xd6] != 0) {
    func_0051A720__0051BE7C(0);
  }
  uVar2 = D_0067A92C__0051BE7C;
  puVar1 = D_00611FFC__0051BE7C;
  puVar5 = (u32 *)param_1;
  if (param_2 == 1) {
    uVar2 = D_00611FFC__0051BE7C[0x11];
    uVar3 = D_00611FFC__0051BE7C[0x12];
    uVar4 = D_00611FFC__0051BE7C[0x13];
    *puVar5 = D_00611FFC__0051BE7C[0x10];
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    uVar2 = puVar1[0x15];
    uVar3 = puVar1[0x16];
    uVar4 = puVar1[0x17];
    puVar5[4] = puVar1[0x14];
    puVar5[5] = uVar2;
    puVar5[6] = uVar3;
    puVar5[7] = uVar4;
    uVar2 = puVar1[0x19];
    uVar3 = puVar1[0x1a];
    uVar4 = puVar1[0x1b];
    puVar5[8] = puVar1[0x18];
    puVar5[9] = uVar2;
    puVar5[10] = uVar3;
    puVar5[0xb] = uVar4;
    uVar2 = puVar1[0x1d];
    uVar3 = puVar1[0x1e];
    uVar4 = puVar1[0x1f];
    puVar5[0xc] = puVar1[0x1c];
    puVar5[0xd] = uVar2;
    puVar5[0xe] = uVar3;
    puVar5[0xf] = uVar4;
    return param_1;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      uVar2 = D_00611FFC__0051BE7C[1];
      uVar3 = D_00611FFC__0051BE7C[2];
      uVar4 = D_00611FFC__0051BE7C[3];
      *puVar5 = *D_00611FFC__0051BE7C;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      uVar2 = puVar1[5];
      uVar3 = puVar1[6];
      uVar4 = puVar1[7];
      puVar5[4] = puVar1[4];
      puVar5[5] = uVar2;
      puVar5[6] = uVar3;
      puVar5[7] = uVar4;
      uVar2 = puVar1[9];
      uVar3 = puVar1[10];
      uVar4 = puVar1[0xb];
      puVar5[8] = puVar1[8];
      puVar5[9] = uVar2;
      puVar5[10] = uVar3;
      puVar5[0xb] = uVar4;
      uVar2 = puVar1[0xd];
      uVar3 = puVar1[0xe];
      uVar4 = puVar1[0xf];
      puVar5[0xc] = puVar1[0xc];
      puVar5[0xd] = uVar2;
      puVar5[0xe] = uVar3;
      puVar5[0xf] = uVar4;
      return param_1;
    }
  }
  else {
    if (param_2 == 2) {
      uVar2 = D_00611FFC__0051BE7C[0x21];
      uVar3 = D_00611FFC__0051BE7C[0x22];
      uVar4 = D_00611FFC__0051BE7C[0x23];
      *puVar5 = D_00611FFC__0051BE7C[0x20];
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      uVar2 = puVar1[0x25];
      uVar3 = puVar1[0x26];
      uVar4 = puVar1[0x27];
      puVar5[4] = puVar1[0x24];
      puVar5[5] = uVar2;
      puVar5[6] = uVar3;
      puVar5[7] = uVar4;
      uVar2 = puVar1[0x29];
      uVar3 = puVar1[0x2a];
      uVar4 = puVar1[0x2b];
      puVar5[8] = puVar1[0x28];
      puVar5[9] = uVar2;
      puVar5[10] = uVar3;
      puVar5[0xb] = uVar4;
      uVar2 = puVar1[0x2d];
      uVar3 = puVar1[0x2e];
      uVar4 = puVar1[0x2f];
      puVar5[0xc] = puVar1[0x2c];
      puVar5[0xd] = uVar2;
      puVar5[0xe] = uVar3;
      puVar5[0xf] = uVar4;
      return param_1;
    }
    if (param_2 == 3) {
      uVar2 = D_00611FFC__0051BE7C[0x31];
      uVar3 = D_00611FFC__0051BE7C[0x32];
      uVar4 = D_00611FFC__0051BE7C[0x33];
      *puVar5 = D_00611FFC__0051BE7C[0x30];
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      uVar2 = puVar1[0x35];
      uVar3 = puVar1[0x36];
      uVar4 = puVar1[0x37];
      puVar5[4] = puVar1[0x34];
      puVar5[5] = uVar2;
      puVar5[6] = uVar3;
      puVar5[7] = uVar4;
      uVar2 = puVar1[0x39];
      uVar3 = puVar1[0x3a];
      uVar4 = puVar1[0x3b];
      puVar5[8] = puVar1[0x38];
      puVar5[9] = uVar2;
      puVar5[10] = uVar3;
      puVar5[0xb] = uVar4;
      uVar2 = puVar1[0x3d];
      uVar3 = puVar1[0x3e];
      uVar4 = puVar1[0x3f];
      puVar5[0xc] = puVar1[0x3c];
      puVar5[0xd] = uVar2;
      puVar5[0xe] = uVar3;
      puVar5[0xf] = uVar4;
      return param_1;
    }
  }
  puVar5[1] = 0;
  *puVar5 = uVar2;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = uVar2;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[10] = uVar2;
  puVar5[0xb] = 0;
  puVar5[0xc] = 0;
  puVar5[0xd] = 0;
  puVar5[0xe] = 0;
  puVar5[0xf] = uVar2;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051BE7C);
#endif

extern "C" u8 func_0051C0EC__0051C0A4(void *, s32) __asm__("func_0051C0EC");
extern "C" void func_0051C0A4(void *arg0, s32 arg1)
{
  s64 sp[2];
  func_0051C0EC__0051C0A4(sp, arg1);
  *((f32 *) (((s8 *) arg0) + 0)) = *((f32 *) (((s8 *) sp) + 0x0));
  *((f32 *) (((s8 *) arg0) + 4)) = *((f32 *) (((u8 *) sp) + 0x4));
  *((f32 *) (((s8 *) arg0) + 8)) = *((f32 *) (0x8 + ((u8 *) sp)));
  *((f32 *) (((u8 *) arg0) + 0xC)) = *((f32 *) (((u8 *) sp) + 0xC));
}

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_00611FFC__0051C0EC[] __asm__("D_00611FFC");
extern "C" u8 D_0067A930__0051C0EC[] __asm__("D_0067A930");
extern "C" u8 D_0067A934__0051C0EC[] __asm__("D_0067A934");

extern "C" void func_0051A720__0051C0EC(s32, f32, f32, f32, f32) __asm__("func_0051A720");
extern "C" void func_00579568__0051C0EC(void *, void *, void *) __asm__("func_00579568");

extern "C" void *func_0051C0EC(void *a0, void *a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u8 *out = (u8 *)a0;
    u8 *in = (u8 *)a1;
    f32 v1[4];
    f32 v2[4];
    f32 v3[4];
    f32 v4[4];

    f32 c0 = *(f32 *)D_0067A930__0051C0EC;
    func_0051A720__0051C0EC(0, f0, f1, f2, f3);

    v1[0] = *(f32 *)(in + 0x0);
    v1[1] = *(f32 *)(in + 0x4);
    v1[2] = *(f32 *)(in + 0x8);
    v1[3] = c0;

    u8 *p = *(u8 **)D_00611FFC__0051C0EC;
    func_00579568__0051C0EC(v2, p + 0xC0, v1);

    f32 w = v2[3];
    f32 out_w = EE_DIV(w, w);
    f32 nx = EE_DIV(v2[0], w);
    f32 scale = *(f32 *)D_0067A934__0051C0EC;
    p = *(u8 **)D_00611FFC__0051C0EC;
    f32 ny = EE_DIV(v2[1], w);

    f32 out_x = EE_DIV(nx * scale - *(f32 *)(p + 0x3A8), *(f32 *)(p + 0x3A0));
    f32 out_y = EE_DIV(ny * scale - *(f32 *)(p + 0x3AC), *(f32 *)(p + 0x3A4));

    v3[0] = *(f32 *)(in + 0x0);
    v3[1] = *(f32 *)(in + 0x4);
    v3[2] = *(f32 *)(in + 0x8);
    v3[3] = c0;

    func_00579568__0051C0EC(v4, p + 0x80, v3);

    *(f32 *)(out + 0x0) = out_x;
    *(f32 *)(out + 0x4) = out_y;
    *(f32 *)(out + 0x8) = v4[2];
    *(f32 *)(out + 0xC) = out_w;

    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C0EC);
#endif

struct P_51C2AC { s32 a, b; };
struct G_51C2AC { char pad[0x1D0]; P_51C2AC p[3]; };
extern "C" G_51C2AC *D_00611FFC__0051C2AC __asm__("D_00611FFC");
extern "C" void func_0051C2AC(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg0) {
    case 0: D_00611FFC__0051C2AC->p[0].a = arg1; D_00611FFC__0051C2AC->p[0].b = arg2; return;
    case 1: D_00611FFC__0051C2AC->p[1].a = arg1; D_00611FFC__0051C2AC->p[1].b = arg2; return;
    case 2: D_00611FFC__0051C2AC->p[2].a = arg1; D_00611FFC__0051C2AC->p[2].b = arg2; return;
    }
}

extern "C" s32 D_0061202C;
extern "C" s32 D_00612030;

extern "C" void func_0051C314(s32 arg0, s32 arg1) {
    D_0061202C = arg0;
    D_00612030 = arg1;
}

extern "C" s32 D_00612034;
extern "C" s32 D_00612038;

extern "C" void func_0051C328(s32 arg0, s32 arg1) {
    D_00612034 = arg0;
    D_00612038 = arg1;
}

#ifdef NON_MATCHING
/* equivalent: eq 190/190 seeds, cover 1.00; arm 24/24 states, cover 0.78 (drafted by LLM) */
extern "C" s32 D_0060A994__0051C33C __asm__("D_0060A994");
extern "C" s32 D_0060A9A0__0051C33C __asm__("D_0060A9A0");
extern "C" u64 D_0060A510__0051C33C __asm__("D_0060A510");
extern "C" f32 D_0067A938__0051C33C __asm__("D_0067A938");
extern "C" f32 D_0067A93C__0051C33C __asm__("D_0067A93C");
extern "C" f32 D_0067A940__0051C33C __asm__("D_0067A940");

extern "C" f32 func_0051C33C()
{
    s32 value;
    f32 converted;
    f32 total;
    u64 previous;
    u64 current;
    u64 high;

    value = D_0060A994__0051C33C;
    converted = (f32)value;
    if (value < 0)
        converted += D_0067A938__0051C33C;
    total = converted * D_0067A93C__0051C33C;

    value = D_0060A9A0__0051C33C;
    converted = (f32)value;
    if (value < 0)
        converted += D_0067A938__0051C33C;

    previous = D_0060A510__0051C33C;
    total += converted * D_0067A940__0051C33C;

    current = (u64)M2C_MFC0(9);
    high = previous >> 32;
    if (current < (u64)(s64)(s32)previous)
        high++;
    current = (high << 32) | (u64)(u32)current;

    value = (s32)current;
    converted = (f32)value;
    if (value < 0)
        converted += D_0067A938__0051C33C;

    return total - converted * D_0067A93C__0051C33C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C33C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0051C42C(...);
extern "C" int D_00611F70__0051C42C __asm__("D_00611F70");
extern "C" u32 D_00612004__0051C42C __asm__("D_00612004");
extern "C" int D_0061200C__0051C42C __asm__("D_0061200C");
extern "C" u32 D_00612008__0051C42C __asm__("D_00612008");
extern "C" u32 D_0061203C__0051C42C __asm__("D_0061203C");
extern "C" u32 D_00611FFC__0051C42C __asm__("D_00611FFC");
extern "C" s32 func_004D34D4__0051C42C(s32, s32, s32) __asm__("func_004D34D4");
extern "C" void func_0051A1EC__0051C42C() __asm__("func_0051A1EC");
extern "C" s32 * func_0051E204__0051C42C(void *) __asm__("func_0051E204");
extern "C" s32 func_0058BBD4__0051C42C(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" void func_0051C42C() {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  
  uVar2 = D_0061200C__0051C42C;
  uVar1 = D_00612004__0051C42C;
  D_00612004__0051C42C = func_004D34D4__0051C42C((D_00611F70__0051C42C + 2) * 4,0x40,0);
  D_0061200C__0051C42C = (D_00611F70__0051C42C + 2) * 4;
  D_00612008__0051C42C = D_00612004__0051C42C;
  lVar3 = func_004D34D4__0051C42C(0x3d0,0x40,0);
  D_0061203C__0051C42C = (u32)lVar3;
  if (lVar3 != 0) {
    func_0051E204__0051C42C(lVar3);
  }
  D_00611FFC__0051C42C = D_0061203C__0051C42C;
  func_0058BBD4__0051C42C(D_0061203C__0051C42C,0,0x3d0);
  func_0051A1EC__0051C42C();
  D_00612004__0051C42C = uVar1;
  D_0061200C__0051C42C = uVar2;
  D_00612008__0051C42C = uVar1;
  D_00611FFC__0051C42C = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C42C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051C514(void *arg0, void *arg1) {
    s32 var_3;
    void *var_4;
    void *var_5;

    var_4 = arg0;
    var_5 = arg1;
    var_3 = 0xF;
    do {
        M2C_FIELD(var_4, s128 *, 0) = (s128) M2C_FIELD(var_5, s128 *, 0);
        M2C_FIELD(var_4, s128 *, 0x10) = (s128) M2C_FIELD(var_5, s128 *, 0x10);
        M2C_FIELD(var_4, s128 *, 0x20) = (s128) M2C_FIELD(var_5, s128 *, 0x20);
        M2C_FIELD(var_4, s128 *, 0x30) = (s128) M2C_FIELD(var_5, s128 *, 0x30);
        var_5 += 0x40;
        var_3 -= 1;
        var_4 += 0x40;
    } while (var_3 != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C514);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 170/170 seeds, cover 1.00 */
/* ghidra */
struct code__0051C550 {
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
extern "C" s64 * D_00611FFC__0051C550 __asm__("D_00611FFC");
extern "C" u32 D_0061203C__0051C550 __asm__("D_0061203C");
extern "C" u32 D_0060AB10__0051C550 __asm__("D_0060AB10");
extern "C" s64 * D_00612000__0051C550 __asm__("D_00612000");
extern "C" int D_00612008__0051C550 __asm__("D_00612008");
extern "C" int D_00611F70__0051C550 __asm__("D_00611F70");
extern "C" s32 func_005044B0__0051C550() __asm__("func_005044B0");
extern "C" void func_0050E204__0051C550(s32) __asm__("func_0050E204");
extern "C" void func_0051A3F8__0051C550(void *) __asm__("func_0051A3F8");
extern "C" void func_0051C514__0051C550(void *, void *) __asm__("func_0051C514");
extern "C" s32 func_0058BA2C__0051C550(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_0051C550(s64 *param_1,int param_2) {
  s64 *puVar1;
  s64 *puVar2;
  s64 *puVar3;
  s64 uVar4;
  s64 *puVar5;
  s64 *puVar6;
  s64 *puVar7;
  s64 uVar8;
  s64 uVar9;
  
  puVar1 = D_00611FFC__0051C550;
  if (param_2 == 0) {
    D_00611FFC__0051C550 = param_1;
    func_0051C514__0051C550(param_1,D_0061203C__0051C550);
    uVar4 = func_005044B0__0051C550();
    func_0051A3F8__0051C550(uVar4);
    func_0050E204__0051C550(D_0060AB10__0051C550);
  }
  else if (param_2 == 1) {
    puVar7 = D_00611FFC__0051C550 + 0x78;
    puVar6 = D_00611FFC__0051C550;
    D_00611FFC__0051C550 = param_1;
    puVar2 = param_1;
    do {
      puVar5 = puVar2;
      puVar3 = puVar6;
      uVar4 = puVar3[1];
      uVar8 = puVar3[2];
      uVar9 = puVar3[3];
      *puVar5 = *puVar3;
      puVar5[1] = uVar4;
      puVar5[2] = uVar8;
      puVar5[3] = uVar9;
      puVar6 = puVar3 + 4;
      puVar2 = puVar5 + 4;
    } while (puVar6 != puVar7);
    uVar4 = puVar3[5];
    puVar5[4] = *puVar6;
    puVar5[5] = uVar4;
  }
  else {
    D_00611FFC__0051C550 = param_1;
    if (param_2 == 2) {
      puVar7 = D_00612000__0051C550 + 0x78;
      puVar6 = D_00612000__0051C550;
      puVar2 = param_1;
      do {
        puVar5 = puVar2;
        puVar3 = puVar6;
        uVar4 = puVar3[1];
        uVar8 = puVar3[2];
        uVar9 = puVar3[3];
        *puVar5 = *puVar3;
        puVar5[1] = uVar4;
        puVar5[2] = uVar8;
        puVar5[3] = uVar9;
        puVar6 = puVar3 + 4;
        puVar2 = puVar5 + 4;
      } while (puVar6 != puVar7);
      uVar4 = puVar3[5];
      puVar5[4] = *puVar6;
      puVar5[5] = uVar4;
    }
  }
  puVar6 = (s64 *)(D_00612008__0051C550 + 7U & 0xfffffff8);
  D_00612008__0051C550 = (int)puVar6 + (D_00611F70__0051C550 + 2) * 4;
  *puVar6 = 0;
  *(s64 **)((int)param_1 + 0x3cc) = puVar6;
  if (param_2 == 1) {
    func_0058BA2C__0051C550(puVar6,*(u32 *)((int)puVar1 + 0x3cc),(D_00611F70__0051C550 + 2) * 4);
    *(s64 **)(param_1 + 0x38) = puVar1;
  }
  else if (param_2 == 2) {
    func_0058BA2C__0051C550(puVar6,*(u32 *)((int)D_00612000__0051C550 + 0x3cc),(D_00611F70__0051C550 + 2) * 4);
    *(s64 **)(param_1 + 0x38) = puVar1;
  }
  else {
    *(s64 **)(param_1 + 0x38) = puVar1;
  }
  *(u32 *)((int)param_1 + 0x2fc) = 0;
  *(u32 *)((int)param_1 + 0x1c4) = 0;
  *(u32 *)(param_1 + 0x39) = 0;
  *(u32 *)((int)param_1 + 0x1cc) = 0;
  *(u32 *)((int)param_1 + 500) = 0;
  *(u32 *)(param_1 + 0x3a) = 0;
  *(u32 *)((int)param_1 + 0x1d4) = 0;
  *(u32 *)(param_1 + 0x3b) = 0;
  *(u32 *)((int)param_1 + 0x1dc) = 0;
  *(u32 *)(param_1 + 0x3c) = 0;
  *(u32 *)((int)param_1 + 0x1e4) = 0;
  *(u32 *)(param_1 + 0x5e) = 0;
  *(u32 *)((int)param_1 + 0x2f4) = 0;
  *(u32 *)(param_1 + 0x5f) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C550);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
typedef void code_0051C73C(...);
extern "C" int D_00612008__0051C73C __asm__("D_00612008");
extern "C" int D_00611FFC__0051C73C __asm__("D_00611FFC");
extern "C" void * D_00612000__0051C73C __asm__("D_00612000");
extern "C" void func_0051C550__0051C73C(void *, s32) __asm__("func_0051C550");
extern "C" s32 * func_0051E204__0051C73C(void *) __asm__("func_0051E204");

extern "C" s32 func_0051C73C(s32 param_1) {
  void *pvVar1;
  
  pvVar1 = (void *)(D_00612008__0051C73C + 0xfU & 0xfffffff0);
  D_00612008__0051C73C = (int)pvVar1 + 0x3d0;
  if (pvVar1 != (void *)0x0) {
    pvVar1 = func_0051E204__0051C73C(pvVar1);
    if ((s32)(int)pvVar1 != 0) {
      if (D_00611FFC__0051C73C == 0) {
        D_00612000__0051C73C = pvVar1;
      }
      else {
        if (*(int *)(D_00611FFC__0051C73C + 0x1cc) == 0) {
          *(void **)(D_00611FFC__0051C73C + 0x1c8) = pvVar1;
        }
        else {
          *(void **)(*(int *)(D_00611FFC__0051C73C + 0x1cc) + 0x1c4) = pvVar1;
        }
        *(void **)(D_00611FFC__0051C73C + 0x1cc) = pvVar1;
      }
      func_0051C550__0051C73C(pvVar1,param_1);
      return (s32)(int)pvVar1;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C73C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_00611FFC__0051C7E0 __asm__("D_00611FFC");

extern "C" void func_0051C7E0(s32 arg0) {
    s128 *var_3;
    s128 *var_3_2;
    s128 *var_3_3;
    s128 *var_4;
    s128 *var_4_2;
    s128 *var_5;
    s32 var_5_2;
    s32 var_5_3;
    s32 var_6;
    void *temp_3;

    var_5 = (s128 *)0x11004000;
    var_6 = 3;
    temp_3 = M2C_FIELD(D_00611FFC__0051C7E0, void **, 0x1C0);
    D_00611FFC__0051C7E0 = temp_3;
    var_3 = temp_3 + 0x230;
    do {
        var_6 -= 1;
        *var_5 = *var_3;
        var_3 += 1;
        var_5 += 1;
    } while (var_6 != -1);
    var_5_2 = 3;
    var_4 = D_00611FFC__0051C7E0 + 0x2B0;
    var_3_2 = (s128 *)0x11004040;
    do {
        var_5_2 -= 1;
        *var_3_2 = *var_4;
        var_4 += 1;
        var_3_2 += 1;
    } while (var_5_2 != -1);
    var_5_3 = 3;
    var_4_2 = D_00611FFC__0051C7E0 + 0x270;
    var_3_3 = (s128 *)0x11004080;
    do {
        var_5_3 -= 1;
        *var_3_3 = *var_4_2;
        var_4_2 += 1;
        var_3_3 += 1;
    } while (var_5_3 != -1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C7E0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_00611FFC__0051C894 __asm__("D_00611FFC");

extern "C" s32 func_0051C894(s32 arg0) {
    s128 *var_3;
    s128 *var_3_2;
    s128 *var_3_3;
    s128 *var_4_2;
    s128 *var_4_3;
    s128 *var_5;
    s32 temp_8;
    s32 var_4;
    s32 var_5_2;
    s32 var_5_3;

    var_5 = arg0 + 0x230;
    temp_8 = D_00611FFC__0051C894;
    D_00611FFC__0051C894 = arg0;
    var_3 = (s128 *)0x11004000;
    var_4 = 3;
    do {
        var_4 -= 1;
        *var_3 = *var_5;
        var_5 += 1;
        var_3 += 1;
    } while (var_4 != -1);
    var_5_2 = 3;
    var_4_2 = D_00611FFC__0051C894 + 0x2B0;
    var_3_2 = (s128 *)0x11004040;
    do {
        var_5_2 -= 1;
        *var_3_2 = *var_4_2;
        var_4_2 += 1;
        var_3_2 += 1;
    } while (var_5_2 != -1);
    var_5_3 = 3;
    var_4_3 = D_00611FFC__0051C894 + 0x270;
    var_3_3 = (s128 *)0x11004080;
    do {
        var_5_3 -= 1;
        *var_3_3 = *var_4_3;
        var_4_3 += 1;
        var_3_3 += 1;
    } while (var_5_3 != -1);
    return temp_8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C894);
#endif

/* m2c --context */
extern "C" void func_0051C944(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_2;
    void *var_16;
    void *var_17;

    var_16 = arg1;
    var_17 = arg0;
    if (var_16 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_16, void **, 4);
            M2C_FIELD(temp_2, void (**)(void *, void *), 0x14)(var_16 + M2C_FIELD(temp_2, s16 *, 0x10), sp);
            M2C_FIELD(var_17, void **, 0) = var_16;
            M2C_FIELD(var_17, s32 *, 4) = (*(s32 *)((u8 *)sp + 0x4));
            var_16 = M2C_FIELD(var_16, void **, 0);
            var_17 += 8;
        } while (var_16 != NULL);
    }
}

/* ghidra */
typedef void code(...);

extern "C" void func_0051C9A4(int param_1, u32 *param_2, int param_3)
{
  u32 uVar1;
  s32 *puVar2;
  __typeof__(-8) xtmp_2 = -8;
  __typeof__(8 * param_3) xtmp_0 = 8 * param_3;
  uVar1 = 0;
  puVar2 = (u32 *) (param_1 + (xtmp_0 + xtmp_2));
  for (; param_3 != 0; param_3 = param_3 + (-1))
  {
    *((u32 *) (*puVar2)) = uVar1;
    uVar1 = *puVar2;
    __typeof__(-2) xtmp_1 = -2;
    puVar2 = puVar2 + xtmp_1;
  }

  *param_2 = uVar1;
  return;
}

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* 2026-12-14: passes its own param_1 on to func_0050B300 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 78/78 seeds, cover 1.00 */
/* ghidra */
typedef void code_0051C9DC(...);
extern "C" int D_00611FFC__0051C9DC __asm__("D_00611FFC");
extern "C" int D_0060AAF8__0051C9DC __asm__("D_0060AAF8");
extern "C" s32 func_0050B300__0051C9DC(s32) __asm__("func_0050B300");
extern "C" void func_0050B5F8__0051C9DC(s32) __asm__("func_0050B5F8");
extern "C" void func_0050C760__0051C9DC(s32, void *) __asm__("func_0050C760");
extern "C" s32 func_00514908__0051C9DC(s32, u32 *) __asm__("func_00514908");
extern "C" void func_00518470__0051C9DC(s32) __asm__("func_00518470");
extern "C" void func_005187C0__0051C9DC(void *, s64) __asm__("func_005187C0");
extern "C" void func_005188F4__0051C9DC(s32) __asm__("func_005188F4");
extern "C" s32 func_0051A720__0051C9DC(s32) __asm__("func_0051A720");
extern "C" s32 func_0051D384__0051C9DC(s32, s32, s32, s32) __asm__("func_0051D384");
extern "C" s32 func_0051DEC4__0051C9DC(s32, s32, s32, s32) __asm__("func_0051DEC4");
extern "C" s32 func_005783C8__0051C9DC(s32, s32) __asm__("func_005783C8");
extern "C" s32 func_005783D8__0051C9DC(s32) __asm__("func_005783D8");

extern "C" u8 D_0067A948__0051C9DC __asm__("D_0067A948");
extern "C" u8 D_0067A960__0051C9DC __asm__("D_0067A960");
extern "C" void func_0051C9DC(s32 param_1) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  code_0051C9DC *pcVar4;
  u32 *puVar5;
  
  func_0050B300__0051C9DC(param_1);
  iVar1 = D_00611FFC__0051C9DC;
  D_00611FFC__0051C9DC = *(int *)(D_00611FFC__0051C9DC + 0x1c8);
  if (D_00611FFC__0051C9DC != 0) {
    do {
      iVar2 = D_00611FFC__0051C9DC;
      func_0051C9DC(param_1);
      D_00611FFC__0051C9DC = *(int *)(iVar2 + 0x1c4);
    } while (D_00611FFC__0051C9DC != 0);
  }
  D_00611FFC__0051C9DC = iVar1;
  if (*(int *)(iVar1 + 0x358) != 0) {
    func_0051A720__0051C9DC(0);
  }
  func_005188F4__0051C9DC(param_1);
  if (*(int *)(D_00611FFC__0051C9DC + 0x314) == 0) {
    pcVar4 = *(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1d0);
  }
  else {
    func_00518470__0051C9DC(param_1);
    pcVar4 = *(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1d0);
  }
  if (pcVar4 != (code_0051C9DC *)0x0) {
    (*pcVar4)(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x1d4));
  }
  if (D_0060AAF8__0051C9DC != 0) {
    func_005783C8__0051C9DC(2,((s32)&D_0067A948__0051C9DC));
  }
  func_0051D384__0051C9DC(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x2f0),*(u32 *)(D_00611FFC__0051C9DC + 0x2f8),
                0);
  if (D_0060AAF8__0051C9DC != 0) {
    func_005783D8__0051C9DC(2);
  }
  if (*(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1d8) != (code_0051C9DC *)0x0) {
    (**(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1d8))(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x1dc));
  }
  if (D_0060AAF8__0051C9DC != 0) {
    func_005783C8__0051C9DC(2,((s32)&D_0067A960__0051C9DC));
  }
  if (*(int *)(D_00611FFC__0051C9DC + 0x2fc) != 0) {
    func_005187C0__0051C9DC((void *)param_1,1);
    func_0051DEC4__0051C9DC(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x2f4),
                  *(u32 *)(D_00611FFC__0051C9DC + 0x2fc),0);
  }
  if (D_0060AAF8__0051C9DC != 0) {
    func_005783D8__0051C9DC(2);
  }
  if (*(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1e0) != (code_0051C9DC *)0x0) {
    (**(code_0051C9DC **)(D_00611FFC__0051C9DC + 0x1e0))(param_1,*(u32 *)(D_00611FFC__0051C9DC + 0x1e4));
  }
  func_0050B5F8__0051C9DC(param_1);
  puVar5 = *(u32 **)(D_00611FFC__0051C9DC + 0x1e8);
  if (puVar5[0xe] < 2) {
    uVar3 = *puVar5;
  }
  else {
    func_00514908__0051C9DC(param_1, puVar5);
    puVar5 = *(u32 **)(D_00611FFC__0051C9DC + 0x1e8);
    uVar3 = *puVar5;
  }
  if ((uVar3 & 0x100) == 0) {
    func_0050C760__0051C9DC(param_1,puVar5);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051C9DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 273/273 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051CBC4(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    u32 &sp4 = *(u32 *)(_sm2f + 0x4);
    s32 temp_12;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3_4;
    s32 temp_5;
    s32 temp_8;
    s32 var_3;
    s32 var_6;
    s32 var_7;
    s32 var_8;
    s32 var_8_2;
    s32 var_9;
    u32 temp_11;
    u32 temp_3_2;
    u32 temp_3_3;
    void *temp_3;

    var_9 = arg1;
    temp_12 = var_9;
    var_8 = (temp_12 * 2) + 2;
    if (var_8 >= arg2) {
        goto block_3;
    }
    var_3 = var_8 * 8;
loop_2:
    temp_3 = var_3 + arg0;
    temp_5 = (var_9 * 8) + arg0;
    temp_8 = var_8 - ((u32) M2C_FIELD(temp_3, u32 *, 4) < (u32) M2C_FIELD(temp_3, u32 *, -4));
    var_9 = temp_8;
    M2C_UFIELD(temp_5, 0) = M2C_UFIELD(((temp_8 * 8) + arg0), 0);
    var_8 = (var_9 + 1) * 2;
    var_3 = var_8 * 8;
    if (var_8 < arg2) {
        goto loop_2;
    }
block_3:
    if (var_8 != arg2) {
        goto block_5;
    }
    M2C_UFIELD(((var_9 * 8) + arg0), 0) = M2C_UFIELD(((var_8 * 8) + arg0), -8);
    var_9 = var_8 - 1;
block_5:
    temp_11 = M2C_FIELD(arg3, u32 *, 4);
    var_8_2 = var_9;
    temp_3_2 = var_8_2 - 1;
    sp4 = temp_11;
    sp0 = M2C_FIELD(arg3, s32 *, 0);
    var_6 = (s32) (temp_3_2 + (temp_3_2 >> 0x1F)) >> 1;
    if (temp_12 >= var_8_2) {
        goto block_9;
    }
    temp_2 = var_6 * 8;
    var_7 = temp_2;
    if ((u32) M2C_FIELD((temp_2 + arg0), u32 *, 4) >= temp_11) {
        goto block_9;
    }
loop_7:
    temp_2_2 = (var_8_2 * 8) + arg0;
    var_8_2 = var_6;
    M2C_UFIELD(temp_2_2, 0) = M2C_UFIELD((var_7 + arg0), 0);
    temp_3_3 = var_8_2 - 1;
    var_6 = (s32) (temp_3_3 + (temp_3_3 >> 0x1F)) >> 1;
    if (temp_12 >= var_8_2) {
        goto block_9;
    }
    temp_3_4 = var_6 * 8;
    var_7 = temp_3_4;
    if ((u32) M2C_FIELD((temp_3_4 + arg0), u32 *, 4) < sp4) {
        goto loop_7;
    }
block_9:
    M2C_UFIELD(((var_8_2 * 8) + arg0), 0) = M2C_ULD(sp0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CBC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* ghidra */
struct code__0051CD18 {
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
extern "C" void func_0051CBC4__0051CD18(s32, s32, s32, void *, s32) __asm__("func_0051CBC4");

extern "C" void func_0051CD18(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2) / 2;
    puVar1 = (u32 *)(iVar2 * 8 + (int)param_1);
    while( true ) {
      uStack_40 = *puVar1;
      uStack_3c = puVar1[1];
      func_0051CBC4__0051CD18(param_1,iVar2,iVar3,&uStack_40,0);
      puVar1 = puVar1 + -2;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CD18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* hand repair: an unaligned 8-byte copy (ldl/ldr, sdl/sdr); the old 8 bytes go to the callee by address */
extern "C" void func_0051CBC4__0051CDB0(u8 *, s32, s32, void *, s32) __asm__("func_0051CBC4");

extern "C" void func_0051CDB0(u8 *src, u8 *end) {
    u32 saved[2];
    u8 *dst = end - 8;
    saved[0] = ((u32 *)dst)[0];
    saved[1] = ((u32 *)dst)[1];
    __builtin_memcpy(dst, src, 8);
    func_0051CBC4__0051CDB0(src, 0, (s32)(dst - src) >> 3, saved, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CDB0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 53/53 seeds, cover 1.00 */
/* ghidra */
struct code__0051CE10 {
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
extern "C" void func_0051CBC4__0051CE10(s32, s32, s32, void *, s32) __asm__("func_0051CBC4");
extern "C" void func_0051CD18__0051CE10(s32, s32, s32) __asm__("func_0051CD18");
extern "C" void func_0051CDB0__0051CE10(s32, void *, s32) __asm__("func_0051CDB0");

extern "C" void func_0051CE10(s32 param_1,s64 *param_2,s64 *param_3) {
  u32 uVar1;
  s64 *puVar2;
  s64 *puVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  func_0051CD18__0051CE10(param_1,param_2,0);
  puVar3 = (s64 *)param_1;
  if (param_2 < param_3) {
    uVar1 = *(u32 *)((int)param_2 + 4);
    puVar2 = param_2;
    while( true ) {
      if (uVar1 < *(u32 *)((int)puVar3 + 4)) {
        uStack_40 = *(u32 *)puVar2;
        *puVar2 = *puVar3;
        uStack_3c = uVar1;
        func_0051CBC4__0051CE10(param_1,0,(int)param_2 - (int)puVar3 >> 3,&uStack_40,0);
      }
      if (param_3 <= puVar2 + 1) break;
      uVar1 = *(u32 *)((int)puVar2 + 0xc);
      puVar2 = puVar2 + 1;
    }
  }
  for (; 1 < (int)param_2 - (int)puVar3 >> 3; param_2 = param_2 + -1) {
    func_0051CDB0__0051CE10(param_1,param_2,0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CE10);
#endif

/* m2c --context */
extern "C" void func_0051CE10__0051CEF8(void *, s32, s32, s32, s32) __asm__("func_0051CE10");
extern "C" void func_0051CEF8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0051CE10__0051CEF8(arg0, arg1, arg2, 0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef void code__0051CF18(...);

extern "C" s64 * func_0051CF18(s64 *param_1,s64 *param_2,int param_3) {
  u32 uVar1;
  u32 uVar2;
  s64 *puVar4;
  
  while( true ) {
    uVar1 = *(u32 *)(param_3 + 4);
    puVar4 = param_2 + -1;
    uVar2 = *(u32 *)((int)param_1 + 4);
    while (uVar2 < uVar1) {
      uVar2 = *(u32 *)((int)param_1 + 0xc);
      param_1 = param_1 + 1;
    }
    if (uVar1 < *(u32 *)((int)param_2 + -4)) {
      for (puVar4 = param_2 + -2; uVar1 < *(u32 *)((int)puVar4 + 4); puVar4 = puVar4 + -1) {
      }
    }
    if (puVar4 <= param_1) break;
    {   /* 8-byte elements of two words: 4-aligned (the original's ldl/ldr, sdl/sdr) */
      M2C_U64 uTmp = M2C_ULD(*param_1);
      M2C_ULD(*param_1) = M2C_ULD(*puVar4);
      param_1 = param_1 + 1;
      M2C_ULD(*puVar4) = uTmp;
    }
    param_2 = puVar4;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CF18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 0.91 */
/* ghidra */
struct code_0051CFD4 {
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
extern "C" void func_0051CEF8__0051CFD4(void *, s32, s32, s32) __asm__("func_0051CEF8");
extern "C" void * func_0051CF18__0051CFD4(void *, void *, s32, s32) __asm__("func_0051CF18");

extern "C" void func_0051CFD4(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  void *pvVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 *puVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  puVar5 = (u32 *)param_1;
  while( true ) {
    pvVar3 = (void *)param_2;
    if ((int)pvVar3 - (int)puVar5 >> 3 < 0x11) {
      return;
    }
    if (param_4 == 0) break;
    uVar1 = puVar5[1];
    param_4 = (s32)((int)param_4 + -1);
    puVar6 = puVar5 + (((int)pvVar3 - (int)puVar5 >> 3) - ((int)pvVar3 - (int)puVar5 >> 0x1f) >> 1)
                      * 2;
    uVar2 = puVar6[1];
    puVar4 = (u32 *)((int)pvVar3 + -8);
    if (uVar1 < uVar2) {
      if (uVar2 < *(u32 *)((int)pvVar3 + -4)) {
        puVar4 = puVar6;
      }
      else {
        if (*(u32 *)((int)pvVar3 + -4) <= uVar1) {
          puVar4 = puVar5;
        }
      }
    }
    else if (uVar1 < *(u32 *)((int)pvVar3 + -4)) {
      puVar4 = puVar5;
    }
    else if (*(u32 *)((int)pvVar3 + -4) <= uVar2) {
      puVar4 = puVar6;
    }
    uStack_30 = *puVar4;
    uStack_2c = puVar4[1];
    pvVar3 = func_0051CF18__0051CFD4(puVar5,pvVar3,(s32)(int)&uStack_30,0);
    func_0051CFD4((s32)(int)pvVar3,param_2,0,param_4);
    param_2 = (s32)(int)pvVar3;
  }
  func_0051CEF8__0051CFD4(puVar5,param_2,param_2,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051CFD4);
#endif

extern "C" void func_0051D0FC(void *arg0, void *arg1) {
    void *var_4;
    void *var_6;

    var_4 = arg0;
    var_6 = var_4 - 8;
    if ((u32) M2C_FIELD(arg1, u32 *, 4) < (u32) M2C_FIELD(var_6, u32 *, 4)) {
        do {
            M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_6, 0);
            var_4 = var_6;
            var_6 = var_4 - 8;
        } while ((u32) M2C_FIELD(arg1, u32 *, 4) < (u32) M2C_FIELD(var_6, u32 *, 4));
    }
    M2C_UFIELD(var_4, 0) = M2C_UFIELD(arg1, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0051D0FC__0051D154(void *, void *, s32) __asm__("func_0051D0FC");
extern "C" void func_0051D154(void *arg0, s32 arg1, s32 arg2) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    u32 &sp4 = *(u32 *)(_sm2f + 0x4);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    u32 &sp14 = *(u32 *)(_sm2f + 0x14);
    s32 temp_4;
    s32 var_2;
    u32 temp_3;
    void *var_16;
    void *var_3;
    void *var_4;
    void *var_5;

    if ((s32) (arg0) != (s32) (arg1)) {
        var_16 = arg0 + 8;
        if ((s32) (var_16) != (s32) (arg1)) {
            do {
                temp_4 = M2C_FIELD(var_16, s32 *, 0);
                sp0 = temp_4;
                temp_3 = M2C_FIELD(var_16, u32 *, 4);
                sp4 = temp_3;
                if (temp_3 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
                    var_4 = var_16;
                    var_3 = var_4 + 8;
                    var_2 = (s32) ((s32) var_4 - (s32) arg0) >> 3;
                    var_5 = var_3;
                    if (var_2 > 0) {
                        do {
                            var_3 -= 8;
                            var_4 -= 8;
                            var_2 -= 1;
                            M2C_UFIELD(var_3, 0) = M2C_UFIELD(var_4, 0);
                        } while (var_2 > 0);
                    }
                    M2C_UFIELD(arg0, 0) = M2C_ULD(sp0);
                } else {
                    sp10 = temp_4;
                    sp14 = temp_3;
                    func_0051D0FC__0051D154(var_16, &sp10, 0);
                    var_5 = var_16 + 8;
                }
                var_16 = var_5;
            } while ((s32) (var_16) != (s32) (arg1));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D154);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct E_0051D228 { s32 a, b; };
extern "C" void func_0051D0FC__0051D228(E_0051D228 *, E_0051D228 *, s32) __asm__("func_0051D0FC");

extern "C" void func_0051D228(E_0051D228 *first, E_0051D228 *last) {
    for (; first != last; first++) {
        E_0051D228 t = *first;
        func_0051D0FC__0051D228(first, &t, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D228);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051D154__0051D284(void *, s32, s32) __asm__("func_0051D154");
extern "C" void func_0051D228__0051D284(void *, s32, s32, s32) __asm__("func_0051D228");
extern "C" void func_0051D284(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    if (((s32) (arg1 - arg0) >> 3) >= 0x11) {
        temp_16 = arg0 + 0x80;
        func_0051D154__0051D284((void *) arg0, temp_16, 0);
        func_0051D228__0051D284((void *) temp_16, arg1, 0, 0);
        return;
    }
    func_0051D154__0051D284((void *) arg0, arg1, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D284);
#endif

/* m2c --context */
extern "C" void func_0051D284__0051D2FC(s32, s32, s32) __asm__("func_0051D284");
extern "C" M2C_UNK func_0051CFD4__0051D2FC(s32, s32, M2C_UNK, s32, M2C_UNK) __asm__("func_0051CFD4");

extern "C" void func_0051D2FC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_7;

    if (arg0 != arg1) {
        var_3 = (s32) (arg1 - arg0) >> 3;
        var_7 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_7 += 1;
            } while (var_3 != 1);
        }
        func_0051CFD4__0051D2FC(arg0, arg1, 0, var_7 * 2, 0);
        func_0051D284__0051D2FC(arg0, arg1, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 244/244 seeds, cover 0.98; arm 24/24 states, cover 0.86 */
extern "C" void func_00519D08__0051D384(void *) __asm__("func_00519D08");
extern "C" void func_005783C8__0051D384(s32, void *) __asm__("func_005783C8");
extern "C" void func_005783D8__0051D384(s32) __asm__("func_005783D8");
extern "C" void func_0051C944__0051D384(u32, void *) __asm__("func_0051C944");
extern "C" void func_0051D2FC__0051D384(u32, u32, s32) __asm__("func_0051D2FC");
extern "C" void func_0051C9A4__0051D384(u32, void **, s32) __asm__("func_0051C9A4");
extern "C" s32 D_0060AAF8__0051D384 __asm__("D_0060AAF8");
extern "C" s8 D_0067A978__0051D384[] __asm__("D_0067A978");
extern "C" s8 D_0067A988__0051D384[] __asm__("D_0067A988");
extern "C" u32 D_00612008__0051D384 __asm__("D_00612008");
extern "C" u8 D_00611EA8__0051D384[] __asm__("D_00611EA8");
extern "C" u32 D_00612014__0051D384 __asm__("D_00612014");
extern "C" u32 D_00612018__0051D384 __asm__("D_00612018");
extern "C" void *D_00612040__0051D384 __asm__("D_00612040");

extern "C" void func_0051D384(u32 *a0, void *a1, s32 a2) {
    void *list = a1;
    if (*a0 != 0x700008C0u) {
        func_00519D08__0051D384(a0);
    }
    if (D_0060AAF8__0051D384 != 0) {
        func_005783C8__0051D384(4, D_0067A978__0051D384);
    }
    u32 saved = D_00612008__0051D384;
    u32 bytes = (u32)a2 << 3;
    u32 buf = 0x70000900u;
    if (0x70004000u < buf + bytes) {
        buf = (saved + 0xFu) & ~0xFu;
        D_00612008__0051D384 = buf + bytes;
    }
    func_0051C944__0051D384(buf, list);
    func_0051D2FC__0051D384(buf, buf + bytes, 0);
    func_0051C9A4__0051D384(buf, &list, a2);
    D_00612008__0051D384 = saved;
    if (D_0060AAF8__0051D384 != 0) {
        func_005783D8__0051D384(4);
        if (D_0060AAF8__0051D384 != 0) {
            func_005783C8__0051D384(5, D_0067A988__0051D384);
        }
    }
    u8 *cur = (u8 *)list;
    while (cur != 0) {
        u32 idx = *(u32 *)(D_00611EA8__0051D384 + 0x2C);
        *(u32 *)(D_00611EA8__0051D384 + 0x2C) = idx + 1;
        if (idx >= D_00612014__0051D384 && idx <= D_00612018__0051D384) {
            u8 *vt = *(u8 **)(cur + 4);
            ((void (*)(void *, void *))(*(void **)(vt + 0xC)))(cur + *(s16 *)(vt + 8), a0);
            if (*a0 > 0x700018BFu) {
                func_00519D08__0051D384(a0);
            }
        }
        D_00612040__0051D384 = cur;
        cur = *(u8 **)cur;
    }
    if (D_0060AAF8__0051D384 != 0) {
        func_005783D8__0051D384(5);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D384);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 290/290 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051D574(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    u32 &sp0 = *(u32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    s32 temp_10;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_8;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_5;
    s32 var_6;
    s32 var_8;
    u32 temp_2_2;
    u32 temp_2_4;
    void *temp_2;
    void *temp_3_2;

    var_5 = arg1;
    temp_10 = var_5;
    var_8 = (temp_10 * 2) + 2;
    if (var_8 >= arg2) {
        goto block_10;
    }
    var_2 = var_8 * 8;
loop_2:
    temp_2 = var_2 + arg0;
    temp_f1 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f0 = M2C_FIELD(temp_2, f32 *, -4);
    if (!(temp_f0 < temp_f1)) {
        goto block_4;
    }
    var_2_2 = 1;
    goto block_9;
block_4:
    if (temp_f1 < temp_f0) {
        goto block_6;
    }
    goto block_8;
block_6:
    var_2_2 = 0;
    goto block_9;
block_8:
    var_2_2 = (u32) M2C_FIELD(temp_2, u32 *, 0) < (u32) M2C_FIELD(temp_2, u32 *, -8);
block_9:
    temp_8 = var_8 - var_2_2;
    temp_4 = var_5 * 8;
    var_5 = temp_8;
    M2C_UFIELD((temp_4 + arg0), 0) = M2C_UFIELD(((temp_8 * 8) + arg0), 0);
    var_8 = (var_5 + 1) * 2;
    var_2 = var_8 * 8;
    if (var_8 < arg2) {
        goto loop_2;
    }
block_10:
    if (var_8 != arg2) {
        goto block_12;
    }
    M2C_UFIELD(((var_5 * 8) + arg0), 0) = M2C_UFIELD(((var_8 * 8) + arg0), -8);
    var_5 = var_8 - 1;
block_12:
    var_6 = var_5;
    temp_2_2 = var_6 - 1;
    sp0 = M2C_FIELD(arg3, u32 *, 0);
    var_2_3 = temp_2_2 + (temp_2_2 >> 0x1F);
    sp4 = M2C_FIELD(arg3, f32 *, 4);
    goto loop_14;
block_13:
    var_6 = temp_5;
    M2C_UFIELD((temp_3 + arg0), 0) = M2C_UFIELD((temp_2_3 + arg0), 0);
    temp_2_4 = var_6 - 1;
    var_2_3 = temp_2_4 + (temp_2_4 >> 0x1F);
loop_14:
    temp_5 = var_2_3 >> 1;
    temp_2_3 = temp_5 * 8;
    if (temp_10 >= var_6) {
        goto block_20;
    }
    temp_3_2 = temp_2_3 + arg0;
    temp_f0_2 = M2C_FIELD(temp_3_2, f32 *, 4);
    if (!(sp4 < temp_f0_2)) {
        goto block_17;
    }
    var_2_4 = 1;
    goto block_19;
block_17:
    var_2_4 = 0;
    if (temp_f0_2 < sp4) {
        goto block_19;
    }
    var_2_4 = (u32) M2C_FIELD(temp_3_2, u32 *, 0) < sp0;
block_19:
    temp_3 = var_6 * 8;
    if (var_2_4 != 0) {
        goto block_13;
    }
block_20:
    M2C_UFIELD(((var_6 * 8) + arg0), 0) = M2C_ULD(sp0);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D574);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* ghidra */
struct code__0051D6FC {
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
extern "C" void func_0051D574__0051D6FC(s32, s32, s32, void *, s32) __asm__("func_0051D574");

extern "C" void func_0051D6FC(s32 param_1,int param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2) / 2;
    puVar1 = (u32 *)(iVar2 * 8 + (int)param_1);
    while( true ) {
      uStack_40 = *puVar1;
      uStack_3c = puVar1[1];
      func_0051D574__0051D6FC(param_1,iVar2,iVar3,&uStack_40,0);
      puVar1 = puVar1 + -2;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D6FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* hand repair: an unaligned 8-byte copy (ldl/ldr, sdl/sdr); the old 8 bytes go to the callee by address */
extern "C" void func_0051D574__0051D794(u8 *, s32, s32, void *, s32) __asm__("func_0051D574");

extern "C" void func_0051D794(u8 *src, u8 *end) {
    u32 saved[2];
    u8 *dst = end - 8;
    saved[0] = ((u32 *)dst)[0];
    saved[1] = ((u32 *)dst)[1];
    __builtin_memcpy(dst, src, 8);
    func_0051D574__0051D794(src, 0, (s32)(dst - src) >> 3, saved, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D794);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 201/201 seeds, cover 1.00; arm 24/24 states, cover 0.45 (2026-12-20) */
extern "C" void func_0051D6FC__0051D7F4(void *, void *, s32) __asm__("func_0051D6FC");
extern "C" void func_0051D574__0051D7F4(void *, s32, s32, void *, s32) __asm__("func_0051D574");
extern "C" void func_0051D794__0051D7F4(void *, void *, s32) __asm__("func_0051D794");

extern "C" void func_0051D7F4(u8 *first, u8 *mid, u8 *last) {
    func_0051D6FC__0051D7F4(first, mid, 0);
    s32 heapLen = (s32)(mid - first) >> 3;
    for (u8 *it = mid; it < last; it += 8) {
        float f0 = M2C_FIELD(first, float *, 0x4);
        float f1 = M2C_FIELD(it, float *, 0x4);
        s32 lt;
        if (f0 < f1) {
            lt = 1;
        } else if (f1 < f0) {
            lt = 0;
        } else {
            lt = M2C_FIELD(it, u32 *, 0x0) < M2C_FIELD(first, u32 *, 0x0);
        }
        if (lt != 0) {
            u32 tmp[2];
            tmp[0] = M2C_FIELD(it, u32 *, 0x0);
            tmp[1] = M2C_FIELD(it, u32 *, 0x4);
            M2C_UCOPY(it, 0, first, 0, 8);
            func_0051D574__0051D7F4(first, 0, heapLen, tmp, 0);
        }
    }
    u8 *cur = mid;
    while (((s32)(cur - first) >> 3) >= 2) {
        func_0051D794__0051D7F4(first, cur, 0);
        cur -= 8;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D7F4);
#endif

/* m2c --context */
extern "C" void func_0051D7F4__0051D908(void *, s32, s32, s32, s32) __asm__("func_0051D7F4");
extern "C" void func_0051D908(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0051D7F4__0051D908(arg0, arg1, arg2, 0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_0051D928(void *arg0, void *arg1, void *arg2, s32 arg3) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    u32 &sp0 = *(u32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    s32 var_3;
    s32 var_3_2;
    void *var_4;
    void *var_5;

    var_4 = arg0;
    var_5 = arg1;
loop_1:
    temp_f1 = M2C_FIELD(arg2, f32 *, 4);
    var_5 -= 8;
loop_2:
    temp_f0 = M2C_FIELD(var_4, f32 *, 4);
    var_3 = 1;
    if (!(temp_f1 < temp_f0)) {
        var_3 = 0;
        if (!(temp_f0 < temp_f1)) {
            var_3 = (u32) M2C_FIELD(var_4, u32 *, 0) < (u32) M2C_FIELD(arg2, u32 *, 0);
        }
    }
    if (var_3 != 0) {
        var_4 += 8;
        goto loop_2;
    }
loop_9:
    temp_f0_2 = M2C_FIELD(var_5, f32 *, 4);
    var_3_2 = 1;
    if (!(temp_f0_2 < temp_f1)) {
        var_3_2 = 0;
        if (!(temp_f1 < temp_f0_2)) {
            var_3_2 = (u32) M2C_FIELD(arg2, u32 *, 0) < (u32) M2C_FIELD(var_5, u32 *, 0);
        }
    }
    if (var_3_2 != 0) {
        var_5 -= 8;
        goto loop_9;
    }
    if ((u32) var_4 < (u32) var_5) {
        sp4 = M2C_FIELD(var_4, f32 *, 4);
        sp0 = M2C_FIELD(var_4, u32 *, 0);
        M2C_UFIELD(var_4, 0) = M2C_UFIELD(var_5, 0);
        var_4 += 8;
        M2C_UFIELD(var_5, 0) = M2C_ULD(sp0);
        goto loop_1;
    }
    return var_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D928);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 386/386 seeds, cover 1.00; arm 24/24 states, cover 0.16 */
extern "C" void func_0051D908__0051D9F4(void *, void *, void *, s32) __asm__("func_0051D908");
extern "C" u8 *func_0051D928__0051D9F4(void *, void *, void *, s32) __asm__("func_0051D928");

static inline s32 cmp_0051D9F4(u8 *a, u8 *b) {
    f32 fa = *(f32 *)(a + 4);
    f32 fb = *(f32 *)(b + 4);
    if (fb < fa) {
        return 1;
    }
    if (fa < fb) {
        return 0;
    }
    return (*(u32 *)a < *(u32 *)b) ? 1 : 0;
}

extern "C" void func_0051D9F4(u8 *a0, u8 *a1, u32 a2, s32 a3) {
    (void)a2;
    while ((((s32)(a1 - a0)) >> 3) >= 0x11) {
        if (a3 == 0) {
            func_0051D908__0051D9F4(a0, a1, a1, 0);
            return;
        }
        a3 -= 1;
        s32 diff = (s32)(a1 - a0);
        u8 *mid = a0 + ((((diff >> 3) + ((u32)diff >> 31)) >> 1) << 3);
        u8 *last = a1 - 8;
        u8 *piv;
        if (cmp_0051D9F4(a0, mid) != 0) {
            if (cmp_0051D9F4(mid, last) != 0) {
                piv = mid;
            } else if (cmp_0051D9F4(a0, last) != 0) {
                piv = last;
            } else {
                piv = a0;
            }
        } else {
            if (cmp_0051D9F4(a0, last) != 0) {
                piv = a0;
            } else if (cmp_0051D9F4(mid, last) != 0) {
                piv = last;
            } else {
                piv = mid;
            }
        }
        u32 pv[2];
        pv[0] = *(u32 *)(piv + 0);
        pv[1] = *(u32 *)(piv + 4);
        u8 *cut = func_0051D928__0051D9F4(a0, a1, pv, 0);
        func_0051D9F4(cut, a1, 0, a3);
        a1 = cut;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051D9F4);
#endif

struct E_0051DBF8 { u32 k; f32 f; };

static inline int lt_0051DBF8(const E_0051DBF8 &a, const E_0051DBF8 &b) {
    if (a.f > b.f) return 1;
    if (a.f < b.f) return 0;
    return a.k < b.k;
}

extern "C" void func_0051DBF8(E_0051DBF8 *last, E_0051DBF8 *val) {
    E_0051DBF8 *next = last - 1;
    while (lt_0051DBF8(*val, *next)) {
        *last = *next;
        last = next;
        next--;
    }
    *last = *val;
}

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0051DBF8__0051DC68(void *, void *, s32) __asm__("func_0051DBF8");
extern "C" void func_0051DC68(void *arg0, s32 arg1, s32 arg2) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    u32 &sp0 = *(u32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    u32 &sp10 = *(u32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 temp_f1;
    s32 var_2;
    s32 var_2_2;
    u32 temp_3;
    void *var_16;
    void *var_3;
    void *var_4;
    void *var_5;

    if ((s32) (arg0) != (s32) (arg1)) {
        var_16 = arg0 + 8;
        if ((s32) (var_16) != (s32) (arg1)) {
            do {
                temp_f1 = M2C_FIELD(arg0, f32 *, 4);
                temp_3 = M2C_FIELD(var_16, u32 *, 0);
                sp0 = temp_3;
                sp4 = M2C_FIELD(var_16, f32 *, 4);
                var_2 = 1;
                if (!(temp_f1 < sp4)) {
                    var_2 = 0;
                    if (!(sp4 < temp_f1)) {
                        var_2 = temp_3 < (u32) M2C_FIELD(arg0, u32 *, 0);
                    }
                }
                var_4 = var_16;
                if (var_2 != 0) {
                    var_3 = var_4 + 8;
                    var_2_2 = (s32) ((s32) var_4 - (s32) arg0) >> 3;
                    var_5 = var_3;
                    if (var_2_2 > 0) {
                        do {
                            var_3 -= 8;
                            var_4 -= 8;
                            var_2_2 -= 1;
                            M2C_UFIELD(var_3, 0) = M2C_UFIELD(var_4, 0);
                        } while (var_2_2 > 0);
                    }
                    M2C_UFIELD(arg0, 0) = M2C_ULD(sp0);
                } else {
                    sp10 = sp0;
                    sp14 = sp4;
                    func_0051DBF8__0051DC68(var_4, &sp10, 0);
                    var_5 = var_16 + 8;
                }
                var_16 = var_5;
            } while ((s32) (var_16) != (s32) (arg1));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DC68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct E_0051DD68 { s32 a, b; };
extern "C" void func_0051DBF8__0051DD68(E_0051DD68 *, E_0051DD68 *, s32) __asm__("func_0051DBF8");

extern "C" void func_0051DD68(E_0051DD68 *first, E_0051DD68 *last) {
    for (; first != last; first++) {
        E_0051DD68 t = *first;
        func_0051DBF8__0051DD68(first, &t, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DD68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 79/79 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051DC68__0051DDC4(void *, s32, s32) __asm__("func_0051DC68");
extern "C" void func_0051DD68__0051DDC4(void *, s32, s32, s32) __asm__("func_0051DD68");
extern "C" void func_0051DDC4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;

    if (((s32) (arg1 - arg0) >> 3) >= 0x11) {
        temp_16 = arg0 + 0x80;
        func_0051DC68__0051DDC4((void *) arg0, temp_16, 0);
        func_0051DD68__0051DDC4((void *) temp_16, arg1, 0, 0);
        return;
    }
    func_0051DC68__0051DDC4((void *) arg0, arg1, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0051BCE8", func_0051DDC4);
#endif

/* m2c --context */
extern "C" void func_0051DDC4__0051DE3C(s32, s32, s32) __asm__("func_0051DDC4");
extern "C" M2C_UNK func_0051D9F4__0051DE3C(s32, s32, M2C_UNK, s32, M2C_UNK) __asm__("func_0051D9F4");

extern "C" void func_0051DE3C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_7;

    if (arg0 != arg1) {
        var_3 = (s32) (arg1 - arg0) >> 3;
        var_7 = 0;
        if (var_3 != 1) {
            do {
                var_3 = var_3 >> 1;
                var_7 += 1;
            } while (var_3 != 1);
        }
        func_0051D9F4__0051DE3C(arg0, arg1, 0, var_7 * 2, 0);
        func_0051DDC4__0051DE3C(arg0, arg1, 0);
    }
}
