#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 117/117 seeds, cover 0.89 */
/* ghidra */
struct code_00492060 {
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
extern "C" u8 D_0066B388__00492060[] __asm__("D_0066B388");
extern "C" int D_005E2710__00492060 __asm__("D_005E2710");
extern "C" s32 func_00108BBC__00492060(void *, void *) __asm__("func_00108BBC");
extern "C" void func_002C8BFC__00492060(s32, s32, s32) __asm__("func_002C8BFC");
extern "C" void func_003B239C__00492060(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00492060(void *, s32, s32) __asm__("func_003B2608");

extern "C" s32 func_00492060(s32 param_1,void *param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  void *pvVar5;
  s32 lVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar9 = D_005E2710__00492060;
  iVar1 = *(int *)((int)param_2 + 0x104);
  pfVar8 = (float *)(iVar1 + -8);
  *(float **)((int)param_2 + 0x104) = pfVar8;
  if (0 < *(int *)(iVar9 + 0x1e8)) {
    iVar9 = 1;
    do {
      iVar7 = 0;
      if (0 < *(int *)(D_005E2710__00492060 + 0x1e8)) {
        do {
          piVar2 = *(int **)(D_005E2710__00492060 + iVar7 * 4 + 0x1c8);
          iVar3 = *piVar2;
          lVar6 = (**(code_00492060 **)(iVar3 + 0x20c))((int)piVar2 + (int)*(short *)(iVar3 + 0x208));
          if (lVar6 == 0) {
            lVar6 = 0;
          }
          else {
            piVar2 = *(int **)(D_005E2710__00492060 + iVar7 * 4 + 0x1c8);
            iVar3 = *piVar2;
            pvVar5 = (void *)(**(code_00492060 **)(iVar3 + 0x214))
                                       ((int)piVar2 + (int)*(short *)(iVar3 + 0x210));
            func_003B239C__00492060(auStack_60);
            func_003B2608__00492060(auStack_60,(int)D_0066B388__00492060,0x2f);
            lVar6 = func_00108BBC__00492060(pvVar5,auStack_60);
          }
          if (lVar6 != 0) {
            func_002C8BFC__00492060(lVar6,(s32)(int)*pfVar8,(u32)(*(float *)(iVar1 + -4) != 0.0f));
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(D_005E2710__00492060 + 0x1e8));
      }
      bVar4 = iVar9 < *(int *)(D_005E2710__00492060 + 0x1e8);
      iVar9 = iVar9 + 1;
    } while (bVar4);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492060", func_00492060);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004921CC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0043EDB8__004921E8(void) __asm__("func_0043EDB8");
extern "C" M2C_UNK func_0058BA2C__004921E8(s32, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_004921E8(void *arg0, void *arg1) {
    s64 sp[2];
    M2C_FIELD(sp, f32 *, 0) = (f32) func_0043EDB8__004921E8();
    func_0058BA2C__004921E8(M2C_FIELD(arg1, s32 *, 0x104), sp, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492238(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0043EDCC__00492254(s32, s32) __asm__("func_0043EDCC");
extern "C" s32 func_00492254(s32 arg0, void *arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    func_0043EDCC__00492254((s32) M2C_FIELD(temp_4, f32 *, -4), 0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492290(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0043EE20__004922AC(s32, s32) __asm__("func_0043EE20");
extern "C" s32 func_004922AC(s32 arg0, void *arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    func_0043EE20__004922AC((s32) M2C_FIELD(temp_4, f32 *, -4), 0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004922E8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00492304(...);
extern "C" int D_00608314;
extern "C" int D_005E20C4;
extern "C" s32 func_0038D478__00492304(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457AB0__00492304(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00492304(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00492304(s32, void *) __asm__("func_00457E14");

extern "C" u32 func_00492304(s64 param_1,int param_2) {
  int iVar1;
  int iVar2;
  s64 uVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  iVar2 = D_00608314;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -4;
  uVar3 = func_0038D478__00492304(*(u32 *)(iVar2 + 0x100),(int)*(float *)(iVar1 + -4));
  iVar1 = **(int **)(D_005E20C4 + 0xc);
  func_00457AB0__00492304(auStack_20,uVar3,0xffffffffffffffff);
  func_00457E14__00492304(iVar1 + 0x240,auStack_20);
  func_00457DD0__00492304(auStack_20,2);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492060", func_00492304);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492384(void) {
    func_0041C22C();
}

extern "C" void *D_005E1094__004923A0 __asm__("D_005E1094");
extern "C" void func_002EDCC0__004923A0(void *, f32) __asm__("func_002EDCC0");
extern "C" s32 func_004923A0(s32 arg0, void *arg1) {
    void *g = D_005E1094__004923A0;
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_002EDCC0__004923A0(g, p[-1]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004923D4(void) {
    func_0041C22C();
}

extern "C" void *D_005E1094__004923F0 __asm__("D_005E1094");
extern "C" void func_002EDCF4__004923F0(void *, f32) __asm__("func_002EDCF4");
extern "C" s32 func_004923F0(s32 arg0, void *arg1) {
    void *g = D_005E1094__004923F0;
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_002EDCF4__004923F0(g, p[-1]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492424(void) {
    func_0041C22C();
}

extern "C" void *D_005E1094__00492440 __asm__("D_005E1094");
extern "C" void func_002EDD28__00492440(void *, f32) __asm__("func_002EDD28");
extern "C" s32 func_00492440(s32 arg0, void *arg1) {
    void *g = D_005E1094__00492440;
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_002EDD28__00492440(g, p[-1]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492474(void) {
    func_0041C22C();
}

extern "C" void *D_005E1094__00492490 __asm__("D_005E1094");
extern "C" void func_002EDDE0__00492490(void *, f32) __asm__("func_002EDDE0");
extern "C" s32 func_00492490(s32 arg0, void *arg1) {
    void *g = D_005E1094__00492490;
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_002EDDE0__00492490(g, p[-1]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004924C4(void) {
    func_0041C22C();
}

extern "C" void *D_005E1094__004924E0 __asm__("D_005E1094");
extern "C" void func_002EDDF8__004924E0(void *, f32) __asm__("func_002EDDF8");
extern "C" s32 func_004924E0(s32 arg0, void *arg1) {
    void *g = D_005E1094__004924E0;
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_002EDDF8__004924E0(g, p[-1]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492514(void) {
    func_0041C22C();
}

extern "C" void *D_005E1094__00492530 __asm__("D_005E1094");
extern "C" void func_002EDE10__00492530(void *, f32) __asm__("func_002EDE10");
extern "C" s32 func_00492530(s32 arg0, void *arg1) {
    void *g = D_005E1094__00492530;
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_002EDE10__00492530(g, p[-1]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492564(void) {
    func_0041C22C();
}

extern "C" char *D_005E1094__00492580 __asm__("D_005E1094");
extern "C" s32 func_00492580(s32 arg0, void *arg1) {
    char *temp_3 = M2C_FIELD(arg1, char **, 0x104);
    M2C_FIELD(arg1, char **, 0x104) = temp_3 - 4;
    s32 var_4 = 1;
    if (M2C_FIELD(temp_3, f32 *, -4) == 0.0f) {
        var_4 = 0;
    }
    char *g = D_005E1094__00492580;
    if (var_4 != 0) {
        g[0x92F] = 1;
    } else {
        g[0x92F] = 0;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004925CC(void) {
    func_0041C22C();
}

extern "C" char *D_005E1094__004925E8 __asm__("D_005E1094");
extern "C" s32 func_004925E8(s32 arg0, void *arg1) {
    char *temp_3 = M2C_FIELD(arg1, char **, 0x104);
    M2C_FIELD(arg1, char **, 0x104) = temp_3 - 4;
    s32 var_4 = 1;
    if (M2C_FIELD(temp_3, f32 *, -4) == 0.0f) {
        var_4 = 0;
    }
    char *g = D_005E1094__004925E8;
    if (var_4 != 0) {
        g[0x930] = 1;
    } else {
        g[0x930] = 0;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492634(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002EB5EC__00492650(void *) __asm__("func_002EB5EC");
extern "C" void func_002ED7FC__00492650(void *, s32) __asm__("func_002ED7FC");
extern "C" s32 func_003A7590__00492650(s32, s32) __asm__("func_003A7590");
extern "C" void *D_00608308__00492650 __asm__("D_00608308");

extern "C" s32 func_00492650() {
    void *temp_2;

    temp_2 = func_003A7590__00492650(M2C_FIELD(M2C_FIELD(D_00608308__00492650, void **, 0x78), s32 *, 0x60), 0);
    func_002ED7FC__00492650(temp_2, 0);
    func_002EB5EC__00492650(temp_2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492060", func_00492650);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004926A0(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code_004926BC(...);
extern "C" int D_00608308;
extern "C" s32 func_002ED810__004926BC(void *) __asm__("func_002ED810");
extern "C" s32 func_003A7590__004926BC(s32, s32) __asm__("func_003A7590");
extern "C" s32 func_0058BA2C__004926BC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004926BC(s32 param_1,void *param_2) {
  s32 lVar1;
  float afStack_20 [4];
  
  afStack_20[0] = 0.0;
  lVar1 = func_003A7590__004926BC((s32)*(int *)(*(int *)(D_00608308 + 0x78) + 0x60),0);
  lVar1 = func_002ED810__004926BC((void *)lVar1);
  afStack_20[0] = (float)(int)lVar1;
  func_0058BA2C__004926BC(*(u32 *)((int)param_2 + 0x104),afStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0049272C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 312/312 seeds, cover 0.97; arm 24/24 states, cover 0.51 */
extern "C" void *func_0040FCB8__00492748(void *) __asm__("func_0040FCB8");
extern "C" void *func_00108C30__00492748(void *, s32) __asm__("func_00108C30");
extern "C" void func_003B239C__00492748(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00492748(void *, void *, s32) __asm__("func_003B2608");
extern "C" u32 func_0037F440__00492748(void *, void *, void *, s32, s32, s32, void *, s32, s32, s32, f32, f32, f32) __asm__("func_0037F440");
extern "C" u32 func_0059FD28__00492748(f32) __asm__("func_0059FD28");
extern "C" u8 *func_0037F680__00492748(void *, u32) __asm__("func_0037F680");
extern "C" void func_0058BA2C__00492748(void *, void *, u32) __asm__("func_0058BA2C");
extern "C" u8 *D_005E2710__00492748 __asm__("D_005E2710");
extern "C" u8 *D_005E20C0__00492748 __asm__("D_005E20C0");

extern "C" s32 func_00492748(void *a0, u8 *a1, s32 a2) {
    (void)a0;
    u8 tmp[0x20];
    f32 out = 0.0f;
    u8 *sp = *(u8 **)(a1 + 0x104);
    u8 *args = sp - 0x10;
    *(u8 **)(a1 + 0x104) = args;
    void *ent = func_0040FCB8__00492748(args);
    if (ent == 0) {
        func_0058BA2C__00492748(*(void **)(a1 + 0x104), &out, 4);
        *(u8 **)(a1 + 0x104) = *(u8 **)(a1 + 0x104) + 4;
        return 1;
    }
    if (a2 == 0) {
        u8 *p = *(u8 **)(D_005E2710__00492748 + 0x1C8);
        u8 *vt = *(u8 **)p;
        void *ai = ((void *(*)(void *))(*(void **)(vt + 0x214)))(p + *(s16 *)(vt + 0x210));
        void *sub = func_00108C30__00492748(ai, 0x39);
        void *name = *(void **)(args + 4);
        func_003B239C__00492748(tmp);
        func_003B2608__00492748(tmp, name, 0x2F);
        u32 id = func_0037F440__00492748(
            *(void **)(D_005E20C0__00492748 + 0x14), sub, ent,
            0, 0, -1, tmp, 1, 0, -1,
            *(f32 *)(args + 0xC), *(f32 *)(args + 8), 1.0f);
        *(f32 *)sp = (f32)id;
        return 0;
    }
    u32 id = func_0059FD28__00492748(*(f32 *)sp);
    u8 *task = func_0037F680__00492748(*(void **)(D_005E20C0__00492748 + 0x14), id);
    if (task == 0) {
        out = 0.0f;
        func_0058BA2C__00492748(*(void **)(a1 + 0x104), &out, 4);
        *(u8 **)(a1 + 0x104) = *(u8 **)(a1 + 0x104) + 4;
        return 1;
    }
    if ((*(u16 *)(task + 0x5E) & 1u) == 0) {
        return 0;
    }
    out = 1.0f;
    func_0058BA2C__00492748(*(void **)(a1 + 0x104), &out, 4);
    *(u8 **)(a1 + 0x104) = *(u8 **)(a1 + 0x104) + 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492060", func_00492748);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00492914(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 236/236 seeds, cover 1.00; arm 24/24 states, cover 0.55 */
/* m2c --context */
extern "C" void func_001395AC__00492930(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00492930(s32) __asm__("func_00139810");
extern "C" void func_0013A86C__00492930(void *) __asm__("func_0013A86C");
extern "C" void func_00466A94__00492930(void *) __asm__("func_00466A94");
extern "C" M2C_UNK func_0058BA2C__00492930(void *, M2C_UNK32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00492930(s32 arg0, void *arg1) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 * &sp4 = *(s32 * *)(_sm2f + 0x4);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 * &sp30 = *(s32 * *)(_sm2f + 0x30);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    M2C_UNK32 &sp60 = *(M2C_UNK32 *)(_sm2f + 0x60);
    M2C_UNK32 var_f6;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 *temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 var_4;
    void *temp_16;
    void *temp_2_3;

    sp60 = 0;
    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_f0 = M2C_FIELD(temp_16, f32 *, 0xC);
    temp_f20 = temp_f0 * temp_f0;
    sp4 = NULL;
    temp_2 = func_00139810__00492930(0x14);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    sp4 = temp_2;
    func_00466A94__00492930(sp);
    temp_2_2 = *sp4;
    sp30 = sp4;
    sp10 = temp_2_2;
    if ((s32) (temp_2_2) != (s32) (sp4)) {
        var_f6 = sp60;
loop_2:
        var_4 = 1;
        temp_f0_2 = M2C_FIELD(sp10, f32 *, 8);
        temp_2_3 = sp10 + 8;
        sp40 = temp_f0_2;
        temp_f1 = M2C_FIELD(temp_2_3, f32 *, 4);
        sp44 = temp_f1;
        temp_f2 = M2C_FIELD(temp_2_3, f32 *, 8);
        sp48 = temp_f2;
        temp_f0_3 = temp_f0_2 - M2C_FIELD(temp_16, f32 *, 0);
        temp_f1_2 = temp_f1 - M2C_FIELD(temp_16, f32 *, 4);
        temp_f2_2 = temp_f2 - M2C_FIELD(temp_16, f32 *, 8);
        sp50 = temp_f0_3;
        sp54 = temp_f1_2;
        sp58 = temp_f2_2;
        if (!(((temp_f0_3 * temp_f0_3) + (temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2)) < temp_f20)) {
            var_4 = 0;
        }
        if (var_4 == 0) {
            temp_2_4 = M2C_FIELD(sp10, s32 *, 0);
            sp10 = temp_2_4;
            if ((s32) (temp_2_4) != (s32) (sp4)) {
                goto loop_2;
            }
        } else {
            var_f6 = 0x3F800000;
        }
        sp60 = var_f6;
    }
    func_0058BA2C__00492930(M2C_FIELD(arg1, void **, 0x104), &sp60, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    func_0013A86C__00492930(sp);
    if (sp4 != NULL) {
        func_001395AC__00492930(sp4, 0x14);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492060", func_00492930);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_00492A7C(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 196/196 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" u32 D_005E4FF0__00492A98 __asm__("D_005E4FF0");
extern "C" s32 func_003DCB2C__00492A98(void *, void *) __asm__("func_003DCB2C");

extern "C" s32 func_00492A98(u8 *arg0, u8 *arg1) {
    u32 stamp = D_005E4FF0__00492A98;
    if ((u32)M2C_UNALIGNED32(arg1[0x10]) == stamp) {
        return 0;
    }
    M2C_UNALIGNED32(arg1[0x10]) = (s32)stamp;
    if (func_003DCB2C__00492A98(arg1, arg0 + 8) == 0) {
        return 0;
    }
    u16 flags = (u16)(arg1[0x14] | (arg1[0x15] << 8));
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        flags &= 0xFFFE;
    } else {
        flags |= 1;
    }
    arg1[0x14] = (u8)(flags & 0xFF);
    arg1[0x15] = (u8)((flags >> 8) & 0xFF);
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00492060", func_00492A98);
#endif

extern "C" M2C_UNK func_0046E6A8(M2C_UNK, M2C_UNK);

extern "C" void func_00492B44(void) {
    func_0046E6A8(1, 0xFFFF);
}

extern "C" M2C_UNK func_0046E6A8(M2C_UNK, M2C_UNK);

extern "C" void func_00492B64(void) {
    func_0046E6A8(0, 0xFFFF);
}

extern "C" void func_00492B84(void) {
}

extern "C" void func_00492B8C(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00492060", D_006722C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00492060", D_006722D0);
