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

#ifdef NON_MATCHING
/* equivalent: eq 395/395 seeds, cover 0.80; arm 24/24 states, cover 0.73 (drafted by LLM) */
extern "C" f32 D_00667214__0041A1A8 __asm__("D_00667214");
extern "C" f32 D_00667218__0041A1A8 __asm__("D_00667218");
extern "C" f32 D_0066721C__0041A1A8 __asm__("D_0066721C");
extern "C" f32 D_00667220__0041A1A8 __asm__("D_00667220");
extern "C" f32 D_00667224__0041A1A8 __asm__("D_00667224");
extern "C" f32 D_00667228__0041A1A8 __asm__("D_00667228");
extern "C" f32 D_0066722C__0041A1A8 __asm__("D_0066722C");
extern "C" void *func_00419D04__0041A1A8(void *) __asm__("func_00419D04");
extern "C" s32 func_00419D28__0041A1A8(void *) __asm__("func_00419D28");
extern "C" void *func_0041A73C__0041A1A8(void *) __asm__("func_0041A73C");
extern "C" s32 func_0058B900__0041A1A8(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0041A1A8(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__0041A1A8(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0041A1A8(void *) __asm__("func_0058F980");

extern "C" s32 func_0041A1A8(u8 *a0, u8 *a1, u8 *a2, s32 a3, s32 a4, s32 a5, f32 f0, f32 f1, f32 f2, f32 f3) {
    s64 frame[10];
    u8 *sp = (u8 *)frame;
    u8 *vt;
    u8 *obj;
    u8 *p;
    u8 *res1;
    u8 *res2;
    s32 i;

    *(s32 *)(sp + 0x48) = a3;
    *(s32 *)(sp + 0x4C) = a5;
    vt = (u8 *)*(u32 *)(a0 + 0x8);
    *(s32 *)(sp + 0x40) = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x6C))(a0 + *(s16 *)(vt + 0x68), a3);
    if (func_00419D28__0041A1A8(sp + 0x40) != 0) {
        obj = (u8 *)func_00419D04__0041A1A8(sp + 0x40);
        vt = (u8 *)*(u32 *)(obj + 0x70);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x94))(obj + *(s16 *)(vt + 0x90)) != 0) {
            s32 match = 0;
            s32 eq = 1;
            vt = (u8 *)*(u32 *)(obj + 0x70);
            ((void (*)(void *, void *))*(u32 *)(vt + 0x54))(sp, obj + *(s16 *)(vt + 0x50));
            for (i = 0; i < 4; i++) {
                if (*(s64 *)(sp + i * 8) != *(s64 *)(a1 + i * 8)) {
                    eq = 0;
                    break;
                }
            }
            if (eq != 0) {
                match = 1;
                vt = (u8 *)*(u32 *)(obj + 0x70);
                ((void (*)(void *, void *))*(u32 *)(vt + 0x64))(sp + 0x20, obj + *(s16 *)(vt + 0x60));
                for (i = 0; i < 4; i++) {
                    if (*(s64 *)(sp + 0x20 + i * 8) != *(s64 *)(a2 + i * 8)) {
                        match = 0;
                        break;
                    }
                }
            }
            if (match != 0) {
                vt = (u8 *)*(u32 *)(obj + 0x70);
                ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18), f1);
                vt = (u8 *)*(u32 *)(obj + 0x70);
                ((void (*)(void *, f32))*(u32 *)(vt + 0x84))(obj + *(s16 *)(vt + 0x80), f0);
                return *(s32 *)(sp + 0x40);
            }
        }
    }

    for (i = 3; i >= 0; i--) {
        *(s64 *)(sp + i * 8) = 0;
    }
    *(u32 *)sp = 0;
    p = a1;
    while (*(s8 *)p != 0) {
        u32 h = *(u32 *)sp;
        u32 rot = (h >> 27) | (h << 5);
        if (func_0058B900__0041A1A8((s32)*(s8 *)p) == 0) {
            *(u32 *)sp = rot ^ (u32)(s32)*(s8 *)p;
        } else {
            *(u32 *)sp = rot ^ (u32)func_0058B948__0041A1A8((s32)*(s8 *)p);
        }
        p++;
    }
    func_0058C688__0041A1A8(sp + 4, a1, 0x1B);
    func_0058F980__0041A1A8(sp + 4);
    res1 = (u8 *)func_0041A73C__0041A1A8(sp);

    for (i = 3; i >= 0; i--) {
        *(s64 *)(sp + i * 8) = 0;
    }
    *(u32 *)sp = 0;
    p = a2;
    while (*(s8 *)p != 0) {
        u32 h = *(u32 *)sp;
        u32 rot = (h >> 27) | (h << 5);
        if (func_0058B900__0041A1A8((s32)*(s8 *)p) == 0) {
            *(u32 *)sp = rot ^ (u32)(s32)*(s8 *)p;
        } else {
            *(u32 *)sp = rot ^ (u32)func_0058B948__0041A1A8((s32)*(s8 *)p);
        }
        p++;
    }
    func_0058C688__0041A1A8(sp + 4, a2, 0x1B);
    func_0058F980__0041A1A8(sp + 4);
    res2 = (u8 *)func_0041A73C__0041A1A8(sp);

    if (f3 == D_00667214__0041A1A8) {
        if ((a4 & 0x800) == 0) {
            f3 = 0.0f;
        } else {
            f3 = D_00667218__0041A1A8;
            if ((*(s32 *)(res2 + 0x34) & 1) == 0) {
                f32 v = *(f32 *)(res1 + 0x38);
                if (v < D_0066721C__0041A1A8) {
                    f3 = v;
                } else if (v < D_00667220__0041A1A8) {
                    f3 = v * D_00667224__0041A1A8;
                } else if (v < D_00667228__0041A1A8) {
                    f3 = v * D_0066722C__0041A1A8;
                }
            }
        }
    }

    vt = (u8 *)*(u32 *)(a0 + 0x8);
    *(s32 *)(sp + 0x44) = ((s32 (*)(void *, void *, void *, s32, s32, s32, f32, f32, f32))*(u32 *)(vt + 0x1C))(
        a0 + *(s16 *)(vt + 0x18), res1, res2, *(s32 *)(sp + 0x48), *(s32 *)(sp + 0x4C), a4, f3, 0.0f, f2);

    obj = (u8 *)func_00419D04__0041A1A8(sp + 0x44);
    vt = (u8 *)*(u32 *)(obj + 0x70);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18), f1);

    obj = (u8 *)func_00419D04__0041A1A8(sp + 0x44);
    vt = (u8 *)*(u32 *)(obj + 0x70);
    ((void (*)(void *, f32))*(u32 *)(vt + 0x84))(obj + *(s16 *)(vt + 0x80), f0);

    return *(s32 *)(sp + 0x44);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A1A8);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.93 (structured inputs) */
