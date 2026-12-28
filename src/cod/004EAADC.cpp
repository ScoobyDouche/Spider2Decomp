#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 235/235 seeds, cover 0.90; arm 24/24 states, cover 0.26 (drafted by LLM) */
extern "C" u8 D_00679490__004EAADC[] __asm__("D_00679490");
extern "C" u8 D_00679470__004EAADC[] __asm__("D_00679470");
extern "C" u8 D_006794A0__004EAADC[] __asm__("D_006794A0");

extern "C" void func_004EAADC(s32 unused, u8 *ctx, u8 *dst, u8 **stream, u8 *src, u8 *offsets)
{
    u8 *p = *(u8 **)(ctx + 0x0C);
    u8 *cursor = *(u8 **)(ctx + 0x08);
    *(u32 *)(p + 0x00) = ((*(u32 *)(p + 0x00) + 3) & ~3u) + 4;
    *(u32 *)(cursor + 0x00) = (*(u32 *)(cursor + 0x00) + 3) & ~3u;

    u8 *range = *(u8 **)(ctx + 0x04);
    s32 i = 0;
    while (i < *(s32 *)(range + 0x28)) {
        s32 index = i + *(s32 *)(range + 0x24);
        s32 offset = *(s32 *)(offsets + index * 4);
        u8 *obj = *(u8 **)(ctx + 0x00);
        u8 *bits = *(u8 **)(obj + 0x60);
        u32 mask = 1u << (index & 31);
        u32 active = *(u32 *)(bits + (index / 32) * 4) & mask;

        if (offset >= 0) {
            u8 *out = dst + offset;
            if (active) {
                u8 *in = *stream;
                f32 x = (f32)*(s8 *)(in + 0x00);
                f32 z = (f32)*(s8 *)(in + 0x02);
                f32 y = (f32)*(s8 *)(in + 0x01);
                f32 scale = 0.007874015748031496f;
                f32 factor = *(f32 *)(D_00679470__004EAADC + 0x00);
                f32 base = *(f32 *)(D_00679490__004EAADC + 0x00);

                x = x * scale;
                y = y * scale;
                z = z * scale;

                f32 xx = x * x;
                f32 yy = y * y;
                f32 zz = z * z;
                f32 sum = xx + yy;
                sum = sum + factor * zz;
                f32 q = EE_SQRT(base - sum);
                f32 ax = *(f32 *)(D_006794A0__004EAADC + 0x00) * x;
                f32 aw = *(f32 *)(D_006794A0__004EAADC + 0x0C) * x;
                f32 ay = 0.0f + y;
                f32 az = 0.0f + z;
                f32 qx = 0.0f + q;

                *(f32 *)(out + 0x00) = ax + 0.0f * qx;
                *(f32 *)(out + 0x04) = ay + 0.0f * qx;
                *(f32 *)(out + 0x08) = az + 0.0f * qx;
                *(f32 *)(out + 0x0C) = aw + 1.0f * qx;
            } else {
                u8 *in = src + offset;
                s32 a = *(s32 *)(in + 0x00);
                s32 b = *(s32 *)(in + 0x04);
                s32 c = *(s32 *)(in + 0x08);
                s32 d = *(s32 *)(in + 0x0C);
                *(s32 *)(out + 0x00) = a;
                *(s32 *)(out + 0x04) = b;
                *(s32 *)(out + 0x08) = c;
                *(s32 *)(out + 0x0C) = d;
            }
        }

        if (active)
            *stream = *stream + 3;

        ++i;
        *(u32 *)(cursor + 0x00) = *(u32 *)(cursor + 0x00) + 4;
        range = *(u8 **)(ctx + 0x04);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EAADC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EACD0(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 4;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EACD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EAD40(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 4;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EAD40);
#endif

extern "C" void func_004EADB0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004EADF8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
struct code__004EAE40 {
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

extern "C" void func_004EAE40(s32 param_1,int param_2,u32 *param_3,u32 *param_4) {
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
  *param_4 = *param_4 + 0xf & 0xfffffff0;
  iVar6 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    puVar5 = (u32 *)*param_4;
    while( true ) {
      iVar6 = iVar6 + 1;
      puVar1 = (u32 *)*param_3;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar1 = *puVar5;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      *param_3 = *param_3 + 0x10;
      *param_4 = *param_4 + 0x10;
      if (*(int *)(param_2 + 0x28) <= iVar6) break;
      puVar5 = (u32 *)*param_4;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EAE40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EAEB4 {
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

extern "C" void func_004EAEB4(s32 param_1,int *param_2,int *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 3;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EAADC", func_004EAEB4);
#endif

extern "C" void func_004EAF3C(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}
