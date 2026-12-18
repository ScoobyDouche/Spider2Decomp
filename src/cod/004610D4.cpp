#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_00328DC0__004610D4(void *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");
extern "C" M2C_UNK func_003B239C__004610D4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__004610D4(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__004610D4(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_0066AF68__004610D4 __asm__("D_0066AF68");

extern "C" s32 func_004610D4(s32, s32 *arg1) {
    s64 sp[4];
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    if (!(func_0058C4C0__004610D4(*arg1, &D_0066AF68__004610D4, 0x400) != 0)) {
        return 0;
    }
    temp_16 = *arg1;
    func_003B239C__004610D4(sp);
    func_003B2608__004610D4(sp, temp_16, 0x2C);
    temp_2 = func_00328DC0__004610D4(sp, 0x1F, 1);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x1A4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x1A0));
    }
    return M2C_FIELD(temp_2, s32 *, 0x38);
    return 0;
}

extern "C" void func_00461164(void) {
}

extern "C" void func_0046116C(void) {
}

extern "C" void func_00461174(void) {
}

extern "C" void *func_00328DC0__0046117C(void *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");
extern "C" M2C_UNK func_003B239C__0046117C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0046117C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__0046117C(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_0066AF68__0046117C __asm__("D_0066AF68");

extern "C" s32 func_0046117C(s32, s32 *arg1) {
    s64 sp[4];
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    if (!(func_0058C4C0__0046117C(*arg1, &D_0066AF68__0046117C, 0x400) != 0)) {
        return 0;
    }
    temp_16 = *arg1;
    func_003B239C__0046117C(sp);
    func_003B2608__0046117C(sp, temp_16, 0x2C);
    temp_2 = func_00328DC0__0046117C(sp, 0x1F, 1);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x8C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x88));
    }
    return M2C_FIELD(temp_2, s32 *, 0x38);
    return 0;
}

extern "C" void func_0046120C(void) {
}

extern "C" void func_00461214(void) {
}

extern "C" void func_0046121C(void) {
}

