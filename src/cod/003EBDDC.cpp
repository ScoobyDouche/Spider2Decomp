#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 0.79 */
extern "C" u8 *D_005E2710__003EBDDC __asm__("D_005E2710");
extern "C" u8 D_00661078__003EBDDC[] __asm__("D_00661078");
extern "C" u8 *func_00108BBC__003EBDDC(s32, void *) __asm__("func_00108BBC");
extern "C" void func_002FA2C4__003EBDDC(s32, s32, s32) __asm__("func_002FA2C4");
extern "C" void func_003B239C__003EBDDC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003EBDDC(void *, void *, s32) __asm__("func_003B2608");
typedef s32 (*vfn_003EBDDC)(u8 *, s32, s32, s32);

extern "C" void func_003EBDDC(s32 parg0, s32 parg1, s32 parg2, s32 parg3) {
  u8 buf[0x20] __attribute__((aligned(16)));
  u8 *g = D_005E2710__003EBDDC;
  if (g == 0) return;
  u8 *o = *(u8 **)(g + 0x1c8);
  if (o == 0) return;
  s32 a1 = parg1, a2 = parg2;
  u8 *vt = *(u8 **)o;
  if (((vfn_003EBDDC)*(void **)(vt + 0x21c))(o + *(s16 *)(vt + 0x218), a1, a2, parg3) != 0) {
    vt = *(u8 **)o;
    s32 r = ((vfn_003EBDDC)*(void **)(vt + 0x224))(o + *(s16 *)(vt + 0x220), a1, a2, parg3);
    vt = *(u8 **)o;
    u8 *q = (u8 *)((vfn_003EBDDC)*(void **)(vt + 0x224))(o + *(s16 *)(vt + 0x220), a1, a2, parg3);
    a1 = *(s32 *)(q + 0x180);
    a2 = 0;
    func_002FA2C4__003EBDDC(r, a1, 0);
  }
  vt = *(u8 **)o;
  u8 *res;
  if (((vfn_003EBDDC)*(void **)(vt + 0x20c))(o + *(s16 *)(vt + 0x208), a1, a2, parg3) != 0) {
    u8 *o2 = *(u8 **)(D_005E2710__003EBDDC + 0x1c8);
    vt = *(u8 **)o2;
    s32 r = ((vfn_003EBDDC)*(void **)(vt + 0x214))(o2 + *(s16 *)(vt + 0x210), (s32)o2, a2, parg3);
    func_003B239C__003EBDDC(buf);
    func_003B2608__003EBDDC(buf, D_00661078__003EBDDC, 0x2f);
    res = func_00108BBC__003EBDDC(r, buf);
  } else res = 0;
  if (res != 0) {
    *(s32 *)(res + 0x55c) = 0;
    *(s32 *)(res + 0x550) = 0;
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EBDDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 0.95 */
extern "C" u8 *D_00608D28__003EBEF8 __asm__("D_00608D28");
extern "C" u8 *D_005E20C4__003EBEF8 __asm__("D_005E20C4");
extern "C" u8 *D_005E2710__003EBEF8 __asm__("D_005E2710");
extern "C" void func_002EBD64__003EBEF8(s32) __asm__("func_002EBD64");
extern "C" void func_0035AE90__003EBEF8(void *, s32, s32, s32) __asm__("func_0035AE90");
extern "C" s32 func_003A7590__003EBEF8(void *, s32, s32, s32) __asm__("func_003A7590");
extern "C" void func_003BDDA4__003EBEF8(s32, s32, s32, s32) __asm__("func_003BDDA4");
extern "C" void func_003BDEB4__003EBEF8(s32, s32, s32, s32, f32, f32) __asm__("func_003BDEB4");
extern "C" void func_0043C304__003EBEF8(s32, s32, s32, s32) __asm__("func_0043C304");
extern "C" void func_0043C324__003EBEF8(s32, s32, s32, s32) __asm__("func_0043C324");

extern "C" void func_003EBEF8(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  s32 m = *(s32 *)(p + 0x758);
  func_003BDDA4__003EBEF8(m == 0 ? 0 : m == 1 ? 1 : 2, parg1, parg2, parg3);
  f32 z = 0.0f;
  func_003BDEB4__003EBEF8(0, parg1, parg2, parg3, *(f32 *)(p + 0x75c), z);
  func_003BDEB4__003EBEF8(1, parg1, parg2, parg3, *(f32 *)(p + 0x75c), z);
  func_003BDEB4__003EBEF8(3, parg1, parg2, parg3, *(f32 *)(p + 0x75c), z);
  func_003BDEB4__003EBEF8(4, parg1, parg2, parg3, *(f32 *)(p + 0x75c), z);
  func_003BDEB4__003EBEF8(5, parg1, parg2, parg3, *(f32 *)(p + 0x75c), z);
  func_003BDEB4__003EBEF8(6, parg1, parg2, parg3, *(f32 *)(p + 0x75c), z);
  func_003BDEB4__003EBEF8(2, parg1, parg2, parg3, *(f32 *)(p + 0x760), z);
  s32 h = *(s32 *)(D_00608D28__003EBEF8 + 4);
  if (*(s32 *)(p + 0x754) != 0) func_0043C304__003EBEF8(h, parg1, parg2, parg3);
  else func_0043C324__003EBEF8(h, parg1, parg2, parg3);
  s32 a1 = parg1;
  u8 *g = D_005E20C4__003EBEF8;
  if (g != 0) {
    u8 *o = *(u8 **)(*(u8 **)(g + 0xc) + 0x10);
    if (o != 0) {
      a1 = *(s32 *)(p + 0x764);
      func_0035AE90__003EBEF8(o, a1, parg2, parg3);
    }
  }
  if (D_005E2710__003EBEF8 != 0)
    func_002EBD64__003EBEF8(func_003A7590__003EBEF8(D_005E2710__003EBEF8, 0, parg2, parg3));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EBEF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 72/72 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003EC050(...);
extern "C" int D_005E2710__003EC050 __asm__("D_005E2710");
extern "C" s32 func_00108BBC__003EC050(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__003EC050(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__003EC050(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_00661078__003EC050 __asm__("D_00661078");
extern "C" void func_003EC050(void *param_1) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  if ((D_005E2710__003EC050 != 0) && (piVar1 = *(int **)(D_005E2710__003EC050 + 0x1c8), piVar1 != (int *)0x0)) {
    lVar4 = (**(code_003EC050 **)(*piVar1 + 0x21c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x218));
    if (lVar4 == 0) {
      *(u32 *)((int)param_1 + 0x7c4) = 0;
    }
    else {
      iVar2 = (**(code_003EC050 **)(*piVar1 + 0x224))((int)piVar1 + (int)*(short *)(*piVar1 + 0x220));
      *(float *)((int)param_1 + 0x7c4) = (float)*(int *)(iVar2 + 0x178);
    }
    lVar4 = (**(code_003EC050 **)(*piVar1 + 0x20c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x208));
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      iVar2 = **(int **)(D_005E2710__003EC050 + 0x1c8);
      pvVar3 = (void *)(**(code_003EC050 **)(iVar2 + 0x214))
                                 ((int)*(int **)(D_005E2710__003EC050 + 0x1c8) +
                                  (int)*(short *)(iVar2 + 0x210));
      func_003B239C__003EC050(auStack_40);
      func_003B2608__003EC050(auStack_40,((s32)&D_00661078__003EC050),0x2f);
      lVar4 = func_00108BBC__003EC050(pvVar3,auStack_40);
    }
    if (lVar4 != 0) {
      *(u32 *)((int)param_1 + 0x748) = *(u32 *)((int)lVar4 + 0x550);
      *(int *)((int)param_1 + 0x74c) = (int)*(float *)((int)lVar4 + 0x55c);
    }
  }
  *(u8 *)((int)param_1 + 0x813) = 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC050);
#endif

/* ghidra */
typedef void code_003EC170(...);
extern "C" int D_00608D28;
extern "C" int D_005E20C4;
extern "C" s32 func_003BDE04__003EC170(void *) __asm__("func_003BDE04");
extern "C" f32 func_003BDF28__003EC170(s32) __asm__("func_003BDF28");

extern "C" void func_003EC170(void *param_1) {
  int iVar1;
  s32 lVar2;
  float fVar3;
  
  lVar2 = func_003BDE04__003EC170(param_1);
  if (lVar2 == 0) {
    *(u32 *)((int)param_1 + 0x758) = 0;
  }
  else if (lVar2 == 1) {
    *(u32 *)((int)param_1 + 0x758) = 1;
  }
  else {
    *(u32 *)((int)param_1 + 0x758) = 2;
  }
  fVar3 = func_003BDF28__003EC170(1);
  *(float *)((int)param_1 + 0x75c) = fVar3;
  fVar3 = func_003BDF28__003EC170(2);
  *(float *)((int)param_1 + 0x760) = fVar3;
  *(u32 *)((int)param_1 + 0x754) = *(int *)(D_00608D28 + 0x28) >> 1 & 1U ^ 1;
  if (!(D_005E20C4 == 0)) {
    iVar1 = *(int *)(*(int *)(D_005E20C4 + 0xc) + 0x10);
    if (iVar1 == 0) {
      *(u32 *)((int)param_1 + 0x764) = 0;
    }
    else {
      *(u32 *)((int)param_1 + 0x764) = *(u32 *)(iVar1 + 0x6c);
    }
  }
  else {
    *(u32 *)((int)param_1 + 0x764) = 0;
  }
  return;
}

extern "C" M2C_UNK (*D_005E52C8)();

extern "C" void func_003EC218(void) {
    D_005E52C8();
}

extern "C" M2C_UNK (*D_005E52CC)();

extern "C" void func_003EC23C(void) {
    D_005E52CC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003EC260 {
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
extern "C" u32 D_00661A4C__003EC260 __asm__("D_00661A4C");

extern "C" void func_003EC260(int param_1) {
  *(u32 *)(param_1 + 0x90) = 0;
  *(u32 *)(param_1 + 0x98) = 0;
  *(u32 *)(param_1 + 0x94) = D_00661A4C__003EC260;
  *(u32 *)(param_1 + 4) = *(u32 *)(param_1 + 4) | 0x100;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC260);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_0030FFD8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030FFD8__003EC288(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" M2C_UNK func_003EC260__003EC288(M2C_UNK **) __asm__("func_003EC260");
extern "C" s32 D_005E1CB8__003EC288 __asm__("D_005E1CB8");
extern "C" f32 D_00661A50__003EC288 __asm__("D_00661A50");
extern "C" M2C_UNK D_00662B60__003EC288 __asm__("D_00662B60");

extern "C" M2C_UNK **func_003EC288(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    s32 var_4;
    void *var_2;

    func_0030FFD8__003EC288(arg0, arg1, arg2);
    *arg0 = &D_00662B60__003EC288;
    var_4 = 0xF;
    var_2 = arg0 + 43;
    do {
        M2C_FIELD(var_2, s32 *, -0x10) = 0;
        var_4 -= 1;
        M2C_FIELD(var_2, s32 *, -0xC) = 0;
        M2C_FIELD(var_2, s32 *, -8) = 0;
        M2C_FIELD(var_2, s32 *, -4) = 0;
        M2C_FIELD(var_2, f32 *, 0) = (f32) D_00661A50__003EC288;
        M2C_FIELD(var_2, f32 *, 4) = (f32) D_00661A50__003EC288;
        M2C_FIELD(var_2, f32 *, 8) = (f32) D_00661A50__003EC288;
        M2C_FIELD(var_2, f32 *, 0xC) = (f32) D_00661A50__003EC288;
        var_2 += 0x20;
    } while (var_4 != -1);
    if (D_005E1CB8__003EC288 == 0) {
        func_003EC260__003EC288(arg0);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC288);
#endif

extern "C" void func_003EC318(void) {
}

extern "C" void func_00310028__003EC320(void *, s32) __asm__("func_00310028");
extern "C" void func_005148CC__003EC320(s32) __asm__("func_005148CC");
extern "C" s32 D_005E1CB8__003EC320 __asm__("D_005E1CB8");
extern "C" char D_00662B60__003EC320[] __asm__("D_00662B60");
extern "C" void func_003EC320(void *arg0, s32 arg1) {
    s32 *p;
    s32 i;
    M2C_FIELD(arg0, void **, 0) = D_00662B60__003EC320;
    if (D_005E1CB8__003EC320 == 0) {
        i = 0;
        if (i < M2C_FIELD(arg0, s32 *, 0x98)) {
            p = (s32 *)((char *)arg0 + 0xA8);
            do {
                if (*p != 0) {
                    func_005148CC__003EC320(*p);
                    *p = 0;
                }
                p += 8;
            } while (++i < M2C_FIELD(arg0, s32 *, 0x98));
        }
    }
    func_00310028__003EC320(arg0, arg1);
}

struct func_003EC3BC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f(s32); };
extern "C" void func_003EC3BC(void **arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_3;

    temp_3 = *arg0;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x74);
    ((func_003EC3BC_V1 *)arg0)->f( 1);
}

/* m2c --context */
extern "C" void func_00310098__003EC3E8(s32) __asm__("func_00310098");
extern "C" void func_005148CC__003EC3E8(s32) __asm__("func_005148CC");
extern "C" void func_003EC3E8(s32 arg0) {
    s32 *var_16;
    s32 temp_4;
    s32 var_17;

    var_17 = 0xF;
    var_16 = arg0 + 0xA8;
    do {
        temp_4 = *var_16;
        var_17 -= 1;
        if (temp_4 != 0) {
            func_005148CC__003EC3E8(temp_4);
            *var_16 = 0;
        }
        var_16 += 8;
    } while (var_17 >= 0);
    func_00310098__003EC3E8(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 199/199 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_00311230__003EC448(void *, s32, s32, void *) __asm__("func_00311230");
extern "C" void func_003B239C__003EC448(void *) __asm__("func_003B239C");
extern "C" void *func_0051473C__003EC448(void *) __asm__("func_0051473C");
extern "C" s32 func_0058B900__003EC448(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003EC448(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003EC448(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003EC448(void *) __asm__("func_0058F980");

extern "C" void func_003EC448(u8 *obj, s32 a1, s32 a2, u8 *stream)
{
    s64 frame[9];
    u8 *sp = (u8 *)frame;
    u8 *src;
    u8 *p;
    s32 i;
    s32 j;
    u32 hash;
    u32 rotated;
    s32 ch;
    void *result;

    func_00311230__003EC448(obj, a1, a2, stream);
    *(u8 **)(sp + 0x40) = obj + 0xA8;

    for (i = 0; i < 16; i++) {
        func_003B239C__003EC448(sp);
        src = *(u8 **)(stream + 0x04);

        if (((u32)src & 3) == 0) {
            for (j = 0; j < 0x20; j += 4) {
                *(s32 *)(sp + j) = *(s32 *)(src + j);
            }
        } else {
            for (j = 0; j < 0x20; j++) {
                sp[j] = *(volatile u8 *)(src + j);
            }
        }

        *(u8 **)(stream + 0x04) = src + 0x20;

        if (*(s8 *)(sp + 0x00) == 0) {
            *(s32 *)(*(u8 **)(sp + 0x40) + (i << 5)) = 0;
        } else {
            for (j = 0x38; j >= 0x20; j -= 8) {
                *(s64 *)(sp + j) = 0;
            }

            *(s32 *)(sp + 0x20) = 0;
            p = sp;

            while (*(s8 *)p != 0) {
                hash = (u32)*(s32 *)(sp + 0x20);
                rotated = (hash << 5) | (hash >> 27);

                if (func_0058B900__003EC448(*(s8 *)p) != 0) {
                    ch = func_0058B948__003EC448(*(s8 *)p);
                } else {
                    ch = *(s8 *)p;
                }

                *(s32 *)(sp + 0x20) = (s32)(rotated ^ (u32)ch);
                p++;
            }

            func_0058C688__003EC448(sp + 0x24, sp, 0x1B);
            func_0058F980__003EC448(sp + 0x24);
            result = func_0051473C__003EC448(sp + 0x20);
            *(void **)(obj + 0xA8 + (i << 5)) = result;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBDDC", func_003EC448);
#endif

extern "C" void func_003EC614__003EC5F0(s32, s32) __asm__("func_003EC614");

extern "C" void func_003EC5F0(s32 arg0, s32 arg1) {
    func_003EC614__003EC5F0(arg1, arg0);
}

extern "C" void func_003EC614(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/003EBDDC", D_00661A50);
