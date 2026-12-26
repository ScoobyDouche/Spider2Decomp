#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 208/208 seeds, cover 0.77; arm 24/24 states, cover 0.77 (drafted by LLM) */
extern "C" s32 func_0058B900__00419F60(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__00419F60(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__00419F60(void *, const void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__00419F60(void *) __asm__("func_0058F980");
extern "C" u8 *func_0041A73C__00419F60(void *) __asm__("func_0041A73C");
extern "C" u8 *func_00419D04__00419F60(void *) __asm__("func_00419D04");

struct Frame_00419F60 {
    u64 q[4];
    s32 handle;
};

extern "C" s32 func_00419F60(u8 *obj, s8 *name, s32 a2, s32 flags, s32 a4, f32 f12, f32 f13, f32 f14)
{
    Frame_00419F60 frame;
    s32 i;
    for (i = 3; i >= 0; i--) {
        frame.q[i] = 0;
    }
    u32 *hash = (u32 *)&frame;
    u8 *buf = (u8 *)&frame + 4;
    *hash = 0;

    s8 *p = name;
    while (*p != 0) {
        u32 h = *hash;
        s32 c = *p;
        u32 rot = (h >> 27) | (h << 5);
        if (func_0058B900__00419F60(c) != 0) {
            *hash = rot ^ func_0058B948__00419F60(*p);
        } else {
            *hash = rot ^ *p;
        }
        p++;
    }

    func_0058C688__00419F60(buf, name, 0x1B);
    func_0058F980__00419F60(buf);
    u8 *entry = func_0041A73C__00419F60(&frame);
    if (entry == 0) {
        return 0;
    }

    if (f14 == -1.0f) {
        if (flags & 0x800) {
            f14 = 0.3f;
            if (!(*(s32 *)(entry + 0x34) & 1)) {
                f32 len = *(f32 *)(entry + 0x38);
                if (len < 0.2f) {
                    f14 = len;
                } else if (len < 0.6f) {
                    f14 = len * 0.5f;
                } else if (len < 1.2f) {
                    f14 = len * 0.25f;
                }
            }
        } else {
            f14 = 0.0f;
        }
    }

    u8 *vt = *(u8 **)(obj + 8);
    frame.handle = ((s32 (*)(void *, void *, s32, s32, s32, f32, f32, f32))*(u32 *)(vt + 0x14))(
        obj + *(s16 *)(vt + 0x10), entry, a2, a4, flags, f14, 0.0f, f13);

    u8 *target = func_00419D04__00419F60(&frame.handle);
    u8 *vt2 = *(u8 **)(target + 0x70);
    ((void (*)(void *, f32))*(u32 *)(vt2 + 0x1C))(target + *(s16 *)(vt2 + 0x18), f12);

    return frame.handle;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_00419F60);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A1A8);

#ifdef NON_MATCHING
/* equivalent: eq 106/106 seeds, cover 0.97 */
/* ghidra */
struct code_0041A614 {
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
extern "C" s32 func_0041A73C__0041A614(s32) __asm__("func_0041A73C");
extern "C" s32 func_0058B900__0041A614(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0041A614(s32) __asm__("func_0058B948");
extern "C" s32 func_0058C688__0041A614(s32, s32, s32) __asm__("func_0058C688");
extern "C" s32 func_0058F980__0041A614(s32) __asm__("func_0058F980");

extern "C" void func_0041A614(void *param_1,void *param_2,float param_3) {
  char cVar1;
  s64 *puVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  char *pcVar7;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u8 (&auStack_5c)[20] = *(u8 (*)[20])(_frame + 0x4);
  s64 &uStack_48 = *(s64 *)(_frame + 0x18);
  
  if ((*(u32 *)(*(int *)param_1 + 4) & 4) != 0) {
    iVar4 = 3;
    puVar2 = &uStack_48;
    do {
      *puVar2 = 0;
      iVar4 = iVar4 + -1;
      puVar2 = puVar2 + -1;
    } while (-1 < iVar4);
    uStack_60 = 0;
    cVar1 = *(char *)param_2;
    pcVar7 = param_2;
    while (cVar1 != '\0') {
      uVar5 = uStack_60 << 5;
      uVar6 = uStack_60 >> 0x1b;
      lVar3 = func_0058B900__0041A614(*pcVar7);
      if (lVar3 == 0) {
        uStack_60 = (u32)*pcVar7;
      }
      else {
        uStack_60 = func_0058B948__0041A614(*pcVar7);
      }
      uStack_60 = (uVar6 | uVar5) ^ uStack_60;
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    }
    func_0058C688__0041A614(auStack_5c,param_2,0x1b);
    func_0058F980__0041A614(auStack_5c);
    lVar3 = func_0041A73C__0041A614((s64)(int)&uStack_60);
    (**(code_0041A614 **)(*(int *)((int)param_1 + 8) + 0x24))
              (param_3,(int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 8) + 0x20),lVar3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A614);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" int * D_0060A524;
extern "C" s32 func_003B2AD8__0041A73C(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__0041A73C() __asm__("func_003B2C6C");
extern "C" s32 func_003B2D8C__0041A73C(s32) __asm__("func_003B2D8C");
extern "C" s32 func_003B366C__0041A73C(s32) __asm__("func_003B366C");
extern "C" s32 func_004D35A0__0041A73C(void *) __asm__("func_004D35A0");

extern "C" s32 func_0041A73C(s32 param_1) {
  int *piVar1;
  s32 lVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  
  lVar2 = (**(code **)(*D_0060A524 + 0x1c))
                    ((int)D_0060A524 + (int)*(short *)(*D_0060A524 + 0x18),param_1);
  if (lVar2 == 0) {
    lVar3 = func_003B366C__0041A73C(3);
    if (lVar3 != 0) {
      piVar1 = *(int **)((int)lVar3 + 4);
      iVar5 = 0;
      if (piVar1 != *(int **)((int)lVar3 + 8)) {
        iVar5 = *piVar1;
      }
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x20) - 2U < 2)) {
        uVar4 = func_003B2D8C__0041A73C(3);
        func_003B2AD8__0041A73C(uVar4);
        lVar2 = (**(code **)(*D_0060A524 + 0x1c))
                          ((int)D_0060A524 + (int)*(short *)(*D_0060A524 + 0x18),param_1);
        func_003B2C6C__0041A73C();
      }
    }
    if (lVar2 == 0) {
      lVar3 = func_003B366C__0041A73C(4);
      if (lVar3 != 0) {
        piVar1 = *(int **)((int)lVar3 + 4);
        iVar5 = 0;
        if (piVar1 != *(int **)((int)lVar3 + 8)) {
          iVar5 = *piVar1;
        }
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x20) - 2U < 2)) {
          uVar4 = func_003B2D8C__0041A73C(4);
          func_003B2AD8__0041A73C(uVar4);
          lVar2 = (**(code **)(*D_0060A524 + 0x1c))
                            ((int)D_0060A524 + (int)*(short *)(*D_0060A524 + 0x18),param_1);
          func_003B2C6C__0041A73C();
        }
      }
      if (lVar2 == 0) {
        return 0;
      }
    }
  }
  uVar4 = func_004D35A0__0041A73C(lVar2);
  return uVar4;
}

