#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 528/528 seeds, cover 0.90; arm 24/24 states, cover 0.12 (drafted by LLM) */
extern "C" void func_001395AC__0014E390(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_0014BAA0__0014E390(void *) __asm__("func_0014BAA0");
extern "C" u8 *func_0014BB68__0014E390(void *) __asm__("func_0014BB68");
extern "C" void func_0014BD54__0014E390(void *, s32, s32) __asm__("func_0014BD54");
extern "C" void func_0014C4E8__0014E390(void *, void *, s32) __asm__("func_0014C4E8");
extern "C" s32 func_0014D5BC__0014E390(void *, void *) __asm__("func_0014D5BC");
extern "C" s32 func_0014D77C__0014E390(void *, f32) __asm__("func_0014D77C");
extern "C" void func_0014E82C__0014E390(void *) __asm__("func_0014E82C");
extern "C" s32 func_0014EAC8__0014E390(void *) __asm__("func_0014EAC8");
extern "C" u8 D_00629C28__0014E390[] __asm__("D_00629C28");
extern "C" u8 D_00629C2C__0014E390[] __asm__("D_00629C2C");

extern "C" s32 func_0014E390(u8 *self, f32 dt)
{
    s32 out;
    s32 result = 0;
    s32 state;

    out = 0;
    if (func_0014D5BC__0014E390(self, &out) != 0)
        return out;

    *(u8 *)(self + 0x69) = 0;
    state = *(s32 *)(self + 0x1F4);

    if (state == 1) {
        if (func_0014EAC8__0014E390(self) != 0) {
            func_0014BD54__0014E390(self, 0, func_0014BAA0__0014E390(self));
            u8 *vt = *(u8 **)(self + 0x10);
            u8 *p = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            u8 *vt2 = *(u8 **)p;
            ((void (*)(void *, s32))*(u32 *)(vt2 + 0x474))(p + *(s16 *)(vt2 + 0x470), 2);
            func_0014C4E8__0014E390(self, 0, func_0014BAA0__0014E390(self));
            *(f32 *)(self + 0x1E8) = *(f32 *)D_00629C28__0014E390;
            *(s32 *)(self + 0x1F4) = 2;
        }
        return result;
    } else if (state == 0) {
        *(s32 *)(self + 0x1F4) = 1;
        func_0014E82C__0014E390(self);
        return result;
    } else if (state != 2) {
        return result;
    }

    {
        u8 *list = self + 0x1EC;
        u8 *head = *(u8 **)(list + 4);
        u8 *first = *(u8 **)head;

        if (first == head) {
            *(u8 *)(self + 0x69) = 1;
        } else {
            u8 *dst = self + 0x54;
            *(f32 *)(self + 0x54) = *(f32 *)(first + 8);
            *(f32 *)(dst + 4) = *(f32 *)(first + 0xC);
            *(f32 *)(dst + 8) = *(f32 *)(first + 0x10);

            u8 *cur = func_0014BB68__0014E390(self);
            f32 dz = *(f32 *)(first + 0x10) - *(f32 *)(cur + 8);
            f32 dx = *(f32 *)(first + 8) - *(f32 *)(cur + 0);

            if (dx * dx + dz * dz < *(f32 *)D_00629C2C__0014E390) {
                u8 *h = *(u8 **)(list + 4);
                u8 *node = *(u8 **)h;
                u8 *next = *(u8 **)node;
                u8 *prev = *(u8 **)(node + 4);
                *(u8 **)prev = next;
                *(u8 **)(next + 4) = prev;
                if (node != 0)
                    func_001395AC__0014E390(node, 0x14);
            }

            u8 *end = *(u8 **)(list + 4);
            u8 *it = *(u8 **)end;
            s32 count = 0;
            while (it != end) {
                it = *(u8 **)it;
                count++;
            }

            if (count != 0) {
                u8 *n = *(u8 **)*(u8 **)(list + 4);
                *(f32 *)(self + 0x54) = *(f32 *)(n + 8);
                *(f32 *)(dst + 4) = *(f32 *)(n + 0xC);
                *(f32 *)(dst + 8) = *(f32 *)(n + 0x10);
            } else {
                *(u8 *)(self + 0x69) = 1;
            }
        }
    }

    {
        f32 t = *(f32 *)(self + 0x1E8) - dt;
        *(f32 *)(self + 0x1E8) = t;
        if (t < 0.0f)
            *(f32 *)(self + 0x1E8) = 0.0f;
    }

    {
        u8 *vt = *(u8 **)(self + 0x10);
        u8 *p = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        u8 *vt2 = *(u8 **)p;
        if (((s32 (*)(void *))*(u32 *)(vt2 + 0x22C))(p + *(s16 *)(vt2 + 0x228)) != 0) {
            u8 *vt3 = *(u8 **)(self + 0x10);
            u8 *p2 = ((u8 *(*)(void *))*(u32 *)(vt3 + 0x6C))(self + *(s16 *)(vt3 + 0x68));
            u8 *vt4 = *(u8 **)p2;
            u8 *r = ((u8 *(*)(void *))*(u32 *)(vt4 + 0x234))(p2 + *(s16 *)(vt4 + 0x230));
            if (r != 0) {
                s32 flags = *(s32 *)(r + 0xC);
                if ((flags & 0x20) || (flags & 0x40)) {
                    if (*(f32 *)(self + 0x1E8) <= 0.0f) {
                        *(s32 *)(self + 0x1F4) = 0;
                        return result;
                    }
                }
            }
        }
    }

    result = func_0014D77C__0014E390(self, dt);
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E390);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 88/88 seeds, cover 1.00 */
/* ghidra */
struct code_0014E6CC {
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
extern "C" float D_00629C30__0014E6CC __asm__("D_00629C30");
extern "C" f32 func_002FE174__0014E6CC(void *) __asm__("func_002FE174");
extern "C" void func_0030AD58__0014E6CC(void *) __asm__("func_0030AD58");

extern "C" void * func_0014E6CC(void *param_1,void *param_2) {
  void *pvVar1;
  int iVar2;
  int *piVar3;
  s32 lVar4;
  u32 uVar5;
  u32 uVar6;
  float fVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_2c = *(float *)(_frame + 0x4);
  
  pvVar1 = (void *)(**(code_0014E6CC **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                             ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
    iVar2 = *(int *)((int)pvVar1 + 0x30);
  }
  else {
    func_0030AD58__0014E6CC(pvVar1);
    iVar2 = *(int *)((int)pvVar1 + 0x30);
  }
  uVar5 = *(u32 *)(iVar2 + 0x30);
  fStack_2c = *(float *)(iVar2 + 0x34);
  uVar6 = *(u32 *)(iVar2 + 0x38);
  piVar3 = (int *)(**(code_0014E6CC **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                            ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  lVar4 = (**(code_0014E6CC **)(*piVar3 + 0x22c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x228));
  iVar2 = *(int *)((int)param_2 + 0x10);
  if (lVar4 == 0) {
    piVar3 = (int *)(**(code_0014E6CC **)(iVar2 + 0x6c))((int)param_2 + (int)*(short *)(iVar2 + 0x68));
    lVar4 = (**(code_0014E6CC **)(*piVar3 + 0xc4))((int)piVar3 + (int)*(short *)(*piVar3 + 0xc0));
    if (lVar4 != 0) {
      fStack_2c = fStack_2c - D_00629C30__0014E6CC;
    }
  }
  else {
    piVar3 = (int *)(**(code_0014E6CC **)(iVar2 + 0x6c))((int)param_2 + (int)*(short *)(iVar2 + 0x68));
    pvVar1 = (void *)(**(code_0014E6CC **)(*piVar3 + 0x234))((int)piVar3 + (int)*(short *)(*piVar3 + 0x230));
    fVar7 = func_002FE174__0014E6CC(pvVar1);
    fStack_2c = fStack_2c - fVar7 * D_00629C30__0014E6CC;
  }
  *(u32 *)param_1 = uVar5;
  *(float *)((int)param_1 + 4) = fStack_2c;
  *(u32 *)((int)param_1 + 8) = uVar6;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E6CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
struct code_0014E82C {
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
extern "C" float D_00629C34__0014E82C __asm__("D_00629C34");
extern "C" float D_006817A8__0014E82C __asm__("D_006817A8");
extern "C" float D_006817AC__0014E82C __asm__("D_006817AC");
extern "C" float D_006817B0__0014E82C __asm__("D_006817B0");
extern "C" u32 D_006817B8__0014E82C __asm__("D_006817B8");
extern "C" u32 D_006817BC__0014E82C __asm__("D_006817BC");
extern "C" u32 D_006817C0__0014E82C __asm__("D_006817C0");
extern "C" float D_00629C38__0014E82C __asm__("D_00629C38");
extern "C" float D_00629C3C__0014E82C __asm__("D_00629C3C");
extern "C" u32 D_00629C40__0014E82C __asm__("D_00629C40");
extern "C" u32 D_00629C44__0014E82C __asm__("D_00629C44");
extern "C" float D_00629C48__0014E82C __asm__("D_00629C48");
extern "C" s32 * func_0014E6CC__0014E82C(void *, void *) __asm__("func_0014E6CC");
extern "C" s32 func_0044A548__0014E82C(void *, void *, f32) __asm__("func_0044A548");

extern "C" void func_0014E82C(void *param_1) {
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  s32 lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  
  *(u32 *)((int)param_1 + 0x1f8) = 0;
  *(u32 *)((int)param_1 + 0x1fc) = 0;
  func_0014E6CC__0014E82C(&uStack_60,param_1);
  *(u32 *)((int)param_1 + 0x200) = uStack_60;
  fVar1 = D_00629C34__0014E82C;
  *(float *)((int)param_1 + 0x204) = fStack_5c;
  *(float *)((int)param_1 + 0x208) = fStack_58;
  *(float *)((int)param_1 + 0x20c) =
       *(float *)((int)param_1 + 0x54) - *(float *)((int)param_1 + 0x200);
  *(float *)((int)param_1 + 0x210) = *(float *)((int)param_1 + 0x58) - fStack_5c;
  *(float *)((int)param_1 + 0x214) = *(float *)((int)param_1 + 0x5c) - fStack_58;
  uStack_60 = *(u32 *)((int)param_1 + 0x20c);
  fStack_5c = *(float *)((int)param_1 + 0x210);
  fStack_58 = *(float *)((int)param_1 + 0x214);
  fStack_50 = D_006817A8__0014E82C;
  fStack_4c = D_006817AC__0014E82C;
  fStack_48 = D_006817B0__0014E82C;
  lVar4 = func_0044A548__0014E82C(&uStack_60,&fStack_50,fVar1);
  if (lVar4 != 0) {
    *(u32 *)((int)param_1 + 0x20c) = D_006817B8__0014E82C;
    *(u32 *)((int)param_1 + 0x210) = D_006817BC__0014E82C;
    *(u32 *)((int)param_1 + 0x214) = D_006817C0__0014E82C;
  }
  *(u32 *)((int)param_1 + 0x210) = 0;
  fVar1 = D_00629C38__0014E82C;
  fVar7 = *(float *)((int)param_1 + 0x20c);
  fVar6 = *(float *)((int)param_1 + 0x214) * *(float *)((int)param_1 + 0x214) +
          *(float *)((int)param_1 + 0x210) * *(float *)((int)param_1 + 0x210) + fVar7 * fVar7;
  if (D_00629C38__0014E82C < fVar6) {
    fVar6 = D_00629C3C__0014E82C / sqrtf(fVar6);
    *(float *)((int)param_1 + 0x20c) = fVar7 * fVar6;
    *(float *)((int)param_1 + 0x210) = *(float *)((int)param_1 + 0x210) * fVar6;
    *(float *)((int)param_1 + 0x214) = *(float *)((int)param_1 + 0x214) * fVar6;
  }
  *(u32 *)((int)param_1 + 0x25c) = 0;
  *(u32 *)((int)param_1 + 0x260) = 0;
  uVar2 = D_00629C40__0014E82C;
  *(u32 *)((int)param_1 + 0x264) = 0;
  uVar3 = D_00629C44__0014E82C;
  *(u32 *)((int)param_1 + 0x26c) = uVar2;
  *(u32 *)((int)param_1 + 0x270) = uVar3;
  *(u32 *)((int)param_1 + 600) = 4;
  *(u32 *)((int)param_1 + 0x254) = 4;
  *(u32 *)((int)param_1 + 0x268) = 0;
  *(u32 *)((int)param_1 + 0x1e8) = 0;
  fVar6 = D_00629C48__0014E82C;
  fVar8 = D_006817B0__0014E82C * *(float *)((int)param_1 + 0x20c) -
          D_006817A8__0014E82C * *(float *)((int)param_1 + 0x214);
  fVar7 = D_006817A8__0014E82C * *(float *)((int)param_1 + 0x210) -
          D_006817AC__0014E82C * *(float *)((int)param_1 + 0x20c);
  *(float *)((int)param_1 + 0x218) =
       D_006817AC__0014E82C * *(float *)((int)param_1 + 0x214) -
       D_006817B0__0014E82C * *(float *)((int)param_1 + 0x210);
  *(float *)((int)param_1 + 0x21c) = fVar8;
  *(float *)((int)param_1 + 0x220) = fVar7;
  fVar5 = *(float *)((int)param_1 + 0x218);
  fVar7 = fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5;
  fVar8 = sqrtf(fVar7);
  if ((fVar6 < fVar8) && (fVar1 < fVar7)) {
    fVar8 = D_00629C3C__0014E82C / fVar8;
    fVar8 = fVar8 + fVar8;
    *(float *)((int)param_1 + 0x218) = fVar5 * fVar8;
    *(float *)((int)param_1 + 0x21c) = *(float *)((int)param_1 + 0x21c) * fVar8;
    *(float *)((int)param_1 + 0x220) = *(float *)((int)param_1 + 0x220) * fVar8;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E82C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_0040FDC8__0014EAC8(void *) __asm__("func_0040FDC8");
extern "C" s32 func_003FC2C8__0014EAC8(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" void func_003FC198__0014EAC8(void *) __asm__("func_003FC198");
extern "C" void func_0030AD58__0014EAC8(void *) __asm__("func_0030AD58");
extern "C" void func_0013A86C__0014EAC8(void *) __asm__("func_0013A86C");
extern "C" u8 *func_00139810__0014EAC8(s32) __asm__("func_00139810");
extern "C" f32 D_006817B8__0014EAC8[] __asm__("D_006817B8");
extern "C" f32 D_006817C8__0014EAC8[] __asm__("D_006817C8");
extern "C" f32 D_00629C4C__0014EAC8 __asm__("D_00629C4C");
extern "C" f32 D_00629C50__0014EAC8 __asm__("D_00629C50");
extern "C" f32 D_00629C54__0014EAC8 __asm__("D_00629C54");
extern "C" f32 D_00629C58__0014EAC8 __asm__("D_00629C58");
extern "C" f32 D_00629C5C__0014EAC8 __asm__("D_00629C5C");

struct Ray_0014EAC8 {
    f32 from[3], to[3];
    f32 hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, pad, d, e;
    s8 flags[4];
};
static inline void put_0014EAC8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void aim_0014EAC8(Ray_0014EAC8 *r, f32 *from, f32 *to, f32 *hit, f32 *normal) {
    put_0014EAC8(r->from, from);
    put_0014EAC8(r->to, to);
    put_0014EAC8(r->hit, hit);
    put_0014EAC8(r->normal, normal);
    put_0014EAC8(r->hit2, hit);
    put_0014EAC8(r->normal2, normal);
    r->flags[2] = 0;
    r->flags[3] = 0;
    r->flags[0] = 0;
    r->flags[1] = 0;
    r->d = 0;
    r->e = 0;
    r->b = 0;
    r->c = 0;
    r->a = 0;
}
static inline void append_0014EAC8(u8 *list, f32 *point) {
    u8 *end = *(u8 **)(list + 4);
    u8 *n = func_00139810__0014EAC8(0x14);
    u8 *before;
    if (n + 8 != 0) put_0014EAC8((f32 *)(n + 8), point);
    before = *(u8 **)(end + 4);
    *(u8 **)n = end;
    *(u8 **)(n + 4) = before;
    *(u8 **)before = n;
    *(u8 **)(end + 4) = n;
}
extern "C" s32 func_0014EAC8(u8 *self) {
    Ray_0014EAC8 r;
    f32 d[4], v[4], p[4];
    f32 *start = (f32 *)(self + 0x200);
    f32 *dir = (f32 *)(self + 0x218);
    f32 *reach = (f32 *)(self + 0x26C);
    f32 (*first)[3] = (f32(*)[3])(self + 0x224);        /* the two ways round, step one */
    f32 (*second)[3] = (f32(*)[3])(self + 0x23C);       /* and step two */
    s32 *tries = (s32 *)(self + 0x254);
    s32 *seen = (s32 *)(self + 0x25C);
    s32 *done = (s32 *)(self + 0x264);
    u8 *o = 0;
    u8 *vt;
    f32 *m;
    f32 len, k;
    s32 i, pick;

    if (*(s32 *)(self + 0x1E4) != 0) {
        o = func_0040FDC8__0014EAC8(self + 0x1E4);
        if (o == 0) {
            *(s32 *)(self + 0x1E4) = 0;
        } else {
            vt = *(u8 **)o;
            ((void (*)(void *))*(u32 *)(vt + 0x4CC))(o + *(s16 *)(vt + 0x4C8));
        }
    }
    if (*(s32 *)(self + 0x1F8) == 0) {
        i = *(s32 *)(self + 0x1FC);
        reach[i] = reach[i] * D_00629C4C__0014EAC8;
        v[0] = reach[i] * dir[0];
        v[1] = reach[i] * dir[1];
        v[2] = reach[i] * dir[2];
        p[0] = start[0] + v[0];
        p[1] = start[1] + v[1];
        p[2] = start[2] + v[2];
        aim_0014EAC8(&r, start, p, D_006817C8__0014EAC8, D_006817B8__0014EAC8);
        if (tries[i] != 0 && func_003FC2C8__0014EAC8(&r, 0x4003, 0, 0) == 0) {
            put_0014EAC8(first[*(s32 *)(self + 0x1FC)], p);
            seen[*(s32 *)(self + 0x1FC)] = 1;
        } else {
            if (r.flags[0] != 0) {
                d[0] = r.hit[0] - start[0];
                d[1] = r.hit[1] - start[1];
                d[2] = r.hit[2] - start[2];
                len = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
                if (D_00629C50__0014EAC8 < len) {
                    k = EE_RSQRT(D_00629C54__0014EAC8, len);
                    k *= D_00629C58__0014EAC8;
                    d[2] *= k;
                    d[0] *= k;
                    d[1] *= k;
                }
                v[0] = r.hit[0] - d[0];
                v[1] = r.hit[1] - d[1];
                v[2] = r.hit[2] - d[2];
                put_0014EAC8(first[*(s32 *)(self + 0x1FC)], v);
            } else {
                put_0014EAC8(first[*(s32 *)(self + 0x1FC)], p);
            }
            seen[*(s32 *)(self + 0x1FC)] = 1;
            tries[*(s32 *)(self + 0x1FC)] = 0;
        }
        *(s32 *)(self + 0x1F8) = 1;
        func_003FC198__0014EAC8(&r);
    } else {
        f32 *way = (f32 *)(self + 0x20C);
        i = *(s32 *)(self + 0x1FC);
        k = EE_RSQRT(D_00629C54__0014EAC8, way[0] * way[0] + way[1] * way[1] + way[2] * way[2]);
        d[0] = way[0] * k;
        d[1] = way[1] * k;
        d[2] = way[2] * k;
        len = EE_SQRT(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]) * reach[i];
        if (len < 0.0f) len = -len;
        if (D_00629C5C__0014EAC8 < len) len = D_00629C5C__0014EAC8;
        v[0] = len * d[0];
        v[1] = len * d[1];
        v[2] = len * d[2];
        p[0] = first[i][0] + v[0];
        p[1] = first[i][1] + v[1];
        p[2] = first[i][2] + v[2];
        aim_0014EAC8(&r, first[i], p, D_006817C8__0014EAC8, D_006817B8__0014EAC8);
        if (func_003FC2C8__0014EAC8(&r, 0x4003, 0, 0) == 0) {
            done[*(s32 *)(self + 0x1FC)] = 1;
            tries[*(s32 *)(self + 0x1FC)] = 0;
            put_0014EAC8(second[*(s32 *)(self + 0x1FC)], p);
        } else {
            i = *(s32 *)(self + 0x1FC);
            if (tries[i] != 0) tries[i]--;
            i = *(s32 *)(self + 0x1FC);
            if (i == 1 && tries[0] != 0) *(s32 *)(self + 0x1FC) = 0;
            else if (i == 0 && tries[1] != 0) *(s32 *)(self + 0x1FC) = 1;
            *(s32 *)(self + 0x1F8) = 0;
        }
        func_003FC198__0014EAC8(&r);
    }
    if (done[*(s32 *)(self + 0x1FC)] == 0 && (tries[1] != 0 || tries[0] != 0)) return 0;
    if (done[0] != 0 || done[1] != 0) {
        if (done[1] == 0) {
            pick = 0;
        } else if (done[0] == 0) {
            pick = 1;
        } else if (o != 0) {
            if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0014EAC8(o);
            m = *(f32 **)(o + 0x30);
            pick = dir[0] * m[8] + dir[1] * m[9] + dir[2] * m[10] < 0.0f ? 0 : 1;
        } else {
            pick = reach[0] < reach[1] ? 0 : 1;
        }
    } else if (seen[1] == 0) {
        pick = seen[0] != 0 ? 0 : -1;
    } else if (seen[0] == 0) {
        pick = 0;
    } else {
        f32 a;
        d[0] = first[1][0] - start[0];
        d[1] = first[1][1] - start[1];
        d[2] = first[1][2] - start[2];
        v[0] = first[0][0] - start[0];
        v[1] = first[0][1] - start[1];
        v[2] = first[0][2] - start[2];
        a = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
        pick = v[0] * v[0] + v[1] * v[1] + v[2] * v[2] < a;
    }
    func_0013A86C__0014EAC8(self + 0x1EC);
    if (done[pick] != 0) {
        append_0014EAC8(self + 0x1EC, first[pick]);
        append_0014EAC8(self + 0x1EC, second[pick]);
    } else {
        append_0014EAC8(self + 0x1EC, first[pick]);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014EAC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0014C1E8__0014F384(void *, s32, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0014C1E8");
extern "C" void func_0014F384(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, s32 arg6, s32 arg7, s32 arg_sp0) {
    void *temp_2;

    func_0014C1E8__0014F384(arg0, (s32) arg1, arg4, arg5, arg6, 0, arg_sp0, 0.0f, fparg0);
    temp_2 = arg0 + 0x1D8;
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E4) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014F384);
#endif