extern "C" s32 func_0058B900__0041A8C0(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0041A8C0(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__0041A8C0(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__0041A8C0(void *) __asm__("func_0058F980");
extern "C" void func_003E97B8__0041A8C0(s32, s32, s32, f32, f32) __asm__("func_003E97B8");
extern "C" u8 *func_004311D0__0041A8C0(void *, void *) __asm__("func_004311D0");
extern "C" s32 func_0058C908__0041A8C0(void *, void *, ...) __asm__("func_0058C908");
extern "C" void func_0010326C__0041A8C0(void *) __asm__("func_0010326C");
extern "C" void func_0030CE74__0041A8C0(void *, void *) __asm__("func_0030CE74");
extern "C" void func_002FE224__0041A8C0(void *, s32) __asm__("func_002FE224");
extern "C" void func_00303668__0041A8C0(void *, s32) __asm__("func_00303668");
extern "C" void func_00303644__0041A8C0(void *, s32) __asm__("func_00303644");
extern "C" void func_0030AD58__0041A8C0(void *) __asm__("func_0030AD58");
extern "C" void func_00457A7C__0041A8C0(void *) __asm__("func_00457A7C");
extern "C" void func_003B2514__0041A8C0(void *, void *) __asm__("func_003B2514");
extern "C" void func_00457E60__0041A8C0(void *, void *) __asm__("func_00457E60");
extern "C" void func_00457E14__0041A8C0(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457CF8__0041A8C0(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0041A8C0(void *, s32) __asm__("func_00457DD0");
extern "C" void *func_003C7EA0__0041A8C0(s32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__0041A8C0(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__0041A8C0(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__0041A8C0(void *, s32) __asm__("func_001395AC");
extern "C" s8 D_006673F0__0041A8C0[] __asm__("D_006673F0");
extern "C" u8 D_006673F8__0041A8C0[] __asm__("D_006673F8");
extern "C" f32 D_00667434__0041A8C0 __asm__("D_00667434");
extern "C" f32 D_00667438__0041A8C0 __asm__("D_00667438");
extern "C" f32 D_0066743C__0041A8C0 __asm__("D_0066743C");
extern "C" u8 *D_005E2710__0041A8C0 __asm__("D_005E2710");
extern "C" u8 *D_00608308__0041A8C0 __asm__("D_00608308");
extern "C" u8 *D_00608D28__0041A8C0 __asm__("D_00608D28");

struct Vec_0041A8C0 {
    u8 *begin;
    u8 *finish;
    s32 pad;
    u8 *end;
};
static inline s32 ask_0041A8C0(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void head_0041A8C0(u8 *to, u8 *from) {
    *(s32 *)to = *(s32 *)from;
    *(f32 *)(to + 4) = *(f32 *)(from + 4);
    *(f32 *)(to + 8) = *(f32 *)(from + 8);
    *(f32 *)(to + 0xC) = *(f32 *)(from + 0xC);
    *(s32 *)(to + 0x10) = *(s32 *)(from + 0x10);
}
static inline void tail_0041A8C0(u8 *to, u8 *from) {
    *(s32 *)(to + 0x20) = *(s32 *)(from + 0x20);
    *(s32 *)(to + 0x24) = *(s32 *)(from + 0x24);
}
static inline void copy_0041A8C0(u8 *to, u8 *from) {
    if (to == 0) return;
    head_0041A8C0(to, from);
    func_00457CF8__0041A8C0(to + 0x14, from + 0x14);
    tail_0041A8C0(to, from);
}
static inline void push_0041A8C0(Vec_0041A8C0 *v, u8 *rec) {
    if (v->finish != v->end) {
        copy_0041A8C0(v->finish, rec);
        v->finish += 0x28;
    } else {
        u8 *last = v->finish;
        s32 count = (last - v->begin) / 0x28;
        u32 bytes = (count + (count != 0 ? count : 1)) * 0x28;
        u8 *mem = 0;
        u8 *to;
        u8 *p;
        if (bytes != 0) mem = (u8 *)(bytes > 0x80 ? func_003C7EA0__0041A8C0(bytes) : func_00139810__0041A8C0(bytes));
        to = mem;
        for (p = v->begin; p != last; p += 0x28, to += 0x28) copy_0041A8C0(to, p);
        copy_0041A8C0(to, rec);
        to += 0x28;
        last = v->finish;
        for (p = v->begin; p != last; p += 0x28) func_00457DD0__0041A8C0(p + 0x14, 2);
        p = v->begin;
        if (p != 0) {
            u32 old = ((v->end - p) / 0x28) * 0x28;
            if (old > 0x80) func_003C7EF0__0041A8C0(p);
            else func_001395AC__0041A8C0(p, old);
        }
        v->begin = mem;
        v->finish = to;
        v->end = mem + bytes;
    }
}
extern "C" s32 func_0041A8C0(u8 *want, u8 *scene) {
    struct {
        u8 b[0x120];                /* the hero's key, then the record; the message or the name's key from 0x20/0x30 */
    } f __attribute__((aligned(16)));
    u8 *who = 0;
    u8 *o;
    s8 *c;
    f32 *m;
    f32 x, y, z, d2;
    s32 i, awake, r;

    for (i = 0; i < 4; i++) ((u64 *)f.b)[i] = 0;
    for (c = D_006673F0__0041A8C0; *c != 0; c++) {
        u32 h = *(u32 *)f.b;
        s32 ch = *c;
        h = (h >> 27) | (h << 5);
        if (func_0058B900__0041A8C0(ch) != 0) ch = func_0058B948__0041A8C0(*c);
        *(u32 *)f.b = h ^ ch;
    }
    func_0058C688__0041A8C0(f.b + 4, D_006673F0__0041A8C0, 0x1B);
    func_0058F980__0041A8C0(f.b + 4);
    for (i = 0; i < 4; i++)
        if (((u64 *)want)[i] != ((u64 *)f.b)[i]) break;
    if (i == 4) {
        who = *(u8 **)(D_005E2710__0041A8C0 + 0xA0);
        func_003E97B8__0041A8C0(*(s32 *)(D_00608308__0041A8C0 + 0x78), 1, 1, D_00667434__0041A8C0, 0.0f);
        *(s32 *)(who + 4) |= 0x400000;
    } else {
        o = func_004311D0__0041A8C0(D_005E2710__0041A8C0 + 0xA8, want + 4);
        if (o == 0) func_0058C908__0041A8C0(f.b + 0x20, D_006673F8__0041A8C0, *(s32 *)(scene + 0x18), want + 4);
        else if (ask_0041A8C0(o, 0xA8) != 0) who = o;
    }
    if (who == 0) return 0;
    awake = (*(s32 *)(who + 4) & 0x4000) != 0;
    if (ask_0041A8C0(who, 0x208) != 0) {
        func_0010326C__0041A8C0((void *)ask_0041A8C0(who, 0x210));
        if (ask_0041A8C0((u8 *)ask_0041A8C0(who, 0x210), 0x2D8) != 0) {
            u8 *vt;
            s32 held = ask_0041A8C0((u8 *)ask_0041A8C0(who, 0x210), 0x2D8);
            ask_0041A8C0((u8 *)ask_0041A8C0(who, 0x210), 0x300);
            o = (u8 *)ask_0041A8C0(who, 0x210);
            vt = *(u8 **)o;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x2FC))(o + *(s16 *)(vt + 0x2F8), held);
            func_0030CE74__0041A8C0(who, 0);
        }
    }
    if (ask_0041A8C0(who, 0x228) != 0) {
        u8 *vt;
        func_002FE224__0041A8C0((void *)ask_0041A8C0(who, 0x230), 0);
        func_00303668__0041A8C0((void *)ask_0041A8C0(who, 0x230), 1);
        func_00303644__0041A8C0((void *)ask_0041A8C0(who, 0x230), 0);
        vt = *(u8 **)who;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(who + *(s16 *)(vt + 0x3E0), 0, 1);
    }
    ask_0041A8C0(who, 0x520);
    *(s32 *)f.b = 0;
    func_00457A7C__0041A8C0(f.b + 0x14);
    func_003B2514__0041A8C0(f.b + 0x30, want + 4);
    *(s32 *)(f.b + 0x24) = awake;
    f.b[0x4F] = 1;
    *(s32 *)(who + 8) |= 0x40000;
    *(u8 *)(D_00608D28__0041A8C0 + 0x2C) = 1;
    for (o = *(u8 **)(scene + 4); o != *(u8 **)(scene + 8); o += 0x28)
        if (*(s32 *)o == 0) break;
    *(s32 *)f.b = *(s32 *)(who + 0x38);
    if (*(s32 *)(who + 8) & 0x10000000) func_0030AD58__0041A8C0(who);
    m = *(f32 **)(who + 0x30);
    x = m[4];
    y = m[5];
    z = m[6];
    d2 = x * x + y * y + z * z;
    if (D_00667438__0041A8C0 < d2) {
        f32 k = EE_RSQRT(D_0066743C__0041A8C0, d2);
        x *= k;
        y *= k;
        z *= k;
    }
    *(f32 *)(f.b + 4) = x;
    *(f32 *)(f.b + 8) = y;
    *(f32 *)(f.b + 0xC) = z;
    *(s32 *)(f.b + 0x10) = *(s32 *)(scene + 0x14);
    func_00457E60__0041A8C0(f.b + 0x14, f.b + 0x30);
    *(s32 *)(f.b + 0x20) = ask_0041A8C0(who, 0x490);
    if (o == *(u8 **)(scene + 8)) {
        push_0041A8C0((Vec_0041A8C0 *)(scene + 4), f.b);
    } else {
        head_0041A8C0(o, f.b);
        func_00457E14__0041A8C0(o + 0x14, f.b + 0x14);
        tail_0041A8C0(o, f.b);
    }
    r = *(s32 *)(f.b + 0x20);
    func_00457DD0__0041A8C0(f.b + 0x14, 2);
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A8C0);
#endif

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