extern "C" M2C_UNK func_00457E14(s32);

extern "C" void func_0041A8A4(s32 arg0) {
    func_00457E14(arg0 + 0x18);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00419F60", D_0066722C);

INCLUDE_RODATA("asm/nonmatchings/cod/00419F60", D_006673F0);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A8C0);

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 0.84 */
extern "C" s32 D_005E2944__0041B0B8 __asm__("D_005E2944");
extern "C" u8 D_00667440__0041B0B8 __asm__("D_00667440");
extern "C" void func_0041A8C0__0041B0B8(void) __asm__("func_0041A8C0");
extern "C" void func_0041B2E4__0041B0B8(void *, f32) __asm__("func_0041B2E4");
extern "C" void func_00446A60__0041B0B8(void *, void *) __asm__("func_00446A60");
extern "C" void func_00457A7C__0041B0B8(void *, s32, s32, s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__0041B0B8(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_004D3980__0041B0B8(void *) __asm__("func_004D3980");
extern "C" s32 func_004F8B58__0041B0B8(s32, void *, void *, s32) __asm__("func_004F8B58");
extern "C" s32 func_0058B900__0041B0B8(s32, void *, s32, s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0041B0B8(s32, void *, s32, s32) __asm__("func_0058B948");
extern "C" void func_0058C688__0041B0B8(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058C908__0041B0B8(void *, void *, void *) __asm__("func_0058C908");
extern "C" void func_0058F980__0041B0B8(void *) __asm__("func_0058F980");

extern "C" void func_0041B0B8(u8 *p, s32 a1, s32 a2, s32 parg3, f32 fa) {
  u8 f[0x150] __attribute__((aligned(16)));
  func_00457A7C__0041B0B8(f, a1, a2, parg3);
  func_00457A7C__0041B0B8(f + 0xc, a1, a2, parg3);
  func_00457A7C__0041B0B8(f + 0x18, a1, a2, parg3);
  func_00446A60__0041B0B8(f, p + 0x18);
  s8 *s = *(s8 **)(f + 0xc);
  s32 k;
  for (k = 3; k >= 0; k--) *(s64 *)(f + 0x30 + k * 8) = 0;
  *(u32 *)(f + 0x30) = 0;
  s8 *c = s;
  if (*c != 0) {
    u32 h = *(u32 *)(f + 0x30);
    do {
      u32 r = (h >> 27) | (h << 5);
      s32 ch;
      if (func_0058B900__0041B0B8(*c, p + 0x18, a2, parg3) != 0)
        ch = func_0058B948__0041B0B8(*c, p + 0x18, a2, parg3);
      else
        ch = *c;
      h = r ^ ch;
      *(u32 *)(f + 0x30) = h;
      c++;
    } while (*c != 0);
  }
  func_0058C688__0041B0B8(f + 0x34, s, 0x1B);
  func_0058F980__0041B0B8(f + 0x34);
  s32 r = func_004D3980__0041B0B8(f + 0x30);
  if (r == 0)
    func_0058C908__0041B0B8(f + 0x50, &D_00667440__0041B0B8, *(void **)(f + 0xc));
  *(s32 *)(p + 0x14) = a1;
  s32 v = func_004F8B58__0041B0B8(r, (void *)func_0041A8C0__0041B0B8, p, parg3);
  *(u16 *)(p + 0x24) = (u16)a2;
  *(s32 *)p = v;
  func_0041B2E4__0041B0B8(p, fa);
  D_005E2944__0041B0B8 = 1;
  func_00457DD0__0041B0B8(f + 0x18, 2);
  func_00457DD0__0041B0B8(f + 0xc, 2);
  func_00457DD0__0041B0B8(f, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041B0B8);
#endif

/* ghidra */

extern "C" void func_004F8D28__0041B284(void *) __asm__("func_004F8D28");

extern "C" void func_0041B284(int *param_1) {
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  (**(void (**)(int, f32))(piVar1[6] + 0x14))
            ((int)piVar1 + (int)*(short *)(piVar1[6] + 0x10), *(f32 *)(*piVar1 + 0x3c));
  func_004F8D28__0041B284((void *)*param_1);
  param_1[10] = 1;
  if ((*(u16 *)(param_1 + 9) & 8) != 0) {
    param_1[0xb] = 1;
  }
  return;
}

extern "C" M2C_UNK func_004F8D28__0041B2E4(void *) __asm__("func_004F8D28");

struct func_0041B2E4_V1B { char pad[24]; };
struct func_0041B2E4_V1 : func_0041B2E4_V1B { virtual void v0(); virtual void f(); };
extern "C" void func_0041B2E4(void **arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = *arg0;
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x18);
        ((func_0041B2E4_V1 *)temp_5)->f();
        func_004F8D28__0041B2E4(*arg0);
    }
}
