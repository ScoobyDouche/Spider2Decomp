#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 422/422 seeds, cover 1.00; arm 24/24 states, cover 0.14 (drafted by LLM) */
extern "C" u8 D_0067859C__004E2D98[] __asm__("D_0067859C");
extern "C" u8 D_00679470__004E2D98[] __asm__("D_00679470");
extern "C" u8 D_00679490__004E2D98[] __asm__("D_00679490");
extern "C" u8 D_006794A0__004E2D98[] __asm__("D_006794A0");

extern "C" void func_004E2D98(s32 a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4, u8 *a5) {
    u64 tmp_buf[10];
    u8 *tmp = (u8 *)tmp_buf;
    u8 *p15 = *(u8 **)(a1 + 0x8);
    u8 *p13 = *(u8 **)(a1 + 0xC);

    *(u32 *)a3 = (*(u32 *)a3 + 1u) & ~1u;
    *(u32 *)p13 = ((*(u32 *)p13 + 3u) & ~3u) + 4u;
    *(u32 *)p15 = (*(u32 *)p15 + 3u) & ~3u;

    u8 *p3 = *(u8 **)(a1 + 0x4);
    if (*(s32 *)(p3 + 0x28) <= 0) {
        return;
    }

    f32 f4 = *(f32 *)D_0067859C__004E2D98;
    union {
        u32 u;
        f32 f;
    } scale_bits;
    scale_bits.u = 0x38000100u;
    f32 scale = scale_bits.f;

    s32 i = 0;
    s32 base_idx = *(s32 *)(p3 + 0x24);

    for (;;) {
        s32 idx = i + base_idx;
        s32 offset = *(s32 *)(a5 + (idx << 2));
        u8 *p5 = *(u8 **)(a1 + 0x0);
        u8 *mask_arr = *(u8 **)(p5 + 0x60);
        s32 word_idx = idx / 32;
        u32 mask = 1u << (idx & 31);
        u32 masked = *(u32 *)(mask_arr + (word_idx << 2)) & mask;

        if (offset < 0) {
            if (masked != 0) {
                *(u32 *)a3 += 0x16u;
                *(u32 *)p13 += 0x1u;
            }
        } else {
            u8 *dst = a2 + offset;
            if (masked == 0) {
                u8 *src = a4 + offset;
                s32 j;
                for (j = 0; j < 10; j++) {
                    *(s64 *)(dst + (j << 3)) = *(s64 *)(src + (j << 3));
                }
            } else {
                u8 *flag_ptr = *(u8 **)p13;
                u8 *scale_ptr = *(u8 **)p15;
                u8 flag = *flag_ptr;
                u8 *data_ptr = *(u8 **)a3;

                if (flag != 0) {
                    f32 f2 = (f32)(*(s16 *)(data_ptr + 0xC));
                    f32 f3 = (f32)(*(s16 *)(data_ptr + 0xE));
                    f32 f1 = (f32)(*(s16 *)(data_ptr + 0x10));
                    f32 inv = EE_DIV(f4, *(f32 *)(scale_ptr + 0x8));
                    f1 = f1 * inv;
                    f2 = f2 * inv;
                    f3 = f3 * inv;
                    f32 bias = *(f32 *)(scale_ptr + 0x4);
                    f1 = f1 - bias;
                    f2 = f2 - bias;
                    f3 = f3 - bias;

                    f32 v3x = (f32)(*(s16 *)(data_ptr + 0x6)) * scale;
                    f32 v3y = (f32)(*(s16 *)(data_ptr + 0x8)) * scale;
                    f32 v3z = (f32)(*(s16 *)(data_ptr + 0xA)) * scale;

                    f32 acc_x = (v3x * v3x) + (v3y * v3y);
                    f32 v2x = acc_x + (*(f32 *)(D_00679470__004E2D98 + 0x0)) * (v3z * v3z);
                    f32 v4x = (*(f32 *)(D_00679490__004E2D98 + 0x0)) - v2x;
                    f32 q = EE_SQRT(v4x);

                    *(f32 *)(tmp + 0x20) = (*(f32 *)(D_006794A0__004E2D98 + 0x0)) * v3x;
                    *(f32 *)(tmp + 0x24) = 0.0f + v3y;
                    *(f32 *)(tmp + 0x28) = 0.0f + v3z;
                    *(f32 *)(tmp + 0x2C) = (*(f32 *)(D_006794A0__004E2D98 + 0xC)) * v3x + (0.0f + q);
                    *(f32 *)(tmp + 0x30) = f2;
                    *(f32 *)(tmp + 0x34) = f3;
                    *(f32 *)(tmp + 0x38) = f1;
                    *(f32 *)(tmp + 0x3C) = f4;
                    *(s16 *)(tmp + 0x42) = *(s16 *)(data_ptr + 0x12);
                } else {
                    f32 v3x = (f32)(*(s16 *)(data_ptr + 0x0)) * scale;
                    f32 v3y = (f32)(*(s16 *)(data_ptr + 0x2)) * scale;
                    f32 v3z = (f32)(*(s16 *)(data_ptr + 0x4)) * scale;

                    f32 acc1_x = (v3x * v3x) + (v3y * v3y);
                    f32 v2x = acc1_x + (*(f32 *)(D_00679470__004E2D98 + 0x0)) * (v3z * v3z);
                    f32 q1 = EE_SQRT((*(f32 *)(D_00679490__004E2D98 + 0x0)) - v2x);

                    f32 q1_x = (*(f32 *)(D_006794A0__004E2D98 + 0x0)) * v3x;
                    f32 q1_y = 0.0f + v3y;
                    f32 q1_z = 0.0f + v3z;
                    f32 q1_w = (*(f32 *)(D_006794A0__004E2D98 + 0xC)) * v3x + (0.0f + q1);

                    f32 v4x = (f32)(*(s16 *)(data_ptr + 0x6)) * scale;
                    f32 v4y = (f32)(*(s16 *)(data_ptr + 0x8)) * scale;
                    f32 v4z = (f32)(*(s16 *)(data_ptr + 0xA)) * scale;

                    f32 acc2_x = (v4x * v4x) + (v4y * v4y);
                    f32 v1x = acc2_x + (*(f32 *)(D_00679470__004E2D98 + 0x0)) * (v4z * v4z);
                    f32 q2 = EE_SQRT((*(f32 *)(D_00679490__004E2D98 + 0x0)) - v1x);

                    *(f32 *)(tmp + 0x00) = q1_x;
                    *(f32 *)(tmp + 0x04) = q1_y;
                    *(f32 *)(tmp + 0x08) = q1_z;
                    *(f32 *)(tmp + 0x0C) = q1_w;
                    *(f32 *)(tmp + 0x10) = (*(f32 *)(D_006794A0__004E2D98 + 0x0)) * v4x;
                    *(f32 *)(tmp + 0x14) = 0.0f + v4y;
                    *(f32 *)(tmp + 0x18) = 0.0f + v4z;
                    *(f32 *)(tmp + 0x1C) = (*(f32 *)(D_006794A0__004E2D98 + 0xC)) * v4x + (0.0f + q2);
                    *(s32 *)(tmp + 0x3C) = 0;
                    *(s16 *)(tmp + 0x40) = *(s16 *)(data_ptr + 0x12);
                }

                s32 j;
                for (j = 0; j < 10; j++) {
                    *(s64 *)(dst + (j << 3)) = *(s64 *)(tmp + (j << 3));
                }

                *(u32 *)a3 += 0x16u;
                *(u32 *)p13 += 0x1u;
            }
        }

        *(u32 *)p15 += 0x14u;
        i++;
        p3 = *(u8 **)(a1 + 0x4);
        if (i >= *(s32 *)(p3 + 0x28)) {
            break;
        }
        base_idx = *(s32 *)(p3 + 0x24);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E2D98", func_004E2D98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E3280 {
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

extern "C" void func_004E3280(s32 param_1,int *param_2) {
  int *piVar1;
  u32 *puVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  int iVar6;
  
  piVar1 = (int *)param_2[3];
  puVar2 = (u32 *)param_2[2];
  *piVar1 = (*piVar1 + 3U & 0xfffffffc) + 4;
  *puVar2 = *puVar2 + 3 & 0xfffffffc;
  iVar6 = 0;
  if (0 < *(int *)(param_2[1] + 0x28)) {
    iVar4 = *param_2;
    while( true ) {
      uVar5 = iVar6 + *(int *)(param_2[1] + 0x24);
      uVar3 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar3 = uVar5;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar4 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0) {
        uVar3 = *puVar2;
      }
      else {
        *piVar1 = *piVar1 + 1;
        uVar3 = *puVar2;
      }
      iVar6 = iVar6 + 1;
      *puVar2 = uVar3 + 0x14;
      if (*(int *)(param_2[1] + 0x28) <= iVar6) break;
      iVar4 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E2D98", func_004E3280);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E3348(s32 arg0, void *arg1) {
    s32 *temp_8;
    s32 *temp_9;
    s32 temp_4;
    s32 var_6;

    temp_8 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_9 = M2C_FIELD(arg1, s32 **, 8);
    *temp_8 = ((*temp_8 + 3) & ~3) + 4;
    *temp_9 = (*temp_9 + 3) & ~3;
    var_6 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_4 = var_6 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F))) {
                *temp_8 += 1;
            }
            var_6 += 1;
            *temp_9 += 0x14;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E2D98", func_004E3348);
#endif

extern "C" void func_004E3410(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x50;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E3458(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x50;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
extern "C" void func_004E34A0(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_8;
    s32 var_3;
    s32 var_4;
    s32 var_8;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_3 = *arg3;
            var_4 = *arg2;
            temp_8 = var_3 + 0x40;
loop_2:
            M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
            M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
            M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_3, s64 *, 0x10);
            M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_3, s64 *, 0x18);
            var_3 += 0x20;
            var_4 += 0x20;
            if (var_3 != temp_8) {
                goto loop_2;
            }
            M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
            M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
            var_8 += 1;
            *arg2 += 0x50;
            *arg3 += 0x50;
        } while (var_8 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E2D98", func_004E34A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E3550 {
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

extern "C" void func_004E3550(s32 param_1,int *param_2,u32 *param_3) {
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
        *param_3 = *param_3 + 0x16;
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
INCLUDE_ASM("asm/nonmatchings/cod/004E2D98", func_004E3550);
#endif

extern "C" void func_004E35EC(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}