/* m2c --context */
extern "C" void func_003C7EF0__00461224(s32) __asm__("func_003C7EF0");
extern "C" void func_003FC198__00461224(s32) __asm__("func_003FC198");
struct LNB_00461224 { LNB_00461224 *next; LNB_00461224 *prev; };
struct LN_00461224 : LNB_00461224 { s32 data; };
struct LIB_00461224 {
    LNB_00461224 *node;
    LIB_00461224(LNB_00461224 *x) : node(x) {}
    LIB_00461224() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_00461224 &x) const { return node != x.node; }
};
struct LI_00461224 : LIB_00461224 {
    LI_00461224(LN_00461224 *x) : LIB_00461224(x) {}
    LI_00461224() {}
    LI_00461224(const LI_00461224 &x) : LIB_00461224(x.node) {}
    s32 &operator*() const { return ((LN_00461224 *)node)->data; }
    LI_00461224 &operator++() { incr(); return *this; }
};
struct LL_00461224 { LN_00461224 *node; LI_00461224 begin() { return (LN_00461224 *)node->next; } LI_00461224 end() { return node; } };
extern "C" void func_00461224(s32 arg0, void *arg1) {
    M2C_UNK *sp0;
    M2C_UNK **sp10;
    M2C_UNK **temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    s32 temp_16;

    LI_00461224 it = ((LL_00461224 *)((char *)arg1 + 4))->begin();
    LI_00461224 e = ((LL_00461224 *)((char *)arg1 + 4))->end();
    for (; it != e; ++it) {
        temp_16 = (*(s32 *)&*it);
        if (temp_16 != 0) {
            func_003FC198__00461224(temp_16);
            func_003C7EF0__00461224(temp_16);
        }
    }
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608ED8;
extern "C" M2C_UNK func_00461224__ext __asm__("func_00461224");

extern "C" void func_00461288(void) {
    D_00608ED8 = func_0042047C(&func_00461224__ext);
}

extern "C" void func_004612B0(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 1.00 */
/* ghidra */
typedef void code__004612B8(...);
extern "C" u8 D_00698FD0__004612B8[] __asm__("D_00698FD0");
extern "C" int D_00608EF4__004612B8 __asm__("D_00608EF4");
extern "C" u8 D_00699150__004612B8 __asm__("D_00699150");
extern "C" u32 D_0069915C__004612B8 __asm__("D_0069915C");
extern "C" s32 func_00457E14__004612B8(s32, void *) __asm__("func_00457E14");

extern "C" void func_004612B8(int param_1) {
  int iVar1;
  int iVar2;
  int iVar3;
  u8 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < D_00608EF4__004612B8) {
    iVar2 = 0;
    do {
      iVar5 = iVar5 + 1;
      if (*(int *)((int)&D_0069915C__004612B8 + iVar2) == param_1) {
        if (iVar5 < D_00608EF4__004612B8) {
          iVar3 = iVar5 * 0x10 + ((int)D_00698FD0__004612B8 + 0x170);
          puVar4 = &D_00699150__004612B8 + iVar5 * 0x10;
          iVar2 = iVar5;
          do {
            func_00457E14__004612B8(iVar3,puVar4);
            iVar1 = D_00608EF4__004612B8;
            iVar2 = iVar2 + 1;
            puVar4 = puVar4 + 0x10;
            *(u32 *)(iVar3 + 0xc) = *(u32 *)(iVar3 + 0x1c);
            iVar3 = iVar3 + 0x10;
          } while (iVar2 < iVar1);
        }
        D_00608EF4__004612B8 = D_00608EF4__004612B8 + -1;
      }
      iVar2 = iVar5 * 0x10;
    } while (iVar5 < D_00608EF4__004612B8);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004612B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
typedef void code_004613C4(...);
extern "C" int D_00608EF0__004613C4 __asm__("D_00608EF0");
extern "C" u8 D_00698FD0__004613C4 __asm__("D_00698FD0");
extern "C" void * func_00457CF8__004613C4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__004613C4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__004613C4(s32, void *) __asm__("func_00457E14");
extern "C" void * func_00458168__004613C4(void *) __asm__("func_00458168");
extern "C" s32 func_0058C4C0__004613C4(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_00698FC4__004613C4 __asm__("D_00698FC4");
extern "C" void func_004613C4(s32 param_1) {
  s32 lVar1;
  u8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_70)[4] = *(u32 (*)[4])(_frame + 0x0);
  u32 (&auStack_60)[4] = *(u32 (*)[4])(_frame + 0x10);
  
  iVar5 = 0;
  func_00457CF8__004613C4(auStack_70,param_1);
  func_00458168__004613C4(auStack_70);
  if (0 < D_00608EF0__004613C4) {
    do {
      iVar4 = iVar5 * 0xc;
      iVar5 = iVar5 + 1;
      func_00457CF8__004613C4(auStack_60,&D_00698FD0__004613C4 + iVar4);
      func_00458168__004613C4(auStack_60);
      lVar1 = func_0058C4C0__004613C4(auStack_60[0],auStack_70[0],0x400);
      if (lVar1 == 0) {
        if (iVar5 < D_00608EF0__004613C4) {
          iVar3 = iVar5 * 0xc + ((s32)&D_00698FC4__004613C4);
          puVar2 = &D_00698FD0__004613C4 + iVar5 * 0xc;
          iVar4 = iVar5;
          do {
            func_00457E14__004613C4(iVar3,puVar2);
            iVar4 = iVar4 + 1;
            puVar2 = puVar2 + 0xc;
            iVar3 = iVar3 + 0xc;
          } while (iVar4 < D_00608EF0__004613C4);
        }
        D_00608EF0__004613C4 = D_00608EF0__004613C4 + -1;
      }
      func_00457DD0__004613C4(auStack_60,2);
    } while (iVar5 < D_00608EF0__004613C4);
  }
  func_00457DD0__004613C4(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004613C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 243/243 seeds, cover 0.80 */
/* ghidra */
struct code_0046151C {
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
extern "C" int D_00608EF0__0046151C __asm__("D_00608EF0");
extern "C" void * D_005E2710__0046151C __asm__("D_005E2710");
extern "C" int D_00608EE8__0046151C __asm__("D_00608EE8");
extern "C" int D_00608EF4__0046151C __asm__("D_00608EF4");
extern "C" u32 D_00608EE0__0046151C __asm__("D_00608EE0");
extern "C" u32 D_0069915C__0046151C __asm__("D_0069915C");
extern "C" s32 func_0012B594__0046151C(void *) __asm__("func_0012B594");
extern "C" void func_0012B85C__0046151C(void *, s32, s32, s32, s32, s32) __asm__("func_0012B85C");
extern "C" s32 func_003A9CCC__0046151C(void *, s32, s32, f32) __asm__("func_003A9CCC");
extern "C" void func_003AA0FC__0046151C(void *, s32, s32, s32) __asm__("func_003AA0FC");
extern "C" s32 func_0040FC7C__0046151C(void *) __asm__("func_0040FC7C");
extern "C" s32 func_0040FCB8__0046151C(void *) __asm__("func_0040FCB8");
extern "C" void func_004616AC__0046151C() __asm__("func_004616AC");

extern "C" u8 D_00698FD0__0046151C __asm__("D_00698FD0");
extern "C" void func_0046151C(s32 param_1) {
  int iVar1;
  s32 lVar2;
  u32 *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    D_00608EF0__0046151C = 0;
  }
  else {
    while (D_00608EF0__0046151C != 0) {
      if (param_1 != 0) {
        lVar2 = func_003A9CCC__0046151C(D_005E2710__0046151C,((s32)&D_00698FD0__0046151C),0x2208,0.0f);
        D_00608EE8__0046151C = (int)lVar2;
      }
      func_003AA0FC__0046151C(D_005E2710__0046151C,(s32)D_00608EE8__0046151C,0,param_1);
    }
  }
  iVar4 = 0;
  if (0 < D_00608EF4__0046151C) {
    puVar3 = &D_0069915C__0046151C;
    do {
      lVar2 = func_0040FC7C__0046151C(puVar3);
      if ((lVar2 != 0) && (lVar2 = func_0040FCB8__0046151C(puVar3), lVar2 != 0)) {
        lVar2 = func_0040FCB8__0046151C(puVar3);
        iVar1 = *(int *)lVar2;
        lVar2 = (**(code_0046151C **)(iVar1 + 0x20c))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x208));
        if (lVar2 != 0) {
          lVar2 = func_0040FCB8__0046151C(puVar3);
          iVar1 = *(int *)lVar2;
          iVar1 = (**(code_0046151C **)(iVar1 + 0x214))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x210));
          lVar2 = func_0012B594__0046151C(*(void **)(iVar1 + 0x38));
          func_0012B85C__0046151C((void *)lVar2, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar4 < D_00608EF4__0046151C);
  }
  if (param_1 != 0) {
    func_004616AC__0046151C();
  }
  D_00608EE0__0046151C = 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046151C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BABC0__004616AC(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__004616AC(void *) __asm__("func_003BC34C");
extern "C" s32 func_00421BDC__004616AC(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__004616AC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004616AC(s32, s32) __asm__("func_00457DD0");
extern "C" void *D_00608314__004616AC __asm__("D_00608314");
extern "C" s32 D_00608EE4__004616AC __asm__("D_00608EE4");
extern "C" s32 D_00608EE8__004616AC __asm__("D_00608EE8");
extern "C" s32 D_00608EF0__004616AC __asm__("D_00608EF0");
extern "C" s32 D_00608EF4__004616AC __asm__("D_00608EF4");
extern "C" M2C_UNK D_0066B3F8__004616AC __asm__("D_0066B3F8");
extern "C" s32 D_00698FC8__004616AC __asm__("D_00698FC8");

extern "C" void func_004616AC() {
    s64 sp[2];
    s32 temp_16;

    if (func_003BABC0__004616AC(&D_00698FC8__004616AC) != 0) {
        func_003BC34C__004616AC(func_003BABC0__004616AC(&D_00698FC8__004616AC));
        D_00698FC8__004616AC = 0;
    }
    M2C_FIELD(D_00608314__004616AC, s32 *, 0x204) = 0;
    D_00608EE4__004616AC = 0;
    D_00608EF0__004616AC = 0;
    D_00608EE8__004616AC = 0;
    D_00608EF4__004616AC = 0;
    func_00457AB0__004616AC((s32) sp, (s32) &D_0066B3F8__004616AC, -1);
    temp_16 = func_00421BDC__004616AC(sp, NULL, 0);
    func_00457DD0__004616AC((s32) sp, 2);
    *(s32 *)temp_16 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004616AC);
#endif

struct Unk00461760_0;
struct Unk00461760_0 {
    int f0;
};
extern "C" Unk00461760_0 D_00608EE4;

extern "C" int func_00461760(void) {
    return (&D_00608EE4)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0046176C(...);
extern "C" void * D_005E2710__0046176C __asm__("D_005E2710");
extern "C" u32 D_00608EE8__0046176C __asm__("D_00608EE8");
extern "C" s32 func_003A9CCC__0046176C(void *, s32, s32, f32) __asm__("func_003A9CCC");
extern "C" s32 func_00457AB0__0046176C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0046176C(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0046176C(s64 param_1,float param_2) {
  s64 lVar1;
  s64 lVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  lVar2 = (s64)(int)auStack_30;
  func_00457AB0__0046176C(lVar2,param_1,-1);
  lVar1 = func_003A9CCC__0046176C(D_005E2710__0046176C,lVar2,0,param_2);
  D_00608EE8__0046176C = (u32)lVar1;
  func_00457DD0__0046176C(lVar2,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046176C);
#endif

/* m2c --context */
extern "C" void func_003AA0FC__004617D0(void *, s32, s32, s32) __asm__("func_003AA0FC");
extern "C" void func_004616AC__004617D0(void) __asm__("func_004616AC");
extern "C" void *D_005E2710__004617D0 __asm__("D_005E2710");
extern "C" s32 D_00608EE0__004617D0 __asm__("D_00608EE0");
extern "C" s32 D_00608EE8__004617D0 __asm__("D_00608EE8");

extern "C" void func_004617D0() {
    func_003AA0FC__004617D0(D_005E2710__004617D0, D_00608EE8__004617D0, 0, 1);
    D_00608EE0__004617D0 = 1;
    func_004616AC__004617D0();
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608EDC;
extern "C" M2C_UNK func_004617D0__ext __asm__("func_004617D0");

extern "C" void func_00461810(void) {
    D_00608EDC = func_0042047C(&func_004617D0__ext);
}

extern "C" void func_00461838(void) {
}

extern "C" void func_00461840(void) {
}

extern "C" void func_00461848(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00461850(...);
extern "C" u32 * D_00608EF8__00461850 __asm__("D_00608EF8");
extern "C" u32 D_00608EFC__00461850 __asm__("D_00608EFC");
extern "C" s32 func_003C7EC8__00461850(s32) __asm__("func_003C7EC8");
extern "C" s32 func_00457A7C__00461850(s32) __asm__("func_00457A7C");

extern "C" void func_00461850() {
  u32 *puVar1;
  u32 *puVar2;
  u32 *puVar3;
  u32 *puVar4;
  int iVar5;
  
  iVar5 = 0x7f;
  puVar1 = (u32 *)func_003C7EC8__00461850(0x2210);
  *puVar1 = 0x80;
  puVar3 = puVar1 + 6;
  puVar4 = puVar1 + 4;
  do {
    puVar3[-2] = 0;
    puVar2 = puVar4 + 0xc;
    puVar3[-1] = 0;
    iVar5 = iVar5 + -1;
    *puVar3 = 0;
    puVar4 = puVar4 + 0x11;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    func_00457A7C__00461850(puVar2);
    *(u8 *)(puVar3 + 0xd) = 0;
    puVar3 = puVar3 + 0x11;
  } while (iVar5 != -1);
  D_00608EF8__00461850 = puVar1 + 4;
  D_00608EFC__00461850 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461850);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 1.00 */
/* ghidra */
typedef void code_00461904(...);
extern "C" int D_00608EF8__00461904 __asm__("D_00608EF8");
extern "C" u32 D_00608EFC__00461904 __asm__("D_00608EFC");
extern "C" void func_003C7F0C__00461904(s32) __asm__("func_003C7F0C");
extern "C" void func_00457DD0__00461904(s32, s32) __asm__("func_00457DD0");

extern "C" void func_00461904() {
  int iVar1;
  int iVar2;
  
  if (D_00608EF8__00461904 != 0) {
    iVar1 = D_00608EF8__00461904 + *(int *)(D_00608EF8__00461904 + -0x10) * 0x44;
    if (D_00608EF8__00461904 != iVar1) {
      do {
        iVar2 = iVar1 + -0x44;
        func_00457DD0__00461904(iVar1 + -0x14,2);
        iVar1 = iVar2;
      } while (D_00608EF8__00461904 != iVar2);
    }
    func_003C7F0C__00461904(D_00608EF8__00461904 + -0x10);
  }
  D_00608EF8__00461904 = 0;
  D_00608EFC__00461904 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461904);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* ghidra */
typedef void code__0046198C(...);
extern "C" int D_00608EF8__0046198C __asm__("D_00608EF8");
extern "C" void func_003BC34C__0046198C(void *) __asm__("func_003BC34C");
extern "C" s32 func_00461DEC__0046198C(s32) __asm__("func_00461DEC");

extern "C" void func_0046198C() {
  s32 lVar1;
  s32 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0x7f;
  iVar5 = 0;
  do {
    iVar4 = iVar4 + -1;
    iVar3 = iVar5 + D_00608EF8__0046198C;
    iVar5 = iVar5 + 0x44;
    if ((*(int *)(iVar3 + 0x40) != 0) && (lVar1 = func_00461DEC__0046198C(iVar3), lVar1 != 0)) {
      uVar2 = func_00461DEC__0046198C(iVar3);
      func_003BC34C__0046198C(uVar2);
    }
  } while (-1 < iVar4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046198C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.97 */
/* m2c --context */
extern "C" void func_001395AC__00461A10(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00461A10(s32) __asm__("func_00139810");
extern "C" s32 func_003BABC0__00461A10(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__00461A10(void *) __asm__("func_003BC34C");
extern "C" void func_003BC4EC__00461A10(void *, f32) __asm__("func_003BC4EC");
extern "C" void func_0043F88C__00461A10(void *, f32) __asm__("func_0043F88C");
extern "C" void func_00461DB0__00461A10(s32) __asm__("func_00461DB0");
extern "C" void func_0046E438__00461A10(void *) __asm__("func_0046E438");
extern "C" s32 D_00608EF8__00461A10 __asm__("D_00608EF8");

extern "C" void func_00461A10(f32 fparg0) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 * &sp4 = *(s32 * *)(_sm2f + 0x4);
    f32 var_f20;
    s32 *temp_2;
    s32 temp_2_2;
    s32 var_18;
    s32 var_19;
    void *temp_16;
    void *temp_17;
    void *temp_4;

    var_18 = 0;
    var_19 = 0x7F;
    sp4 = NULL;
    temp_2 = func_00139810__00461A10(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    sp4 = temp_2;
    do {
        temp_2_2 = D_00608EF8__00461A10;
        temp_17 = var_18 + temp_2_2;
        if (M2C_FIELD(temp_17, s32 *, 0x40) != 0) {
            if (func_003BABC0__00461A10(temp_17) != 0) {
                temp_16 = temp_17 + 8;
                func_0043F88C__00461A10(temp_16, fparg0);
                var_f20 = M2C_FIELD(temp_16, f32 *, 8);
                if (var_f20 > 1.0f) {
                    var_f20 = 1.0f;
                } else if (var_f20 <= 0.0f) {
                    var_f20 = 0.0f;
                }
                func_003BC4EC__00461A10(func_003BABC0__00461A10(temp_17), var_f20);
                if (var_f20 <= 0.0f) {
                    func_003BC34C__00461A10(func_003BABC0__00461A10(temp_17));
                }
            } else {
                temp_4 = var_18 + D_00608EF8__00461A10;
                M2C_FIELD(temp_4, s32 *, 0x40) = 0;
                func_00461DB0__00461A10((s32) temp_4);
            }
        }
        var_18 += 0x44;
        var_19 -= 1;
    } while (var_19 >= 0);
    func_0046E438__00461A10(sp);
    if (sp4 != NULL) {
        func_001395AC__00461A10(sp4, 0xC);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461A10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* ghidra */
typedef void code__00461B7C(...);
extern "C" int D_00608EF8__00461B7C __asm__("D_00608EF8");
extern "C" int D_00608EFC__00461B7C __asm__("D_00608EFC");
extern "C" s32 func_00461C7C__00461B7C(s32, s32, s32) __asm__("func_00461C7C");

extern "C" u32 func_00461B7C(s32 param_1,s32 param_2) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar2 = 0;
  do {
    iVar4 = iVar2 + D_00608EF8__00461B7C;
    if (*(int *)(iVar4 + 0x40) == 0) {
      D_00608EFC__00461B7C = D_00608EFC__00461B7C + 1;
      if (0xffff < D_00608EFC__00461B7C) {
        D_00608EFC__00461B7C = 1;
      }
      uVar1 = D_00608EFC__00461B7C << 0x10;
      func_00461C7C__00461B7C(iVar4,param_1,param_2);
      *(int *)(iVar4 + 0x40) = D_00608EFC__00461B7C;
      return uVar3 & 0xffff | uVar1;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x44;
  } while ((int)uVar3 < 0x80);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461B7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct E461C38 { char pad[0x40]; u32 id; };
extern "C" char *D_00608EF8__00461C38 __asm__("D_00608EF8");

extern "C" E461C38 *func_00461C38(u32 *arg0) {
    E461C38 *r = 0;
    u32 h = *arg0;
    u32 idx = h & 0xFFFF;
    u32 hi = h >> 16;
    if (idx < 0x80) {
        E461C38 *e = (E461C38 *)(D_00608EF8__00461C38 + idx * 0x44);
        u32 id = e->id;
        if (id == hi) {
            if (id != 0) r = e;
        }
    }
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461C38);
#endif
