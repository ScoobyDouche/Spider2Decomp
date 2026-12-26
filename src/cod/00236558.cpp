#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" s32 func_00231520__00236558(void *) __asm__("func_00231520");
extern "C" void func_002315B8__00236558(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__00236558(void *, void *) __asm__("func_002315E8");
extern "C" void func_0030AD58__00236558(void *) __asm__("func_0030AD58");
extern "C" void func_0058C8E0__00236558(void *) __asm__("func_0058C8E0");
extern "C" void func_0058C9E8__00236558() __asm__("func_0058C9E8");
extern "C" u8 D_006829A0__00236558[] __asm__("D_006829A0");
extern "C" u8 D_00638638__00236558[] __asm__("D_00638638");

extern "C" void func_00236558(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *src;
    u8 *dst;
    u8 *list;
    u8 *vec;
    u8 *base;
    f32 pos[3];
    f32 first;
    s32 count;
    s32 limit;
    s32 i;
    u32 offset;
    u32 size;

    *(s32 *)(self + 0x54) = -1;
    obj = *(u8 **)(self + 0x2C);

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__00236558(obj);

    src = *(u8 **)(obj + 0x30);
    pos[0] = *(f32 *)(src + 0x30);
    pos[1] = *(f32 *)(src + 0x34);
    pos[2] = *(f32 *)(src + 0x38);

    count = func_00231520__00236558(*(void **)(self + 0x10));
    limit = (s32)((u32)count + 1U);

    i = 0;
    offset = 0;
    while (i < limit) {
        dst = *(u8 **)(self + 0x30) + offset;
        *(f32 *)(dst + 0x00) = pos[0];
        *(f32 *)(dst + 0x04) = pos[1];
        *(f32 *)(dst + 0x08) = pos[2];

        if (i < count)
            func_002315B8__00236558(*(void **)(self + 0x10), i, pos);
        else
            func_002315E8__00236558(*(void **)(self + 0x10), pos);

        ++i;
        offset += 0x0C;
    }

    list = *(u8 **)(self + 0x1C);
    i = 0;
    offset = 0;

    while (i < *(s32 *)(list + 0x04)) {
        list = *(u8 **)(self + 0x1C);
        vec = *(u8 **)(list + 0x00);
        base = *(u8 **)(vec + 0x00);
        size = (u32)((s32)(((u32)*(s32 *)(vec + 0x04) -
                            (u32)base) * 0xB6DB6DB7U) >> 3);

        first = *(volatile f32 *)(D_006829A0__00236558 + 0x00);
        if ((u32)i >= size) {
            func_0058C8E0__00236558(D_00638638__00236558);
            func_0058C9E8__00236558();
        }

        dst = base + offset;
        *(f32 *)(dst + 0x1C) = first;
        ++i;
        *(f32 *)(dst + 0x20) = *(volatile f32 *)(D_006829A0__00236558 + 0x04);
        *(f32 *)(dst + 0x24) = *(volatile f32 *)(D_006829A0__00236558 + 0x08);
        *(f32 *)(dst + 0x28) = *(volatile f32 *)(D_006829A0__00236558 + 0x00);
        *(f32 *)(dst + 0x2C) = *(volatile f32 *)(D_006829A0__00236558 + 0x04);
        *(f32 *)(dst + 0x30) = *(volatile f32 *)(D_006829A0__00236558 + 0x08);

        *(f32 *)(dst + 0x04) = pos[0];
        *(f32 *)(dst + 0x08) = pos[1];
        *(f32 *)(dst + 0x0C) = pos[2];
        *(f32 *)(dst + 0x10) = *(f32 *)(dst + 0x04);
        *(f32 *)(dst + 0x14) = *(f32 *)(dst + 0x08);
        *(f32 *)(dst + 0x18) = *(f32 *)(dst + 0x0C);

        list = *(u8 **)(self + 0x1C);
        offset += 0x38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00236558);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00236748);

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
/* hand repair: globals given asm labels; vcall gets the loop's leftover a1..a3; returns this */
extern "C" f32 D_006829A0__002373E4[3] __asm__("D_006829A0");
extern "C" f32 D_00682990__002373E4[3] __asm__("D_00682990");
extern "C" s32 D_005E1CB8__002373E4 __asm__("D_005E1CB8");
extern "C" u8 D_0063C8F0__002373E4 __asm__("D_0063C8F0");
extern "C" void func_0013650C__002373E4(void *) __asm__("func_0013650C");
extern "C" void func_00301784__002373E4(void *) __asm__("func_00301784");

extern "C" u8 *func_002373E4(u8 *p, u8 *o) {
    s32 i;
    func_0013650C__002373E4(p);
    *(u32 *)(p + 0xc) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(void **)(p + 8) = &D_0063C8F0__002373E4;
    p[0x13] = 0;
    p[0x12] = 0;
    for (i = 0; i < 4; i++) func_00301784__002373E4(p + 0x28 + i * 0x34);
    f32 *A = D_006829A0__002373E4, *B = D_00682990__002373E4;
    for (i = 0; i < 4; i++) {
        u8 *q = p + 0x134 + i * 0x64;
        f32 *f = (f32 *)q;
        f[-15] = A[0]; f[-14] = A[1]; f[-13] = A[2];
        f[-12] = A[0]; f[-11] = A[1]; f[-10] = A[2];
        q[0x26] = 0; q[0x27] = 0; q[0x24] = 0; q[0x25] = 0;
        *(u32 *)(q + 0x1c) = 0;
        *(u32 *)(q + 0x20) = 0;
        *(u32 *)(q + 0x10) = 0;
        f[-6] = B[0]; f[-5] = B[1]; f[-4] = B[2];
        f[-9] = A[0]; f[-8] = A[1]; f[-7] = A[2];
        f[-3] = A[0]; f[-2] = A[1]; f[-1] = A[2];
        f[0] = B[0]; f[1] = B[1];
        *(u32 *)(q + 0xc) = 0;
        f[2] = B[2];
        *(u32 *)(q + 0x14) = 0;
    }
    if (D_005E1CB8__002373E4 == 0) {
        u8 *vt = *(u8 **)o;
        *(u32 *)(p + 0x14) = ((u32 (*)(void *, void *, s32, s32))*(void **)(vt + 0x214))(
            o + *(s16 *)(vt + 0x210), B, -1, (s32)B & 0xFFFF0000);
    }
    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_002373E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 1.00 */
/* ghidra */
struct code_00237570 {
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
extern "C" u8 D_0063C8F0__00237570 __asm__("D_0063C8F0");
extern "C" void func_00136540__00237570(void *, s32) __asm__("func_00136540");
extern "C" void func_0022D82C__00237570(void *, s32) __asm__("func_0022D82C");
extern "C" void func_003C7F0C__00237570(s32) __asm__("func_003C7F0C");
extern "C" s32 func_003FC198__00237570(s32) __asm__("func_003FC198");

extern "C" void func_00237570(void *param_1,s32 param_2) {
  void *pvVar1;
  s32 lVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  
  *(u8 **)((int)param_1 + 8) = &D_0063C8F0__00237570;
  lVar2 = (s32)((int)param_1 + 0xf8);
  if ((lVar2 != 0) && (lVar2 != (int)param_1 + 0x288)) {
    for (iVar3 = (int)param_1 + 0x224; func_003FC198__00237570((s32)iVar3), lVar2 != iVar3;
        iVar3 = iVar3 + -100) {
    }
  }
  piVar5 = (int *)((int)param_1 + 0xc);
  if ((*(char *)((int)param_1 + 0x13) == '\0') &&
     (pvVar1 = *(void **)((int)param_1 + 0xc), pvVar1 != (void *)0x0)) {
    pvVar4 = (void *)((int)pvVar1 + *(int *)((int)pvVar1 + -0x10) * 0xf0);
    if (pvVar1 == pvVar4) {
      iVar3 = *piVar5;
    }
    else {
      do {
        pvVar4 = (void *)((int)pvVar4 + -0xf0);
        func_0022D82C__00237570(pvVar4,0);
      } while ((void *)*piVar5 != pvVar4);
      iVar3 = *piVar5;
    }
    func_003C7F0C__00237570((s32)(iVar3 + -0x10));
  }
  *(u16 *)((int)param_1 + 0x10) = 0;
  *piVar5 = 0;
  func_00136540__00237570(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00237570);
#endif

extern "C" void func_00237648(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00236558", D_0063A8D0);
