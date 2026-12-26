#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003D8F14__003CDD50(void *, s32) __asm__("func_003D8F14");
extern "C" M2C_UNK D_0065C598__003CDD50 __asm__("D_0065C598");

extern "C" void func_003CDD50(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0065C598__003CDD50;
    func_003D8F14__003CDD50(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
struct Unaligned32 {
    s32 v;
} __attribute__((packed));

union Slot {
    f32 f[4];
    u8 *ptr;
};

struct Frame {
    s32 info[12];
    f32 mtx[16];
    f32 pos[4];
    f32 diff[4];
    f32 dir[4];
    Slot a;
    f32 b[4];
};

extern "C" s32 D_005E4FF0__003CDD78 __asm__("D_005E4FF0");
extern "C" s32 D_005E298C__003CDD78 __asm__("D_005E298C");
extern "C" u8 *D_00611FFC__003CDD78 __asm__("D_00611FFC");
extern "C" f32 D_00660C98__003CDD78 __asm__("D_00660C98");
extern "C" f32 D_00660C9C__003CDD78 __asm__("D_00660C9C");
extern "C" u32 D_00612008__003CDD78 __asm__("D_00612008");
extern "C" s32 D_00611F74__003CDD78 __asm__("D_00611F74");
extern "C" s32 D_00609168__003CDD78 __asm__("D_00609168");
extern "C" void func_004950C0__003CDD78(void *) __asm__("func_004950C0");
extern "C" void func_003DF468__003CDD78(void *, void *, void *) __asm__("func_003DF468");
extern "C" void func_004119E4__003CDD78(void *, void *) __asm__("func_004119E4");
extern "C" void func_0051F324__003CDD78(void *, void *, void *, void *) __asm__("func_0051F324");

extern "C" s32 func_003CDD78(u8 *self, u8 *obj)
{
    s32 id = D_005E4FF0__003CDD78;

    if (((Unaligned32 *)(obj + 0x10))->v != id) {
        ((Unaligned32 *)(obj + 0x10))->v = id;

        u32 lo = obj[0x14];
        u32 hi = obj[0x15];

        if (((hi << 8) | lo) & 0x4) {
            if (D_005E298C__003CDD78 != 0) {
                func_004950C0__003CDD78(obj);
                return 0;
            }

            Frame fr;
            fr.info[0] = 0;
            func_003DF468__003CDD78(obj, fr.mtx, fr.pos);

            u8 *cam = D_00611FFC__003CDD78;
            f32 dx = *(f32 *)(cam + 0x200) - fr.mtx[12];
            f32 dz = *(f32 *)(cam + 0x208) - fr.mtx[14];
            f32 dw = *(f32 *)(cam + 0x20C) - fr.mtx[15];
            f32 dy = *(f32 *)(cam + 0x204) - fr.mtx[13];
            f32 scale = D_00660C98__003CDD78;
            f32 distSq = dx * dx + dz * dz;
            fr.diff[0] = dx;
            f32 limit = D_00660C9C__003CDD78;
            f32 t = distSq * scale;
            fr.diff[2] = dz;
            fr.diff[1] = dy;
            fr.diff[3] = dw;
            if (limit < t) {
                t = limit;
            }

            f32 x1 = t * *(f32 *)(self + 0x18);
            f32 z1 = t * *(f32 *)(self + 0x20);
            f32 y1 = t * *(f32 *)(self + 0x1C);
            f32 s = limit - t;
            fr.a.f[0] = x1;
            fr.a.f[2] = z1;
            fr.a.f[1] = y1;
            f32 x0 = s * *(f32 *)(self + 0xC);
            f32 z0 = s * *(f32 *)(self + 0x14);
            f32 y0 = s * *(f32 *)(self + 0x10);
            fr.b[0] = x0;
            fr.b[2] = z0;
            fr.b[1] = y0;
            fr.dir[0] = x1 + x0;
            fr.dir[2] = z1 + z0;
            fr.dir[1] = y1 + y0;
            func_004119E4__003CDD78(fr.mtx, fr.dir);

            f32 ax = __builtin_fabsf(fr.dir[0]);
            f32 az = __builtin_fabsf(fr.dir[2]);
            u32 top = D_00612008__003CDD78;
            s32 count = D_00611F74__003CDD78;
            f32 px = fr.pos[0];
            f32 pz = fr.pos[2];
            fr.info[0] = 0x40;
            u8 *packet = (u8 *)((top + 7) & ~7);
            fr.pos[0] = px + ax;
            D_00612008__003CDD78 = (u32)packet + ((count + 2) << 2);
            fr.pos[2] = pz + az;
            fr.a.ptr = packet;
            *(u64 *)packet = 0;

            f32 *vec = (f32 *)((D_00612008__003CDD78 + 0xF) & ~0xF);
            D_00612008__003CDD78 = (u32)vec + 0x10;
            if (vec != 0) {
                vec[0] = fr.pos[0];
                vec[1] = fr.pos[1];
                vec[2] = fr.pos[2];
                vec[3] = fr.pos[3];
            }

            u8 *p = fr.a.ptr;
            s32 index = D_00609168__003CDD78;
            *(u64 *)p = (u64)(s64)(1 << index) | *(u64 *)p;
            *(f32 **)(fr.a.ptr + index * 4 + 8) = vec;
            func_0051F324__003CDD78(*(void **)(self + 8), fr.mtx, fr.info, &fr.a);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CDD50", func_003CDD78);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CDFE0(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
/* ghidra */
struct code__003CDFFC {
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

extern "C" s32 func_003CDFFC(int param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(u16 *)(param_2 + 0x60) >> 3 & 1) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar2 = (int *)(param_1 + 0xc);
    do {
      iVar3 = iVar3 + 1;
      if (*piVar2 == param_2) {
        return 0;
      }
      piVar2 = piVar2 + 1;
    } while (iVar3 < iVar1);
  }
  ((int *)(param_1 + 0xc))[iVar1] = param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CDD50", func_003CDFFC);
#endif
