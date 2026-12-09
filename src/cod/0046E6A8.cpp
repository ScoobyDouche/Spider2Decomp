#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046E6A8);

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0046EDFC(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0046EE18(void) {
    func_0041BFD0();
}

extern "C" int func_0046EE34(void) {
    return 1;
}

extern "C" int func_0046EE3C(void) {
    return 112;
}

extern "C" int func_0046EE44(void) {
    return 37;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0046EE4C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046EE68(void) {
    func_0041C22C();
}

extern "C" int func_0046EE84(void) {
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046EE8C(void) {
    func_0041C22C();
}

struct Unk0046EEA8_0;
struct Unk0046EEA8_0 {
    char pad0[0x104];
    int f104;
};

extern "C" int func_0046EEA8(int, Unk0046EEA8_0* a5) {
    a5->f104 = (a5->f104 + -8);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046EEBC(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code_0046EED8(...);
extern "C" int D_005E2710;
extern "C" s32 func_003C74B4__0046EED8(s32) __asm__("func_003C74B4");
extern "C" s32 func_0058BA2C__0046EED8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0046EED8(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  int iVar4;
  u32 auStack_30 [4];
  
  iVar2 = D_005E2710;
  auStack_30[0] = 0;
  iVar4 = *(int *)((int)param_2 + 0x104) + -0xc;
  *(int *)((int)param_2 + 0x104) = iVar4;
  iVar1 = **(int **)(iVar2 + 0x1c8);
  (**(code_0046EED8 **)(iVar1 + 0x214))((int)*(int **)(iVar2 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  lVar3 = func_003C74B4__0046EED8((s32)iVar4);
  if (lVar3 != 0) {
    *(float *)&auStack_30[0] = 1.0f;
  }
  func_0058BA2C__0046EED8(*(u32 *)((int)param_2 + 0x104),auStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046EF6C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_003C729C__0046EF88(s32) __asm__("func_003C729C");

extern "C" s32 func_0046EF88(s32 arg0, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_003C729C__0046EF88((s32) M2C_FIELD(temp_3, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046EFBC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0021BF20__0046EFD8(void *, void *, void *) __asm__("func_0021BF20");
extern "C" M2C_UNK func_0058BA2C__0046EFD8(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0046EFD8(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    func_0021BF20__0046EFD8(temp_4, sp, NULL);
    func_0058BA2C__0046EFD8(M2C_FIELD(arg1, void **, 0x104), sp, 0xC);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 0xC);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F030(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457AB0__0046F04C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0046F04C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458088__0046F04C(void *, s32, s32) __asm__("func_00458088");
extern "C" M2C_UNK func_0058BA2C__0046F04C(void *, M2C_UNK32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0046F04C(s32 arg0, void *arg1) {
    s64 sp[2];
    M2C_UNK32 sp10[4];
    void *temp_16;
    void *temp_2;

    sp10[0] = 0;
    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    func_00457AB0__0046F04C((s32) sp, M2C_FIELD(temp_2, s32 *, -8), -1);
    if (func_00458088__0046F04C(sp, M2C_FIELD(temp_16, s32 *, 4), 0) != -1) {
        sp10[0] = 0x3F800000;
    }
    func_0058BA2C__0046F04C(M2C_FIELD(arg1, void **, 0x104), sp10, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    func_00457DD0__0046F04C((s32) sp, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046F04C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F0E8(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046F104);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F248(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0046F264 {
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
extern "C" int D_00608308__0046F264 __asm__("D_00608308");
extern "C" void func_003E97B8__0046F264(void *, s32, s32, f32, f32) __asm__("func_003E97B8");

extern "C" s32 func_0046F264(s32 param_1,void *param_2,float param_3,float param_4) {
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  func_003E97B8__0046F264(*(void **)(D_00608308__0046F264 + 0x78),1,(u32)(*(float *)(iVar1 + -4) != 0.0f),
                *(float *)(*(int *)((int)param_2 + 0x108) + 0x138),0.0f);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046F264);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F2C0(void) {
    func_0041C22C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046F2DC);

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F368(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0046F384 {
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
extern "C" int D_00608308__0046F384 __asm__("D_00608308");
extern "C" void func_003E97B8__0046F384(void *, s32, s32, f32, f32) __asm__("func_003E97B8");

extern "C" s32 func_0046F384(s32 param_1,void *param_2,float param_3,float param_4) {
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  func_003E97B8__0046F384(*(void **)(D_00608308__0046F384 + 0x78),0,(u32)(*(float *)(iVar1 + -4) != 0.0f),
                *(float *)(*(int *)((int)param_2 + 0x108) + 0x138),0.0f);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046F384);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F3E0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void *D_00608314__0046F3FC __asm__("D_00608314");

extern "C" s32 func_0046F3FC(s32 arg0, void *arg1) {
    void *temp_6;

    temp_6 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    M2C_SFIELD(D_00608314__0046F3FC, f32 *, 0x148) = (f32) M2C_FIELD(temp_6, f32 *, -4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F420(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00103310(M2C_UNK);

extern "C" s32 func_0046F43C(void) {
    func_00103310(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F45C(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00103428(M2C_UNK);

extern "C" s32 func_0046F478(void) {
    func_00103428(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F498(void) {
    func_0041C22C();
}

extern "C" void *D_00608314;

extern "C" s32 func_0046F4B4(s32, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    if (M2C_FIELD(temp_3, f32 *, -4) != 0.0f) {
        M2C_FIELD(D_00608314, s32 *, 0x204) = 0;
    } else {
        M2C_FIELD(D_00608314, s32 *, 0x204) = 1;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F4F8(void) {
    func_0041C22C();
}

extern "C" s32 func_0046F514(s32, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    if (M2C_FIELD(temp_3, f32 *, -4) != 0.0f) {
        M2C_FIELD(D_00608314, s32 *, 0x200) = 0;
    } else {
        M2C_FIELD(D_00608314, s32 *, 0x200) = 1;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F558(void) {
    func_0041C22C();
}

struct VM_0046F574 { char pad[0x104]; f32 *sp; f32 pop() { return *--sp; } };
struct P_0046F574 { char pad[0x17B]; s8 flag; };
struct G_0046F574 { char pad[0x18]; P_0046F574 *p; };
extern "C" G_0046F574 D_005E20A8__0046F574 __asm__("D_005E20A8");
extern "C" s32 func_0046F574(void *a0, VM_0046F574 *vm) {
    G_0046F574 *g = &D_005E20A8__0046F574;
    bool b = vm->pop() == 0.0f;
    P_0046F574 *p = g->p;
    if (b) p->flag = 1; else p->flag = 0;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F5C4(void) {
    func_0041C22C();
}

extern "C" f32 func_00421BD0__0046F5E0(void) __asm__("func_00421BD0");
struct VM46F { char pad[0x104]; f32 *sp; };
extern "C" s32 func_0046F5E0(void *arg0, VM46F *vm, s32 arg2) {
    f32 *p = vm->sp;
    vm->sp = p - 1;
    if (arg2 != 0) {
        *p += func_00421BD0__0046F5E0();
        if (p[-1] <= *p) return 1;
        return 0;
    }
    *p = 0.0f;
    return 0;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F644(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0046F660(...);
extern "C" int D_005E2710__0046F660 __asm__("D_005E2710");
extern "C" f32 func_00421BD0__0046F660() __asm__("func_00421BD0");

extern "C" s64 func_0046F660(void *param_1,void *param_2,s64 param_3) {
  float *pfVar1;
  s64 lVar2;
  float fVar3;
  
  pfVar1 = *(float **)((int)param_2 + 0x104);
  *(float **)((int)param_2 + 0x104) = pfVar1 + -1;
  if (param_3 == 0) {
    lVar2 = 0;
    *pfVar1 = pfVar1[-1];
  }
  else {
    fVar3 = func_00421BD0__0046F660();
    lVar2 = 1;
    fVar3 = *pfVar1 - fVar3 * *(float *)(D_005E2710__0046F660 + 0x1a4) * *(float *)(D_005E2710__0046F660 + 0x1a8) *
                              *(float *)(D_005E2710__0046F660 + 0x1ac);
    *pfVar1 = fVar3;
    if (0.0f < fVar3) {
      lVar2 = 0;
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046F660);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F6EC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003F7C5C__0046F708(s32, s32, s32, f32) __asm__("func_003F7C5C");
extern "C" s32 func_00457AB0__0046F708(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608308__0046F708 __asm__("D_00608308");

extern "C" s32 func_0046F708(s32 arg0, void *arg1) {
    s64 sp[2];
    s8 sp10[16];
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    func_00457AB0__0046F708((s32) sp, M2C_FIELD(temp_2, s32 *, -8), -1);
    sp10[0] = 0xFF;
    M2C_FIELD(sp10, s8 *, 3) = 0xFF;
    M2C_FIELD(sp10, s8 *, 1) = 0xFF;
    M2C_FIELD(sp10, s8 *, 2) = 0xFF;
    func_003F7C5C__0046F708(M2C_FIELD(M2C_FIELD(D_00608308__0046F708, void **, 0x78), s32 *, 0x78), (s32) sp, (s32) sp10[0], M2C_FIELD(temp_16, f32 *, 4));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046F708);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F77C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 114/114 seeds, cover 0.97 */
extern "C" void func_0058BA2C__0046F798(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058E6C8__0046F798() __asm__("func_0058E6C8");

extern "C" s32 func_0046F798(s32, u8 *vm) {
    union { s32 i; f32 f; } r;
    u8 *sp;
    s32 n;
    r.i = 0;
    sp = *(u8 **)(vm + 0x104) - 4;
    *(u8 **)(vm + 0x104) = sp;
    n = (s32)*(f32 *)sp;
    if (n > 0) {
        r.f = (f32)(func_0058E6C8__0046F798() % n);
    }
    func_0058BA2C__0046F798(*(void **)(vm + 0x104), &r, 4);
    *(u8 **)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046E6A8", func_0046F798);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F82C(void) {
    func_0041C22C();
}
