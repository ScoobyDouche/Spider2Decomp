#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 248/248 seeds, cover 1.00; arm 24/24 states, cover 0.28 (drafted by LLM) */
extern "C" u8 D_00679470__004E9744[] __asm__("D_00679470");
extern "C" u8 D_00679490__004E9744[] __asm__("D_00679490");
extern "C" u8 D_006794A0__004E9744[] __asm__("D_006794A0");

extern "C" void func_004E9744(s32 unused, u8 *ctx, u8 *dst, u8 *cursor, u8 *src, u8 *offsets)
{
    u8 *indexCursor = *(u8 **)(ctx + 0x8);
    u8 *otherCursor = *(u8 **)(ctx + 0xC);

    *(s32 *)cursor = (*(s32 *)cursor + 1) & -2;
    *(s32 *)otherCursor = ((*(s32 *)otherCursor + 3) & -4) + 4;
    *(s32 *)indexCursor = (*(s32 *)indexCursor + 3) & -4;

    s32 i = 0;
    u8 *range = *(u8 **)(ctx + 0x4);

    while (i < *(s32 *)(range + 0x28)) {
        s32 index = i + *(s32 *)(range + 0x24);
        s32 offset = *(s32 *)(offsets + index * 4);
        u8 *obj = *(u8 **)ctx;
        u8 *bits = *(u8 **)(obj + 0x60);
        u32 mask = 1U << (index & 31);
        s32 word = index / 32;
        s32 active = *(s32 *)(bits + word * 4) & mask;

        if (offset >= 0) {
            u8 *out = dst + offset;

            if (active) {
                u8 *in = *(u8 **)cursor;
                s16 vx = *(s16 *)(in + 0x0);
                s16 vz = *(s16 *)(in + 0x4);
                s16 vy = *(s16 *)(in + 0x2);
                f32 scale = 0.000030518509447574615478515625f;
                f32 x = (f32)vx * scale;
                f32 y = (f32)vy * scale;
                f32 z = (f32)vz * scale;
                f32 xx = x * x;
                f32 yy = y * y;
                f32 zz = z * z;
                f32 sum = (xx + yy) + *(f32 *)(D_00679470__004E9744 + 0x0) * zz;
                f32 q = EE_SQRT(*(f32 *)(D_00679490__004E9744 + 0x0) - sum);
                f32 qx = 0.0f + q;
                f32 ax = *(f32 *)(D_006794A0__004E9744 + 0x0) * x;
                f32 ay = 0.0f + y;
                f32 az = 0.0f + z;
                f32 aw = *(f32 *)(D_006794A0__004E9744 + 0xC) * x;

                *(f32 *)(out + 0x0) = ax + 0.0f * qx;
                *(f32 *)(out + 0x4) = ay + 0.0f * qx;
                *(f32 *)(out + 0x8) = az + 0.0f * qx;
                *(f32 *)(out + 0xC) = aw + 1.0f * qx;
            } else {
                u8 *in = src + offset;
                s32 x = *(s32 *)(in + 0x0);
                s32 y = *(s32 *)(in + 0x4);
                s32 z = *(s32 *)(in + 0x8);
                s32 w = *(s32 *)(in + 0xC);

                *(s32 *)(out + 0x0) = x;
                *(s32 *)(out + 0x4) = y;
                *(s32 *)(out + 0x8) = z;
                *(s32 *)(out + 0xC) = w;
            }
        }

        if (active)
            *(s32 *)cursor += 6;

        ++i;
        *(s32 *)indexCursor += 4;
        range = *(u8 **)(ctx + 0x4);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E9744", func_004E9744);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E994C(s32 arg0, void *arg1) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004E9744", func_004E994C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E99BC(s32 arg0, void *arg1) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004E9744", func_004E99BC);
#endif

extern "C" void func_004E9A2C(s32, void *arg1, s32 *arg2) {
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

extern "C" void func_004E9A74(s32, void *arg1, s32 *arg2) {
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
struct code__004E9ABC {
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

extern "C" void func_004E9ABC(s32 param_1,int param_2,u32 *param_3,u32 *param_4) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004E9744", func_004E9ABC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E9B30 {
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

extern "C" void func_004E9B30(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 1 & 0xfffffffe;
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
        *param_3 = *param_3 + 6;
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
INCLUDE_ASM("asm/nonmatchings/cod/004E9744", func_004E9B30);
#endif

extern "C" void func_004E9BCC(s32, void *arg1, s32 *arg2) {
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
