#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 0.93; arm 24/24 states, cover 0.20 (drafted by LLM) */
extern "C" u8 D_0060A850__004EA378[] __asm__("D_0060A850");
extern "C" u8 D_00679470__004EA378[] __asm__("D_00679470");
extern "C" u8 D_00679480__004EA378[] __asm__("D_00679480");
extern "C" u8 D_00679490__004EA378[] __asm__("D_00679490");
extern "C" u8 D_006794A0__004EA378[] __asm__("D_006794A0");

extern "C" void func_004EA378(s32 arg0, u8 *ctx, u8 **outPtr, u8 **statePtr,
                              u8 *scratch, s32 arg5, u32 count, s32 stride)
{
    u8 **scalePtr = *(u8 ***)(ctx + 0x08);
    u8 **basePtr = *(u8 ***)(ctx + 0x0C);
    u8 *base;
    u8 *desc;
    s32 i;

    *statePtr = (u8 *)(((u32)*statePtr + 15) & ~15U);
    base = (u8 *)(((u32)*basePtr + 3) & ~3U);
    *basePtr = base + 4;
    *scalePtr = (u8 *)(((u32)*scalePtr + 3) & ~3U);

    desc = *(u8 **)(ctx + 0x04);
    for (i = 0; i < *(s32 *)(desc + 0x28); ++i) {
        s32 bit = (s32)((u32)i + *(u32 *)(desc + 0x24));
        u8 *obj = *(u8 **)(ctx + 0x00);
        u8 *bits = *(u8 **)(obj + 0x60);

        if (*(u32 *)(bits + (bit / 32) * 4) & (1U << (bit & 31))) {
            f32 scale = *(f32 *)base * *(f32 *)*scalePtr;
            u8 *state = *statePtr;
            u8 *out = *outPtr;
            u32 remaining = count;

            if (remaining != 0) {
                if (scale < 0.0f)
                    scale = -scale;

                u8 flags = *(u8 *)(state + 0x15);

                while ((flags & 0xC0) != 0 && remaining != 0) {
                    if (flags & 0x40) {
                        f32 x = (f32)*(s32 *)(state + 0x28) * scale;
                        f32 y = (f32)*(s32 *)(state + 0x2C) * scale;
                        f32 z = (f32)*(s32 *)(state + 0x30) * scale;
                        f32 xx = x * x;
                        f32 yy = y * y;
                        f32 zz = z * z;
                        f32 sum = xx + yy;
                        sum = sum + *(f32 *)(D_00679470__004EA378 + 0x00) * zz;
                        f32 q = EE_SQRT(*(f32 *)(D_00679490__004EA378 + 0x00) - sum);
                        f32 root = 0.0f + q;

                        f32 ax = *(f32 *)(D_006794A0__004EA378 + 0x00) * x + 0.0f * root;
                        f32 ay = (0.0f + y) + 0.0f * root;
                        f32 az = (0.0f + z) + 0.0f * root;
                        f32 aw = *(f32 *)(D_006794A0__004EA378 + 0x0C) * x + 1.0f * root;

                        f32 bx = *(f32 *)(state + 0x00);
                        f32 by = *(f32 *)(state + 0x04);
                        f32 bz = *(f32 *)(state + 0x08);
                        f32 bw = *(f32 *)(state + 0x0C);

                        f32 px = ax * bx;
                        f32 py = ay * by;
                        f32 pz = az * bz;
                        f32 pw = aw * bw;

                        f32 rx = ay * bz;
                        f32 ry = az * bx;
                        f32 rz = ax * by;
                        rx = rx + ax * bw;
                        ry = ry + ay * bw;
                        rz = rz + az * bw;
                        rx = rx + bx * aw;
                        ry = ry + by * aw;
                        rz = rz + bz * aw;
                        rx = rx - by * az;
                        ry = ry - bz * ax;
                        rz = rz - bx * ay;
                        f32 rw = pw - px;
                        rw = rw - 1.0f * py;
                        rw = rw - 1.0f * pz;

                        *(f32 *)(state + 0x00) = rx;
                        *(f32 *)(state + 0x04) = ry;
                        *(f32 *)(state + 0x08) = rz;
                        *(f32 *)(state + 0x0C) = rw;
                    }

                    f32 ox = *(f32 *)(state + 0x00);
                    f32 oy = *(f32 *)(state + 0x04);
                    f32 oz = *(f32 *)(state + 0x08);
                    f32 ow = *(f32 *)(state + 0x0C);

                    if (!(0.0f <= 0.0f + ow)) {
                        ox = *(f32 *)(D_00679480__004EA378 + 0x00) - ox;
                        oy = *(f32 *)(D_00679480__004EA378 + 0x04) - oy;
                        oz = *(f32 *)(D_00679480__004EA378 + 0x08) - oz;
                    }

                    --remaining;
                    s8 cx = (s8)(s32)(ox * 127.0f);
                    s8 cy = (s8)(s32)(oy * 127.0f);
                    s8 cz = (s8)(s32)(oz * 127.0f);
                    *(s8 *)(out + 0x00) = cx;
                    *(s8 *)(out + 0x01) = cy;
                    *(s8 *)(out + 0x02) = cz;

                    flags = (u8)(*(u8 *)(state + 0x15) - 0x40);
                    *(u8 *)(state + 0x15) = flags;
                    out += stride;
                }

                if (remaining != 0) {
                    s32 channel;
                    for (channel = 0; channel < 3; ++channel) {
                        u8 *stream = state + 0x10 + channel * 8;
                        u8 *dst = scratch + channel * 4;
                        u32 n = remaining;
                        u32 zeros = *(u16 *)(stream + 0x06);

                        if (zeros != 0) {
                            if (remaining < zeros) {
                                *(u16 *)(stream + 0x06) = (u16)(zeros - (u16)remaining);
                                zeros = (u16)remaining;
                                n = 0;
                            } else {
                                *(u16 *)(stream + 0x06) = 0;
                                n = remaining - zeros;
                            }

                            while (zeros != 0) {
                                *(s32 *)dst = 0;
                                zeros = (u16)(zeros - 1);
                                dst += 0x0C;
                            }
                        }

                        if (n != 0) {
                            u32 index = *(u8 *)(stream + 0x05);
                            u32 fn = *(u32 *)(D_0060A850__004EA378 + index * 4);
                            s32 result = ((s32 (*)(u8 *, u8 *, s32, u32))fn)(
                                stream, dst, 0x0C, n);
                            *(u16 *)(stream + 0x06) = (u16)result;
                        }
                    }

                    s32 ix = *(s32 *)(state + 0x28);
                    s32 iy = *(s32 *)(state + 0x2C);
                    s32 iz = *(s32 *)(state + 0x30);
                    f32 bx = *(f32 *)(state + 0x00);
                    f32 by = *(f32 *)(state + 0x04);
                    f32 bz = *(f32 *)(state + 0x08);
                    f32 bw = *(f32 *)(state + 0x0C);
                    u8 *src = scratch;

                    while (remaining != 0) {
                        ix = (s32)((u32)ix + *(u32 *)(src + 0x00));
                        iy = (s32)((u32)iy + *(u32 *)(src + 0x04));
                        iz = (s32)((u32)iz + *(u32 *)(src + 0x08));
                        src += 0x0C;

                        f32 x = (f32)ix * scale;
                        f32 y = (f32)iy * scale;
                        f32 z = (f32)iz * scale;
                        f32 xx = x * x;
                        f32 yy = y * y;
                        f32 zz = z * z;
                        f32 sum = xx + yy;
                        sum = sum + *(f32 *)(D_00679470__004EA378 + 0x00) * zz;
                        f32 q = EE_SQRT(*(f32 *)(D_00679490__004EA378 + 0x00) - sum);
                        f32 root = 0.0f + q;

                        f32 ax = *(f32 *)(D_006794A0__004EA378 + 0x00) * x + 0.0f * root;
                        f32 ay = (0.0f + y) + 0.0f * root;
                        f32 az = (0.0f + z) + 0.0f * root;
                        f32 aw = *(f32 *)(D_006794A0__004EA378 + 0x0C) * x + 1.0f * root;

                        f32 px = ax * bx;
                        f32 py = ay * by;
                        f32 pz = az * bz;
                        f32 pw = aw * bw;

                        f32 rx = ay * bz;
                        f32 ry = az * bx;
                        f32 rz = ax * by;
                        rx = rx + ax * bw;
                        ry = ry + ay * bw;
                        rz = rz + az * bw;
                        rx = rx + bx * aw;
                        ry = ry + by * aw;
                        rz = rz + bz * aw;
                        rx = rx - by * az;
                        ry = ry - bz * ax;
                        rz = rz - bx * ay;
                        f32 rw = pw - px;
                        rw = rw - 1.0f * py;
                        rw = rw - 1.0f * pz;

                        bx = rx;
                        by = ry;
                        bz = rz;
                        bw = rw;

                        f32 ox = bx;
                        f32 oy = by;
                        f32 oz = bz;

                        if (!(0.0f <= 0.0f + bw)) {
                            ox = *(f32 *)(D_00679480__004EA378 + 0x00) - bx;
                            oy = *(f32 *)(D_00679480__004EA378 + 0x04) - by;
                            oz = *(f32 *)(D_00679480__004EA378 + 0x08) - bz;
                        }

                        u8 *dst = out;
                        out += stride;
                        --remaining;

                        s8 cx = (s8)(s32)(ox * 127.0f);
                        s8 cy = (s8)(s32)(oy * 127.0f);
                        s8 cz = (s8)(s32)(oz * 127.0f);
                        *(s8 *)(dst + 0x00) = cx;
                        *(s8 *)(dst + 0x01) = cy;
                        *(s8 *)(dst + 0x02) = cz;
                    }

                    *(f32 *)(state + 0x00) = bx;
                    *(f32 *)(state + 0x04) = by;
                    *(f32 *)(state + 0x08) = bz;
                    *(f32 *)(state + 0x0C) = bw;
                    *(s32 *)(state + 0x28) = ix;
                    *(s32 *)(state + 0x2C) = iy;
                    *(s32 *)(state + 0x30) = iz;
                }
            }

            *statePtr = *statePtr + 0x40;
            *outPtr = *outPtr + 3;
        }

        *scalePtr = *scalePtr + 4;
        desc = *(u8 **)(ctx + 0x04);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EA378", func_004EA378);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004EAA34 {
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

extern "C" void func_004EAA34(s32 param_1,int *param_2,int *param_3) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u32 uVar5;
  int iVar6;
  
  piVar1 = (int *)param_2[2];
  *(int *)param_2[3] = *(int *)param_2[3] + 4;
  iVar3 = param_2[1];
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar2 = *param_2;
    while( true ) {
      uVar5 = iVar6 + *(int *)(iVar3 + 0x24);
      uVar4 = uVar5 + 0x1f;
      if (-1 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((*(u32 *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + 0x60)) & 1 << (uVar5 & 0x1f)) == 0) {
        iVar3 = *piVar1;
      }
      else {
        *param_3 = *param_3 + 3;
        iVar3 = *piVar1;
      }
      iVar6 = iVar6 + 1;
      *piVar1 = iVar3 + 4;
      iVar3 = param_2[1];
      if (*(int *)(iVar3 + 0x28) <= iVar6) break;
      iVar2 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004EA378", func_004EAA34);
#endif
