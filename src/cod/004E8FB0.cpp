#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_0060A850__004E8FB0[] __asm__("D_0060A850");
extern "C" u8 D_00679470__004E8FB0[] __asm__("D_00679470");
extern "C" u8 D_00679480__004E8FB0[] __asm__("D_00679480");
extern "C" u8 D_00679490__004E8FB0[] __asm__("D_00679490");
extern "C" u8 D_006794A0__004E8FB0[] __asm__("D_006794A0");

extern "C" void func_004E8FB0(s32 a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4, s32 a5, u32 a6, s32 a7) {
    u8 *p48 = *(u8 **)(a1 + 0x8);
    u8 *p4 = *(u8 **)(a1 + 0xC);

    *(u32 *)a3 = (*(u32 *)a3 + 0xFU) & ~0xFU;
    *(u32 *)a2 = (*(u32 *)a2 + 0x1U) & ~0x1U;

    u8 *p4C = (u8 *)((*(u32 *)p4 + 0x3U) & ~0x3U);
    *(u32 *)p4 = (u32)(p4C + 4);
    *(u32 *)p48 = (*(u32 *)p48 + 0x3U) & ~0x3U;

    if (*(s32 *)(*(u8 **)(a1 + 4) + 0x28) <= 0) {
        return;
    }

    s32 i = 0;
    do {
        u8 *p0 = *(u8 **)(a1 + 0);
        u8 *s5 = *(u8 **)(a1 + 4);
        s32 idx = i + *(s32 *)(s5 + 0x24);
        s32 next_i = i + 1;
        u8 *bitmap = *(u8 **)(p0 + 0x60);
        s32 word_idx = (idx < 0 ? idx + 0x1F : idx) >> 5;
        u32 bit_mask = 1U << (idx & 0x1F);

        if ((*(u32 *)(bitmap + word_idx * 4) & bit_mask) != 0) {
            u8 *p_scale = *(u8 **)p48;
            f32 scale = *(f32 *)p4C * *(f32 *)p_scale;
            u32 rem = a6;
            u8 *state = *(u8 **)a3;
            u8 *dst = *(u8 **)a2;

            if (rem != 0) {
                if (scale < 0.0f) {
                    scale = -scale;
                }

                u8 flags = *(u8 *)(state + 0x15);
                if ((flags & 0xC0) != 0) {
                    do {
                        if ((flags & 0x40) != 0) {
                            f32 vx = (f32)(*(s32 *)(state + 0x28));
                            f32 vy = (f32)(*(s32 *)(state + 0x2C));
                            f32 vz = (f32)(*(s32 *)(state + 0x30));

                            f32 sx = vx * scale;
                            f32 sy = vy * scale;
                            f32 sz = vz * scale;

                            f32 sq_x = sx * sx;
                            f32 sq_y = sy * sy;
                            f32 sq_z = sz * sz;

                            f32 d70_x = *(f32 *)(D_00679470__004E8FB0 + 0x0);
                            f32 d90_x = *(f32 *)(D_00679490__004E8FB0 + 0x0);
                            f32 sum = (sq_x + sq_y) + d70_x * sq_z;
                            f32 q = EE_SQRT(d90_x - sum);
                            f32 q_val = 0.0f + q;

                            f32 da0_x = *(f32 *)(D_006794A0__004E8FB0 + 0x0);
                            f32 da0_w = *(f32 *)(D_006794A0__004E8FB0 + 0xC);
                            f32 dq_x = da0_x * sx + 0.0f * q_val;
                            f32 dq_y = (0.0f + sy) + 0.0f * q_val;
                            f32 dq_z = (0.0f + sz) + 0.0f * q_val;
                            f32 dq_w = da0_w * sx + 1.0f * q_val;

                            f32 qx = *(f32 *)(state + 0x0);
                            f32 qy = *(f32 *)(state + 0x4);
                            f32 qz = *(f32 *)(state + 0x8);
                            f32 qw = *(f32 *)(state + 0xC);

                            f32 p_x = dq_x * qx;
                            f32 p_y = dq_y * qy;
                            f32 p_z = dq_z * qz;
                            f32 p_w = dq_w * qw;

                            f32 acc_x = dq_y * qz;
                            f32 acc_y = dq_z * qx;
                            f32 acc_z = dq_x * qy;

                            acc_x = acc_x + dq_x * qw;
                            acc_y = acc_y + dq_y * qw;
                            acc_z = acc_z + dq_z * qw;

                            acc_x = acc_x + qx * dq_w;
                            acc_y = acc_y + qy * dq_w;
                            acc_z = acc_z + qz * dq_w;

                            *(f32 *)(state + 0x0) = acc_x - qy * dq_z;
                            *(f32 *)(state + 0x4) = acc_y - qz * dq_x;
                            *(f32 *)(state + 0x8) = acc_z - qx * dq_y;
                            *(f32 *)(state + 0xC) = ((p_w - p_x) - p_y) - p_z;
                        }

                        f32 ox = *(f32 *)(state + 0x0);
                        f32 oy = *(f32 *)(state + 0x4);
                        f32 oz = *(f32 *)(state + 0x8);
                        f32 ow = *(f32 *)(state + 0xC);

                        if (!(0.0f <= (0.0f + ow))) {
                            ox = *(f32 *)(D_00679480__004E8FB0 + 0x0) - ox;
                            oy = *(f32 *)(D_00679480__004E8FB0 + 0x4) - oy;
                            oz = *(f32 *)(D_00679480__004E8FB0 + 0x8) - oz;
                        }

                        rem--;
                        *(s16 *)(dst + 0) = (s16)(s32)(ox * 32767.0f);
                        *(s16 *)(dst + 2) = (s16)(s32)(oy * 32767.0f);
                        *(s16 *)(dst + 4) = (s16)(s32)(oz * 32767.0f);

                        flags = (u8)(*(u8 *)(state + 0x15) - 0x40);
                        *(u8 *)(state + 0x15) = flags;
                        dst += a7;
                    } while (rem != 0 && (flags & 0xC0) != 0);
                }

                if (rem != 0) {
                    s32 c;
                    for (c = 0; c < 3; c++) {
                        u8 *ch = state + 0x10 + c * 8;
                        u8 *out = a4 + c * 4;
                        u32 left = rem;
                        u32 rle = *(u16 *)(ch + 6);

                        if (rle != 0) {
                            u32 n;
                            if (rem < rle) {
                                n = rem & 0xFFFF;
                                left = 0;
                                *(u16 *)(ch + 6) = (u16)(rle - n);
                            } else {
                                n = rle;
                                *(u16 *)(ch + 6) = 0;
                                left = rem - rle;
                            }
                            while (n != 0) {
                                *(s32 *)out = 0;
                                out += 0xC;
                                n = (n - 1) & 0xFFFF;
                            }
                        }

                        if (left != 0) {
                            u32 fn_idx = *(u8 *)(ch + 5);
                            u32 (*fn)(u8 *, u8 *, s32, u32) = (u32 (*)(u8 *, u8 *, s32, u32))(*(u32 *)(D_0060A850__004E8FB0 + fn_idx * 4));
                            *(u16 *)(ch + 6) = (u16)fn(ch, out, 0xC, left);
                        }
                    }

                    s32 ix = *(s32 *)(state + 0x28);
                    s32 iy = *(s32 *)(state + 0x2C);
                    s32 iz = *(s32 *)(state + 0x30);
                    f32 qx = *(f32 *)(state + 0x0);
                    f32 qy = *(f32 *)(state + 0x4);
                    f32 qz = *(f32 *)(state + 0x8);
                    f32 qw = *(f32 *)(state + 0xC);
                    u8 *buf = a4;

                    while (rem != 0) {
                        ix = (s32)((u32)ix + *(u32 *)(buf + 0));
                        iy = (s32)((u32)iy + *(u32 *)(buf + 4));
                        iz = (s32)((u32)iz + *(u32 *)(buf + 8));
                        buf += 0xC;

                        f32 vx = (f32)ix;
                        f32 vy = (f32)iy;
                        f32 vz = (f32)iz;

                        f32 sx = vx * scale;
                        f32 sy = vy * scale;
                        f32 sz = vz * scale;

                        f32 sq_x = sx * sx;
                        f32 sq_y = sy * sy;
                        f32 sq_z = sz * sz;

                        f32 d70_x = *(f32 *)(D_00679470__004E8FB0 + 0x0);
                        f32 d90_x = *(f32 *)(D_00679490__004E8FB0 + 0x0);
                        f32 sum = (sq_x + sq_y) + d70_x * sq_z;
                        f32 q = EE_SQRT(d90_x - sum);
                        f32 q_val = 0.0f + q;

                        f32 da0_x = *(f32 *)(D_006794A0__004E8FB0 + 0x0);
                        f32 da0_w = *(f32 *)(D_006794A0__004E8FB0 + 0xC);
                        f32 dq_x = da0_x * sx + 0.0f * q_val;
                        f32 dq_y = (0.0f + sy) + 0.0f * q_val;
                        f32 dq_z = (0.0f + sz) + 0.0f * q_val;
                        f32 dq_w = da0_w * sx + 1.0f * q_val;

                        f32 p_x = dq_x * qx;
                        f32 p_y = dq_y * qy;
                        f32 p_z = dq_z * qz;
                        f32 p_w = dq_w * qw;

                        f32 acc_x = dq_y * qz;
                        f32 acc_y = dq_z * qx;
                        f32 acc_z = dq_x * qy;

                        acc_x = acc_x + dq_x * qw;
                        acc_y = acc_y + dq_y * qw;
                        acc_z = acc_z + dq_z * qw;

                        acc_x = acc_x + qx * dq_w;
                        acc_y = acc_y + qy * dq_w;
                        acc_z = acc_z + qz * dq_w;

                        f32 nq_x = acc_x - qy * dq_z;
                        f32 nq_y = acc_y - qz * dq_x;
                        f32 nq_z = acc_z - qx * dq_y;
                        f32 nq_w = ((p_w - p_x) - p_y) - p_z;

                        qx = nq_x;
                        qy = nq_y;
                        qz = nq_z;
                        qw = nq_w;

                        f32 ox;
                        f32 oy;
                        f32 oz;
                        if (0.0f <= (0.0f + qw)) {
                            ox = qx;
                            oy = qy;
                            oz = qz;
                        } else {
                            ox = *(f32 *)(D_00679480__004E8FB0 + 0x0) - qx;
                            oy = *(f32 *)(D_00679480__004E8FB0 + 0x4) - qy;
                            oz = *(f32 *)(D_00679480__004E8FB0 + 0x8) - qz;
                        }

                        u8 *out_dst = dst;
                        dst += a7;
                        rem--;

                        *(s16 *)(out_dst + 0) = (s16)(s32)(ox * 32767.0f);
                        *(s16 *)(out_dst + 2) = (s16)(s32)(oy * 32767.0f);
                        *(s16 *)(out_dst + 4) = (s16)(s32)(oz * 32767.0f);
                    }

                    *(f32 *)(state + 0x0) = qx;
                    *(f32 *)(state + 0x4) = qy;
                    *(f32 *)(state + 0x8) = qz;
                    *(f32 *)(state + 0xC) = qw;
                    *(s32 *)(state + 0x28) = ix;
                    *(s32 *)(state + 0x2C) = iy;
                    *(s32 *)(state + 0x30) = iz;
                }
            }

            *(u32 *)a3 += 0x40;
            *(u32 *)a2 += 0x6;
        }

        *(u32 *)p48 += 0x4;
        i = next_i;
    } while (i < *(s32 *)(*(u8 **)(a1 + 4) + 0x28));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E8FB0", func_004E8FB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E9688 {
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

extern "C" void func_004E9688(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 1 & 0xfffffffe;
  *piVar1 = *piVar1 + 4;
  iVar4 = param_2[1];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = *piVar2;
      }
      else {
        *param_3 = *param_3 + 6;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 4;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E8FB0", func_004E9688);
#endif
