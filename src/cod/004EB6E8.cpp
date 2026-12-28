#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 0.93; arm 24/24 states, cover 0.25 (drafted by LLM) */
extern "C" u8 D_0060A850__004EB6E8[] __asm__("D_0060A850");
extern "C" u8 D_00679470__004EB6E8[] __asm__("D_00679470");
extern "C" u8 D_00679490__004EB6E8[] __asm__("D_00679490");
extern "C" u8 D_006794A0__004EB6E8[] __asm__("D_006794A0");

extern "C" void func_004EB6E8(s32 arg0, u8 *ctx, u8 **outPtr, u8 **statePtr, s32 arg4, s32 arg5, u32 count, s32 stride)
{
    u8 **scalePtr = *(u8 ***)(ctx + 0x08);
    u8 **basePtr = *(u8 ***)(ctx + 0x0C);
    u8 *base;
    u8 *desc;
    s32 i;

    *statePtr = (u8 *)(((u32)*statePtr + 15) & ~15U);
    *outPtr = (u8 *)(((u32)*outPtr + 15) & ~15U);
    base = (u8 *)(((u32)*basePtr + 3) & ~3U);
    *basePtr = base + 4;
    *scalePtr = (u8 *)(((u32)*scalePtr + 3) & ~3U);

    desc = *(u8 **)(ctx + 0x04);
    for (i = 0; i < *(s32 *)(desc + 0x28); i++) {
        u8 *obj = *(u8 **)(ctx + 0x00);
        s32 index = (s32)((u32)i + (u32)*(s32 *)(desc + 0x24));
        u8 *bits = *(u8 **)(obj + 0x60);
        s32 word = index / 32;

        if ((u32)*(s32 *)(bits + word * 4) & (1U << (index & 31))) {
            f32 scale = *(f32 *)base * *(f32 *)*scalePtr;
            u8 *state = *statePtr;
            u8 *out = *outPtr;
            u32 remaining = count;

            if (remaining != 0) {
                u8 flags;
                s32 ix, iy, iz;
                f32 qx, qy, qz, qw;

                if (scale < 0.0f)
                    scale = -scale;

                flags = *(u8 *)(state + 0x15);

                while (flags & 0xC0) {
                    if (flags & 0x40) {
                        f32 k = *(f32 *)(D_00679470__004EB6E8 + 0x00);
                        f32 x = (f32)*(s32 *)(state + 0x28) * scale;
                        f32 y = (f32)*(s32 *)(state + 0x2C) * scale;
                        f32 z = (f32)*(s32 *)(state + 0x30) * scale;
                        f32 xx = x * x;
                        f32 yy = y * y;
                        f32 zz = z * z;
                        f32 sum = xx + yy;
                        sum = sum + k * zz;
                        f32 root = EE_SQRT(*(f32 *)(D_00679490__004EB6E8 + 0x00) - sum);
                        f32 r = 0.0f + root;
                        f32 ax = *(f32 *)(D_006794A0__004EB6E8 + 0x00) * x + 0.0f * r;
                        f32 ay = (0.0f + y) + 0.0f * r;
                        f32 az = (0.0f + z) + 0.0f * r;
                        f32 aw = *(f32 *)(D_006794A0__004EB6E8 + 0x0C) * x + 1.0f * r;
                        f32 bx = *(f32 *)(state + 0x00);
                        f32 by = *(f32 *)(state + 0x04);
                        f32 bz = *(f32 *)(state + 0x08);
                        f32 bw = *(f32 *)(state + 0x0C);
                        f32 nx = ay * bz;
                        f32 ny = az * bx;
                        f32 nz = ax * by;
                        f32 nw = aw * bw;

                        nx = nx + ax * bw;
                        ny = ny + ay * bw;
                        nz = nz + az * bw;
                        nx = nx + bx * aw;
                        ny = ny + by * aw;
                        nz = nz + bz * aw;
                        nx = nx - by * az;
                        ny = ny - bz * ax;
                        nz = nz - bx * ay;
                        nw = nw - ax * bx;
                        nw = nw - ay * by;
                        nw = nw - az * bz;

                        *(f32 *)(state + 0x00) = nx;
                        *(f32 *)(state + 0x04) = ny;
                        *(f32 *)(state + 0x08) = nz;
                        *(f32 *)(state + 0x0C) = nw;
                    }

                    {
                        s32 a = *(s32 *)(state + 0x00);
                        s32 b = *(s32 *)(state + 0x04);
                        s32 c = *(s32 *)(state + 0x08);
                        s32 d = *(s32 *)(state + 0x0C);
                        remaining--;
                        *(s32 *)(out + 0x00) = a;
                        *(s32 *)(out + 0x04) = b;
                        *(s32 *)(out + 0x08) = c;
                        *(s32 *)(out + 0x0C) = d;
                    }

                    flags = (u8)(*(u8 *)(state + 0x15) - 0x40);
                    out += stride;
                    *(u8 *)(state + 0x15) = flags;
                    if (remaining == 0)
                        break;
                }

                if (remaining != 0) {
                    s32 channel;
                    for (channel = 0; channel < 3; channel++) {
                        u8 *stream = state + 0x10 + channel * 8;
                        u8 *dst = out + channel * 4;
                        u32 n = remaining;
                        u32 zeros = *(u16 *)(stream + 0x06);

                        if (zeros != 0) {
                            if (n < zeros) {
                                *(u16 *)(stream + 0x06) = (u16)(zeros - n);
                                zeros = n & 0xFFFF;
                                n = 0;
                            } else {
                                *(u16 *)(stream + 0x06) = 0;
                                n -= zeros;
                            }

                            while (zeros != 0) {
                                *(s32 *)dst = 0;
                                zeros--;
                                dst += stride;
                            }
                        }

                        if (n != 0) {
                            u32 entry = *(u8 *)(stream + 0x05);
                            u32 fn = *(u32 *)(D_0060A850__004EB6E8 + entry * 4);
                            s32 result = ((s32 (*)(u8 *, u8 *, s32, u32))fn)(stream, dst, stride, n);
                            *(u16 *)(stream + 0x06) = (u16)result;
                        }
                    }

                    ix = *(s32 *)(state + 0x28);
                    iy = *(s32 *)(state + 0x2C);
                    iz = *(s32 *)(state + 0x30);
                    qx = *(f32 *)(state + 0x00);
                    qy = *(f32 *)(state + 0x04);
                    qz = *(f32 *)(state + 0x08);
                    qw = *(f32 *)(state + 0x0C);

                    while (remaining != 0) {
                        s32 dx = *(s32 *)(out + 0x00);
                        s32 dy = *(s32 *)(out + 0x04);
                        s32 dz = *(s32 *)(out + 0x08);

                        ix = (s32)((u32)ix + (u32)dx);
                        iy = (s32)((u32)iy + (u32)dy);
                        iz = (s32)((u32)iz + (u32)dz);

                        f32 k = *(f32 *)(D_00679470__004EB6E8 + 0x00);
                        f32 x = (f32)ix * scale;
                        f32 y = (f32)iy * scale;
                        f32 z = (f32)iz * scale;
                        f32 xx = x * x;
                        f32 yy = y * y;
                        f32 zz = z * z;
                        f32 sum = xx + yy;
                        sum = sum + k * zz;
                        f32 root = EE_SQRT(*(f32 *)(D_00679490__004EB6E8 + 0x00) - sum);
                        f32 r = 0.0f + root;
                        f32 ax = *(f32 *)(D_006794A0__004EB6E8 + 0x00) * x + 0.0f * r;
                        f32 ay = (0.0f + y) + 0.0f * r;
                        f32 az = (0.0f + z) + 0.0f * r;
                        f32 aw = *(f32 *)(D_006794A0__004EB6E8 + 0x0C) * x + 1.0f * r;
                        f32 nx = ay * qz;
                        f32 ny = az * qx;
                        f32 nz = ax * qy;
                        f32 nw = aw * qw;

                        nx = nx + ax * qw;
                        ny = ny + ay * qw;
                        nz = nz + az * qw;
                        nx = nx + qx * aw;
                        ny = ny + qy * aw;
                        nz = nz + qz * aw;
                        nx = nx - qy * az;
                        ny = ny - qz * ax;
                        nz = nz - qx * ay;
                        nw = nw - ax * qx;
                        nw = nw - ay * qy;
                        nw = nw - az * qz;

                        f32 sx = nx * nx;
                        f32 sy = ny * ny;
                        f32 sz = nz * nz;
                        f32 sw = nw * nw;
                        f32 length = sx + sy;
                        length = length + k * sz;
                        length = length + k * sw;
                        f32 inv = 0.0f + EE_RSQRT(1.0f, length);

                        remaining--;
                        qx = nx * inv;
                        qy = ny * inv;
                        qz = nz * inv;
                        qw = nw * inv;

                        *(f32 *)(out + 0x00) = qx;
                        *(f32 *)(out + 0x04) = qy;
                        *(f32 *)(out + 0x08) = qz;
                        *(f32 *)(out + 0x0C) = qw;
                        out += stride;
                    }

                    *(f32 *)(state + 0x00) = qx;
                    *(f32 *)(state + 0x04) = qy;
                    *(f32 *)(state + 0x08) = qz;
                    *(f32 *)(state + 0x0C) = qw;
                    *(s32 *)(state + 0x28) = ix;
                    *(s32 *)(state + 0x2C) = iy;
                    *(s32 *)(state + 0x30) = iz;
                }
            }

            *statePtr += 0x40;
            *outPtr += 0x10;
        }

        *scalePtr += 4;
        desc = *(u8 **)(ctx + 0x04);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EB6E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EBC6C {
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

extern "C" void func_004EBC6C(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 0xf & 0xfffffff0;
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
        *param_3 = *param_3 + 0x10;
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
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EBC6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 93/93 seeds, cover 0.95 */
/* ghidra */
struct code__004EBD28 {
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

extern "C" void func_004EBD28(s32 param_1,int *param_2,int param_3,u32 *param_4,int param_5,int param_6) {
  u32 *puVar1;
  int *piVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  u32 *puVar8;
  u32 uVar9;
  u32 *puVar10;
  int iVar11;
  
  puVar1 = (u32 *)param_2[2];
  piVar2 = (int *)param_2[3];
  *param_4 = *param_4 + 0xf & 0xfffffff0;
  *piVar2 = (*piVar2 + 3U & 0xfffffffc) + 4;
  *puVar1 = *puVar1 + 3 & 0xfffffffc;
  iVar11 = 0;
  if (*(int *)(param_2[1] + 0x28) < 1) {
    return;
  }
  iVar6 = *(int *)(param_2[1] + 0x24);
  do {
    uVar9 = iVar11 + iVar6;
    iVar6 = *(int *)(uVar9 * 4 + param_6);
    if (iVar6 < 0) {
      uVar7 = uVar9 + 0x1f;
      if (-1 < (int)uVar9) {
        uVar7 = uVar9;
      }
      if ((*(u32 *)(((int)uVar7 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar9 & 0x1f)) != 0)
      goto LAB_004ebe30;
      uVar9 = *puVar1;
    }
    else {
      uVar7 = uVar9 + 0x1f;
      if (-1 < (int)uVar9) {
        uVar7 = uVar9;
      }
      puVar10 = (u32 *)(param_3 + iVar6);
      puVar8 = (u32 *)(param_5 + iVar6);
      if ((*(u32 *)(((int)uVar7 >> 5) * 4 + *(int *)(*param_2 + 0x60)) & 1 << (uVar9 & 0x1f)) == 0)
      {
        uVar3 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        *puVar10 = *puVar8;
        puVar10[1] = uVar3;
        puVar10[2] = uVar4;
        puVar10[3] = uVar5;
      }
      else {
        puVar8 = (u32 *)*param_4;
        uVar3 = puVar8[1];
        uVar4 = puVar8[2];
        uVar5 = puVar8[3];
        *puVar10 = *puVar8;
        puVar10[1] = uVar3;
        puVar10[2] = uVar4;
        puVar10[3] = uVar5;
LAB_004ebe30:
        *param_4 = *param_4 + 0x10;
      }
      uVar9 = *puVar1;
    }
    iVar11 = iVar11 + 1;
    *puVar1 = uVar9 + 4;
    if (*(int *)(param_2[1] + 0x28) <= iVar11) {
      return;
    }
    iVar6 = *(int *)(param_2[1] + 0x24);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EBD28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EBE68(s32 arg0, void *arg1) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EBE68);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
struct H_004EBED8 { char pad[0x28]; s32 n; };
struct C_004EBED8 { s32 pad; H_004EBED8 *h; s32 *b; s32 *a; };
extern "C" void func_004EBED8(s32 arg0, C_004EBED8 *c) {
    s32 *a = c->a;
    s32 *b = c->b;
    s32 i;
    *a = ((*a + 3) & ~3) + 4;
    *b = (*b + 3) & ~3;
    i = 0;
    if (c->h->n <= 0) return;
    do { *b += 4; i++; } while (i < c->h->n);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EBED8);
#endif

extern "C" void func_004EBF48(s32, void *arg1, s32 *arg2) {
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

extern "C" void func_004EBF90(s32, void *arg1, s32 *arg2) {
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
struct code__004EBFD8 {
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

extern "C" void func_004EBFD8(s32 param_1,int param_2,u32 *param_3,u32 *param_4) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EBFD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EC04C {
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

extern "C" void func_004EC04C(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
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
        *param_3 = *param_3 + 0x10;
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
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC04C);
#endif

extern "C" void func_004EC0E8(s32, void *arg1, s32 *arg2) {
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
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code_004EC130 {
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

extern "C" void func_004EC130(s32 param_1,void *param_2,void *param_3,void *param_4,s32 param_5) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *(u32 *)param_3 = *(int *)param_3 + 3U & 0xfffffffc;
  *(u32 *)param_4 = *(int *)param_4 + 3U & 0xfffffffc;
  iVar2 = *(int *)((int)param_2 + 4);
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *(int *)param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = *(int *)((int)param_2 + 4);
      }
      else {
        iVar2 = *(int *)param_4;
        if (*(int **)param_3 != (int *)0x0) {
          **(int **)param_3 = iVar2;
          iVar2 = *(int *)param_4;
        }
        *(int *)param_4 = iVar2 + (int)param_5 * 0x10;
        *(int *)param_3 = *(int *)param_3 + 4;
        iVar2 = *(int *)((int)param_2 + 4);
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *(int *)param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC130);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 214/214 seeds, cover 0.84 */
/* ghidra */
struct code_004EC200 {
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

extern "C" void func_004EC200(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  int *piVar1;
  u32 *puVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  s32 lVar10;
  u32 *puVar11;
  u32 *puVar12;
  u32 *puVar13;
  int *piVar14;
  int iVar15;
  
  puVar12 = (u32 *)param_4;
  *puVar12 = *puVar12 + 3 & 0xfffffffc;
  puVar13 = (u32 *)param_3;
  *puVar13 = *puVar13 + 0xf & 0xfffffff0;
  piVar14 = (int *)param_2;
  iVar7 = piVar14[1];
  iVar15 = 0;
  if (0 < *(int *)(iVar7 + 0x28)) {
    iVar3 = *piVar14;
    while( true ) {
      uVar9 = iVar15 + *(int *)(iVar7 + 0x24);
      uVar8 = uVar9 + 0x1f;
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      iVar15 = iVar15 + 1;
      if ((*(u32 *)(((int)uVar8 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar9 & 0x1f)) != 0) {
        piVar1 = (int *)*puVar12;
        puVar11 = (u32 *)*puVar13;
        if (0 < param_7) {
          lVar10 = param_7;
          do {
            puVar2 = (u32 *)*piVar1;
            lVar10 = (s32)((int)lVar10 + -1);
            uVar4 = puVar2[1];
            uVar5 = puVar2[2];
            uVar6 = puVar2[3];
            *puVar11 = *puVar2;
            puVar11[1] = uVar4;
            puVar11[2] = uVar5;
            puVar11[3] = uVar6;
            puVar11 = (u32 *)((int)puVar11 + (int)param_8);
            *piVar1 = *piVar1 + 0x10;
          } while (lVar10 != 0);
        }
        *puVar12 = *puVar12 + 4;
        *puVar13 = *puVar13 + 0x10;
      }
      iVar7 = piVar14[1];
      if (*(int *)(iVar7 + 0x28) <= iVar15) break;
      iVar3 = *piVar14;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC200);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EC2F4 {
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

extern "C" void func_004EC2F4(s32 param_1,int *param_2,u32 *param_3,u32 *param_4) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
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
        *param_4 = *param_4 + 3 & 0xfffffffc;
        *param_3 = *param_3 + 0x10;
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
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC2F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 191/191 seeds, cover 0.80 */
/* ghidra */
struct code_004EC3A4 {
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

extern "C" void func_004EC3A4(s32 param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  u32 uVar5;
  u32 *puVar6;
  u32 *puVar7;
  u32 uVar8;
  u32 *puVar9;
  int iVar10;
  int *piVar11;
  
  puVar7 = (u32 *)param_4;
  *puVar7 = *puVar7 + 0xf & 0xfffffff0;
  piVar11 = (int *)param_2;
  iVar10 = 0;
  if (*(int *)(piVar11[1] + 0x28) < 1) {
    return;
  }
  iVar4 = *(int *)(piVar11[1] + 0x24);
  do {
    uVar8 = iVar10 + iVar4;
    iVar4 = *(int *)(uVar8 * 4 + (int)param_6);
    if (iVar4 < 0) {
      uVar5 = uVar8 + 0x1f;
      if (-1 < (int)uVar8) {
        uVar5 = uVar8;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(*piVar11 + 0x60)) & 1 << (uVar8 & 0x1f)) != 0)
      goto LAB_004ec47c;
      iVar4 = piVar11[1];
    }
    else {
      uVar5 = uVar8 + 0x1f;
      if (-1 < (int)uVar8) {
        uVar5 = uVar8;
      }
      puVar9 = (u32 *)((int)param_3 + iVar4);
      puVar6 = (u32 *)((int)param_5 + iVar4);
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(*piVar11 + 0x60)) & 1 << (uVar8 & 0x1f)) == 0)
      {
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        uVar3 = puVar6[3];
        *puVar9 = *puVar6;
        puVar9[1] = uVar1;
        puVar9[2] = uVar2;
        puVar9[3] = uVar3;
      }
      else {
        puVar6 = (u32 *)*puVar7;
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        uVar3 = puVar6[3];
        *puVar9 = *puVar6;
        puVar9[1] = uVar1;
        puVar9[2] = uVar2;
        puVar9[3] = uVar3;
LAB_004ec47c:
        *puVar7 = *puVar7 + 0x10;
      }
      iVar4 = piVar11[1];
    }
    iVar10 = iVar10 + 1;
    if (*(int *)(iVar4 + 0x28) <= iVar10) {
      return;
    }
    iVar4 = *(int *)(iVar4 + 0x24);
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC3A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EC4A8(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC4A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004EC4E8(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC4E8);
#endif

extern "C" void func_004EC528(s32, void *arg1, s32 *arg2) {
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

extern "C" void func_004EC570(s32, void *arg1, s32 *arg2) {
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
struct code__004EC5B8 {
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

extern "C" void func_004EC5B8(s32 param_1,int param_2,u32 *param_3,u32 *param_4) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC5B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EC62C {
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

extern "C" void func_004EC62C(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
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
        *param_3 = *param_3 + 0x10;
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
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC62C);
#endif

extern "C" void func_004EC6C8(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 3) & ~3;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
/* ghidra */
struct code__004EC710 {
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

extern "C" void func_004EC710(s32 param_1,int *param_2,u32 *param_3,int *param_4) {
  u8 bVar1;
  u32 *puVar2;
  int *piVar3;
  u32 *puVar4;
  int iVar5;
  u8 *pbVar6;
  int iVar7;
  u32 uVar8;
  u32 uVar9;
  int iVar10;
  
  puVar2 = (u32 *)param_2[2];
  piVar3 = (int *)param_2[3];
  *param_3 = *param_3 + 3 & 0xfffffffc;
  *piVar3 = (*piVar3 + 3U & 0xfffffffc) + 4;
  *puVar2 = *puVar2 + 3 & 0xfffffffc;
  iVar7 = param_2[1];
  iVar10 = 0;
  if (0 < *(int *)(iVar7 + 0x28)) {
    iVar5 = *param_2;
    while( true ) {
      uVar9 = iVar10 + *(int *)(iVar7 + 0x24);
      uVar8 = uVar9 + 0x1f;
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      if ((*(u32 *)(((int)uVar8 >> 5) * 4 + *(int *)(iVar5 + 0x60)) & 1 << (uVar9 & 0x1f)) == 0) {
        uVar8 = *puVar2;
      }
      else {
        puVar4 = (u32 *)*param_3;
        bVar1 = *(u8 *)*param_4;
        pbVar6 = (u8 *)*param_4 + 1;
        *param_4 = (int)pbVar6;
        if (puVar4 != (u32 *)0x0) {
          *puVar4 = pbVar6;
          *(u8 *)(puVar4 + 1) = 0;
          *(u8 *)((int)puVar4 + 5) = 0xff;
          *(u16 *)((int)puVar4 + 6) = 0;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xfffffff0) {
          puVar4[4] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x16) = 0;
          *(u8 *)(puVar4 + 5) = 0;
          *(u8 *)((int)puVar4 + 0x15) = 0xff;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xffffffe0) {
          puVar4[8] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x26) = 0;
          *(u8 *)(puVar4 + 9) = 0;
          *(u8 *)((int)puVar4 + 0x25) = 0xff;
        }
        pbVar6 = (u8 *)(*param_4 + (u32)bVar1);
        *param_4 = (int)pbVar6;
        bVar1 = *pbVar6;
        *param_4 = (int)(pbVar6 + 1);
        if (puVar4 != (u32 *)0xffffffd0) {
          puVar4[0xc] = pbVar6 + 1;
          *(u16 *)((int)puVar4 + 0x36) = 0;
          *(u8 *)(puVar4 + 0xd) = 0;
          *(u8 *)((int)puVar4 + 0x35) = 0xff;
        }
        *param_4 = *param_4 + (u32)bVar1;
        *param_3 = *param_3 + 0x40;
        uVar8 = *puVar2;
      }
      iVar10 = iVar10 + 1;
      *puVar2 = uVar8 + 0xc;
      iVar7 = param_2[1];
      if (*(int *)(iVar7 + 0x28) <= iVar10) break;
      iVar5 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EB6E8", func_004EC710);
#endif
