#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00461C7C);

extern "C" s32 func_003BABC0__00461DB0(void *) __asm__("func_003BABC0");
extern "C" M2C_UNK func_003BC34C__00461DB0(s32) __asm__("func_003BC34C");

extern "C" void func_00461DB0(s32 arg0) {
    if (func_003BABC0__00461DB0(arg0) != 0) {
        func_003BC34C__00461DB0(func_003BABC0__00461DB0(arg0));
    }
}

extern "C" M2C_UNK func_003BABC0();

extern "C" void func_00461DEC(void) {
    func_003BABC0();
}

struct Unk00461E08_0;
struct Unk00461E08_0 {
    char pad0[0x4];
    int f4;
};

extern "C" void func_00461E08(Unk00461E08_0* a4, int a5) {
    a4->f4 = a5;
}

struct Unk00461E10_0;
struct Unk00461E10_0 {
    char pad0[0x10];
    float f10;
};

extern "C" float func_00461E10(Unk00461E10_0* a4) {
    return a4->f10;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* hand repair: a 32-byte {x, y, z, ?, 0, ?, ?, 0} built on the stack, copied unaligned to arg0+8 (the original leaves the first 8 bytes in v0) */
extern "C" u64 func_00461E18(u8 *arg0, s32, s32, f32 f) {
    u8 buf[0x20] __attribute__((aligned(8)));
    u64 a, b, c, d;

    *(s32 *)(buf + 0x10) = 0;
    *(s32 *)(buf + 0x1C) = 0;
    *(f32 *)(buf + 0x8) = f;
    *(f32 *)(buf + 0x0) = f;
    *(f32 *)(buf + 0x4) = f;
    __builtin_memcpy(&a, buf + 0x0, 8);
    __builtin_memcpy(&b, buf + 0x8, 8);
    __builtin_memcpy(&c, buf + 0x10, 8);
    __builtin_memcpy(&d, buf + 0x18, 8);
    __builtin_memcpy(arg0 + 0x8, &a, 8);
    __builtin_memcpy(arg0 + 0x10, &b, 8);
    __builtin_memcpy(arg0 + 0x18, &c, 8);
    __builtin_memcpy(arg0 + 0x20, &d, 8);
    return a;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00461E18);
#endif

/* m2c --context */
extern "C" void func_00461E94__00461E78(s32, f32) __asm__("func_00461E94");
extern "C" void func_00461E78(void *arg0) {
    func_00461E94__00461E78((s32) arg0, 0.0f);
}

/* m2c --context */
extern "C" s32 func_003BABC0__00461E94(void *) __asm__("func_003BABC0");
extern "C" void func_003BC080__00461E94(void *, f32) __asm__("func_003BC080");
extern "C" void func_00461E94(s32 arg0, f32 fparg0) {
    if (func_003BABC0__00461E94((void *) arg0) != 0) {
        func_003BC080__00461E94(func_003BABC0__00461E94((void *) arg0), fparg0);
    }
}

/* m2c --context */
extern "C" void func_00461EFC__00461EE0(void *, s32, f32) __asm__("func_00461EFC");
extern "C" void func_00461EE0(void *arg0, s32 arg1) {
    func_00461EFC__00461EE0(arg0, arg1, 0.0f);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003BABC0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* ghidra */
typedef s32 code_00461EFC(...);
extern "C" s32 func_002F6028__00461EFC(int) __asm__("func_002F6028");
extern "C" int func_003BAB84__00461EFC(u32 *) __asm__("func_003BAB84");
extern "C" int func_003BABC0__00461EFC(void *) __asm__("func_003BABC0");
extern "C" void func_003BB9F8__00461EFC(int *, int) __asm__("func_003BB9F8");
extern "C" void func_003BC164__00461EFC(void *) __asm__("func_003BC164");
extern "C" void func_003BC1F0__00461EFC(void *, s32) __asm__("func_003BC1F0");
extern "C" s32 func_003BC774__00461EFC(void *) __asm__("func_003BC774");
extern "C" s32 func_003BC7E0__00461EFC(void *) __asm__("func_003BC7E0");
extern "C" s32 func_0040FCB8__00461EFC(void *) __asm__("func_0040FCB8");
extern "C" void func_00461E94__00461EFC(s32, f32) __asm__("func_00461E94");

extern "C" void func_00461EFC(void *param_1,s32 param_2,float param_3) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  void *pvVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  if ((*(char *)((int)param_1 + 0x3c) == '\0') && (lVar2 = func_003BABC0__00461EFC(param_1), lVar2 != 0)) {
    pvVar4 = (void *)lVar2;
    lVar2 = func_003BC774__00461EFC(pvVar4);
    if (lVar2 == 0) {
      func_00461E94__00461EFC((s32)(int)param_1,param_3);
    }
    if (param_2 == 0) {
      lVar2 = func_0040FCB8__00461EFC((void *)((int)param_1 + 4));
      if ((lVar2 != 0) && (*(int *)((int)param_1 + 0x2c) == 0)) {
        iVar1 = *(int *)lVar2;
        uVar3 = (**(code_00461EFC **)(iVar1 + 0x24))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x20));
        auStack_40[0] = func_002F6028__00461EFC(uVar3);
        uVar3 = func_003BAB84__00461EFC(auStack_40);
        lVar2 = func_003BC7E0__00461EFC(pvVar4);
        func_003BB9F8__00461EFC(uVar3,lVar2);
      }
      func_003BC164__00461EFC(pvVar4);
    }
    else {
      func_003BC1F0__00461EFC(pvVar4,param_2);
    }
    *(u8 *)((int)param_1 + 0x3c) = 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00461EFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00461FF8);

extern "C" M2C_UNK func_003BBF60(s32, s32);
extern "C" M2C_UNK func_00457E60(s32);

extern "C" M2C_UNK func_003BABC0__c73(void *) __asm__("func_003BABC0");
extern "C" void func_004621AC(void *arg0) {
    func_00457E60(arg0 + 0x30);
    if (func_003BABC0__c73(arg0) != 0) {
        func_003BBF60(func_003BABC0__c73(arg0), M2C_FIELD(arg0, s32 *, 0x30));
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BABC0__004621FC(void *) __asm__("func_003BABC0");
extern "C" f32 func_003BC4E4__004621FC(void *) __asm__("func_003BC4E4");
extern "C" M2C_UNK func_0043F7AC__004621FC(s32, M2C_UNK, f32, f32, f32) __asm__("func_0043F7AC");

extern "C" void func_004621FC(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 temp_2;

    temp_2 = func_003BABC0__004621FC((void *) arg0);
    if (temp_2 != 0) {
        func_0043F7AC__004621FC(arg0 + 8, 0, func_003BC4E4__004621FC((void *) temp_2), fparg1, fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_004621FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BABC0__00462260(void *) __asm__("func_003BABC0");
extern "C" f32 func_003BC4E4__00462260(void *) __asm__("func_003BC4E4");
extern "C" void func_0043F7AC__00462260(s32, s32, f32, f32, f32) __asm__("func_0043F7AC");

extern "C" void func_00462260(s32 arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = func_003BABC0__00462260((void *) arg0);
    if (!(temp_2 != 0)) {
        return;
    }
    func_0043F7AC__00462260(arg0 + 8, 0, func_003BC4E4__00462260((void *) temp_2), 0.0f, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00462260);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BABC0__004622B8(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__004622B8(void *, f32, f32) __asm__("func_003BC164");
extern "C" s32 func_003BC774__004622B8(void *) __asm__("func_003BC774");
extern "C" void func_0043F7AC__004622B8(s32, s32, f32, f32, f32) __asm__("func_0043F7AC");

extern "C" void func_004622B8(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 temp_2;

    temp_2 = func_003BABC0__004622B8((void *) arg0);
    if (!(temp_2 != 0)) {
        return;
    }
    if (func_003BC774__004622B8((void *) temp_2) != 3) {
        func_003BC164__004622B8((void *) temp_2, fparg0, fparg1);
    }
    func_0043F7AC__004622B8(arg0 + 8, 0, 0.0f, fparg1, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_004622B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 1.00 */
/* ghidra */
struct code__0046233C {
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
extern "C" s32 func_003BB6AC__0046233C(void *) __asm__("func_003BB6AC");
extern "C" s32 func_003BC05C__0046233C(void *) __asm__("func_003BC05C");
extern "C" void func_003BC34C__0046233C(void *) __asm__("func_003BC34C");
extern "C" s32 func_003BC774__0046233C(void *) __asm__("func_003BC774");
extern "C" s32 func_00461C38__0046233C(void *) __asm__("func_00461C38");
extern "C" s32 func_00461DEC__0046233C(s32) __asm__("func_00461DEC");

extern "C" void func_0046233C__def(s32 param_1,int param_2) __asm__("func_0046233C");
extern "C" void func_0046233C__def(s32 param_1,int param_2) {
  int *piVar1;
  bool bVar2;
  s32 lVar3;
  s32 uVar4;
  s32 lVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_60 = *(int* *)(_frame + 0x0);
  int &iStack_40 = *(int *)(_frame + 0x20);
  u32 (&auStack_3c)[3] = *(u32 (*)[3])(_frame + 0x24);
  
  piVar1 = *(int **)(param_2 + 4);
  piStack_60 = (int *)*piVar1;
  if (piStack_60 != piVar1) {
    do {
      iStack_40 = piStack_60[2];
      lVar3 = func_00461C38__0046233C(&iStack_40);
      lVar5 = 0;
      if (lVar3 != 0) {
        uVar4 = func_00461C38__0046233C(&iStack_40);
        lVar5 = func_00461DEC__0046233C(uVar4);
      }
      if (lVar5 != 0) {
        bVar2 = false;
        auStack_3c[0] = func_003BC05C__0046233C(lVar5);
        lVar3 = func_003BB6AC__0046233C(auStack_3c);
        if (lVar3 == 0) {
          lVar3 = func_003BC774__0046233C(lVar5);
          if (lVar3 != 3) {
            bVar2 = true;
          }
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          func_003BC34C__0046233C(lVar5);
        }
      }
      piStack_60 = (int *)*piStack_60;
    } while (piStack_60 != piVar1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_0046233C);
#endif

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608F00;
extern "C" M2C_UNK func_0046233C;

extern "C" void func_00462414(void) {
    D_00608F00 = func_0042047C(&func_0046233C);
}

extern "C" void func_0046243C(void) {
}

extern "C" void func_00462444(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00461C7C", D_0066B460);

INCLUDE_RODATA("asm/nonmatchings/cod/00461C7C", D_0066B480);

INCLUDE_RODATA("asm/nonmatchings/cod/00461C7C", D_0066B488);
