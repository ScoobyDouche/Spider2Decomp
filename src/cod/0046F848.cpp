#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0046F848(void *, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 func_0058E6C8__0046F848() __asm__("func_0058E6C8");

extern "C" s32 func_0046F848(void *arg0, void *arg1) {
    s64 sp[2];
    f32 temp_f20;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_f20 = M2C_FIELD(temp_3, f32 *, -4);
    M2C_FIELD(sp, f32 *, 0) = (f32) func_0058E6C8__0046F848() * (temp_f20 * 4.656613e-10f);
    func_0058BA2C__0046F848(M2C_FIELD(arg1, void **, 0x104), sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F8C4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0046F8E0(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_005E2710__0046F8E0 __asm__("D_005E2710");

extern "C" s32 func_0046F8E0(s32 arg0, void *arg1) {
    s64 sp[2];
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(D_005E2710__0046F8E0, f32 *, 0x1BC);
    func_0058BA2C__0046F8E0(M2C_FIELD(arg1, s32 *, 0x104), sp, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F930(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" void func_0043CB74__0046F94C(void *, s32, f32, f32, f32, f32, f32) __asm__("func_0043CB74");
struct M { s32 a; void *b; };
extern "C" M *D_00608D28__0046F94C __asm__("D_00608D28");
struct VM { char pad[0x104]; f32 *sp; };
extern "C" s32 func_0046F94C(s32 arg0, VM *vm) {
    f32 *v = vm->sp - 2;
    vm->sp = v;
    void *t = D_00608D28__0046F94C->b;
    if (t != 0) {
        func_0043CB74__0046F94C(t, 1, v[0], v[1], 0.0f, 0.0f, 0.0f);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0046F94C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F99C(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0043C370(s32);
extern "C" void *D_00608D28;

extern "C" s32 func_0046F9B8(void) {
    s32 temp_4;

    temp_4 = M2C_FIELD(D_00608D28, s32 *, 4);
    if (temp_4 != 0) {
        func_0043C370(temp_4);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046F9EC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.98 */
/* ghidra */
struct code_0046FA08 {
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
extern "C" u32 D_00671FA4__0046FA08 __asm__("D_00671FA4");
extern "C" int D_005E2710__0046FA08 __asm__("D_005E2710");
extern "C" s32 * func_003E6000__0046FA08(void *, void *, void *) __asm__("func_003E6000");
extern "C" s32 func_00439C14__0046FA08(void *, void *, s32, void *, void *, void *, void *, void *, void *) __asm__("func_00439C14");
extern "C" s32 func_0058BA2C__0046FA08(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0046FA08(s32 param_1,void *param_2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  s32 *plVar4;
  s32 lVar5;
  void *pvVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_30)[4] = *(u8 (*)[4])(_frame + 0x20);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x24);
  
  iVar3 = D_005E2710__0046FA08;
  iVar1 = *(int *)((int)param_2 + 0x104);
  auStack_2c[0] = D_00671FA4__0046FA08;
  pvVar6 = (void *)(iVar1 + -0x18);
  *(void **)((int)param_2 + 0x104) = pvVar6;
  plVar4 = func_003E6000__0046FA08(*(void **)(iVar3 + 0x1c4),pvVar6,(void *)0x0);
  if ((s32)(int)plVar4 != 0) {
    lVar5 = func_00439C14__0046FA08(pvVar6,(void *)(iVar1 + -0xc),(s32)(int)plVar4,(void *)0x4025,auStack_50,
                          auStack_40,(void *)0x0,auStack_30, NULL);
    if (lVar5 == 0) {
      uVar2 = *(u32 *)((int)param_2 + 0x104);
      goto LAB_0046fa90;
    }
  }
  auStack_2c[0] = 0;
  uVar2 = *(u32 *)((int)param_2 + 0x104);
LAB_0046fa90:
  func_0058BA2C__0046FA08(uVar2,auStack_2c,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0046FA08);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FAC4(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code_0046FAE0(...);
extern "C" int D_005E2710__0046FAE0 __asm__("D_005E2710");
extern "C" s32 * func_003E6000__0046FAE0(s32, s32, s32) __asm__("func_003E6000");
extern "C" s32 func_0058BA2C__0046FAE0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0046FAE0(s32 param_1,void *param_2) {
  u32 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  float afStack_20 [4];
  
  iVar2 = D_005E2710__0046FAE0;
  afStack_20[0] = 0.0;
  iVar4 = *(int *)((int)param_2 + 0x104) + -0xc;
  *(int *)((int)param_2 + 0x104) = iVar4;
  pvVar3 = func_003E6000__0046FAE0((s32)*(int *)(iVar2 + 0x1c4),(s32)iVar4,0);
  if (pvVar3 != (void *)0x0) {
    afStack_20[0] = (float)*(int *)((int)pvVar3 + 0xd0);
  }
  func_0058BA2C__0046FAE0(*(u32 *)((int)param_2 + 0x104),(s32)afStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FB58(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code_0046FB74(...);
extern "C" int D_005E2710__0046FB74 __asm__("D_005E2710");
extern "C" s32 * func_003E635C__0046FB74(s32, s32) __asm__("func_003E635C");
extern "C" s32 func_0058BA2C__0046FB74(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0046FB74(s32 param_1,void *param_2) {
  u32 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  float afStack_20 [4];
  
  iVar2 = D_005E2710__0046FB74;
  afStack_20[0] = 0.0;
  iVar4 = *(int *)((int)param_2 + 0x104) + -0xc;
  *(int *)((int)param_2 + 0x104) = iVar4;
  pvVar3 = func_003E635C__0046FB74((s32)*(int *)(iVar2 + 0x1c4),(s32)iVar4);
  if (pvVar3 != (void *)0x0) {
    afStack_20[0] = (float)*(int *)((int)pvVar3 + 0xd0);
  }
  func_0058BA2C__0046FB74(*(u32 *)((int)param_2 + 0x104),(s32)afStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FBE8(void) {
    func_0041C22C();
}

struct V3_46FC04 { f32 x, y, z; V3_46FC04() {} V3_46FC04(const V3_46FC04 &o) : x(o.x), y(o.y), z(o.z) {} V3_46FC04 &operator=(const V3_46FC04 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern "C" void func_0058BA2C__0046FC04(void *, void *, s32) __asm__("func_0058BA2C");
V3_46FC04 func_003E68FC__0046FC04(s32, char *) __asm__("func_003E68FC");
struct G_46FC04 { char pad[0x1C4]; s32 x; };
extern "C" G_46FC04 *D_005E2710__0046FC04 __asm__("D_005E2710");
struct VM_46FC04 { char pad[0x104]; char *sp; };

extern "C" s32 func_0046FC04(void *arg0, VM_46FC04 *vm) {
    V3_46FC04 v;
    vm->sp -= 0xC;
    v = func_003E68FC__0046FC04(D_005E2710__0046FC04->x, vm->sp);
    func_0058BA2C__0046FC04(vm->sp, &v, 0xC);
    vm->sp += 0xC;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FC7C(void) {
    func_0041C22C();
}

struct Unk0046FC98_0;
struct Unk0046FC98_0 {
    char pad0[0x104];
    int f104;
};

extern "C" int func_0046FC98(int, Unk0046FC98_0* a5) {
    a5->f104 = (a5->f104 + -4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FCAC(void) {
    func_0041C22C();
}

struct Unk0046FCC8_0;
struct Unk0046FCC8_0 {
    char pad0[0x104];
    int f104;
};

extern "C" int func_0046FCC8(int, Unk0046FCC8_0* a5) {
    a5->f104 = (a5->f104 + -32);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FCDC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* 2026-12-15: func_0059FD28 takes the float itself (was its bits as an int) */
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
typedef void code_0046FCF8(...);
extern "C" int D_005E2710__0046FCF8 __asm__("D_005E2710");
extern "C" u32 D_00698F88__0046FCF8 __asm__("D_00698F88");
extern "C" s32 * func_003E6000__0046FCF8(void *, void *, void *) __asm__("func_003E6000");
extern "C" s32 func_00439DC4__0046FCF8(void *, s32, s32, void *, s32, s32, s32, f32) __asm__("func_00439DC4");
extern "C" s32 func_0058BA2C__0046FCF8(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0059FD28__0046FCF8(f32) __asm__("func_0059FD28");

extern "C" u8 D_00698F98__0046FCF8 __asm__("D_00698F98");
extern "C" u8 D_00608EC8__0046FCF8 __asm__("D_00608EC8");
extern "C" s32 func_0046FCF8(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  void *pvVar3;
  u32 uVar4;
  s32 lVar5;
  void *pvVar6;
  u32 auStack_30 [4];
  
  iVar2 = D_005E2710__0046FCF8;
  iVar1 = *(int *)((int)param_2 + 0x104);
  auStack_30[0] = 0;
  pvVar6 = (void *)(iVar1 + -0x14);
  *(void **)((int)param_2 + 0x104) = pvVar6;
  pvVar3 = func_003E6000__0046FCF8(*(void **)(iVar2 + 0x1c4),pvVar6,(void *)0x0);
  uVar4 = func_0059FD28__0046FCF8(*(f32 *)(iVar1 + -4));
  lVar5 = func_00439DC4__0046FCF8(pvVar6,(s32)(int)pvVar3,uVar4 | 0x40000,&D_00698F88__0046FCF8,((s32)&D_00698F98__0046FCF8),0,((s32)&D_00608EC8__0046FCF8),
                        *(float *)(iVar1 + -8));
  if (lVar5 != 0) {
    *(float *)&auStack_30[0] = 1.0f;
  }
  func_0058BA2C__0046FCF8(*(u32 *)((int)param_2 + 0x104),auStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0046FCF8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FDC4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00439C14__0046FDE0(...) __asm__("func_00439C14");
extern "C" void func_0058BA2C__0046FDE0(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 func_0059FD28__0046FDE0(f32) __asm__("func_0059FD28");
extern "C" s32 D_00608EC8__0046FDE0 __asm__("D_00608EC8");
extern "C" M2C_UNK D_00698C30__0046FDE0 __asm__("D_00698C30");
extern "C" M2C_UNK D_00698C50__0046FDE0 __asm__("D_00698C50");
extern "C" M2C_UNK D_00698F88__0046FDE0 __asm__("D_00698F88");
extern "C" M2C_UNK D_00698F98__0046FDE0 __asm__("D_00698F98");

extern "C" s32 func_0046FDE0(s32 arg0, void *arg1) {
    f32 sp10[4];
    f32 temp_f1;
    s32 temp_2;
    void *temp_18;
    void *temp_19;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_19 = temp_18 - 0x1C;
    M2C_FIELD(arg1, void **, 0x104) = temp_19;
    M2C_FIELD(&D_00698F88__0046FDE0, f32 *, 0) = (f32) M2C_FIELD(&D_00698C50__0046FDE0, f32 *, 0);
    M2C_FIELD(&D_00698F98__0046FDE0, f32 *, 0) = (f32) M2C_FIELD(&D_00698C30__0046FDE0, f32 *, 0);
    M2C_FIELD(&D_00698F88__0046FDE0, f32 *, 4) = (f32) M2C_FIELD(&D_00698C50__0046FDE0, f32 *, 4);
    M2C_FIELD(&D_00698F88__0046FDE0, f32 *, 8) = (f32) M2C_FIELD(&D_00698C50__0046FDE0, f32 *, 8);
    M2C_FIELD(&D_00698F98__0046FDE0, f32 *, 4) = (f32) M2C_FIELD(&D_00698C30__0046FDE0, f32 *, 4);
    M2C_FIELD(&D_00698F98__0046FDE0, f32 *, 8) = (f32) M2C_FIELD(&D_00698C30__0046FDE0, f32 *, 8);
    D_00608EC8__0046FDE0 = 0;
    sp10[0] = 0.0f;
    temp_2 = func_00439C14__0046FDE0(temp_19, temp_18 - 0x10, 0, (void *) (func_0059FD28__0046FDE0(M2C_FIELD(temp_19, f32 *, 0x18)) | 0x40000), &D_00698F88__0046FDE0, &D_00698F98__0046FDE0, NULL, &D_00608EC8__0046FDE0, 0);
    temp_f1 = (f32) temp_2;
    sp10[0] = temp_f1;
    if (temp_2 < 0) {
        sp10[0] = temp_f1 + 4294967296.0f;
    }
    func_0058BA2C__0046FDE0(M2C_FIELD(arg1, void **, 0x104), sp10, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0046FDE0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FF10(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct V3_46FF2C { f32 x, y, z; V3_46FF2C(const V3_46FF2C &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" void func_0058BA2C__0046FF2C(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" V3_46FF2C D_00698F88__0046FF2C __asm__("D_00698F88");
struct VM_46FF2C { char pad[0x104]; char *sp; };

extern "C" s32 func_0046FF2C(void *arg0, VM_46FF2C *vm) {
    V3_46FF2C v(D_00698F88__0046FF2C);
    func_0058BA2C__0046FF2C(vm->sp, &v, 0xC);
    vm->sp += 0xC;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0046FF2C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0046FF8C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: script VM, push a vec3 (12 bytes); the callee also reads $a3, which the game leaves as its own 4th argument */
extern "C" f32 D_00698F98__0046FFA8[3] __asm__("D_00698F98");
extern "C" void func_0058BA2C__0046FFA8(u32, void *, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0046FFA8(s32 arg0, u8 *vm, s32 arg2, s32 arg3) {
    f32 v[3];
    v[0] = D_00698F98__0046FFA8[0];
    v[1] = D_00698F98__0046FFA8[1];
    v[2] = D_00698F98__0046FFA8[2];
    func_0058BA2C__0046FFA8(*(u32 *)(vm + 0x104), v, 12, arg3);
    *(u32 *)(vm + 0x104) += 12;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0046FFA8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470008(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003AB3A4__00470024(s32, f32) __asm__("func_003AB3A4");
extern "C" s32 D_005E2710__00470024 __asm__("D_005E2710");
extern "C" s32 func_00470024(s32, void *arg1)
{
  f32 temp_f12;
  void *temp_3;
  temp_3 = *((void **) (((s8 *) arg1) + 0x104));
  *((void **) (((s8 *) arg1) + 0x104)) = (void *) (temp_3 - 4);
  temp_f12 = *((f32 *) (((s8 *) temp_3) + (-4)));
  if (!(temp_f12 <= 0.0f))
  {
    func_003AB3A4__00470024(D_005E2710__00470024 + 0x1A4, temp_f12);
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470070(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0047008C(...);
extern "C" int D_005E2710__0047008C __asm__("D_005E2710");
extern "C" float D_00671FB0__0047008C __asm__("D_00671FB0");
extern "C" void func_003AB3A4__0047008C(void *, f32) __asm__("func_003AB3A4");
extern "C" f32 func_00421BD0__0047008C() __asm__("func_00421BD0");

extern "C" u32 func_0047008C(s32 param_1,int param_2,s32 param_3) {
  float *pfVar1;
  u32 uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float (&afStack_2c)[3] = *(float (*)[3])(_frame + 0x4);
  
  pfVar3 = &fStack_30;
  pfVar1 = *(float **)(param_2 + 0x104);
  *(float **)(param_2 + 0x104) = pfVar1 + -2;
  if (param_3 == 0) {
    if (pfVar1[-1] == 0.0f) {
      func_003AB3A4__0047008C((void *)(D_005E2710__0047008C + 0x1a4),pfVar1[-2]);
      uVar2 = 1;
    }
    else {
      *pfVar1 = 0.0f;
      uVar2 = 0;
      pfVar1[1] = *(float *)(D_005E2710__0047008C + 0x1a4);
    }
  }
  else {
    fVar5 = func_00421BD0__0047008C();
    afStack_2c[0] = D_00671FB0__0047008C;
    fVar4 = *pfVar1;
    *pfVar1 = fVar4 + fVar5;
    fStack_30 = EE_DIV((fVar4 + fVar5), pfVar1[-1]);
    if (afStack_2c[0] < fStack_30) {
      pfVar3 = afStack_2c;
    }
    fStack_30 = *pfVar3;
    func_003AB3A4__0047008C((void *)(D_005E2710__0047008C + 0x1a4),(pfVar1[-2] - pfVar1[1]) * fStack_30 + pfVar1[1]);
    uVar2 = 1;
    if (*pfVar1 < pfVar1[-1]) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0047008C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004701A0(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0038D814__004701BC(s32, s32, M2C_UNK) __asm__("func_0038D814");
extern "C" s32 D_00609160__004701BC __asm__("D_00609160");
extern "C" s32 func_004701BC(s32, void *arg1)
{
  s32 htmp_0;
  s32 temp_4;
  void *temp_6;
  htmp_0 = D_00609160__004701BC;
  temp_6 = *((void **) (((s8 *) arg1) + 0x104));
  *((void **) (((s8 *) arg1) + 0x104)) = (void *) (temp_6 - 4);
  if (htmp_0 == 0)
  {
    temp_4 = *((s32 *) (((s8 *) temp_6) + (-4)));
    func_0038D814__004701BC(temp_4, temp_4, 0);
    return 1;
  }
  return 0;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470204(void) {
    func_0041C22C();
}

extern "C" void func_003B2608__00470220(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_003EC218__00470220(s32, void *, f32) __asm__("func_003EC218");
extern "C" void *D_00608314__00470220 __asm__("D_00608314");

extern "C" s32 func_00470220(s32, void *arg1) {
    s64 sp[4];
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    func_003B2608__00470220(sp, M2C_FIELD(temp_2, s32 *, -8), 0x33);
    func_003EC218__00470220(M2C_FIELD(D_00608314__00470220, s32 *, 0x138), sp, M2C_FIELD(temp_16, f32 *, 4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470274(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B2608__00470290(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003EC23C__00470290(s32, s32, s32, s32) __asm__("func_003EC23C");
extern "C" M2C_UNK func_0058BA2C__00470290(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_00608314__00470290 __asm__("D_00608314");

extern "C" s32 func_00470290(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20[4];
    void *temp_3;

    sp20[0] = 0;
    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_003B2608__00470290(sp, M2C_FIELD(temp_3, s32 *, -4), 0x33);
    func_003EC23C__00470290(M2C_FIELD(D_00608314__00470290, s32 *, 0x138), (s32) sp, (s32) sp20, 1);
    func_0058BA2C__00470290(M2C_FIELD(arg1, void **, 0x104), sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00470290);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470318(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_004141F0__00470334(void *, M2C_UNK *, f32) __asm__("func_004141F0");
extern "C" M2C_UNK func_0058BA2C__00470334(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00470334(s32 arg0, void *arg1) {
    s32 sp[1];
    M2C_UNK sp4;
    f32 sp8;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_004141F0__00470334(sp, &sp4, M2C_FIELD(temp_3, f32 *, -4));
    sp8 = (*(f32 *)((u8 *)sp + 0x0));
    func_0058BA2C__00470334(M2C_FIELD(arg1, void **, 0x104), &sp8, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470398(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_004141F0__004703B4(void *, f32 *, f32) __asm__("func_004141F0");
extern "C" M2C_UNK func_0058BA2C__004703B4(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_004703B4(s32 arg0, void *arg1) {
    s32 sp[1];
    f32 sp4;
    f32 sp8;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_004141F0__004703B4(sp, &sp4, M2C_FIELD(temp_3, f32 *, -4));
    sp8 = sp4;
    func_0058BA2C__004703B4(M2C_FIELD(arg1, void **, 0x104), &sp8, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470418(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00470434(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00470434(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = (f32) (s32) M2C_FIELD(temp_3, f32 *, -4);
    func_0058BA2C__00470434(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470494(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_004326D8__004704B0(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_00432748__004704B0(s32, void *) __asm__("func_00432748");
extern "C" s32 func_00457AB0__004704B0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004704B0(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0058BA2C__004704B0(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_00608940__004704B0 __asm__("D_00608940");

extern "C" s32 func_004704B0(s32 arg0, void *arg1) {
    s64 sp[2];
    f32 sp10;
    f32 temp_f1;
    s32 temp_16;
    s32 temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_16 = D_00608940__004704B0;
    func_00457AB0__004704B0((s32) sp, M2C_FIELD(temp_3, s32 *, -4), -1);
    temp_2 = func_004326D8__004704B0(temp_16, func_00432748__004704B0(temp_16, sp));
    temp_f1 = (f32) temp_2;
    sp10 = temp_f1;
    if (temp_2 < 0) {
        sp10 = temp_f1 + 4294967296.0f;
    }
    func_00457DD0__004704B0((s32) sp, 2);
    func_0058BA2C__004704B0(M2C_FIELD(arg1, void **, 0x104), &sp10, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470564(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_004326F8__00470580(s32, s32) __asm__("func_004326F8");
extern "C" s32 func_004327C8__00470580(s32, void *) __asm__("func_004327C8");
extern "C" s32 func_00457AB0__00470580(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00470580(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK func_0058BA2C__00470580(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_00608940__00470580 __asm__("D_00608940");

extern "C" s32 func_00470580(s32 arg0, void *arg1) {
    s64 sp[2];
    f32 sp10;
    s32 temp_16;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_16 = D_00608940__00470580;
    func_00457AB0__00470580((s32) sp, M2C_FIELD(temp_3, s32 *, -4), -1);
    sp10 = (f32) func_004326F8__00470580(temp_16, func_004327C8__00470580(temp_16, sp));
    func_00457DD0__00470580((s32) sp, 2);
    func_0058BA2C__00470580(M2C_FIELD(arg1, void **, 0x104), &sp10, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047061C(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" u32 D_00608ECC;
extern "C" s32 func_0011113C__00470638(s32) __asm__("func_0011113C");
extern "C" s32 * func_00136BFC__00470638(void *, s32) __asm__("func_00136BFC");
extern "C" s32 func_003C7EA0__00470638(s32) __asm__("func_003C7EA0");
extern "C" void func_0041D9C0__00470638(void *, s32, s32) __asm__("func_0041D9C0");

extern "C" u32 func_00470638(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -4;
  lVar2 = func_0011113C__00470638(*(u32 *)(iVar1 + -4));
  if (lVar2 == 0) {
    uVar3 = func_003C7EA0__00470638(0x80);
    uVar3 = func_00136BFC__00470638(uVar3,*(u32 *)(iVar1 + -4));
    func_0041D9C0__00470638(**(u32 **)(param_2 + 0x108),D_00608ECC,uVar3);
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004706AC(void) {
    func_0041C22C();
}

extern "C" s32 func_0011113C__004706C8(s32) __asm__("func_0011113C");
extern "C" M2C_UNK func_00138A9C__004706C8(s32, void *, M2C_UNK, f32) __asm__("func_00138A9C");
extern "C" M2C_UNK func_003B2608__004706C8(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" s32 func_004706C8(s32, void *arg1) {
    s64 sp[4];
    s32 temp_2_2;
    void *temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_2 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2_2 = func_0011113C__004706C8(M2C_FIELD(temp_2, s32 *, -0xC));
    if (temp_2_2 != 0) {
        func_003B2608__004706C8(sp, M2C_FIELD(temp_16, s32 *, 4), 0x33);
        func_00138A9C__004706C8(temp_2_2, sp, 0, M2C_FIELD(temp_16, f32 *, 8));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470730(void) {
    func_0041C22C();
}

extern "C" s32 D_005DED14__0047074C __asm__("D_005DED14");

extern "C" s32 func_0047074C(s32, void *arg1) {
    s32 temp_f1;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_f1 = (s32) M2C_FIELD(temp_3, f32 *, -4);
    D_005DED14__0047074C = temp_f1;
    if (temp_f1 < 0) {
        D_005DED14__0047074C = 0;
    }
    if (D_005DED14__0047074C >= 9) {
        D_005DED14__0047074C = 8;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470794(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 132/132 seeds, cover 0.91 */
extern "C" s32 D_005DED14__004707B0 __asm__("D_005DED14");
extern "C" s32 func_0058E6C8__004707B0(void) __asm__("func_0058E6C8");

extern "C" s32 func_004707B0(void) {
    s32 r = func_0058E6C8__004707B0() % 8;
    D_005DED14__004707B0 = r;
    if (r < 0) D_005DED14__004707B0 = 0;
    if (D_005DED14__004707B0 >= 9) D_005DED14__004707B0 = 8;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004707B0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470808(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 D_005E2984__00470824 __asm__("D_005E2984");
extern "C" s32 func_00470824(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    D_005E2984__00470824 = p[-1] != 0.0f;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047085C(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_004435BC(s32);
extern "C" s32 func_0059FD28(f32);

extern "C" s32 func_00470878(s32, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_004435BC(func_0059FD28(M2C_FIELD(temp_3, f32 *, -4)));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004708AC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__004708C8(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_00608314__004708C8 __asm__("D_00608314");

extern "C" s32 func_004708C8(s32 arg0, void *arg1) {
    s64 sp[2];
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(D_00608314__004708C8, f32 *, 0x7C);
    func_0058BA2C__004708C8(M2C_FIELD(arg1, s32 *, 0x104), sp, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470918(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003A935C__00470934(void *, void *, s32, s32) __asm__("func_003A935C");
extern "C" void func_003E5724__00470934(void *) __asm__("func_003E5724");
extern "C" void *D_005E2710__00470934 __asm__("D_005E2710");

struct func_00470934_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_00470934_V2B { char pad[336]; };
struct func_00470934_V2 : func_00470934_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void f(); };
extern "C" s32 func_00470934(s32 arg0, void *arg1) {
    void **temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5_2;

    temp_2 = M2C_FIELD(arg1, void **, 0x104) - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    func_003A935C__00470934(D_005E2710__00470934, temp_2, 0, (M2C_FIELD(temp_2, f32 *, 0xC) != 0.0f));
    func_003E5724__00470934(M2C_FIELD(D_005E2710__00470934, void **, 0x1C4));
    temp_5 = M2C_FIELD(D_005E2710__00470934, void ***, 0x1C8);
    temp_3 = *temp_5;
    temp_5_2 = M2C_FIELD(((func_00470934_V1 *)temp_5)->f(), void **, 0x44);
    if (temp_5_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x150);
        ((func_00470934_V2 *)temp_5_2)->f();
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004709D8(void) {
    func_0041C22C();
}

struct X_004709F4 { char pad[0x70]; s32 h; };
struct G_004709F4 { char pad[0x1C4]; s32 tbl; };
extern "C" void func_0058BA2C__004709F4(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_004709F4 { char pad[0x104]; char *sp; };
extern "C" G_004709F4 *D_005E2710__004709F4 __asm__("D_005E2710");
extern "C" X_004709F4 *func_003E6880__004709F4(s32, s32) __asm__("func_003E6880");
extern "C" s32 func_003DCB2C__004709F4(s32, void *) __asm__("func_003DCB2C");
extern "C" s32 func_004709F4(void *self, VM_004709F4 *vm) {
    G_004709F4 *g = D_005E2710__004709F4;
    vm->sp -= 16;
    char *a = vm->sp;
    f32 r = 0.0f;
    X_004709F4 *x = func_003E6880__004709F4(g->tbl, (s32)*(f32 *)(a + 12));
    if (x && func_003DCB2C__004709F4(x->h, a)) r = 1.0f;
    func_0058BA2C__004709F4(vm->sp, &r, 4);
    vm->sp += 4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470A90(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" u32 D_005E0660;
extern "C" u32 D_005E2940;
extern "C" u32 D_005E2944;
extern "C" s32 func_0058BF5C__00470AAC(s32, s32) __asm__("func_0058BF5C");

extern "C" u8 D_0066B020;
extern "C" u8 D_0066B038;
extern "C" u8 D_0066B050;
extern "C" u8 D_0066B070;
extern "C" u8 D_0066B090;
extern "C" u32 func_00470AAC(s64 param_1,int param_2) {
  int iVar1;
  s64 lVar2;
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -8;
  lVar2 = func_0058BF5C__00470AAC(*(u32 *)(iVar1 + -8),((s32)&D_0066B020));
  if (lVar2 == 0) {
    D_005E0660 = 1;
  }
  else {
    lVar2 = func_0058BF5C__00470AAC(*(u32 *)(iVar1 + -8),((s32)&D_0066B038));
    if (lVar2 == 0) {
      D_005E0660 = 0;
    }
    else {
      lVar2 = func_0058BF5C__00470AAC(*(u32 *)(iVar1 + -8),((s32)&D_0066B050));
      if (lVar2 == 0) {
        D_005E2940 = 0;
      }
      else {
        lVar2 = func_0058BF5C__00470AAC(*(u32 *)(iVar1 + -8),((s32)&D_0066B070));
        if (lVar2 == 0) {
          D_005E2940 = 1;
        }
        else {
          lVar2 = func_0058BF5C__00470AAC(*(u32 *)(iVar1 + -8),((s32)&D_0066B090));
          if (lVar2 == 0) {
            D_005E2944 = 1;
          }
        }
      }
    }
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470B88(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" void func_0045F1A8__00470BA4(void *, s32, s32) __asm__("func_0045F1A8");
extern "C" s32 func_0058BA2C__00470BA4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00470BA4(s32 param_1,int param_2) {
  int iVar1;
  u32 auStack_20 [4];
  
  auStack_20[0] = 0;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -4;
  func_0045F1A8__00470BA4(*(u32 *)(*(int *)(**(int **)(param_2 + 0x108) + 0x20) + 0x30),
                *(u32 *)(iVar1 + -4),auStack_20);
  func_0058BA2C__00470BA4(*(u32 *)(param_2 + 0x104),auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470C10(void) {
    func_0041C22C();
}

struct Node_00470C2C { char pad[8]; Node_00470C2C *next; char p2[0x44]; s32 x50; };
extern "C" Node_00470C2C *func_0033D2E8__00470C2C(Node_00470C2C *) __asm__("func_0033D2E8");
struct It_00470C2C { Node_00470C2C *n; It_00470C2C(Node_00470C2C *p) : n(p) {} bool operator!=(const It_00470C2C &o) const { return n != o.n; } It_00470C2C &operator++() { n = func_0033D2E8__00470C2C(n); return *this; } Node_00470C2C *operator*() const { return n; } };
struct List_00470C2C { s32 x; Node_00470C2C *h; It_00470C2C begin() { return It_00470C2C(h->next); } It_00470C2C end() { return It_00470C2C(h); } };
extern "C" List_00470C2C *func_00421D10__00470C2C() __asm__("func_00421D10");
extern "C" void func_0045F1A8__00470C2C(s32, s32, s32 *) __asm__("func_0045F1A8");
extern "C" void func_0058BA2C__00470C2C(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" s32 func_00470C2C(void *arg0, void *arg1) {
    s32 r = 0;
    s32 *a = (s32 *)(M2C_FIELD(arg1, char **, 0x104) - 4);
    M2C_FIELD(arg1, s32 **, 0x104) = a;
    List_00470C2C *l = func_00421D10__00470C2C();
    for (It_00470C2C i = l->begin(), e = l->end(); i != e; ++i)
        func_0045F1A8__00470C2C((*i)->x50, *a, &r);
    func_0058BA2C__00470C2C(M2C_FIELD(arg1, void **, 0x104), &r, 4);
    M2C_FIELD(arg1, char **, 0x104) += 4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470CD0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003E6630__00470CEC(void *, void *) __asm__("func_003E6630");
extern "C" M2C_UNK func_0058BA2C__00470CEC(void *, f32 *, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C1C0__00470CEC(f32 *, void **) __asm__("func_0058C1C0");
extern "C" void *D_005E2710__00470CEC __asm__("D_005E2710");

extern "C" s32 func_00470CEC(s32 arg0, void *arg1) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s64 (&sp)[3] = *(s64 (*)[3])(_sm2f + 0x0);
    s64 &sp18 = *(s64 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 *temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_4;
    s64 *var_3;
    void **temp_5;
    void *temp_19;

    temp_5 = M2C_FIELD(arg1, void ***, 0x108);
    temp_19 = M2C_FIELD(D_005E2710__00470CEC, void **, 0x1C4);
    sp20 = 0.0f;
    temp_17 = M2C_FIELD(M2C_FIELD(*temp_5, void **, 0x20), f32 **, 0x30);
    temp_2 = func_0058C1C0__00470CEC(temp_17, temp_5);
    var_4 = 3;
    var_3 = &sp18;
    do {
        *var_3 = 0;
        var_4 -= 1;
        var_3 -= 1;
    } while (var_4 >= 0);
    func_0058BA2C__00470CEC(sp, temp_17, temp_2);
    temp_2_2 = func_003E6630__00470CEC(temp_19, sp);
    if (temp_2_2 != 0) {
        sp20 = (f32) M2C_FIELD(temp_2_2, s32 *, 0xD0);
    }
    func_0058BA2C__00470CEC(M2C_FIELD(arg1, void **, 0x104), &sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00470CEC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470DD0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00470DEC(...);
extern "C" int D_005E2710__00470DEC __asm__("D_005E2710");
extern "C" u32 D_00671FBC__00470DEC __asm__("D_00671FBC");
extern "C" s32 func_003E6880__00470DEC(s32, s32) __asm__("func_003E6880");
extern "C" s32 func_0058BA2C__00470DEC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00470DEC(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  s32 lVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar3 = D_005E2710__00470DEC;
  iVar1 = *(int *)(param_2 + 0x104);
  auStack_30[0] = 0;
  *(int *)(param_2 + 0x104) = iVar1 + -4;
  lVar4 = func_003E6880__00470DEC(*(u32 *)(iVar3 + 0x1c4),(int)*(float *)(iVar1 + -4));
  if (lVar4 == 0) {
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  else {
    if ((*(u16 *)((int)lVar4 + 0x60) >> 7 & 1) == 0) {
      auStack_30[0] = 0;
    }
    else {
      auStack_30[0] = D_00671FBC__00470DEC;
    }
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__00470DEC(uVar2,auStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00470DEC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470E94(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003FF1A4__00470EB0(void *, s32) __asm__("func_003FF1A4");
extern "C" void *D_005E2710__00470EB0 __asm__("D_005E2710");

extern "C" s32 func_00470EB0(s32 arg0, void *arg1) {
    void *temp_6;

    temp_6 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    func_003FF1A4__00470EB0(*M2C_SFIELD(D_005E2710__00470EB0, void ***, 0x174), M2C_FIELD(temp_6, s32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470EEC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003FF25C(s32, s32 *);
extern "C" void *D_005E2710;

extern "C" s32 func_00470F08(void) {
    s32 *temp_5;

    temp_5 = M2C_FIELD(D_005E2710, s32 **, 0x174);
    func_003FF25C(*temp_5, temp_5);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00470F34(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_005E2710__00470F50 __asm__("D_005E2710");

extern "C" s32 func_00470F50(s32 arg0, void *arg1) {
    s32 var_6;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    var_6 = 1;
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_3_2 = M2C_FIELD(D_005E2710__00470F50, void **, 0x174);
    if (M2C_FIELD(temp_3, f32 *, -4) == 0.0f) {
        var_6 = 0;
    }
    if (var_6 != 0) {
        M2C_FIELD(temp_3_2, s8 *, 4) = 1;
    } else {
        M2C_FIELD(temp_3_2, s8 *, 4) = 0;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00470F50);
#endif

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00470FA0(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00470FBC(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00470FD8(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00470FF4(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00471010(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0047102C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00471048(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00471064(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_00471080(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0047109C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004710B8(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004710D4(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004710F0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0047110C(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0047110C(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, s32 *, 0) = M2C_FIELD(temp_3, s32 *, -4);
    func_0058BA2C__0047110C(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047115C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00471178(...);
extern "C" u32 D_00671FC0;
extern "C" s32 func_0040FDC8__00471178(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__00471178(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00471178(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  int *piVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FDC8__00471178(pvVar3);
  if (lVar2 == 0) {
    auStack_30[0] = 0;
  }
  else {
    piVar4 = (int *)lVar2;
    lVar2 = (**(code_00471178 **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar2 == 0) {
      auStack_30[0] = 0;
    }
    else {
      iVar1 = (**(code_00471178 **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      if ((*(u32 *)(iVar1 + 0x18) & 0x800000) == 0) {
        auStack_30[0] = 0;
      }
      else {
        auStack_30[0] = D_00671FC0;
      }
    }
  }
  func_0058BA2C__00471178(*(u32 *)((int)param_2 + 0x104),auStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00471178);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471234(void) {
    func_0041C22C();
}

struct VT_00471250 { char pad[0x208]; s16 d1; s16 i1; s32 (*f1)(void *); s16 d2; s16 i2; s32 (*f2)(void *); };
struct E_00471250 { VT_00471250 *vt; };
extern "C" void func_0058BA2C__00471250(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_00471250 { char pad[0x104]; char *sp; void push(s32 v) { func_0058BA2C__00471250(sp, &v, 4); sp += 4; } };
extern "C" E_00471250 *func_0040FDC8__00471250(char *) __asm__("func_0040FDC8");
extern "C" s32 func_001112B4__00471250(s32) __asm__("func_001112B4");
extern "C" s32 func_00471250(void *self, VM_00471250 *vm) {
    vm->sp -= 4;
    E_00471250 *e = func_0040FDC8__00471250(vm->sp);
    vm->push((e && e->vt->f1((char *)e + e->vt->d1)) ? func_001112B4__00471250(e->vt->f2((char *)e + e->vt->d2)) : 0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004712F8(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_001113F0__00471314(s32) __asm__("func_001113F0");
extern "C" void **func_0040FDC8__00471314(s32) __asm__("func_0040FDC8");

extern "C" s32 func_00471314(s32, void *arg1) {
    s32 temp_4;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FDC8__00471314(temp_4);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *temp_2;
            func_001113F0__00471314(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471388(void) {
    func_0041C22C();
}

extern "C" void **func_0040FDC8__004713A4(s32) __asm__("func_0040FDC8");
extern "C" M2C_UNK func_0058BA2C__004713A4(s32, void *, M2C_UNK) __asm__("func_0058BA2C");

struct func_004713A4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_004713A4_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_004713A4_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual s32 f(); };
struct func_004713A4_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_004713A4_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void * f(); };
extern "C" s32 func_004713A4(s32, void *arg1) {
    s64 sp[2];
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_4;
    s32 var_2;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FDC8__004713A4(temp_4);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (((func_004713A4_V1 *)temp_2)->f() != 0) {
            temp_3_2 = *temp_2;
            temp_2_2 = ((func_004713A4_V2 *)temp_2)->f();
            temp_3_3 = *temp_2_2;
            temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x21C);
            if (((func_004713A4_V3 *)temp_2_2)->f() == 0) {
                var_2 = 0;
            } else {
                temp_3_4 = *temp_2;
                temp_2_3 = ((func_004713A4_V4 *)temp_2)->f();
                temp_3_5 = *temp_2_3;
                temp_5_2 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x21C);
                var_2 = M2C_FIELD(((func_004713A4_V5 *)temp_2_3)->f(), s32 *, 0x38);
            }
        } else {
                var_2 = 0;
        }
    } else {
        var_2 = 0;
    }
    M2C_FIELD(sp, s32 *, 0) = var_2;
    func_0058BA2C__004713A4(M2C_FIELD(arg1, s32 *, 0x104), sp, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471484(void) {
    func_0041C22C();
}

extern "C" void **func_0040FCB8__004714A0(s32) __asm__("func_0040FCB8");
extern "C" void **func_0040FDC8__004714A0(s32) __asm__("func_0040FDC8");

extern "C" s32 func_004714A0(s32, void *arg1) {
    M2C_UNK (*temp_6)(void *, void **);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 temp_17;
    s32 temp_4;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;

    temp_17 = M2C_FIELD(arg1, s32 *, 0x104);
    temp_4 = temp_17 - 8;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FDC8__004714A0(temp_4);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_2_2 = func_0040FCB8__004714A0(temp_17 - 4);
            if (temp_2_2 == NULL) {
                goto block_7;
            }
            temp_3_2 = *temp_2_2;
            if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0xAC)((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0xA8)) != 0) {
                temp_2_3 = M2C_FIELD((*temp_2), void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD((*temp_2), s16 *, 0x210));
                temp_3_4 = *temp_2_3;
                temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, void **), 0x23C);
                temp_6((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x238), temp_2_2);
            } else {
block_7:
                temp_2_4 = M2C_FIELD(*temp_2, void **(**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(*temp_2, s16 *, 0x210));
                temp_3_5 = *temp_2_4;
                temp_6_2 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x23C);
                temp_6_2((void *)temp_2_4 + M2C_FIELD(temp_3_5, s16 *, 0x238), 0);
            }
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471588(void) {
    func_0041C22C();
}

struct B_4715A4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual s32 h(); };
struct A_4715A4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); virtual B_4715A4 *g(); };
extern "C" A_4715A4 *func_0040FDC8__004715A4(s32 *) __asm__("func_0040FDC8");
extern "C" void func_0058BA2C__004715A4(void *, void *, s32) __asm__("func_0058BA2C");
struct VM_4715A4 { char pad[0x104]; s32 *sp; };

extern "C" s32 func_004715A4(void *arg0, VM_4715A4 *vm) {
    f32 r;
    A_4715A4 *o;
    vm->sp--;
    o = func_0040FDC8__004715A4(vm->sp);
    if (o != NULL && o->f()) {
        r = o->g()->h();
    } else {
        r = 0.0f;
    }
    func_0058BA2C__004715A4(vm->sp, &r, 4);
    vm->sp++;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471658(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* 2026-12-15: func_0059FD28 takes the float itself (was its bits as an int) */
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00471674 {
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
extern "C" s32 func_0040FDC8__00471674(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__00471674(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0059FD28__00471674(f32) __asm__("func_0059FD28");

extern "C" s32 func_00471674(s32 param_1,void *param_2) {
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  s32 lVar6;
  s32 uVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar5 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar5 + -8);
  lVar6 = func_0040FDC8__00471674((void *)(iVar5 + -8));
  auStack_40[0] = 0;
  if (lVar6 != 0) {
    piVar4 = (int *)lVar6;
    lVar6 = (**(code_00471674 **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar6 == 0) {
      auStack_40[0] = 0;
    }
    else {
      auStack_40[0] = 0;
      if (0.0f <= *(float *)(iVar5 + -4)) {
        piVar2 = (int *)(**(code_00471674 **)(*piVar4 + 0x214))
                                  ((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
        iVar3 = (**(code_00471674 **)(*piVar2 + 0x26c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x268));
        if (*(float *)(iVar5 + -4) < (float)iVar3) {
          piVar4 = (int *)(**(code_00471674 **)(*piVar4 + 0x214))
                                    ((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
          iVar3 = *piVar4;
          sVar1 = *(short *)(iVar3 + 0x270);
          uVar7 = func_0059FD28__00471674(*(f32 *)(iVar5 + -4));
          iVar5 = (**(code_00471674 **)(iVar3 + 0x274))((int)piVar4 + (int)sVar1,uVar7);
          auStack_40[0] = *(u32 *)(*(int *)(iVar5 + 4) + 0x38);
        }
        else {
          auStack_40[0] = 0;
        }
      }
    }
  }
  func_0058BA2C__00471674(*(u32 *)((int)param_2 + 0x104),auStack_40,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00471674);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004717B4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_004717D0 {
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
extern "C" u32 D_00671FC4__004717D0 __asm__("D_00671FC4");
extern "C" s32 func_0040FDC8__004717D0(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__004717D0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004717D0(s32 param_1,void *param_2) {
  int *piVar1;
  s32 lVar2;
  void *pvVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FDC8__004717D0(pvVar3);
  if (lVar2 == 0) {
    auStack_30[0] = 0;
  }
  else {
    piVar1 = (int *)lVar2;
    lVar2 = (**(code_004717D0 **)(*piVar1 + 0x20c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x208));
    if (lVar2 == 0) {
      auStack_30[0] = 0;
    }
    else {
      piVar1 = (int *)(**(code_004717D0 **)(*piVar1 + 0x214))((int)piVar1 + (int)*(short *)(*piVar1 + 0x210))
      ;
      lVar2 = (**(code_004717D0 **)(*piVar1 + 0x284))((int)piVar1 + (int)*(short *)(*piVar1 + 0x280));
      if (lVar2 == 0) {
        auStack_30[0] = 0;
      }
      else {
        auStack_30[0] = D_00671FC4__004717D0;
      }
    }
  }
  func_0058BA2C__004717D0(*(u32 *)((int)param_2 + 0x104),auStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004717D0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471894(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 167/167 seeds, cover 1.00 */
/* ghidra */
struct code_004718B0 {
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
extern "C" u32 D_00671FC8__004718B0 __asm__("D_00671FC8");
extern "C" s32 func_0040FDC8__004718B0(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__004718B0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_004718B0(s32 param_1,int param_2) {
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  s32 lVar5;
  s32 lVar6;
  s32 uVar7;
  u32 uVar8;
  int *piVar9;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar2 = *(int *)(param_2 + 0x104);
  auStack_40[0] = 0;
  *(void **)(param_2 + 0x104) = (void *)(iVar2 + -8);
  lVar5 = func_0040FDC8__004718B0((void *)(iVar2 + -8));
  lVar6 = func_0040FDC8__004718B0((void *)(iVar2 + -4));
  if (lVar5 != 0) {
    piVar4 = (int *)lVar5;
    lVar5 = (**(code_004718B0 **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar5 == 0) {
      uVar8 = *(u32 *)(param_2 + 0x104);
      goto LAB_004719f8;
    }
    if (lVar6 == 0) {
      uVar8 = *(u32 *)(param_2 + 0x104);
      goto LAB_004719f8;
    }
    piVar9 = (int *)lVar6;
    lVar5 = (**(code_004718B0 **)(*piVar9 + 0x20c))((int)piVar9 + (int)*(short *)(*piVar9 + 0x208));
    if (lVar5 == 0) {
      uVar8 = *(u32 *)(param_2 + 0x104);
      goto LAB_004719f8;
    }
    if (*(int *)(iVar2 + -4) == *(int *)(iVar2 + -8)) {
      uVar8 = *(u32 *)(param_2 + 0x104);
      goto LAB_004719f8;
    }
    piVar3 = (int *)(**(code_004718B0 **)(*piVar9 + 0x214))((int)piVar9 + (int)*(short *)(*piVar9 + 0x210));
    lVar5 = (**(code_004718B0 **)(*piVar3 + 0x30c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x308));
    if (lVar5 == 0) {
      uVar8 = *(u32 *)(param_2 + 0x104);
      goto LAB_004719f8;
    }
    if ((piVar9[2] & 0x200U) != 0) {
      uVar8 = *(u32 *)(param_2 + 0x104);
      goto LAB_004719f8;
    }
    piVar4 = (int *)(**(code_004718B0 **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
    iVar2 = *piVar4;
    sVar1 = *(short *)(iVar2 + 0x2f8);
    uVar7 = (**(code_004718B0 **)(*piVar9 + 0x214))((int)piVar9 + (int)*(short *)(*piVar9 + 0x210));
    lVar5 = (**(code_004718B0 **)(iVar2 + 0x2fc))((int)piVar4 + (int)sVar1,uVar7);
    if (lVar5 == 0) {
      auStack_40[0] = 0;
    }
    else {
      auStack_40[0] = D_00671FC8__004718B0;
    }
  }
  uVar8 = *(u32 *)(param_2 + 0x104);
LAB_004719f8:
  func_0058BA2C__004718B0(uVar8,auStack_40,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004718B0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471A34(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.98 */
union fi_00471A50 { f32 f; s32 i; };
extern "C" s32 func_0040FCB8__00471A50(void *) __asm__("func_0040FCB8");
extern "C" u8 *func_0040FDC8__00471A50(void *) __asm__("func_0040FDC8");
extern "C" void func_0058BA2C__00471A50(void *, void *, s32, s32) __asm__("func_0058BA2C");
extern "C" f32 D_00671FCC__00471A50 __asm__("D_00671FCC");

extern "C" s32 func_00471A50(s32, u8 *vm, s32 parg2, s32 parg3) {
    u8 f[0x10] __attribute__((aligned(16)));
    fi_00471A50 &r = *(fi_00471A50 *)f;
    u8 *top = *(u8 **)(vm + 0x104);
    u8 *o, *p, *q, *vt;
    void *fn;
    s32 h;
    *(u8 **)(vm + 0x104) = top - 8;
    o = func_0040FDC8__00471A50(top - 8);
    h = func_0040FCB8__00471A50(top - 4);
    r.i = 0;
    if (h != 0 && o != 0) {
        vt = *(u8 **)o;
        if (((s32 (*)(u8 *))*(void **)(vt + 0x20C))(o + *(s16 *)(vt + 0x208)) != 0) {
            vt = *(u8 **)o;
            p = ((u8 *(*)(u8 *))*(void **)(vt + 0x214))(o + *(s16 *)(vt + 0x210));
            vt = *(u8 **)p;
            fn = *(void **)(vt + 0x374);
            q = ((u8 *(*)(u8 *, void *))fn)(p + *(s16 *)(vt + 0x370), fn);
            vt = *(u8 **)(q + 0x7C);
            fn = *(void **)(vt + 0x64);
            if (((s32 (*)(u8 *, s32, void *, f32))fn)(q + *(s16 *)(vt + 0x60), h, fn, 0.0f) != 0) {
                r.f = D_00671FCC__00471A50;
            }
        }
    }
    func_0058BA2C__00471A50(*(void **)(vm + 0x104), &r, 4, parg3);
    *(u8 **)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00471A50);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471B4C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_001095A0__00471B68(void *, void *, s32) __asm__("func_001095A0");
extern "C" s32 func_0040FDC8__00471B68(void *) __asm__("func_0040FDC8");
extern "C" s32 func_00471B68(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_17 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FDC8__00471B68(temp_4);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_001095A0__00471B68(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), temp_17 - 0xC, 0);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471BEC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00109660__00471C08(s32, s32, M2C_UNK) __asm__("func_00109660");
extern "C" s32 func_0040FCB8__00471C08(s32) __asm__("func_0040FCB8");
extern "C" void **func_0040FDC8__00471C08(s32) __asm__("func_0040FDC8");

extern "C" s32 func_00471C08(s32, void *arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104);
    temp_16 = temp_4 - 8;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_16;
    temp_2 = func_0040FCB8__00471C08(temp_4 - 4);
    if (!(temp_2 != 0)) {
        return 1;
    }
    temp_2_2 = func_0040FDC8__00471C08(temp_16);
    if (temp_2_2 != NULL) {
        temp_3 = *temp_2_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((char *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *temp_2_2;
            func_00109660__00471C08(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x214)((char *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), temp_2, 0);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471CA4(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_001096AC__00471CC0(s32) __asm__("func_001096AC");
extern "C" void **func_0040FDC8__00471CC0(s32) __asm__("func_0040FDC8");

extern "C" s32 func_00471CC0(s32, void *arg1) {
    s32 temp_4;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_4 = M2C_FIELD(arg1, s32 *, 0x104) - 4;
    M2C_FIELD(arg1, s32 *, 0x104) = temp_4;
    temp_2 = func_0040FDC8__00471CC0(temp_4);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *temp_2;
            func_001096AC__00471CC0(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x214)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471D34(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00104D80__00471D50(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_0040FDC8__00471D50(void *) __asm__("func_0040FDC8");
extern "C" s32 func_00471D50(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FDC8__00471D50(temp_4);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_00104D80__00471D50(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), 1);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471DC8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__00471DE4(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_0040FDC8__00471DE4(void *) __asm__("func_0040FDC8");
extern "C" s32 func_00471DE4(s32 arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_2;
    s32 var_18;
    s32 var_2;
    s32 var_6;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0x18;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FDC8__00471DE4(temp_17);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_f1 = M2C_FIELD(temp_17, f32 *, 0x14);
            var_2 = 1;
            if (!(fabsf(temp_f1 - 2.0f) < 0.01f)) {
                var_2 = 0;
            }
            var_18 = 2;
            if (var_2 == 0) {
                var_6 = 1;
                if (!(fabsf(temp_f1 - 1.0f) < 0.01f)) {
                    var_6 = 0;
                }
                var_18 = var_6;
            }
            temp_3_2 = *(s32 *)temp_2;
            func_001037B4__00471DE4(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), temp_17 + 4, var_18, 1, 0, M2C_FIELD(temp_17, f32 *, 0x10));
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00471DE4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471EE8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00471F04(...);
extern "C" u32 D_00671FDC;
extern "C" s32 func_00103540__00471F04(void *, void *) __asm__("func_00103540");
extern "C" s32 func_0040FDC8__00471F04(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__00471F04(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00471F04(s32 param_1,void *param_2) {
  s32 lVar1;
  void *pvVar2;
  int *piVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  pvVar2 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar2;
  lVar1 = func_0040FDC8__00471F04(pvVar2);
  if (lVar1 != 0) {
    piVar3 = (int *)lVar1;
    lVar1 = (**(code_00471F04 **)(*piVar3 + 0x20c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x208));
    if (lVar1 != 0) {
      pvVar2 = (void *)(**(code_00471F04 **)(*piVar3 + 0x214))
                                 ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
      lVar1 = func_00103540__00471F04(pvVar2,(void *)0x0);
      if (lVar1 == 0) {
        auStack_30[0] = 0;
        goto LAB_00471f8c;
      }
    }
  }
  auStack_30[0] = D_00671FDC;
LAB_00471f8c:
  func_0058BA2C__00471F04(*(u32 *)((int)param_2 + 0x104),auStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00471F04);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00471FC0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00104E0C__00471FDC(void *, s32) __asm__("func_00104E0C");
extern "C" s32 func_0040FDC8__00471FDC(void *) __asm__("func_0040FDC8");
extern "C" s32 func_00471FDC(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_17 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FDC8__00471FDC(temp_4);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_00104E0C__00471FDC(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), (s32) (temp_17 - 0xC));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047205C(void) {
    func_0041C22C();
}

extern "C" f32 func_00104244__00472078(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_0040FDC8__00472078(void *) __asm__("func_0040FDC8");
extern "C" void func_0058BA2C__00472078(void *, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00472078(s32 arg0, void *arg1) {
    f32 sp[4];
    s32 temp_2;
    void *temp_18;
    void *temp_3;
    void *temp_4;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = (char *)temp_18 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FDC8__00472078(temp_4);
    if (temp_2 != 0 && (temp_3 = *(void **)temp_2,
        M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0)) {
        temp_3 = *(void **)temp_2;
        sp[0] = func_00104244__00472078(M2C_FIELD(temp_3, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x210)), (char *)temp_18 - 0xC, 0);
    } else {
        sp[0] = 0.0f;
    }
    func_0058BA2C__00472078(M2C_FIELD(arg1, void **, 0x104), sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, char **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472128(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FDC8__00472144(void *) __asm__("func_0040FDC8");
extern "C" void func_00104808__00472144(s32, M2C_UNK, f32) __asm__("func_00104808");

extern "C" s32 func_00472144(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FDC8__00472144(temp_17);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_00104808__00472144(M2C_FIELD(temp_3_2, s32 (**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), 0, M2C_FIELD(temp_17, f32 *, 4));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004721CC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00105170__004721E8(void *, s32, f32) __asm__("func_00105170");
extern "C" s32 func_0040FDC8__004721E8(void *) __asm__("func_0040FDC8");
extern "C" s32 func_004721E8(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_18;
    void *temp_3;
    void *temp_3_2;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_17 = temp_18 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FDC8__004721E8(temp_17);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            func_00105170__004721E8(M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210)), (s32) (temp_18 - 0x10), M2C_FIELD(temp_17, f32 *, 0x10));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472278(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef s32 code_00472294(...);
extern "C" u32 D_00671FE0__00472294 __asm__("D_00671FE0");
extern "C" s32 func_00106CC4__00472294(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_003B2608__00472294(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_0040FDC8__00472294(void *) __asm__("func_0040FDC8");
extern "C" s32 * func_0058BA2C__00472294(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_00472294(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x20);
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0x10;
  lVar2 = func_0040FDC8__00472294(iVar1 + -0x10);
  if (lVar2 == 0) {
    auStack_50[0] = 0;
  }
  else {
    piVar4 = (int *)lVar2;
    lVar2 = (**(code_00472294 **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar2 != 0) {
      uVar3 = (**(code_00472294 **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      fVar6 = *(float *)(iVar1 + -8);
      fVar5 = *(float *)(iVar1 + -4);
      func_003B2608__00472294(auStack_70,*(u32 *)(iVar1 + -0xc),1);
      lVar2 = func_00106CC4__00472294(uVar3,auStack_70,(int)fVar6,(int)fVar5,0,0,0,0, 1);
      if (lVar2 != 0) {
        auStack_50[0] = D_00671FE0__00472294;
        goto LAB_00472378;
      }
    }
    auStack_50[0] = 0;
  }
LAB_00472378:
  func_0058BA2C__00472294(*(u32 *)(param_2 + 0x104),auStack_50,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00472294);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004723BC(void) {
    func_0041C22C();
}

extern "C" void **func_0040FDC8__004723D8(void *) __asm__("func_0040FDC8");

struct func_004723D8_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
extern "C" s32 func_004723D8(s32, void *arg1) {
    void **temp_2;
    void *temp_16;
    void *temp_2_2;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FDC8__004723D8(temp_16);
    if (temp_2 != NULL) {
        temp_2_2 = *temp_2;
        ((func_004723D8_V1 *)temp_2)->f((s32) M2C_FIELD(temp_16, f32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472438(void) {
    func_0041C22C();
}

struct VT_00472454 { char pad[0x468]; s16 d; s16 i; s32 (*f)(void *, s32); };
struct E_00472454 { VT_00472454 *vt; };
extern "C" void func_0058BA2C__00472454(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_00472454 { char pad[0x104]; char *sp; void push(f32 v) { func_0058BA2C__00472454(sp, &v, 4); sp += 4; } };
extern "C" E_00472454 *func_0040FDC8__00472454(char *) __asm__("func_0040FDC8");
extern "C" s32 func_00472454(void *self, VM_00472454 *vm) {
    vm->sp -= 8;
    char *a = vm->sp;
    E_00472454 *e = func_0040FDC8__00472454(a);
    vm->push(e ? (f32)e->vt->f((char *)e + e->vt->d, (s32)*(f32 *)(a + 4)) : 1.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004724F4(void) {
    func_0041C22C();
}

extern "C" void **func_0040FDC8__00472510(void *) __asm__("func_0040FDC8");
extern "C" void *func_00419D04__00472510(s32 *) __asm__("func_00419D04");

extern "C" s32 func_00472510(s32, void *arg1) {
    s64 sp[2];
    M2C_UNK (*temp_5)(void *, f32);
    void **temp_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FDC8__00472510(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x46C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x468), (s32) M2C_FIELD(temp_17, f32 *, 4)) == 0) {
            temp_3_2 = *temp_2;
            *(s32 *)sp = M2C_FIELD(temp_3_2, s32 (**)(void *, s32), 0x48C)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x488), (s32) M2C_FIELD(temp_17, f32 *, 4));
            temp_2_2 = func_00419D04__00472510((s32 *)sp);
            temp_3_3 = M2C_FIELD(temp_2_2, void **, 0x70);
            temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, f32), 0x44);
            temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x40), M2C_FIELD(temp_17, f32 *, 8));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004725C4(void) {
    func_0041C22C();
}

extern "C" void **func_0040FDC8__004725E0(void *) __asm__("func_0040FDC8");
extern "C" void *func_00419D04__004725E0(s32 *) __asm__("func_00419D04");

extern "C" s32 func_004725E0(s32, void *arg1) {
    s64 sp[2];
    M2C_UNK (*temp_5)(void *, f32);
    void **temp_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FDC8__004725E0(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x46C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x468), (s32) M2C_FIELD(temp_17, f32 *, 4)) == 0) {
            temp_3_2 = *temp_2;
            *(s32 *)sp = M2C_FIELD(temp_3_2, s32 (**)(void *, s32), 0x48C)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x488), (s32) M2C_FIELD(temp_17, f32 *, 4));
            temp_2_2 = func_00419D04__004725E0((s32 *)sp);
            temp_3_3 = M2C_FIELD(temp_2_2, void **, 0x70);
            temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, f32), 0x1C);
            temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x18), M2C_FIELD(temp_17, f32 *, 8));
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472694(void) {
    func_0041C22C();
}

extern "C" void **func_0040FDC8__004726B0(void *) __asm__("func_0040FDC8");
extern "C" void *func_00419D04__004726B0(s32 *) __asm__("func_00419D04");
extern "C" M2C_UNK func_0058BA2C__004726B0(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_004726B0(s32, void *arg1) {
    s32 sp[1];
    f32 sp4;
    f32 (*temp_5)(void *);
    void **temp_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    sp4 = 0.0f;
    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FDC8__004726B0(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x46C)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x468), (s32) M2C_FIELD(temp_17, f32 *, 4)) == 0) {
            temp_3_2 = *temp_2;
            *(s32 *)sp = M2C_FIELD(temp_3_2, s32 (**)(void *, s32), 0x48C)((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x488), (s32) M2C_FIELD(temp_17, f32 *, 4));
            temp_2_2 = func_00419D04__004726B0((s32 *)sp);
            temp_3_3 = M2C_FIELD(temp_2_2, void **, 0x70);
            temp_5 = M2C_FIELD(temp_3_3, f32 (**)(void *), 0x34);
            sp4 = temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x30));
        }
    }
    func_0058BA2C__004726B0(M2C_FIELD(arg1, void **, 0x104), &sp4, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472794(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0040FDC8__004727B0(void *) __asm__("func_0040FDC8");
extern "C" u32 func_004727B0(s32 param_1, int param_2) { char *p = *(char **)(param_2 + 0x104) - 4; *(char **)(param_2 + 0x104) = p; u32 *o = (u32 *)func_0040FDC8__004727B0(p); if (o) o[0x1a] &= ~0x4000000; return 1; }
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004727B0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004727F4(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0040FDC8__00472810(void *) __asm__("func_0040FDC8");
extern "C" s32 * func_0058BA2C__00472810(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_00472810(s32 param_1,int param_2) {
  s32 lVar1;
  void *pvVar2;
  u32 auStack_20 [4];
  
  pvVar2 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar2;
  lVar1 = func_0040FDC8__00472810(pvVar2);
  if ((lVar1 != 0) && ((*(u32 *)((int)lVar1 + 0x68) & 0x4000000) != 0)) {
    *(float *)&auStack_20[0] = 1.0f;
  }
  else {
    auStack_20[0] = 0;
  }
  func_0058BA2C__00472810(*(u32 *)(param_2 + 0x104),auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047288C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_004728A8 {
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
extern "C" u32 D_00671FEC__004728A8 __asm__("D_00671FEC");
extern "C" s32 func_0040FDC8__004728A8(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__004728A8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_004728A8(s32 param_1,int param_2) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  void *pvVar5;
  u32 uVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = 0;
  pvVar5 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar5;
  lVar4 = func_0040FDC8__004728A8(pvVar5);
  if (lVar4 == 0) {
    uVar6 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar2 = (int *)lVar4;
    lVar4 = (**(code_004728A8 **)(*piVar2 + 0x20c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x208));
    if (lVar4 == 0) {
      uVar6 = *(u32 *)(param_2 + 0x104);
    }
    else {
      piVar1 = (int *)(**(code_004728A8 **)(*piVar2 + 0x214))((int)piVar2 + (int)*(short *)(*piVar2 + 0x210))
      ;
      lVar4 = (**(code_004728A8 **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
      if (lVar4 == 0) {
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
      else {
        piVar2 = (int *)(**(code_004728A8 **)(*piVar2 + 0x214))
                                  ((int)piVar2 + (int)*(short *)(*piVar2 + 0x210));
        iVar3 = (**(code_004728A8 **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
        if (*(int *)(iVar3 + 0xc) == 0) {
          auStack_30[0] = 0;
        }
        else {
          auStack_30[0] = D_00671FEC__004728A8;
        }
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
    }
  }
  func_0058BA2C__004728A8(uVar6,auStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004728A8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004729B0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_004729CC(...);
extern "C" s32 func_00318010__004729CC(void *, void *) __asm__("func_00318010");
extern "C" s32 func_003180B4__004729CC(void *, void *) __asm__("func_003180B4");
extern "C" s32 func_0040FDC8__004729CC(void *) __asm__("func_0040FDC8");
extern "C" s32 func_00457AB0__004729CC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004729CC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058BA2C__004729CC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004729CC(s32 param_1,void *param_2) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  s32 lVar4;
  s32 lVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x10);
  
  lVar5 = (s32)(int)auStack_40;
  aiStack_30[0] = 0;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -8);
  lVar3 = func_0040FDC8__004729CC((void *)(iVar1 + -8));
  if (lVar3 != 0) {
    func_00457AB0__004729CC(lVar5,(s32)*(int *)(iVar1 + -4),-1);
    lVar4 = func_003180B4__004729CC((void *)lVar3,auStack_40);
    aiStack_30[0] = (int)lVar4;
    func_00457DD0__004729CC(lVar5,2);
    if (aiStack_30[0] != 0) {
      uVar2 = *(u32 *)((int)param_2 + 0x104);
      goto LAB_00472a6c;
    }
    func_00457AB0__004729CC(lVar5,(s32)*(int *)(iVar1 + -4),-1);
    lVar3 = func_00318010__004729CC((void *)lVar3,auStack_40);
    aiStack_30[0] = (int)lVar3;
    func_00457DD0__004729CC(lVar5,2);
  }
  uVar2 = *(u32 *)((int)param_2 + 0x104);
LAB_00472a6c:
  func_0058BA2C__004729CC(uVar2,aiStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004729CC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472AA0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00472ABC {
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
extern "C" u32 D_00671FF0__00472ABC __asm__("D_00671FF0");
extern "C" u32 * func_00121CD0__00472ABC(int, s32) __asm__("func_00121CD0");
extern "C" void func_00123528__00472ABC(s32, s32, s32) __asm__("func_00123528");
extern "C" void func_003B239C__00472ABC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00472ABC(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_0040FDC8__00472ABC(void *) __asm__("func_0040FDC8");
extern "C" s32 * func_0058BA2C__00472ABC(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_00472ABC(s32 param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  u32 uVar6;
  int iVar7;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x20);
  
  auStack_30[0] = 0;
  iVar1 = *(int *)(param_2 + 0x104);
  iVar7 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar7;
  lVar4 = func_0040FDC8__00472ABC(iVar7);
  if (lVar4 == 0) {
    uVar6 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar3 = (int *)lVar4;
    lVar4 = (**(code_00472ABC **)(*piVar3 + 0x20c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x208));
    if (lVar4 == 0) {
      uVar6 = *(u32 *)(param_2 + 0x104);
    }
    else {
      piVar2 = (int *)(**(code_00472ABC **)(*piVar3 + 0x214))((int)piVar3 + (int)*(short *)(*piVar3 + 0x210))
      ;
      lVar4 = (**(code_00472ABC **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
      if (lVar4 == 0) {
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
      else {
        uVar6 = *(u32 *)(iVar1 + -4);
        func_003B239C__00472ABC(auStack_50);
        func_003B2608__00472ABC(auStack_50,uVar6,0x2f);
        piVar2 = (int *)(**(code_00472ABC **)(*piVar3 + 0x214))
                                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
        uVar5 = (**(code_00472ABC **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
        lVar4 = func_00121CD0__00472ABC(uVar5,auStack_50);
        if (lVar4 == 0) {
          uVar6 = *(u32 *)(param_2 + 0x104);
        }
        else {
          piVar3 = (int *)(**(code_00472ABC **)(*piVar3 + 0x214))
                                    ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
          uVar5 = (**(code_00472ABC **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
          func_00123528__00472ABC(uVar5,lVar4,0);
          auStack_30[0] = D_00671FF0__00472ABC;
          uVar6 = *(u32 *)(param_2 + 0x104);
        }
      }
    }
  }
  func_0058BA2C__00472ABC(uVar6,auStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00472ABC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472C20(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00472C3C {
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
extern "C" s32 func_00123F10__00472C3C(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_0040FDC8__00472C3C(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0040FFA8__00472C3C(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058BA2C__00472C3C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00472C3C(s32 param_1,void *param_2) {
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  s32 lVar5;
  u32 uVar6;
  void *pvVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = 0;
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar7 = (void *)(iVar1 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar7;
  lVar5 = func_0040FDC8__00472C3C(pvVar7);
  if (lVar5 == 0) {
    uVar6 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar4 = (int *)lVar5;
    lVar5 = (**(code_00472C3C **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar5 == 0) {
      uVar6 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      piVar3 = (int *)(**(code_00472C3C **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210))
      ;
      lVar5 = (**(code_00472C3C **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
      if (lVar5 == 0) {
        uVar6 = *(u32 *)((int)param_2 + 0x104);
      }
      else {
        piVar4 = (int *)(**(code_00472C3C **)(*piVar4 + 0x214))
                                  ((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
        lVar5 = (**(code_00472C3C **)(*piVar4 + 0x9c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x98));
        lVar5 = func_00123F10__00472C3C(lVar5,(s32)(int)*(float *)(iVar1 + -4));
        bVar2 = false;
        if (lVar5 != 0) {
          pvVar7 = (void *)((int)lVar5 + 0xc);
          if (*(int *)((int)lVar5 + 0xc) != 0) {
            lVar5 = func_0040FFA8__00472C3C(pvVar7);
            bVar2 = lVar5 != 0;
          }
          if (!bVar2) {
            uVar6 = *(u32 *)((int)param_2 + 0x104);
            goto LAB_00472d40;
          }
          lVar5 = func_0040FFA8__00472C3C(pvVar7);
          auStack_30[0] = *(u32 *)((int)lVar5 + 0x38);
        }
        uVar6 = *(u32 *)((int)param_2 + 0x104);
      }
    }
  }
LAB_00472d40:
  func_0058BA2C__00472C3C(uVar6,auStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00472C3C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472D74(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00123504__00472D90(s32, s32) __asm__("func_00123504");
extern "C" void **func_0040FDC8__00472D90(void *) __asm__("func_0040FDC8");

struct func_00472D90_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_00472D90_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_00472D90_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
struct func_00472D90_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_00472D90_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
extern "C" s32 func_00472D90(s32, void *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FDC8__00472D90(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (((func_00472D90_V1 *)temp_2)->f() != 0) {
            temp_3_2 = *temp_2;
            temp_2_2 = ((func_00472D90_V2 *)temp_2)->f();
            temp_3_3 = *temp_2_2;
            temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x9C);
            if (((func_00472D90_V3 *)temp_2_2)->f() != 0) {
                temp_3_4 = *temp_2;
                temp_2_3 = ((func_00472D90_V4 *)temp_2)->f();
                temp_3_5 = *temp_2_3;
                temp_5_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x9C);
                func_00123504__00472D90(((func_00472D90_V5 *)temp_2_3)->f(), (s32) M2C_FIELD(temp_17, f32 *, 4));
            }
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472E60(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00472E7C {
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
extern "C" u32 D_00671FF4__00472E7C __asm__("D_00671FF4");
extern "C" s32 func_00123734__00472E7C(void *, s32) __asm__("func_00123734");
extern "C" s32 func_0040FDC8__00472E7C(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__00472E7C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00472E7C(s32 param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  u32 uVar6;
  int iVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = 0;
  iVar1 = *(int *)(param_2 + 0x104);
  iVar7 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar7;
  lVar4 = func_0040FDC8__00472E7C(iVar7);
  if (lVar4 == 0) {
    uVar6 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar3 = (int *)lVar4;
    lVar4 = (**(code__00472E7C **)(*piVar3 + 0x20c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x208));
    if (lVar4 == 0) {
      uVar6 = *(u32 *)(param_2 + 0x104);
    }
    else {
      piVar2 = (int *)(**(code__00472E7C **)(*piVar3 + 0x214))((int)piVar3 + (int)*(short *)(*piVar3 + 0x210))
      ;
      lVar4 = (**(code__00472E7C **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
      if (lVar4 == 0) {
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
      else {
        piVar3 = (int *)(**(code__00472E7C **)(*piVar3 + 0x214))
                                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
        uVar5 = (**(code__00472E7C **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
        lVar4 = func_00123734__00472E7C(uVar5,(int)*(float *)(iVar1 + -4));
        if (lVar4 != 0) {
          auStack_30[0] = D_00671FF4__00472E7C;
        }
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
    }
  }
  func_0058BA2C__00472E7C(uVar6,auStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00472E7C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00472F8C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00472FA8 {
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
extern "C" u32 D_00671FF8__00472FA8 __asm__("D_00671FF8");
extern "C" s32 func_001237D4__00472FA8(void *, s32) __asm__("func_001237D4");
extern "C" s32 func_0040FDC8__00472FA8(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__00472FA8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00472FA8(s32 param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  u32 uVar6;
  int iVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = 0;
  iVar1 = *(int *)(param_2 + 0x104);
  iVar7 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar7;
  lVar4 = func_0040FDC8__00472FA8(iVar7);
  if (lVar4 == 0) {
    uVar6 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar3 = (int *)lVar4;
    lVar4 = (**(code__00472FA8 **)(*piVar3 + 0x20c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x208));
    if (lVar4 == 0) {
      uVar6 = *(u32 *)(param_2 + 0x104);
    }
    else {
      piVar2 = (int *)(**(code__00472FA8 **)(*piVar3 + 0x214))((int)piVar3 + (int)*(short *)(*piVar3 + 0x210))
      ;
      lVar4 = (**(code__00472FA8 **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
      if (lVar4 == 0) {
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
      else {
        piVar3 = (int *)(**(code__00472FA8 **)(*piVar3 + 0x214))
                                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
        uVar5 = (**(code__00472FA8 **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
        lVar4 = func_001237D4__00472FA8(uVar5,(int)*(float *)(iVar1 + -4));
        if (lVar4 != 0) {
          auStack_30[0] = D_00671FF8__00472FA8;
        }
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
    }
  }
  func_0058BA2C__00472FA8(uVar6,auStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00472FA8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004730B8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* ghidra */
struct code__004730D4 {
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
extern "C" float D_00671FFC__004730D4 __asm__("D_00671FFC");
extern "C" float D_00672000__004730D4 __asm__("D_00672000");
extern "C" s32 func_00123D8C__004730D4(s32, s32) __asm__("func_00123D8C");
extern "C" s32 func_0040FDC8__004730D4(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__004730D4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_004730D4(s32 param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  u32 uVar6;
  int iVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)(param_2 + 0x104);
  afStack_30[0] = D_00671FFC__004730D4;
  iVar7 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar7;
  lVar4 = func_0040FDC8__004730D4(iVar7);
  if (lVar4 == 0) {
    uVar6 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar3 = (int *)lVar4;
    lVar4 = (**(code__004730D4 **)(*piVar3 + 0x20c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x208));
    if (lVar4 == 0) {
      uVar6 = *(u32 *)(param_2 + 0x104);
    }
    else {
      piVar2 = (int *)(**(code__004730D4 **)(*piVar3 + 0x214))((int)piVar3 + (int)*(short *)(*piVar3 + 0x210))
      ;
      lVar4 = (**(code__004730D4 **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
      if (lVar4 == 0) {
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
      else {
        piVar3 = (int *)(**(code__004730D4 **)(*piVar3 + 0x214))
                                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
        uVar5 = (**(code__004730D4 **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
        lVar4 = func_00123D8C__004730D4(uVar5,(int)*(float *)(iVar1 + -4));
        afStack_30[0] = (float)(int)lVar4;
        if (lVar4 < 0) {
          afStack_30[0] = afStack_30[0] + D_00672000__004730D4;
        }
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
    }
  }
  func_0058BA2C__004730D4(uVar6,afStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004730D4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00473200(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0047321C {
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
extern "C" s32 func_00123F10__0047321C(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_0040FDC8__0047321C(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0040FFA8__0047321C(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058BA2C__0047321C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0047321C(s32 param_1,int param_2) {
  bool bVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  u32 uVar6;
  int iVar7;
  int iVar8;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x0);
  
  afStack_30[0] = 0.0f;
  iVar7 = *(int *)(param_2 + 0x104);
  iVar8 = iVar7 + -8;
  *(int *)(param_2 + 0x104) = iVar8;
  lVar4 = func_0040FDC8__0047321C(iVar8);
  if (lVar4 == 0) {
    uVar6 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar3 = (int *)lVar4;
    lVar4 = (**(code__0047321C **)(*piVar3 + 0x20c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x208));
    if (lVar4 == 0) {
      uVar6 = *(u32 *)(param_2 + 0x104);
    }
    else {
      piVar2 = (int *)(**(code__0047321C **)(*piVar3 + 0x214))((int)piVar3 + (int)*(short *)(*piVar3 + 0x210))
      ;
      lVar4 = (**(code__0047321C **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
      if (lVar4 == 0) {
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
      else {
        piVar3 = (int *)(**(code__0047321C **)(*piVar3 + 0x214))
                                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
        uVar5 = (**(code__0047321C **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
        lVar4 = func_00123F10__0047321C(uVar5,(int)*(float *)(iVar7 + -4));
        bVar1 = false;
        if (lVar4 != 0) {
          iVar7 = (int)lVar4 + 0xc;
          if (*(int *)((int)lVar4 + 0xc) != 0) {
            lVar4 = func_0040FFA8__0047321C(iVar7);
            bVar1 = lVar4 != 0;
          }
          if (!bVar1) {
            uVar6 = *(u32 *)(param_2 + 0x104);
            goto LAB_0047335c;
          }
          piVar3 = (int *)func_0040FFA8__0047321C(iVar7);
          lVar4 = (**(code__0047321C **)(*piVar3 + 0x1a4))((int)piVar3 + (int)*(short *)(*piVar3 + 0x1a0));
          if (lVar4 == 0) {
            iVar7 = (**(code__0047321C **)(*piVar3 + 0x54c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x548));
          }
          else {
            iVar7 = piVar3[0x4d];
          }
          afStack_30[0] = (float)iVar7;
        }
        uVar6 = *(u32 *)(param_2 + 0x104);
      }
    }
  }
LAB_0047335c:
  func_0058BA2C__0047321C(uVar6,afStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0047321C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00473390(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 396/396 seeds, cover 1.00; arm 24/24 states, cover 0.52 */
/* ghidra */
struct code_004733AC {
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
extern "C" s32 func_00123F10__004733AC(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_001244B4__004733AC(void *, void *) __asm__("func_001244B4");
extern "C" s32 func_0040FDC8__004733AC(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0040FFA8__004733AC(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058BA2C__004733AC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004733AC(s32 param_1,void *param_2) {
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  s32 lVar6;
  u32 uVar7;
  void *pvVar8;
  float afStack_30 [4];
  
  afStack_30[0] = 0.0f;
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar8 = (void *)(iVar1 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar8;
  lVar6 = func_0040FDC8__004733AC(pvVar8);
  if (lVar6 == 0) {
    uVar7 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    piVar4 = (int *)lVar6;
    lVar6 = (**(code_004733AC **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar6 == 0) {
      uVar7 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      piVar3 = (int *)(**(code_004733AC **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210))
      ;
      lVar6 = (**(code_004733AC **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
      if (lVar6 == 0) {
        uVar7 = *(u32 *)((int)param_2 + 0x104);
      }
      else {
        piVar3 = (int *)(**(code_004733AC **)(*piVar4 + 0x214))
                                  ((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
        lVar6 = (**(code_004733AC **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
        lVar6 = func_00123F10__004733AC(lVar6,(s32)(int)*(float *)(iVar1 + -4));
        bVar2 = false;
        if (lVar6 != 0) {
          pvVar8 = (void *)lVar6;
          if (*(int *)((int)pvVar8 + 0xc) != 0) {
            lVar6 = func_0040FFA8__004733AC((void *)((int)pvVar8 + 0xc));
            bVar2 = lVar6 != 0;
          }
          if (!bVar2) {
            uVar7 = *(u32 *)((int)param_2 + 0x104);
            goto LAB_004734e0;
          }
          piVar4 = (int *)(**(code_004733AC **)(*piVar4 + 0x214))
                                    ((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
          pvVar5 = (void *)(**(code_004733AC **)(*piVar4 + 0x9c))
                                     ((int)piVar4 + (int)*(short *)(*piVar4 + 0x98));
          lVar6 = func_001244B4__004733AC(pvVar5,pvVar8);
          afStack_30[0] = (float)(int)lVar6;
        }
        uVar7 = *(u32 *)((int)param_2 + 0x104);
      }
    }
  }
LAB_004734e0:
  func_0058BA2C__004733AC(uVar7,afStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004733AC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00473514(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00473530 {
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
extern "C" void func_00123B60__00473530(void *, s32, s32) __asm__("func_00123B60");
extern "C" s32 func_0040FDC8__00473530(void *) __asm__("func_0040FDC8");

extern "C" u32 func_00473530(s32 param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0xc;
  lVar4 = func_0040FDC8__00473530(iVar1 + -0xc);
  if (lVar4 != 0) {
    piVar3 = (int *)lVar4;
    lVar4 = (**(code__00473530 **)(*piVar3 + 0x20c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x208));
    if (lVar4 != 0) {
      piVar2 = (int *)(**(code__00473530 **)(*piVar3 + 0x214))((int)piVar3 + (int)*(short *)(*piVar3 + 0x210))
      ;
      lVar4 = (**(code__00473530 **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
      if (lVar4 != 0) {
        piVar3 = (int *)(**(code__00473530 **)(*piVar3 + 0x214))
                                  ((int)piVar3 + (int)*(short *)(*piVar3 + 0x210));
        uVar5 = (**(code__00473530 **)(*piVar3 + 0x9c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x98));
        func_00123B60__00473530(uVar5,(int)*(float *)(iVar1 + -8),*(float *)(iVar1 + -4) != 0.0f);
      }
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00473530);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047361C(void) {
    func_0041C22C();
}

extern "C" void *func_00123E98__00473638(s32, s32) __asm__("func_00123E98");
extern "C" void **func_0040FDC8__00473638(void *) __asm__("func_0040FDC8");

struct func_00473638_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_00473638_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_00473638_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
struct func_00473638_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_00473638_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
struct func_00473638_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_00473638_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
extern "C" s32 func_00473638(s32, void *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_17;
    void *temp_18;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_17 = temp_18 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FDC8__00473638(temp_17);
    if (temp_2 != NULL) {
        temp_3 = *temp_2;
        if (((func_00473638_V1 *)temp_2)->f() != 0) {
            temp_3_2 = *temp_2;
            temp_2_2 = ((func_00473638_V2 *)temp_2)->f();
            temp_3_3 = *temp_2_2;
            temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x9C);
            if (((func_00473638_V3 *)temp_2_2)->f() != 0) {
                temp_3_4 = *temp_2;
                temp_2_3 = ((func_00473638_V4 *)temp_2)->f();
                temp_3_5 = *temp_2_3;
                temp_5_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x9C);
                if (func_00123E98__00473638(((func_00473638_V5 *)temp_2_3)->f(), (s32) M2C_FIELD(temp_17, f32 *, 4)) != NULL) {
                    temp_3_6 = *temp_2;
                    temp_2_4 = ((func_00473638_V6 *)temp_2)->f();
                    temp_3_7 = *temp_2_4;
                    temp_5_3 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x9C);
                    temp_2_5 = func_00123E98__00473638(((func_00473638_V7 *)temp_2_4)->f(), (s32) M2C_FIELD(temp_17, f32 *, 4));
                    temp_3_8 = temp_18 - 0xC;
                    temp_4 = temp_2_5 + 0x38;
                    M2C_FIELD(temp_2_5, f32 *, 0x38) = (f32) M2C_FIELD(temp_18, f32 *, -0xC);
                    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_3_8, f32 *, 4);
                    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_3_8, f32 *, 8);
                }
            }
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00473774(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* ghidra */
typedef s32 code_00473790(...);
extern "C" u32 D_00672004;
extern "C" s32 func_0040FDC8__00473790(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0058BA2C__00473790(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00473790(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  u32 uVar4;
  int *piVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_30[0] = 0;
  pvVar3 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FDC8__00473790(pvVar3);
  if (lVar2 == 0) {
    uVar4 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar5 = (int *)lVar2;
    lVar2 = (**(code_00473790 **)(*piVar5 + 0x20c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x208));
    if (lVar2 == 0) {
      uVar4 = *(u32 *)(param_2 + 0x104);
    }
    else {
      iVar1 = (**(code_00473790 **)(*piVar5 + 0x214))((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
      if (*(int *)(iVar1 + 0x4c) == 0) {
        uVar4 = *(u32 *)(param_2 + 0x104);
      }
      else {
        iVar1 = (**(code_00473790 **)(*piVar5 + 0x214))((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
        if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x14) == 0x35) {
          iVar1 = (**(code_00473790 **)(*piVar5 + 0x214))((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
          if (*(int *)(*(int *)(iVar1 + 0x4c) + 0xc) == 0) {
            auStack_30[0] = 0;
          }
          else {
            auStack_30[0] = D_00672004;
          }
          uVar4 = *(u32 *)(param_2 + 0x104);
        }
        else {
          uVar4 = *(u32 *)(param_2 + 0x104);
        }
      }
    }
  }
  func_0058BA2C__00473790(uVar4,auStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00473790);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004738A0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 167/167 seeds, cover 0.98 */
/* ghidra */
struct code_004738BC {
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
extern "C" float D_00672008__004738BC __asm__("D_00672008");
extern "C" float D_0067200C__004738BC __asm__("D_0067200C");
extern "C" s32 func_00123F10__004738BC(s32, s32) __asm__("func_00123F10");
extern "C" void * func_001FFD10__004738BC(void *, s32) __asm__("func_001FFD10");
extern "C" void func_001FFDA0__004738BC(void *, s32, s32, s32, f32) __asm__("func_001FFDA0");
extern "C" s32 func_003C7EA0__004738BC(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FDC8__004738BC(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0040FF30__004738BC(void *) __asm__("func_0040FF30");
extern "C" s32 func_0040FFA8__004738BC(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058BA2C__004738BC(s32, s32, s32) __asm__("func_0058BA2C");

struct func_004738BC_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_004738BC_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_004738BC_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_004738BC_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_004738BC_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_004738BC_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
struct func_004738BC_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_004738BC_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
extern "C" s32 func_004738BC(s32 param_1,void *param_2) {
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  s32 lVar6;
  s32 lVar7;
  s32 lVar8;
  int iVar9;
  u32 uVar10;
  int iVar11;
  int *piVar12;
  s32 lVar13;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_60)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  afStack_60[0] = D_00672008__004738BC;
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0xc);
  lVar6 = func_0040FDC8__004738BC((void *)(iVar1 + -0xc));
  lVar7 = func_0040FF30__004738BC((void *)(iVar1 + -8));
  if (lVar7 == 0) {
    uVar10 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    iVar3 = *(int *)lVar7;
    lVar8 = (**(code_004738BC **)(iVar3 + 0x1a4))((int)(int *)lVar7 + (int)*(short *)(iVar3 + 0x1a0));
    if (lVar8 == 0) {
      uVar10 = *(u32 *)((int)param_2 + 0x104);
    }
    else if (lVar6 == 0) {
      uVar10 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      piVar12 = (int *)lVar6;
      lVar6 = ((func_004738BC_GV1 *)(piVar12))->f();
      if (lVar6 == 0) {
        uVar10 = *(u32 *)((int)param_2 + 0x104);
      }
      else {
        iVar3 = ((func_004738BC_GV2 *)(piVar12))->f();
        if (*(int *)(iVar3 + 0x4c) == 0) {
          uVar10 = *(u32 *)((int)param_2 + 0x104);
        }
        else {
          iVar3 = ((func_004738BC_GV3 *)(piVar12))->f();
          if (*(int *)(*(int *)(iVar3 + 0x4c) + 0x14) == 0x35) {
            iVar3 = ((func_004738BC_GV4 *)(piVar12))->f();
            iVar3 = *(int *)(iVar3 + 0x4c);
            lVar6 = 0;
            if ((*(int *)(iVar3 + 0x18) >> 3 & 1U) != 0) {
              piVar4 = (int *)((func_004738BC_GV5 *)(piVar12))->f();
              lVar8 = ((func_004738BC_GV6 *)(piVar4))->f();
              lVar13 = 0;
              if (lVar8 != 0) {
                iVar9 = *piVar12;
                do {
                  piVar4 = (int *)((func_004738BC_GV7 *)(piVar12))->f();
                  lVar8 = ((func_004738BC_GV8 *)(piVar4))->f();
                  lVar8 = func_00123F10__004738BC(lVar8,lVar13);
                  bVar2 = false;
                  iVar9 = (int)lVar13;
                  if (lVar8 == 0) {
                    lVar13 = (s32)(iVar9 + 1);
                  }
                  else {
                    iVar11 = (int)lVar8;
                    if (*(int *)(iVar11 + 0xc) != 0) {
                      lVar8 = func_0040FFA8__004738BC((void *)(iVar11 + 0xc));
                      bVar2 = true;
                      if (lVar8 == 0) {
                        bVar2 = false;
                      }
                    }
                    if (bVar2) {
                      lVar8 = func_0040FFA8__004738BC((void *)(iVar11 + 0xc));
                      lVar13 = (s32)(iVar9 + 1);
                      if (lVar8 == lVar7) {
                        lVar6 = (s32)*(int *)(iVar11 + 0x10);
                        break;
                      }
                    }
                    else {
                      lVar13 = (s32)(iVar9 + 1);
                    }
                  }
                  if (1 < lVar13) break;
                  iVar9 = *piVar12;
                } while( true );
              }
              pvVar5 = (void *)func_003C7EA0__004738BC(0x50);
              pvVar5 = func_001FFD10__004738BC(pvVar5,(s32)iVar3);
              (**(code_004738BC **)(*(int *)((int)pvVar5 + 0x10) + 0x94))
                        ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x90),
                         (s32)iVar3);
              (**(code_004738BC **)(*(int *)((int)pvVar5 + 0x10) + 0xb4))
                        ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0xb0));
              func_001FFDA0__004738BC(pvVar5,lVar7,(s32)(int)*(float *)(iVar1 + -4),lVar6,0.0f);
              (**(code_004738BC **)(*(int *)(iVar3 + 0x10) + 0x19c))
                        (iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0x198),pvVar5);
              afStack_60[0] = (float)*(int *)((int)pvVar5 + 0x24);
              if (*(int *)((int)pvVar5 + 0x24) < 0) {
                afStack_60[0] = afStack_60[0] + D_0067200C__004738BC;
              }
            }
            uVar10 = *(u32 *)((int)param_2 + 0x104);
          }
          else {
            uVar10 = *(u32 *)((int)param_2 + 0x104);
          }
        }
      }
    }
  }
  func_0058BA2C__004738BC(uVar10,afStack_60,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004738BC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00473B8C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 167/167 seeds, cover 0.98 */
/* ghidra */
struct code_00473BA8 {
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
extern "C" float D_00672010__00473BA8 __asm__("D_00672010");
extern "C" float D_00672014__00473BA8 __asm__("D_00672014");
extern "C" s32 func_00123F10__00473BA8(s32, s32) __asm__("func_00123F10");
extern "C" void * func_001FFD10__00473BA8(void *, s32) __asm__("func_001FFD10");
extern "C" void func_001FFD80__00473BA8(void *, s32, s32, f32, f32) __asm__("func_001FFD80");
extern "C" s32 func_003C7EA0__00473BA8(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0040FDC8__00473BA8(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0040FF30__00473BA8(void *) __asm__("func_0040FF30");
extern "C" s32 func_0040FFA8__00473BA8(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058BA2C__00473BA8(s32, s32, s32) __asm__("func_0058BA2C");

struct func_00473BA8_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_00473BA8_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_00473BA8_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_00473BA8_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_00473BA8_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_00473BA8_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
struct func_00473BA8_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_00473BA8_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual s32 f(); };
extern "C" s32 func_00473BA8(s32 param_1,void *param_2) {
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  s32 lVar6;
  s32 lVar7;
  s32 lVar8;
  int iVar9;
  u32 uVar10;
  int iVar11;
  int *piVar12;
  s32 lVar13;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_60)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  afStack_60[0] = D_00672010__00473BA8;
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0xc);
  lVar6 = func_0040FDC8__00473BA8((void *)(iVar1 + -0xc));
  lVar7 = func_0040FF30__00473BA8((void *)(iVar1 + -8));
  if (lVar7 == 0) {
    uVar10 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    iVar3 = *(int *)lVar7;
    lVar8 = (**(code_00473BA8 **)(iVar3 + 0x1a4))((int)(int *)lVar7 + (int)*(short *)(iVar3 + 0x1a0));
    if (lVar8 == 0) {
      uVar10 = *(u32 *)((int)param_2 + 0x104);
    }
    else if (lVar6 == 0) {
      uVar10 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      piVar12 = (int *)lVar6;
      lVar6 = ((func_00473BA8_GV1 *)(piVar12))->f();
      if (lVar6 == 0) {
        uVar10 = *(u32 *)((int)param_2 + 0x104);
      }
      else {
        iVar3 = ((func_00473BA8_GV2 *)(piVar12))->f();
        if (*(int *)(iVar3 + 0x4c) == 0) {
          uVar10 = *(u32 *)((int)param_2 + 0x104);
        }
        else {
          iVar3 = ((func_00473BA8_GV3 *)(piVar12))->f();
          if (*(int *)(*(int *)(iVar3 + 0x4c) + 0x14) == 0x35) {
            iVar3 = ((func_00473BA8_GV4 *)(piVar12))->f();
            iVar3 = *(int *)(iVar3 + 0x4c);
            lVar6 = 0;
            if ((*(int *)(iVar3 + 0x18) >> 3 & 1U) != 0) {
              piVar4 = (int *)((func_00473BA8_GV5 *)(piVar12))->f();
              lVar8 = ((func_00473BA8_GV6 *)(piVar4))->f();
              lVar13 = 0;
              if (lVar8 != 0) {
                iVar9 = *piVar12;
                do {
                  piVar4 = (int *)((func_00473BA8_GV7 *)(piVar12))->f();
                  lVar8 = ((func_00473BA8_GV8 *)(piVar4))->f();
                  lVar8 = func_00123F10__00473BA8(lVar8,lVar13);
                  bVar2 = false;
                  iVar9 = (int)lVar13;
                  if (lVar8 == 0) {
                    lVar13 = (s32)(iVar9 + 1);
                  }
                  else {
                    iVar11 = (int)lVar8;
                    if (*(int *)(iVar11 + 0xc) != 0) {
                      lVar8 = func_0040FFA8__00473BA8((void *)(iVar11 + 0xc));
                      bVar2 = true;
                      if (lVar8 == 0) {
                        bVar2 = false;
                      }
                    }
                    if (bVar2) {
                      lVar8 = func_0040FFA8__00473BA8((void *)(iVar11 + 0xc));
                      lVar13 = (s32)(iVar9 + 1);
                      if (lVar8 == lVar7) {
                        lVar6 = (s32)*(int *)(iVar11 + 0x10);
                        break;
                      }
                    }
                    else {
                      lVar13 = (s32)(iVar9 + 1);
                    }
                  }
                  if (1 < lVar13) break;
                  iVar9 = *piVar12;
                } while( true );
              }
              pvVar5 = (void *)func_003C7EA0__00473BA8(0x50);
              pvVar5 = func_001FFD10__00473BA8(pvVar5,(s32)iVar3);
              (**(code_00473BA8 **)(*(int *)((int)pvVar5 + 0x10) + 0x94))
                        ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x90),
                         (s32)iVar3);
              (**(code_00473BA8 **)(*(int *)((int)pvVar5 + 0x10) + 0xb4))
                        ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0xb0));
              func_001FFD80__00473BA8(pvVar5,lVar7,lVar6,*(float *)(iVar1 + -4),0.0f);
              (**(code_00473BA8 **)(*(int *)(iVar3 + 0x10) + 0x19c))
                        (iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0x198),pvVar5);
              afStack_60[0] = (float)*(int *)((int)pvVar5 + 0x24);
              if (*(int *)((int)pvVar5 + 0x24) < 0) {
                afStack_60[0] = afStack_60[0] + D_00672014__00473BA8;
              }
            }
            uVar10 = *(u32 *)((int)param_2 + 0x104);
          }
          else {
            uVar10 = *(u32 *)((int)param_2 + 0x104);
          }
        }
      }
    }
  }
  func_0058BA2C__00473BA8(uVar10,afStack_60,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00473BA8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00473E70(void) {
    func_0041C22C();
}

struct V_473E8C { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11();virtual void _v12();virtual void _v13();virtual void _v14();virtual void _v15();virtual void _v16();virtual void _v17();virtual void _v18();virtual void _v19();virtual void _v20();virtual void _v21();virtual void _v22();virtual void _v23();virtual void _v24();virtual void _v25();virtual void _v26();virtual void _v27();virtual void _v28();virtual void _v29();virtual void _v30();virtual void _v31();virtual void _v32();virtual void _v33();virtual void _v34();virtual void _v35();virtual void _v36();virtual void _v37();virtual void _v38();virtual void _v39();virtual void _v40();virtual void _v41();virtual void _v42();virtual void _v43();virtual void _v44();virtual void _v45();virtual void _v46();virtual void _v47();virtual void _v48();virtual void _v49();virtual void _v50();virtual void _v51();virtual void _v52();virtual void _v53();virtual void _v54();virtual void _v55();virtual void _v56();virtual void _v57();virtual void _v58();virtual void _v59();virtual void _v60();virtual void _v61();virtual void _v62();virtual void _v63(); virtual s32 g(); };
struct O_473E8C : V_473E8C { char pad[0x34]; s32 v; };
extern "C" O_473E8C *func_0040FCB8__00473E8C(void *) __asm__("func_0040FCB8");
extern "C" void func_0058BA2C__00473E8C(void *, void *, s32) __asm__("func_0058BA2C");
struct VM_473E8C { char pad[0x104]; char *sp; };
extern "C" s32 func_00473E8C(s32, VM_473E8C *vm) {
    s32 buf[4];
    O_473E8C *o;
    buf[0] = 0;
    vm->sp -= 4;
    o = func_0040FCB8__00473E8C(vm->sp);
    if (o) {
        if (o->g()) buf[0] = o->v;
        else o->g();
    }
    func_0058BA2C__00473E8C(vm->sp, buf, 4);
    vm->sp += 4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00473F2C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.91 (structured inputs) */
extern "C" s32 func_001127B4__00473F48(void *, void *, s32, s32, f32) __asm__("func_001127B4");
extern "C" void func_001395AC__00473F48(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__00473F48(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__00473F48(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00473F48(void *) __asm__("func_003C7EF0");
extern "C" void func_0058BA2C__00473F48(void *, void *, s32) __asm__("func_0058BA2C");

struct Frame_00473F48 {
    u8 *begin;
    u8 *end;
    s32 alloc;
    u8 *cap;
    s32 pad[4];
    s32 tmp;
    u32 size;
    u32 one;
    f32 result;
};

extern "C" s32 func_00473F48(s32 unused, void *arg1) {
    Frame_00473F48 f;
    u8 *obj = (u8 *)arg1;
    u8 *s;
    u8 *vec;

    f.result = 0.0f;
    s = *(u8 **)(obj + 0x104) - 0x1C;
    *(u8 **)(obj + 0x104) = s;
    vec = *(u8 **)(s + 0x18);
    if (vec != 0) {
        *(u8 **)(vec + 4) = *(u8 **)(vec + 0);
        f.begin = 0;
        f.end = 0;
        f.cap = 0;
        s32 count = func_001127B4__00473F48(s, &f, (s32)*(f32 *)(s + 0x10), (s32)*(f32 *)(s + 0x14), *(f32 *)(s + 0xC));
        if (count > 0) {
            u8 *it = f.begin;
            u8 *last = f.end;
            f.result = (f32)count;
            while (it != last) {
                u8 *item = *(u8 **)it;
                u8 *sub = *(u8 **)(item + 4);
                f.tmp = *(s32 *)(sub + 0x38);
                u8 *v = *(u8 **)(s + 0x18);
                s32 *end = *(s32 **)(v + 4);
                if (end != *(s32 **)(v + 0xC)) {
                    if (end != 0) {
                        *end = f.tmp;
                    }
                    *(u8 **)(v + 4) = *(u8 **)(v + 4) + 4;
                } else {
                    u32 len;
                    u32 bytes;
                    s32 *mem;
                    s32 *src;
                    s32 *dst;

                    f.one = 1;
                    f.size = (s32)((u8 *)end - *(u8 **)(v + 0)) >> 2;
                    len = f.size + *(f.size != 0 ? &f.size : &f.one);
                    if (len != 0) {
                        bytes = len << 2;
                        if (bytes > 0x80) {
                            mem = (s32 *)func_003C7EA0__00473F48(bytes);
                        } else {
                            mem = (s32 *)func_00139810__00473F48(bytes);
                        }
                    } else {
                        mem = 0;
                        bytes = 0;
                    }
                    src = *(s32 **)(v + 0);
                    dst = mem;
                    while (src != end) {
                        if (dst != 0) {
                            *dst = *src;
                        }
                        src++;
                        dst++;
                    }
                    if (f.one == 1) {
                        if (dst != 0) {
                            *dst = f.tmp;
                        }
                        dst++;
                    } else {
                        u32 n = f.one;
                        while (n != 0) {
                            if (dst != 0) {
                                *dst = f.tmp;
                            }
                            n--;
                            dst++;
                        }
                    }
                    u8 *old = *(u8 **)(v + 0);
                    u8 *oldCap = *(u8 **)(v + 0xC);
                    if (old != 0) {
                        u32 oldBytes = ((s32)(oldCap - old) >> 2) << 2;
                        if (oldBytes > 0x80) {
                            func_003C7EF0__00473F48(old);
                        } else {
                            func_001395AC__00473F48(old, oldBytes);
                        }
                    }
                    *(s32 **)(v + 0) = mem;
                    *(u8 **)(v + 0xC) = (u8 *)mem + bytes;
                    *(s32 **)(v + 4) = dst;
                }
                it += 4;
            }
        }
        u8 *buf = f.begin;
        if (buf != 0) {
            u32 size = ((s32)(f.cap - buf) >> 2) << 2;
            if (size > 0x80) {
                func_003C7EF0__00473F48(buf);
            } else {
                func_001395AC__00473F48(buf, size);
            }
        }
    }
    func_0058BA2C__00473F48(*(void **)(obj + 0x104), &f.result, 4);
    *(u8 **)(obj + 0x104) = *(u8 **)(obj + 0x104) + 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00473F48);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00474288(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 195/195 seeds, cover 0.84 */
/* ghidra */
struct code__004742A4 {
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
extern "C" int D_005E2710__004742A4 __asm__("D_005E2710");
extern "C" u32 D_00672018__004742A4 __asm__("D_00672018");
extern "C" s32 * func_003AB068__004742A4(void *, void *) __asm__("func_003AB068");
extern "C" void func_003B2608__004742A4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C74B4__004742A4(s32) __asm__("func_003C74B4");
extern "C" s32 func_0044B994__004742A4(void *, s32) __asm__("func_0044B994");
extern "C" s32 func_00457AB0__004742A4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004742A4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058BA2C__004742A4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_004742A4(s32 param_1,int param_2) {
  s32 lVar1;
  s32 uVar2;
  s32 lVar3;
  int iVar4;
  u32 uVar5;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_50)[4] = *(u8 (*)[4])(_frame + 0x20);
  int &iStack_4c = *(int *)(_frame + 0x24);
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x30);
  
  auStack_40[0] = 0;
  iVar4 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar4 + -4;
  func_003B2608__004742A4(auStack_70,*(u32 *)(iVar4 + -4),0x26);
  func_00457AB0__004742A4(auStack_50,*(u32 *)(iVar4 + -4),0xffffffffffffffff);
  func_00457DD0__004742A4(auStack_50,2);
  if ((0 < iStack_4c) && (lVar1 = func_003AB068__004742A4(D_005E2710__004742A4 + 0x40,auStack_70), lVar1 != 0)) {
    uVar5 = (u32)*(u16 *)((int)lVar1 + 0x24);
    iVar4 = 0;
    auStack_40[0] = D_00672018__004742A4;
    if (uVar5 != 0) {
      do {
        uVar2 = func_0044B994__004742A4(lVar1,iVar4);
        lVar3 = func_003C74B4__004742A4(uVar2);
        if (lVar3 == 0) {
          auStack_40[0] = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar5);
    }
  }
  func_0058BA2C__004742A4(*(u32 *)(param_2 + 0x104),auStack_40,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004742A4);
#endif

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004743B4(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004743D0(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004743EC(void) {
    func_0041C22C();
}

extern "C" void *func_00419D04__00474408(void *) __asm__("func_00419D04");

struct func_00474408_V1B { char pad[112]; };
struct func_00474408_V1 : func_00474408_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void * f(); };
struct func_00474408_V2B { char pad[8]; };
struct func_00474408_V2 : func_00474408_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s32 f(s32); };
extern "C" s32 func_00474408(s32, void *arg1) {
    M2C_UNK (*temp_6)(void *, s32);
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_16 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_16 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_00419D04__00474408(temp_4);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x70);
    temp_2_2 = ((func_00474408_V1 *)temp_2)->f();
    temp_3_2 = M2C_FIELD(temp_2_2, void **, 8);
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32), 0x2C);
    ((func_00474408_V2 *)temp_2_2)->f(M2C_FIELD(temp_16, s32 *, -4));
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00474470(void) {
    func_0041C22C();
}

struct Unk0047448C_0;
struct Unk0047448C_0 {
    char pad0[0x104];
    int f104;
};

extern "C" int func_0047448C(int, Unk0047448C_0* a5) {
    a5->f104 = (a5->f104 + -4);
    return 1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004744A0(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_004744BC(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004744D8(void) {
    func_0041C22C();
}

struct V3_004744F4 { f32 x, y, z;
    V3_004744F4() {}
    V3_004744F4 &operator=(const V3_004744F4 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct M_004744F4 { char pad[48]; V3_004744F4 pos; };
struct E_004744F4;
extern "C" void func_0030AD58__004744F4(E_004744F4 *) __asm__("func_0030AD58");
struct E_004744F4 { char pad0[8]; u32 flags; char pad1[36]; M_004744F4 *m;
    const V3_004744F4 &getPos() { if (flags & 0x10000000) func_0030AD58__004744F4(this); return m->pos; } };
extern "C" void func_0058BA2C__004744F4(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_004744F4 { char pad[0x104]; char *sp; };
extern "C" E_004744F4 *func_0040FCB8__004744F4(char *) __asm__("func_0040FCB8");
extern "C" s32 func_004744F4(void *self, VM_004744F4 *vm) {
    vm->sp -= 4;
    E_004744F4 *e = func_0040FCB8__004744F4(vm->sp);
    V3_004744F4 v;
    if (!e) {
        v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
        func_0058BA2C__004744F4(vm->sp, &v, 12);
        vm->sp += 12;
        return 1;
    }
    v = e->getPos();
    func_0058BA2C__004744F4(vm->sp, &v, 12);
    vm->sp += 12;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004745B0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct A_4745CC { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
struct B_4745CC { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void g(s32, s32, s32); };
struct G_4745CC { char pad[0x1C4]; s32 x; };
extern "C" G_4745CC *D_005E2710__004745CC __asm__("D_005E2710");
extern "C" A_4745CC *func_0040FCB8__004745CC(s32 *) __asm__("func_0040FCB8");
struct VM_4745CC { char pad[0x104]; s32 *sp; };

extern "C" s32 func_004745CC(void *arg0, VM_4745CC *vm) {
    A_4745CC *o;
    vm->sp--;
    o = func_0040FCB8__004745CC(vm->sp);
    if (o == NULL) return 1;
    if (o->f()) {
        ((B_4745CC *)o)->g(D_005E2710__004745CC->x, 0, 0);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004745CC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00474648(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003D7D48__00474664(void *) __asm__("func_003D7D48");
extern "C" void func_003D7DD8__00474664(void *) __asm__("func_003D7DD8");
extern "C" s32 func_0040FCB8__00474664(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00474664(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__00474664(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    if (M2C_FIELD(temp_16, f32 *, 4) != 0.0f) {
        func_003D7D48__00474664((void *) temp_2);
    } else {
        func_003D7DD8__00474664((void *) temp_2);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004746C8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 0.95 */
/* ghidra */
struct code__004746E4 {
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
extern "C" void func_0030AD58__004746E4(s32) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__004746E4(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_0058BA2C__004746E4(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_004746E4(s32 param_1,int param_2) {
  u32 uVar1;
  int iVar2;
  s32 lVar3;
  s32 lVar4;
  void *pvVar5;
  int *piVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  
  pvVar5 = (void *)(*(int *)(param_2 + 0x104) + -4);
  *(void **)(param_2 + 0x104) = pvVar5;
  lVar3 = func_0040FCB8__004746E4(pvVar5);
  if (lVar3 == 0) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  else {
    piVar6 = (int *)lVar3;
    lVar4 = (**(code__004746E4 **)(*piVar6 + 0x8c))((int)piVar6 + (int)*(short *)(*piVar6 + 0x88));
    if (lVar4 == 8) {
      if ((piVar6[2] & 0x10000000U) == 0) {
        iVar2 = piVar6[0xc];
      }
      else {
        func_0030AD58__004746E4(lVar3);
        iVar2 = piVar6[0xc];
      }
      uStack_30 = *(u32 *)(iVar2 + 0x10);
      iVar2 = iVar2 + 0x10;
    }
    else {
      if ((piVar6[2] & 0x10000000U) == 0) {
        iVar2 = piVar6[0xc];
      }
      else {
        func_0030AD58__004746E4(lVar3);
        iVar2 = piVar6[0xc];
      }
      uStack_30 = *(u32 *)(iVar2 + 0x20);
      iVar2 = iVar2 + 0x20;
    }
    uStack_2c = *(u32 *)(iVar2 + 4);
    uStack_28 = *(u32 *)(iVar2 + 8);
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__004746E4(uVar1,&uStack_30,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004746E4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004747E8(void) {
    func_0041C22C();
}

struct V3_00474804 { f32 x, y, z;
    V3_00474804() {}
    V3_00474804 &operator=(const V3_00474804 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct E_00474804;
extern "C" void func_0030AD58__00474804(E_00474804 *) __asm__("func_0030AD58");
struct E_00474804 { s32 a, b; s32 flags; char pad[0x24]; V3_00474804 *pos;
    const V3_00474804 &getPos() { if (flags & 0x10000000) func_0030AD58__00474804(this); return *pos; } };
extern "C" void func_0058BA2C__00474804(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_00474804 { char pad[0x104]; char *sp; };
extern "C" E_00474804 *func_0040FCB8__00474804(char *) __asm__("func_0040FCB8");
extern "C" s32 func_00474804(void *self, VM_00474804 *vm) {
    vm->sp -= 4;
    E_00474804 *e = func_0040FCB8__00474804(vm->sp);
    V3_00474804 v;
    if (!e) {
        v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
        func_0058BA2C__00474804(vm->sp, &v, 12);
        vm->sp += 12;
        return 1;
    }
    v = e->getPos();
    func_0058BA2C__00474804(vm->sp, &v, 12);
    vm->sp += 12;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004748BC(void) {
    func_0041C22C();
}

struct V3_004748D8 { f32 x, y, z;
    V3_004748D8() {}
    V3_004748D8 &operator=(const V3_004748D8 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct M_004748D8 { char pad[16]; V3_004748D8 pos; };
struct E_004748D8;
extern "C" void func_0030AD58__004748D8(E_004748D8 *) __asm__("func_0030AD58");
struct E_004748D8 { char pad0[8]; u32 flags; char pad1[36]; M_004748D8 *m;
    const V3_004748D8 &getPos() { if (flags & 0x10000000) func_0030AD58__004748D8(this); return m->pos; } };
extern "C" void func_0058BA2C__004748D8(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_004748D8 { char pad[0x104]; char *sp; };
extern "C" E_004748D8 *func_0040FCB8__004748D8(char *) __asm__("func_0040FCB8");
extern "C" s32 func_004748D8(void *self, VM_004748D8 *vm) {
    vm->sp -= 4;
    E_004748D8 *e = func_0040FCB8__004748D8(vm->sp);
    V3_004748D8 v;
    if (!e) {
        v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
        func_0058BA2C__004748D8(vm->sp, &v, 12);
        vm->sp += 12;
        return 1;
    }
    v = e->getPos();
    func_0058BA2C__004748D8(vm->sp, &v, 12);
    vm->sp += 12;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00474994(void) {
    func_0041C22C();
}

struct V3_004749B0 { f32 x, y, z;
    V3_004749B0() {}
    V3_004749B0 &operator=(const V3_004749B0 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct M_004749B0 { char pad[32]; V3_004749B0 pos; };
struct E_004749B0;
extern "C" void func_0030AD58__004749B0(E_004749B0 *) __asm__("func_0030AD58");
struct E_004749B0 { char pad0[8]; u32 flags; char pad1[36]; M_004749B0 *m;
    const V3_004749B0 &getPos() { if (flags & 0x10000000) func_0030AD58__004749B0(this); return m->pos; } };
extern "C" void func_0058BA2C__004749B0(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_004749B0 { char pad[0x104]; char *sp; };
extern "C" E_004749B0 *func_0040FCB8__004749B0(char *) __asm__("func_0040FCB8");
extern "C" s32 func_004749B0(void *self, VM_004749B0 *vm) {
    vm->sp -= 4;
    E_004749B0 *e = func_0040FCB8__004749B0(vm->sp);
    V3_004749B0 v;
    if (!e) {
        v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
        func_0058BA2C__004749B0(vm->sp, &v, 12);
        vm->sp += 12;
        return 1;
    }
    v = e->getPos();
    func_0058BA2C__004749B0(vm->sp, &v, 12);
    vm->sp += 12;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00474A6C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.79 */
/* ghidra */
struct code_00474A88 {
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
extern "C" s32 func_001037A8__00474A88(void *) __asm__("func_001037A8");
extern "C" s32 * func_0029AF14__00474A88(void *) __asm__("func_0029AF14");
extern "C" s32 func_0040FCB8__00474A88(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__00474A88(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00474A88(s32 param_1,void *param_2) {
  int *piVar1;
  s32 lVar2;
  void *pvVar3;
  u32 uVar4;
  u32 *puVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  int &iStack_2c = *(int *)(_frame + 0x4);
  
  puVar5 = &uStack_30;
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__00474A88(pvVar3);
  if (lVar2 == 0) {
    uStack_30 = 0;
    uVar4 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    iStack_2c = 0;
    piVar1 = (int *)lVar2;
    lVar2 = (**(code_00474A88 **)(*piVar1 + 0xac))((int)piVar1 + (int)*(short *)(*piVar1 + 0xa8));
    if (lVar2 == 0) {
      uVar4 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      lVar2 = (**(code_00474A88 **)(*piVar1 + 0x20c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x208));
      if (lVar2 == 0) {
        uVar4 = *(u32 *)((int)param_2 + 0x104);
      }
      else {
        pvVar3 = (void *)(**(code_00474A88 **)(*piVar1 + 0x214))
                                   ((int)piVar1 + (int)*(short *)(*piVar1 + 0x210));
        lVar2 = func_001037A8__00474A88(pvVar3);
        if (lVar2 == 3) {
          piVar1 = func_0029AF14__00474A88(*(void **)((int)pvVar3 + 0x44));
          if (piVar1 == (int *)0x0) {
            uVar4 = *(u32 *)((int)param_2 + 0x104);
          }
          else {
            lVar2 = (**(code_00474A88 **)(*piVar1 + 0xa4))((int)piVar1 + (int)*(short *)(*piVar1 + 0xa0));
            if (lVar2 == 0) {
              uVar4 = *(u32 *)((int)param_2 + 0x104);
            }
            else {
              iStack_2c = piVar1[0xe];
              uVar4 = *(u32 *)((int)param_2 + 0x104);
            }
          }
        }
        else {
          uVar4 = *(u32 *)((int)param_2 + 0x104);
        }
      }
    }
    puVar5 = (u32 *)((u32)&uStack_30 | 4);
  }
  func_0058BA2C__00474A88(uVar4,puVar5,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00474A88);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00474BA0(void) {
    func_0041C22C();
}

struct V3_00474BBC { f32 x, y, z;
    V3_00474BBC() {}
    V3_00474BBC &operator=(const V3_00474BBC &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct E_00474BBC;
extern "C" void func_0030B3C0__00474BBC(E_00474BBC *) __asm__("func_0030B3C0");
struct M_00474BBC { char pad[0x30]; V3_00474BBC pos; };
struct E_00474BBC { s32 a, b, c; M_00474BBC *m; char pad[0x4A]; u8 flags;
    const V3_00474BBC &getPos() { if (flags & 1) func_0030B3C0__00474BBC(this); return m->pos; } };
extern "C" void func_0058BA2C__00474BBC(void *, const void *, s32) __asm__("func_0058BA2C");
struct VM_00474BBC { char pad[0x104]; char *sp; };
extern "C" E_00474BBC *func_0040FCB8__00474BBC(char *) __asm__("func_0040FCB8");
extern "C" s32 func_00474BBC(void *self, VM_00474BBC *vm) {
    vm->sp -= 4;
    E_00474BBC *e = func_0040FCB8__00474BBC(vm->sp);
    V3_00474BBC v;
    if (!e) {
        v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
        func_0058BA2C__00474BBC(vm->sp, &v, 12);
        vm->sp += 12;
        return 1;
    }
    v = e->getPos();
    func_0058BA2C__00474BBC(vm->sp, &v, 12);
    vm->sp += 12;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00474C74(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
struct code_00474C90 {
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
extern "C" float D_0067201C__00474C90 __asm__("D_0067201C");
extern "C" float D_00672020__00474C90 __asm__("D_00672020");
extern "C" float D_00672024__00474C90 __asm__("D_00672024");
extern "C" float D_00672028__00474C90 __asm__("D_00672028");
extern "C" u8 * D_00605CB0__00474C90 __asm__("D_00605CB0");
extern "C" float D_0067202C__00474C90 __asm__("D_0067202C");
extern "C" void func_0030AD58__00474C90(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00474C90(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__00474C90(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00474C90(s32 param_1,void *param_2) {
  int iVar1;
  float *pfVar2;
  s32 lVar3;
  void *pvVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float (&afStack_2c)[3] = *(float (*)[3])(_frame + 0x4);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x10);
  lVar3 = func_0040FCB8__00474C90((void *)(iVar1 + -0x10));
  if (lVar3 == 0) {
    fStack_30 = 0.0f;
    pfVar2 = &fStack_30;
  }
  else {
    pvVar4 = (void *)lVar3;
    if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
      pfVar2 = *(float **)((int)pvVar4 + 0x30);
    }
    else {
      func_0030AD58__00474C90(pvVar4);
      pfVar2 = *(float **)((int)pvVar4 + 0x30);
    }
    fVar6 = *(float *)(iVar1 + -0xc) - pfVar2[0xc];
    fVar7 = *(float *)(iVar1 + -8) - pfVar2[0xd];
    fVar8 = *(float *)(iVar1 + -4) - pfVar2[0xe];
    fVar5 = -(pfVar2[2] * fVar8 + pfVar2[1] * fVar7 + *pfVar2 * fVar6);
    fVar6 = pfVar2[10] * fVar8 + pfVar2[9] * fVar7 + pfVar2[8] * fVar6;
    if ((fVar5 == 0.0f) && (fVar6 == 0.0f)) {
      afStack_2c[0] = 0.0f;
    }
    else {
      fVar6 = EE_RSQRT(fVar6, fVar6 * fVar6 + fVar5 * fVar5);
      if (D_0067201C__00474C90 < fVar6) {
        afStack_2c[0] = 0.0f;
      }
      else if (fVar6 < D_00672020__00474C90) {
        afStack_2c[0] = D_00672024__00474C90;
      }
      else {
        if (fVar6 < 0.0f) {
          fVar6 = -*(float *)(D_00605CB0__00474C90 + (int)(fVar6 * D_00672028__00474C90) * -4);
        }
        else {
          fVar6 = *(float *)(D_00605CB0__00474C90 + (int)(fVar6 * D_00672028__00474C90) * 4);
        }
        afStack_2c[0] = M2C_ABS(fVar6 - D_0067202C__00474C90);
      }
      if (fVar5 < 0.0f) {
        afStack_2c[0] = -afStack_2c[0];
      }
    }
    pfVar2 = afStack_2c;
  }
  func_0058BA2C__00474C90(*(u32 *)((int)param_2 + 0x104),pfVar2,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00474C90);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00474EB8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_0030B168__00474ED4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00474ED4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00474ED4(void *) __asm__("func_0030B3C0");
extern "C" void func_0030C020__00474ED4(void *) __asm__("func_0030C020");
extern "C" void func_0030C0D0__00474ED4(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_00310BC0__00474ED4(void *, void *) __asm__("func_00310BC0");
extern "C" s32 func_0040FCB8__00474ED4(void *) __asm__("func_0040FCB8");
extern "C" void *D_005E2710__00474ED4 __asm__("D_005E2710");
extern "C" M2C_UNK D_00698C50__00474ED4 __asm__("D_00698C50");

extern "C" s32 func_00474ED4(s32 arg0, void *arg1) {
    s32 temp_16_2;
    s32 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_16 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_16 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_16_2 = func_0040FCB8__00474ED4(temp_4);
    temp_5 = func_0040FCB8__00474ED4(temp_16 - 4);
    if (temp_16_2 == 0) {
        goto block_14;
    }
    if (M2C_FIELD(temp_16_2, s32 *, 4) & 0x8000) {
        goto block_14;
    }
    if (temp_16_2 != M2C_FIELD(D_005E2710__00474ED4, s32 *, 0xA0)) {
        goto block_4;
    }
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x108), f32 *, 0x138) != M2C_FIELD(temp_16_2, f32 *, 0x238)) {
        goto block_14;
    }
block_4:
    if (temp_5 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    func_0030C020__00474ED4((void *) temp_16_2);
    temp_3 = M2C_FIELD(temp_16_2, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xA4)(temp_16_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) == 0) {
        goto block_13;
    }
    temp_2 = M2C_FIELD(temp_16_2, void **, 0);
    M2C_FIELD(temp_2, M2C_UNK (**)(s32, s32, M2C_UNK, M2C_UNK), 0x2D4)(temp_16_2 + M2C_FIELD(temp_2, s16 *, 0x2D0), M2C_FIELD(D_005E2710__00474ED4, s32 *, 0x1C4), 0, 0);
    func_00310BC0__00474ED4((void *) temp_16_2, NULL);
    goto block_13;
block_9:
    func_0030C0D0__00474ED4((void *) temp_16_2, (void *) temp_5);
    if (!(M2C_FIELD(temp_16_2, u8 *, 0x5A) & 1)) {
        goto block_11;
    }
    func_0030B3C0__00474ED4((void *) temp_16_2);
block_11:
    temp_2_2 = M2C_FIELD(temp_16_2, void **, 0xC);
    M2C_FIELD(temp_2_2, f32 *, 0x30) = (f32) M2C_FIELD(&D_00698C50__00474ED4, f32 *, 0);
    M2C_FIELD(temp_2_2, f32 *, 0x34) = (f32) M2C_FIELD(&D_00698C50__00474ED4, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 0x38) = (f32) M2C_FIELD(&D_00698C50__00474ED4, f32 *, 8);
    func_0030B168__00474ED4((void *) temp_16_2, 0);
    func_0030B1E4__00474ED4((void *) temp_16_2);
    temp_3_2 = M2C_FIELD(temp_16_2, void **, 0);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(s32), 0x5C)(temp_16_2 + M2C_FIELD(temp_3_2, s16 *, 0x58));
    temp_3_3 = M2C_FIELD(temp_16_2, void **, 0);
    if (M2C_FIELD(temp_3_3, s32 (**)(s32), 0xA4)(temp_16_2 + M2C_FIELD(temp_3_3, s16 *, 0xA0)) == 0) {
        goto block_13;
    }
    temp_2_3 = M2C_FIELD(temp_16_2, void **, 0);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(s32, s32, M2C_UNK, M2C_UNK), 0x2D4)(temp_16_2 + M2C_FIELD(temp_2_3, s16 *, 0x2D0), M2C_FIELD(D_005E2710__00474ED4, s32 *, 0x1C4), 0, 0);
    func_00310BC0__00474ED4((void *) temp_16_2, NULL);
block_13:
block_14:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00474ED4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00475084(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
struct O_4750A0 { s32 a; s32 flags; char pad[0x238 - 8]; f32 v; };
struct G_4750A0 { char pad[0xA0]; O_4750A0 *cur; };
struct C_4750A0 { char pad[0x138]; f32 v; };
extern "C" G_4750A0 *D_005E2710__004750A0 __asm__("D_005E2710");
extern "C" O_4750A0 *func_0040FCB8__004750A0(s32 *) __asm__("func_0040FCB8");
extern "C" void func_0030CE74__004750A0(O_4750A0 *, O_4750A0 *) __asm__("func_0030CE74");
struct VM_4750A0 { char pad[0x104]; s32 *sp; C_4750A0 *ctx; };

extern "C" s32 func_004750A0(void *arg0, VM_4750A0 *vm) {
    s32 *p = vm->sp;
    O_4750A0 *a, *b;
    vm->sp = p - 2;
    a = func_0040FCB8__004750A0(p - 2);
    b = func_0040FCB8__004750A0(p - 1);
    if (a == NULL) return 1;
    if (a->flags & 0x8000) return 1;
    if (a == D_005E2710__004750A0->cur && vm->ctx->v != a->v) return 1;
    if (b == NULL) func_0030CE74__004750A0(a, NULL);
    else func_0030CE74__004750A0(a, b);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004750A0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00475154(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* 2026-12-15: a decimal constant/field was read through an int type (cvt_lint.py) */
/* equivalent: eq 156/156 seeds, cover 0.78 */
/* ghidra */
struct code_00475170 {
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
extern "C" int D_005E2710__00475170 __asm__("D_005E2710");
extern "C" float D_00672030__00475170 __asm__("D_00672030");
extern "C" void func_0010522C__00475170(void *) __asm__("func_0010522C");
extern "C" void func_002FE224__00475170(void *, void *) __asm__("func_002FE224");
extern "C" s32 func_002FE2A8__00475170(s32) __asm__("func_002FE2A8");
extern "C" s32 func_00302900__00475170(void *) __asm__("func_00302900");
extern "C" void func_0030B168__00475170(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00475170(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00475170(void *) __asm__("func_0030B3C0");
extern "C" void * func_0030B618__00475170(void *) __asm__("func_0030B618");
extern "C" void func_00310BC0__00475170(s32, s32) __asm__("func_00310BC0");
extern "C" void func_00319CA8__00475170(void *, s32) __asm__("func_00319CA8");
extern "C" s32 func_0040FCB8__00475170(void *) __asm__("func_0040FCB8");
extern "C" void func_0042A844__00475170(s32, void *, s32, s32) __asm__("func_0042A844");

struct func_00475170_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_00475170_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_00475170_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_00475170_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_00475170_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00475170_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_00475170_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00475170_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_00475170_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_00475170_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_00475170_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void f(); };
struct func_00475170_GV12 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00475170_GV13 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_00475170_GV14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_00475170_GV15 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(); };
struct func_00475170_GV16 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s32 f(); };
struct func_00475170_GV17 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_00475170_GV18 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_00475170_GV19 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_00475170_GV20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void f(s32); };
struct func_00475170_GV21 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
struct func_00475170_GV22 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void f(s32, s32, s32); };
extern "C" s32 func_00475170(s32 param_1,void *param_2) {
  u8 bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  s32 lVar10;
  s32 lVar11;
  int *piVar12;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  
  iVar9 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar9 + -0x10);
  lVar10 = func_0040FCB8__00475170((void *)(iVar9 + -0x10));
  if (lVar10 == 0) {
    return 1;
  }
  piVar6 = (int *)lVar10;
  lVar11 = ((func_00475170_GV1 *)(piVar6))->f();
  iVar8 = *piVar6;
  if (lVar11 != 0) {
    piVar6 = (int *)((func_00475170_GV2 *)(piVar6))->f();
    lVar11 = ((func_00475170_GV3 *)(piVar6))->f();
    if (lVar11 != 0) {
      lVar10 = (s32)*(int *)((int)lVar11 + 4);
    }
    iVar8 = *(int *)lVar10;
  }
  piVar6 = (int *)lVar10;
  lVar11 = ((func_00475170_GV4 *)(piVar6))->f();
  if (lVar11 != 0) {
    piVar2 = (int *)piVar6[0x13];
    bVar5 = false;
    if (piVar2 != (int *)0x0) {
      bVar5 = *piVar2 != piVar2[1];
    }
    if (bVar5) {
      if ((*(u8 *)((int)piVar6 + 0x5a) & 1) == 0) {
        iVar8 = piVar6[3];
      }
      else {
        func_0030B3C0__00475170(piVar6);
        iVar8 = piVar6[3];
      }
      fStack_48 = *(float *)(iVar8 + 0x38) - *(float *)(iVar9 + -4);
      fStack_50 = *(float *)(iVar8 + 0x30) - *(float *)(iVar9 + -0xc);
      fStack_4c = *(float *)(iVar8 + 0x34) - *(float *)(iVar9 + -8);
      if (D_00672030__00475170 <= fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50) {
        piVar2 = (int *)piVar6[0x13];
        piVar12 = (int *)*piVar2;
        piVar3 = (int *)piVar2[1];
        if (piVar12 != piVar3) {
          piVar4 = (int *)*piVar12;
          do {
            lVar11 = ((func_00475170_GV5 *)(piVar4))->f();
            if (lVar11 == 0) {
              piVar12 = piVar12 + 1;
            }
            else {
              iVar8 = *(int *)*piVar12;
              lVar11 = (**(code_00475170 **)(iVar8 + 0x234))(*piVar12 + (int)*(short *)(iVar8 + 0x230));
              lVar11 = func_002FE2A8__00475170(lVar11);
              if (lVar11 == 0) {
                piVar12 = piVar12 + 1;
              }
              else {
                iVar8 = *(int *)*piVar12;
                lVar11 = (**(code_00475170 **)(iVar8 + 0x234))(*piVar12 + (int)*(short *)(iVar8 + 0x230));
                lVar11 = func_002FE2A8__00475170(lVar11);
                if (lVar11 == lVar10) {
                  piVar12 = (int *)*piVar12;
LAB_00475384:
                  pvVar7 = (void *)((func_00475170_GV6 *)(piVar12))->f();
                  func_002FE224__00475170(pvVar7,(void *)0x0);
                  piVar12 = (int *)*piVar2;
                }
                else if ((piVar6[1] & 4U) == 0) {
                  piVar12 = piVar12 + 1;
                }
                else {
                  iVar8 = *(int *)*piVar12;
                  lVar11 = (**(code_00475170 **)(iVar8 + 0x234))(*piVar12 + (int)*(short *)(iVar8 + 0x230));
                  lVar11 = func_002FE2A8__00475170(lVar11);
                  pvVar7 = func_0030B618__00475170((void *)lVar11);
                  if ((int)pvVar7 == lVar10) {
                    piVar12 = (int *)*piVar12;
                    goto LAB_00475384;
                  }
                  piVar12 = piVar12 + 1;
                }
              }
            }
            if (piVar12 == piVar3) break;
            piVar4 = (int *)*piVar12;
          } while( true );
        }
      }
    }
  }
  if (lVar10 == *(int *)(D_005E2710__00475170 + 0xa0)) {
    if (*(float *)(*(int *)((int)param_2 + 0x108) + 0x138) != *(float *)&piVar6[0x8e]) {
      return 1;
    }
    iVar8 = *piVar6;
  }
  else {
    iVar8 = *piVar6;
  }
  lVar11 = ((func_00475170_GV7 *)(piVar6))->f();
  iVar8 = *piVar6;
  if (lVar11 != 0) {
    lVar11 = ((func_00475170_GV8 *)(piVar6))->f();
    iVar8 = *piVar6;
    if (lVar11 != 0) {
      pvVar7 = (void *)((func_00475170_GV9 *)(piVar6))->f();
      func_002FE224__00475170(pvVar7,(void *)0x0);
      iVar8 = *piVar6;
    }
  }
  lVar11 = ((func_00475170_GV10 *)(piVar6))->f();
  if (lVar11 == 0) {
    iVar8 = *piVar6;
  }
  else {
    ((func_00475170_GV11 *)(piVar6))->f();
    iVar8 = *piVar6;
  }
  lVar11 = ((func_00475170_GV12 *)(piVar6))->f();
  if (lVar11 == 0) {
    bVar1 = *(u8 *)((int)piVar6 + 0x5a);
  }
  else {
    iVar8 = ((func_00475170_GV13 *)(piVar6))->f();
    if ((*(u32 *)(iVar8 + 0xc) & 0x80000) != 0) {
      pvVar7 = (void *)((func_00475170_GV14 *)(piVar6))->f();
      lVar11 = func_00302900__00475170(pvVar7);
      if ((*(u8 *)((int)piVar6 + 0x5a) & 1) != 0) {
        func_0030B3C0__00475170(piVar6);
      }
      iVar8 = piVar6[3];
      fStack_50 = *(float *)(iVar9 + -0xc) - *(float *)(iVar8 + 0x30);
      fStack_48 = *(float *)(iVar9 + -4) - *(float *)(iVar8 + 0x38);
      fStack_4c = *(float *)(iVar9 + -8) - *(float *)(iVar8 + 0x34);
      func_0042A844__00475170(lVar11,&fStack_50,1,1);
      iVar9 = *piVar6;
      goto LAB_00475588;
    }
    bVar1 = *(u8 *)((int)piVar6 + 0x5a);
  }
  if ((bVar1 & 1) != 0) {
    func_0030B3C0__00475170(piVar6);
  }
  iVar8 = piVar6[3];
  *(u32 *)(iVar8 + 0x30) = *(u32 *)(iVar9 + -0xc);
  *(u32 *)(iVar8 + 0x34) = *(u32 *)(iVar9 + -8);
  *(u32 *)(iVar8 + 0x38) = *(u32 *)(iVar9 + -4);
  func_0030B168__00475170(piVar6,0);
  func_0030B1E4__00475170(piVar6);
  ((func_00475170_GV15 *)(piVar6))->f();
  iVar9 = *piVar6;
LAB_00475588:
  lVar11 = ((func_00475170_GV16 *)(piVar6))->f();
  iVar9 = *piVar6;
  if (lVar11 != 0) {
    lVar11 = ((func_00475170_GV17 *)(piVar6))->f();
    if (lVar11 == 0) {
      iVar9 = *piVar6;
    }
    else {
      pvVar7 = (void *)((func_00475170_GV18 *)(piVar6))->f();
      func_0010522C__00475170(pvVar7);
      if ((piVar6[2] & 0x200U) == 0) {
        iVar9 = *piVar6;
      }
      else {
        iVar9 = ((func_00475170_GV19 *)(piVar6))->f();
        iVar9 = *(int *)(iVar9 + 0x44);
        if (iVar9 == 0) {
          iVar9 = *piVar6;
        }
        else {
          (**(code_00475170 **)(*(int *)(iVar9 + 0x150) + 0x234))
                    (iVar9 + *(short *)(*(int *)(iVar9 + 0x150) + 0x230));
          iVar9 = *piVar6;
        }
      }
    }
    ((func_00475170_GV20 *)(piVar6))->f(0);
    func_00319CA8__00475170(piVar6,1);
    iVar9 = *piVar6;
  }
  lVar11 = ((func_00475170_GV21 *)(piVar6))->f();
  if ((lVar11 != 0) && ((piVar6[1] & 0x8000U) == 0)) {
    ((func_00475170_GV22 *)(piVar6))->f(*(u32 *)(D_005E2710__00475170 + 0x1c4), 0, 0);
    func_00310BC0__00475170(lVar10,0);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00475170);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004756C4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00302A60__004756E0(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_0030AD58__004756E0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__004756E0(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_00449214__004756E0(void *, void *, void *) __asm__("func_00449214");
extern "C" void *D_005E2710__004756E0 __asm__("D_005E2710");

extern "C" s32 func_004756E0(s32 arg0, void *arg1) {
    s64 sp[2];
    s32 temp_2;
    void *temp_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_18 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__004756E0(temp_4);
    if (temp_2 == 0) {
        return 1;
    }
    if (!((temp_2 != M2C_FIELD(D_005E2710__004756E0, s32 *, 0xA0)) || (M2C_FIELD(M2C_FIELD(arg1, void **, 0x108), f32 *, 0x138) == M2C_FIELD(temp_2, f32 *, 0x238)))) {
        return 1;
    }
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__004756E0((void *) temp_2);
    }
    func_00449214__004756E0(sp, M2C_FIELD(temp_2, void **, 0x30), temp_18 - 0xC);
    temp_3 = M2C_FIELD(temp_2, void **, 0);
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0xAC)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA8)) != 0) {
        temp_3_2 = M2C_FIELD(temp_2, void **, 0);
        if (M2C_FIELD(temp_3_2, s32 (**)(s32), 0x22C)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x228)) != 0) {
            temp_3_3 = M2C_FIELD(temp_2, void **, 0);
            func_00302A60__004756E0(M2C_FIELD(temp_3_3, void *(**)(s32), 0x234)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x230)), sp, 0);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004757E8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0040FCB8__00475804(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030B6C4__00475804(s32, void *, s32) __asm__("func_0030B6C4");
extern "C" void *D_005E2710__00475804 __asm__("D_005E2710");

extern "C" s32 func_00475804(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_17;
    void *temp_4;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_17 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00475804(temp_4);
    if (temp_2 == 0) {
        return 1;
    }
    if ((temp_2 != M2C_FIELD(D_005E2710__00475804, s32 *, 0xA0)) || (M2C_FIELD(M2C_FIELD(arg1, void **, 0x108), f32 *, 0x138) == M2C_FIELD(temp_2, f32 *, 0x238))) {
        func_0030B6C4__00475804(temp_2, temp_17 - 0xC, temp_2);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00475884(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.79 */
/* m2c --context */
extern "C" void func_0030B168__004758A0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__004758A0(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__004758A0(void *) __asm__("func_0030B3C0");
extern "C" s32 func_0040FCB8__004758A0(void *) __asm__("func_0040FCB8");
extern "C" void *D_005E2710__004758A0 __asm__("D_005E2710");
extern "C" M2C_UNK D_00698C30__004758A0 __asm__("D_00698C30");

extern "C" s32 func_004758A0(s32 arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv3C;
    struct { f32 x, y, z; } spv48;
    struct { f32 x, y, z; } spv54;
    struct { f32 x, y, z; } spv60;
    f32 sp6C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_6;
    void *temp_7;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_17 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__004758A0(temp_4);
    if (!((temp_2 != 0) && ((temp_2 != M2C_FIELD(D_005E2710__004758A0, s32 *, 0xA0)) || (M2C_FIELD(M2C_FIELD(arg1, void **, 0x108), f32 *, 0x138) == M2C_FIELD(temp_2, f32 *, 0x238))))) {
        return 1;
    }
    temp_f2 = M2C_FIELD(temp_17, f32 *, -0xC);
    temp_2_2 = temp_17 - 0xC;
    spv0.x = temp_f2;
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.y = temp_f3;
    temp_f1 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv0.z = temp_f1;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        spv0.x = temp_f2 * temp_f0;
        spv0.y = temp_f3 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    if (spv0.y < 0.95f) {
        temp_f3_2 = (spv0.x * spv0.x) + (spv0.z * spv0.z);
        spv0.y = 0.0f;
        if (temp_f3_2 > 9.9999994e-11f) {
            temp_f0_2 = 1.0f / sqrtf(temp_f3_2);
            spv0.z *= temp_f0_2;
            spv0.x *= temp_f0_2;
        }
        temp_f6 = (M2C_FIELD(&D_00698C30__004758A0, f32 *, 4) * spv0.z) - (M2C_FIELD(&D_00698C30__004758A0, f32 *, 8) * spv0.y);
        temp_f5 = (M2C_FIELD(&D_00698C30__004758A0, f32 *, 8) * spv0.x) - (M2C_FIELD(&D_00698C30__004758A0, f32 *, 0) * spv0.z);
        temp_f1_2 = (M2C_FIELD(&D_00698C30__004758A0, f32 *, 0) * spv0.y) - (M2C_FIELD(&D_00698C30__004758A0, f32 *, 4) * spv0.x);
        spv20.x = temp_f6;
        temp_f2_2 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f1_2 * temp_f1_2);
        spv10.x = temp_f6;
        spv20.y = temp_f5;
        spv10.y = temp_f5;
        spv20.z = temp_f1_2;
        spv10.z = temp_f1_2;
        if (temp_f2_2 > 9.9999994e-11f) {
            temp_f0_3 = 1.0f / sqrtf(temp_f2_2);
            spv10.x = temp_f6 * temp_f0_3;
            spv10.y = temp_f5 * temp_f0_3;
            spv10.z = temp_f1_2 * temp_f0_3;
        }
        if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
            func_0030B3C0__004758A0((void *) temp_2);
        }
        temp_2_3 = M2C_FIELD(temp_2, void **, 0xC);
        temp_3 = temp_2_3 + 0x30;
        spv30.y = spv10.y;
        spv30.z = spv10.z;
        spv3C.y = M2C_FIELD(&D_00698C30__004758A0, f32 *, 0);
        spv3C.z = M2C_FIELD(&D_00698C30__004758A0, f32 *, 4);
        spv48.x = M2C_FIELD(&D_00698C30__004758A0, f32 *, 8);
        spv48.z = spv0.x;
        spv54.x = spv0.y;
        spv54.y = spv0.z;
        spv54.z = spv0.y;
        spv30.x = spv10.x;
        spv3C.x = spv0.y;
        spv48.y = spv0.y;
        spv60.x = M2C_FIELD(temp_2_3, f32 *, 0x30);
        spv60.y = M2C_FIELD(temp_3, f32 *, 4);
        sp6C = 1.0f;
        spv60.z = M2C_FIELD(temp_3, f32 *, 8);
        temp_2_4 = M2C_FIELD(temp_2, void **, 0xC);
        M2C_FIELD(temp_2_4, f32 *, 0) = spv10.x;
        temp_3_2 = temp_2_4 + 0x10;
        temp_6 = temp_2_4 + 0x20;
        temp_7 = temp_2_4 + 0x30;
        M2C_FIELD(temp_2_4, f32 *, 4) = spv30.y;
        M2C_FIELD(temp_2_4, f32 *, 8) = spv10.z;
        M2C_FIELD(temp_2_4, f32 *, 0xC) = spv3C.x;
        M2C_FIELD(temp_2_4, f32 *, 0x10) = spv3C.y;
        M2C_FIELD(temp_3_2, f32 *, 4) = spv3C.z;   /* the copy, not a re-read: the matrix may be the global */
        M2C_FIELD(temp_3_2, f32 *, 8) = spv48.x;
        M2C_FIELD(temp_3_2, f32 *, 0xC) = spv48.y;
        M2C_FIELD(temp_2_4, f32 *, 0x20) = spv48.z;
        M2C_FIELD(temp_6, f32 *, 4) = spv54.x;
        M2C_FIELD(temp_6, f32 *, 8) = spv54.y;
        M2C_FIELD(temp_6, f32 *, 0xC) = spv54.z;
        M2C_FIELD(temp_2_4, f32 *, 0x30) = spv60.x;
        M2C_FIELD(temp_7, f32 *, 4) = spv60.y;
        M2C_FIELD(temp_7, f32 *, 8) = spv60.z;
        M2C_FIELD(temp_7, f32 *, 0xC) = sp6C;
        func_0030B168__004758A0((void *) temp_2, 0);
        func_0030B1E4__004758A0((void *) temp_2);
        temp_3_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3_3, M2C_UNK (**)(s32), 0x5C)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x58));
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004758A0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00475BE4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B168__00475C00(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00475C00(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00475C00(void *) __asm__("func_0030B3C0");
extern "C" s32 func_0040FCB8__00475C00(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FD8C__00475C00(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00475C00(s32 arg0, void *arg1) {
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    M2C_UNK32 sp6C;
    struct { f32 x, y, z; } spv70;
    M2C_UNK32 sp7C;
    struct { f32 x, y, z; } spv80;
    M2C_UNK32 sp8C;
    struct { f32 x, y, z; } spv90;
    f32 sp9C;
    s32 spA0[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f6;
    s32 temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_6;
    void *temp_7;

    temp_16 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_16 - 0x1C;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__00475C00(temp_4);
    if (!(temp_2 != 0)) {
        return 1;
    }
    spA0[0] = M2C_FIELD(temp_16, s32 *, -0x1C);
    func_0040FD8C__00475C00(spA0);
    temp_2_2 = temp_16 - 0x18;
    temp_3 = temp_16 - 0xC;
    temp_f2 = M2C_FIELD(temp_16, f32 *, -0x18);
    spv20.x = temp_f2;
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 4);
    spv20.y = temp_f3;
    temp_f1 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv20.z = temp_f1;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        spv20.x = temp_f2 * temp_f0;
        spv20.y = temp_f3 * temp_f0;
        spv20.z = temp_f1 * temp_f0;
    }
    temp_f2_2 = M2C_FIELD(temp_16, f32 *, -0xC);
    spv30.x = temp_f2_2;
    temp_f3_2 = M2C_FIELD(temp_3, f32 *, 4);
    spv30.y = temp_f3_2;
    temp_f1_2 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    spv30.z = temp_f1_2;
    if (temp_f4_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4_2);
        spv30.x = temp_f2_2 * temp_f0_2;
        spv30.y = temp_f3_2 * temp_f0_2;
        spv30.z = temp_f1_2 * temp_f0_2;
    }
    temp_f6 = (spv30.y * spv20.z) - (spv30.z * spv20.y);
    temp_f4_3 = (spv30.z * spv20.x) - (spv30.x * spv20.z);
    temp_f1_3 = (spv30.x * spv20.y) - (spv30.y * spv20.x);
    spv50.x = temp_f6;
    temp_f2_3 = (temp_f6 * temp_f6) + (temp_f4_3 * temp_f4_3) + (temp_f1_3 * temp_f1_3);
    spv40.x = temp_f6;
    spv50.y = temp_f4_3;
    spv40.y = temp_f4_3;
    spv50.z = temp_f1_3;
    spv40.z = temp_f1_3;
    if (temp_f2_3 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f2_3);
        spv40.x = temp_f6 * temp_f0_3;
        spv40.y = temp_f4_3 * temp_f0_3;
        spv40.z = temp_f1_3 * temp_f0_3;
    }
    if (M2C_FIELD(temp_2, u8 *, 0x5A) & 1) {
        func_0030B3C0__00475C00((void *) temp_2);
    }
    temp_3_2 = M2C_FIELD(temp_2, void **, 0xC);
    temp_2_3 = temp_3_2 + 0x30;
    spv60.y = spv40.y;
    spv60.z = spv40.z;
    spv70.x = spv30.x;
    spv70.y = spv30.y;
    spv70.z = spv30.z;
    spv80.x = spv20.x;
    spv80.y = spv20.y;
    spv80.z = spv20.z;
    spv60.x = spv40.x;
    sp6C = 0;
    sp7C = 0;
    sp8C = 0;
    spv90.x = M2C_FIELD(temp_3_2, f32 *, 0x30);
    spv90.y = M2C_FIELD(temp_2_3, f32 *, 4);
    sp9C = 1.0f;
    spv90.z = M2C_FIELD(temp_2_3, f32 *, 8);
    temp_2_4 = M2C_FIELD(temp_2, void **, 0xC);
    M2C_FIELD(temp_2_4, f32 *, 0) = spv40.x;
    temp_3_3 = temp_2_4 + 0x10;
    temp_6 = temp_2_4 + 0x20;
    temp_7 = temp_2_4 + 0x30;
    M2C_FIELD(temp_2_4, f32 *, 4) = spv60.y;
    M2C_FIELD(temp_2_4, f32 *, 8) = spv60.z;
    M2C_FIELD(temp_2_4, M2C_UNK32 *, 0xC) = sp6C;
    M2C_FIELD(temp_2_4, f32 *, 0x10) = spv30.x;
    M2C_FIELD(temp_3_3, f32 *, 4) = spv70.y;
    M2C_FIELD(temp_3_3, f32 *, 8) = spv70.z;
    M2C_FIELD(temp_3_3, M2C_UNK32 *, 0xC) = sp7C;
    M2C_FIELD(temp_2_4, f32 *, 0x20) = spv80.x;
    M2C_FIELD(temp_6, f32 *, 4) = spv80.y;
    M2C_FIELD(temp_6, f32 *, 8) = spv80.z;
    M2C_FIELD(temp_6, M2C_UNK32 *, 0xC) = sp8C;
    M2C_FIELD(temp_2_4, f32 *, 0x30) = spv90.x;
    M2C_FIELD(temp_7, f32 *, 4) = spv90.y;
    M2C_FIELD(temp_7, f32 *, 8) = spv90.z;
    M2C_FIELD(temp_7, f32 *, 0xC) = sp9C;
    func_0030B168__00475C00((void *) temp_2, 0);
    func_0030B1E4__00475C00((void *) temp_2);
    temp_3_4 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_3_4, M2C_UNK (**)(s32), 0x5C)(temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x58));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00475C00);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00475F34(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__00475F50(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00475F50(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00475F50(void *) __asm__("func_0030B1E4");
extern "C" f32 *func_00449A54__00475F50(void *) __asm__("func_00449A54");
extern "C" u8 *func_0040FCB8__00475F50(void *) __asm__("func_0040FCB8");
extern "C" u8 *D_005E2710__00475F50 __asm__("D_005E2710");
extern "C" f32 D_00672048__00475F50 __asm__("D_00672048");
extern "C" f32 D_00698C30__00475F50[] __asm__("D_00698C30");
static inline void bone_00475F50(f32 *o, f32 *a, f32 *b) {                /* o = a * b, then a clean last column */
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (a[k] * b[i * 4] + a[4 + k] * b[i * 4 + 1]) + a[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((a[k] * b[12] + a[4 + k] * b[13]) + a[8 + k] * b[14]) + a[12 + k] * b[15];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
    o[3] = 0.0f;
    o[7] = 0.0f;
    o[11] = 0.0f;
    o[15] = 1.0f;
}
static inline void ready_00475F50(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__00475F50(n); }
static inline void moved_00475F50(u8 *n) {
    u8 *vt;
    func_0030B168__00475F50(n, 0);
    func_0030B1E4__00475F50(n);
    vt = *(u8 **)n;
    (*(void (**)(u8 *))(vt + 0x5C))(n + *(s16 *)(vt + 0x58));
}
/* script call: turn a thing to look at a point, staying upright */
extern "C" s32 func_00475F50(void *unused, u8 *stack) {
    struct { f32 m[16]; } f __attribute__((aligned(16)));
    u8 *arg = *(u8 **)(stack + 0x104) - 0x10, *thing, *parent;
    f32 dx, dz, d, x, y, z, *m, *up = D_00698C30__00475F50;
    s32 i;
    *(u8 **)(stack + 0x104) = arg;
    thing = func_0040FCB8__00475F50(arg);
    if (thing == 0) return 1;
    if (thing == *(u8 **)(D_005E2710__00475F50 + 0xA0) && *(f32 *)(*(u8 **)(stack + 0x108) + 0x138) != *(f32 *)(thing + 0x238)) return 1;
    ready_00475F50(thing);
    m = *(f32 **)(thing + 0x30);
    dx = *(f32 *)(arg + 4) - m[12];
    dz = *(f32 *)(arg + 0xC) - m[14];
    d = dx * dx + dz * dz;
    if (D_00672048__00475F50 < d) { f32 s = EE_RSQRT(1.0f, d); dz = dz * s; dx = dx * s; }
    x = up[1] * dz - up[2] * 0.0f;
    y = up[2] * dx - up[0] * dz;
    z = up[0] * 0.0f - up[1] * dx;
    d = (x * x + y * y) + z * z;
    if (D_00672048__00475F50 < d) { f32 s = EE_RSQRT(1.0f, d); z = z * s; x = x * s; y = y * s; }
    ready_00475F50(thing);
    m = *(f32 **)(thing + 0x30);
    f.m[0] = x;
    f.m[1] = y;
    f.m[2] = z;
    f.m[3] = 0.0f;
    f.m[4] = up[0];
    f.m[5] = up[1];
    f.m[6] = up[2];
    f.m[7] = 0.0f;
    f.m[8] = dx;
    f.m[9] = 0.0f;
    f.m[10] = dz;
    f.m[11] = 0.0f;
    f.m[12] = m[12];
    f.m[13] = m[13];
    f.m[14] = m[14];
    f.m[15] = 1.0f;
    parent = *(u8 **)(thing + 0x3C);
    if (parent != 0) {
        ready_00475F50(parent);
        bone_00475F50(f.m, func_00449A54__00475F50(*(void **)(parent + 0x30)), f.m);
    }
    m = *(f32 **)(thing + 0xC);
    for (i = 0; i < 16; i++) m[i] = f.m[i];
    moved_00475F50(thing);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00475F50);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00476308(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 480/480 seeds, cover 0.95; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" u8 *D_005E2710__00476324 __asm__("D_005E2710");
extern "C" f32 D_00672050__00476324 __asm__("D_00672050");
extern "C" f32 D_00672054__00476324 __asm__("D_00672054");
extern "C" u8 D_00698CE0__00476324[] __asm__("D_00698CE0");

extern "C" u8 *func_0040FCB8__00476324(void *) __asm__("func_0040FCB8");
extern "C" void func_0044A024__00476324(void *, void *, void *, void *) __asm__("func_0044A024");
extern "C" void func_0030AD58__00476324(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00449A54__00476324(void *) __asm__("func_00449A54");
extern "C" void func_0030B168__00476324(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00476324(void *) __asm__("func_0030B1E4");

extern "C" s32 func_00476324(s32, void *arg)
{
    f32 frame[20];
    u8 *ctx = (u8 *)arg;
    u8 *top = *(u8 **)(ctx + 0x104);
    u8 *entry = top - 0x10;
    *(u8 **)(ctx + 0x104) = entry;
    u8 *obj = func_0040FCB8__00476324(entry);

    if (obj == 0)
        return 1;

    if (obj == *(u8 **)(D_005E2710__00476324 + 0xA0)) {
        u8 *other = *(u8 **)(ctx + 0x108);
        if (*(f32 *)(other + 0x138) != *(f32 *)(obj + 0x238))
            return 1;
    }

    f32 x = *(f32 *)(top - 0x0C);
    f32 y = *(f32 *)(top - 0x08);
    f32 z = *(f32 *)(top - 0x04);
    frame[0] = x;
    frame[1] = y;
    frame[2] = z;

    f32 len2 = x * x + y * y + z * z;
    if (D_00672050__00476324 < len2) {
        f32 scale = EE_RSQRT(D_00672054__00476324, len2);
        frame[2] = z * scale;
        frame[0] = x * scale;
        frame[1] = y * scale;
    }

    f32 *m = frame + 4;
    s32 i;
    for (i = 0; i < 16; ++i)
        m[i] = *(f32 *)(D_00698CE0__00476324 + i * 4);

    func_0044A024__00476324(m, frame, D_00698CE0__00476324 + 0x20, D_00698CE0__00476324 + 0x30);

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__00476324(obj);

    u8 *world = *(u8 **)(obj + 0x30);
    m[12] = *(f32 *)(world + 0x30);
    m[13] = *(f32 *)(world + 0x34);
    m[14] = *(f32 *)(world + 0x38);

    u8 *parent = *(u8 **)(obj + 0x3C);
    if (parent != 0) {
        if (*(s32 *)(parent + 0x08) & 0x10000000)
            func_0030AD58__00476324(parent);

        u8 *inv = func_00449A54__00476324(*(u8 **)(parent + 0x30));
        f32 a[16];
        f32 b[16];
        f32 out[16];
        s32 j;

        for (i = 0; i < 16; ++i)
            a[i] = *(f32 *)(inv + i * 4);
        for (i = 0; i < 16; ++i)
            b[i] = m[i];

        for (i = 0; i < 16; i += 4) {
            for (j = 0; j < 4; ++j) {
                f32 acc = a[j] * b[i];
                acc = acc + a[4 + j] * b[i + 1];
                acc = acc + a[8 + j] * b[i + 2];
                if (i == 12)
                    acc = acc + a[12 + j] * b[i + 3];
                out[i + j] = acc;
            }
        }

        for (i = 0; i < 16; ++i)
            m[i] = out[i];

        m[3] = 0.0f;
        m[15] = D_00672054__00476324;
        m[7] = 0.0f;
        m[11] = 0.0f;
    }

    u8 *dst = *(u8 **)(obj + 0x0C);
    for (i = 0; i < 16; ++i)
        *(f32 *)(dst + i * 4) = m[i];

    func_0030B168__00476324(obj, 0);
    func_0030B1E4__00476324(obj);

    u8 *vt = *(u8 **)obj;
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00476324);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00476664(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00303720(s32, void *, M2C_UNK, f32);

extern "C" s32 func_00476680(s32, void *arg1) {
    M2C_UNK var_6;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 0x18;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    var_6 = 1;
    if (!(M2C_FIELD(temp_2, f32 *, 0x14) > 0.0f)) {
        var_6 = 0;
    }
    func_00303720(M2C_FIELD(temp_3, s32 *, -0x18), temp_3 - 0x14, var_6, M2C_FIELD(temp_2, f32 *, 0x10));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004766D0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 627/627 seeds, cover 0.95; arm 24/24 states, cover 0.10 (drafted by LLM) */
extern "C" u8 *D_005E2710__004766EC __asm__("D_005E2710");
extern "C" f32 D_00672058__004766EC __asm__("D_00672058");
extern "C" f32 D_0067205C__004766EC __asm__("D_0067205C");
extern "C" void func_0030B168__004766EC(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__004766EC(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__004766EC(void *) __asm__("func_0030B3C0");
extern "C" void func_00316D80__004766EC(void *, void *, f32) __asm__("func_00316D80");
extern "C" u8 *func_0040FCB8__004766EC(void *) __asm__("func_0040FCB8");
extern "C" f32 func_00421BD0__004766EC(void) __asm__("func_00421BD0");
extern "C" void func_004496C0__004766EC(void *, void *, f32) __asm__("func_004496C0");

extern "C" s32 func_004766EC(s32 arg0, void *arg1, s32 arg2)
{
    u8 *ctx = (u8 *)arg1;
    u8 *entry = *(u8 **)(ctx + 0x104) - 0x18;
    u8 *obj;
    u8 *vt;
    u8 *state;
    u8 *global;
    u8 *matrix;
    f32 m[16] __attribute__((aligned(16)));
    f32 src[16];
    f32 result[16];
    f32 one;
    f32 duration;
    f32 elapsed;
    f32 remaining;
    f32 amount;
    f32 scale;
    f32 acc;
    f32 oldAmount;
    s32 immediate;
    s32 mode;
    s32 modifier;
    s32 i;
    s32 j;
    s32 k;

    *(u8 **)(ctx + 0x104) = entry;
    obj = func_0040FCB8__004766EC(entry);
    if (!obj)
        return 1;

    immediate = (*(f32 *)(entry + 0x14) <= D_00672058__004766EC);

    if (immediate) {
        if (obj == *(u8 **)(D_005E2710__004766EC + 0xA0)) {
            if (*(f32 *)(*(u8 **)(ctx + 0x108) + 0x138) !=
                *(f32 *)(obj + 0x238))
                return 1;
        }

        one = D_0067205C__004766EC;
        elapsed = one;
        amount = *(f32 *)(entry + 0x10);
    } else {
        if (!arg2)
            return 0;

        elapsed = func_00421BD0__004766EC();
        vt = *(u8 **)obj;

        if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(
                obj + *(s16 *)(vt + 0x1F8))) {
            vt = *(u8 **)obj;
            state = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(
                obj + *(s16 *)(vt + 0x200));

            mode = *(s32 *)(state + 0x2C);
            modifier = *(s32 *)(state + 0x30);

            switch (mode) {
            case 0:
                global = D_005E2710__004766EC;
                scale = *(f32 *)(global + 0x1A4) *
                        *(f32 *)(global + 0x1A8);
                scale = scale * *(f32 *)(global + 0x1AC);
                if (modifier != 0 && modifier != 2)
                    scale = scale * *(f32 *)(state + 0x10);
                break;

            case 1:
                scale = *(f32 *)(state + 0x0C);
                if (modifier != 0 && modifier != 2)
                    scale = scale * *(f32 *)(state + 0x10);
                break;

            case 2:
                global = D_005E2710__004766EC;
                scale = *(f32 *)(global + 0x1A4) *
                        *(f32 *)(global + 0x1A8);
                scale = scale * *(f32 *)(global + 0x1AC);
                scale = scale * *(f32 *)(state + 0x0C);
                if (modifier != 0 && modifier != 2)
                    scale = scale * *(f32 *)(state + 0x10);
                break;

            default:
                scale = D_0067205C__004766EC;
                if (modifier != 0 && modifier != 2)
                    scale = *(f32 *)(state + 0x10);
                break;
            }
        } else {
            global = D_005E2710__004766EC;
            scale = *(f32 *)(global + 0x1A4) *
                    *(f32 *)(global + 0x1A8);
            scale = scale * *(f32 *)(global + 0x1AC);
        }

        elapsed = elapsed * scale;
        duration = *(f32 *)(entry + 0x14);
        remaining = duration - elapsed;
        global = D_005E2710__004766EC;

        if (remaining < 0.0f) {
            elapsed = elapsed + remaining;
            remaining = 0.0f;
        }

        amount = 0.0f;

        if (obj == *(u8 **)(global + 0xA0)) {
            if (*(f32 *)(*(u8 **)(ctx + 0x108) + 0x138) !=
                *(f32 *)(obj + 0x238))
                goto finish;
        }

        amount = *(f32 *)(entry + 0x10) * EE_DIV(elapsed, duration);
        one = D_0067205C__004766EC;
    }

    m[0] = one;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[4] = 0.0f;
    m[5] = one;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[8] = 0.0f;
    m[9] = 0.0f;
    m[10] = one;
    m[11] = 0.0f;
    m[12] = 0.0f;
    m[13] = 0.0f;
    m[14] = 0.0f;
    m[15] = one;

    func_004496C0__004766EC(m, entry + 0x04, amount);

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(
            obj + *(s16 *)(vt + 0xA8))) {
        if (immediate) {
            vt = *(u8 **)obj;
            ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x514))(
                obj + *(s16 *)(vt + 0x510), m, elapsed);
        } else {
            func_00316D80__004766EC(obj, m, elapsed);
        }
    }

    if (*(u8 *)(obj + 0x5A) & 1)
        func_0030B3C0__004766EC(obj);

    matrix = *(u8 **)(obj + 0x0C);

    for (i = 0; i < 16; i++)
        src[i] = *(f32 *)(matrix + i * 4);

    for (i = 0; i < 4; i++) {
        k = i * 4;
        for (j = 0; j < 4; j++) {
            acc = src[j] * m[k];
            acc = acc + src[4 + j] * m[k + 1];
            acc = acc + src[8 + j] * m[k + 2];
            if (i == 3)
                acc = acc + src[12 + j] * m[k + 3];
            result[k + j] = acc;
        }
    }

    for (i = 0; i < 16; i++)
        m[i] = result[i];

    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[15] = D_0067205C__004766EC;

    matrix = *(u8 **)(obj + 0x0C);
    for (i = 0; i < 16; i++)
        *(f32 *)(matrix + i * 4) = m[i];

    func_0030B168__004766EC(obj, 0);
    func_0030B1E4__004766EC(obj);

    vt = *(u8 **)obj;
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(
        obj + *(s16 *)(vt + 0x58));

    if (immediate)
        return 1;

finish:
    if (D_00672058__004766EC < remaining) {
        oldAmount = *(f32 *)(entry + 0x10);
        *(f32 *)(entry + 0x14) = remaining;
        *(f32 *)(entry + 0x10) = oldAmount - amount;
        return 0;
    }

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004766EC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00476DB4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 805/805 seeds, cover 0.97; arm 24/24 states, cover 0.14 (drafted by LLM) */
extern "C" u8 *D_005E2710__00476DD0 __asm__("D_005E2710");
extern "C" s32 func_002F6028__00476DD0(void *) __asm__("func_002F6028");
extern "C" void func_0030AD58__00476DD0(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00476DD0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00476DD0(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00476DD0(void *) __asm__("func_0030B3C0");
extern "C" void *func_003BAB84__00476DD0(void *) __asm__("func_003BAB84");
extern "C" void func_003BBC58__00476DD0(void *, void *) __asm__("func_003BBC58");
extern "C" u8 *func_0040FCB8__00476DD0(void *) __asm__("func_0040FCB8");
extern "C" f32 func_00421BD0__00476DD0(void) __asm__("func_00421BD0");
extern "C" void func_004496C0__00476DD0(void *, void *, f32) __asm__("func_004496C0");

extern "C" s32 func_00476DD0(s32 a0, void *a1, s32 a2) {
    u8 *p19 = (u8 *)a1;
    u8 *s2 = *(u8 **)(p19 + 0x104) - 0x24;
    *(u8 **)(p19 + 0x104) = s2;

    u8 *obj = func_0040FCB8__00476DD0(s2);
    if (obj == 0) {
        return 1;
    }

    u8 *vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))(obj + *(s16 *)(vt + 0x208)) != 0) {
        vt = *(u8 **)obj;
        u8 *tmp = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))(obj + *(s16 *)(vt + 0x210));
        u8 *vt2 = *(u8 **)tmp;
        u8 *tmp2 = ((u8 *(*)(void *))*(u32 *)(vt2 + 0x2DC))(tmp + *(s16 *)(vt2 + 0x2D8));
        if (tmp2 != 0) {
            obj = *(u8 **)(tmp2 + 0x4);
        }
    }

    if (a2 == 0) {
        if (*(f32 *)(s2 + 0x20) <= 9.999999747e-05f) {
            return 1;
        }
        return 0;
    }

    f32 dt = func_00421BD0__00476DD0();
    f32 scale;
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(obj + *(s16 *)(vt + 0x1F8)) != 0) {
        vt = *(u8 **)obj;
        u8 *p4 = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(obj + *(s16 *)(vt + 0x200));
        s32 mode = *(s32 *)(p4 + 0x2C);
        s32 flag = *(s32 *)(p4 + 0x30);
        if (mode == 0) {
            u8 *g = D_005E2710__00476DD0;
            f32 f1 = (*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC);
            if (flag != 0 && flag != 2) {
                scale = f1 * *(f32 *)(p4 + 0x10);
            } else {
                scale = f1;
            }
        } else if (mode == 1) {
            f32 f1 = *(f32 *)(p4 + 0xC);
            if (flag != 0 && flag != 2) {
                scale = f1 * *(f32 *)(p4 + 0x10);
            } else {
                scale = f1;
            }
        } else if (mode == 2) {
            u8 *g = D_005E2710__00476DD0;
            f32 f1 = ((*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC)) * *(f32 *)(p4 + 0xC);
            if (flag != 0 && flag != 2) {
                scale = f1 * *(f32 *)(p4 + 0x10);
            } else {
                scale = f1;
            }
        } else {
            if (flag != 0 && flag != 2) {
                scale = *(f32 *)(p4 + 0x10);
            } else {
                scale = 1.0f;
            }
        }
    } else {
        u8 *g = D_005E2710__00476DD0;
        scale = (*(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8)) * *(f32 *)(g + 0x1AC);
    }

    f32 f21 = dt * scale;
    f32 f2 = *(f32 *)(s2 + 0x20);
    f32 f22 = f2 - f21;
    if (f22 < 0.0f) {
        f21 = f21 + f22;
        f22 = 0.0f;
    }

    f32 f23 = 0.0f;
    s32 skip = 0;
    if (obj == *(u8 **)(D_005E2710__00476DD0 + 0xA0)) {
        u8 *p2 = *(u8 **)(p19 + 0x108);
        if (*(f32 *)(p2 + 0x138) != *(f32 *)(obj + 0x238)) {
            skip = 1;
        }
    }

    if (skip == 0) {
        f23 = *(f32 *)(s2 + 0x1C) * EE_DIV(f21, f2);
        if ((*(u8 *)(obj + 0x5A) & 1) != 0) {
            func_0030B3C0__00476DD0(obj);
        }

        u8 *m = *(u8 **)(obj + 0xC);
        f32 tx = *(f32 *)(m + 0x30) - *(f32 *)(s2 + 0x4);
        f32 ty = *(f32 *)(m + 0x34) - *(f32 *)(s2 + 0x8);
        f32 tz = *(f32 *)(m + 0x38) - *(f32 *)(s2 + 0xC);
        if ((*(u8 *)(obj + 0x5A) & 1) != 0) {
            func_0030B3C0__00476DD0(obj);
        }
        m = *(u8 **)(obj + 0xC);
        *(f32 *)(m + 0x30) = tx;
        *(f32 *)(m + 0x34) = ty;
        *(f32 *)(m + 0x38) = tz;
        func_0030B168__00476DD0(obj, 0);
        func_0030B1E4__00476DD0(obj);
        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));

        f32 mat[16];
        mat[0] = 1.0f;
        mat[1] = 0.0f;
        mat[2] = 0.0f;
        mat[3] = 0.0f;
        mat[4] = 0.0f;
        mat[5] = 1.0f;
        mat[6] = 0.0f;
        mat[7] = 0.0f;
        mat[8] = 0.0f;
        mat[9] = 0.0f;
        mat[10] = 1.0f;
        mat[11] = 0.0f;
        mat[12] = 0.0f;
        mat[13] = 0.0f;
        mat[14] = 0.0f;
        mat[15] = 1.0f;
        func_004496C0__00476DD0(mat, s2 + 0x10, f23);

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))(obj + *(s16 *)(vt + 0xA8)) != 0) {
            vt = *(u8 **)obj;
            ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x514))(obj + *(s16 *)(vt + 0x510), mat, f21);
        }

        if ((*(u8 *)(obj + 0x5A) & 1) != 0) {
            func_0030B3C0__00476DD0(obj);
        }

        m = *(u8 **)(obj + 0xC);
        f32 a[16];
        f32 b[16];
        s32 i;
        for (i = 0; i < 16; i++) {
            a[i] = mat[i];
            b[i] = ((f32 *)m)[i];
        }
        for (i = 0; i < 3; i++) {
            s32 j;
            for (j = 0; j < 4; j++) {
                f32 acc = a[j] * b[i * 4 + 0];
                acc = acc + a[4 + j] * b[i * 4 + 1];
                mat[i * 4 + j] = acc + a[8 + j] * b[i * 4 + 2];
            }
        }
        for (i = 0; i < 4; i++) {
            f32 acc = a[i] * b[12];
            acc = acc + a[4 + i] * b[13];
            acc = acc + a[8 + i] * b[14];
            mat[12 + i] = acc + a[12 + i] * b[15];
        }
        mat[3] = 0.0f;
        mat[7] = 0.0f;
        mat[11] = 0.0f;
        mat[15] = 1.0f;

        m = *(u8 **)(obj + 0xC);
        for (i = 0; i < 16; i++) {
            ((f32 *)m)[i] = mat[i];
        }
        func_0030B168__00476DD0(obj, 0);
        func_0030B1E4__00476DD0(obj);
        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));

        if ((*(u8 *)(obj + 0x5A) & 1) != 0) {
            func_0030B3C0__00476DD0(obj);
        }
        m = *(u8 **)(obj + 0xC);
        tx = *(f32 *)(m + 0x30) + *(f32 *)(s2 + 0x4);
        ty = *(f32 *)(m + 0x34) + *(f32 *)(s2 + 0x8);
        tz = *(f32 *)(m + 0x38) + *(f32 *)(s2 + 0xC);
        if ((*(u8 *)(obj + 0x5A) & 1) != 0) {
            func_0030B3C0__00476DD0(obj);
        }
        m = *(u8 **)(obj + 0xC);
        *(f32 *)(m + 0x30) = tx;
        *(f32 *)(m + 0x34) = ty;
        *(f32 *)(m + 0x38) = tz;
        func_0030B168__00476DD0(obj, 0);
        func_0030B1E4__00476DD0(obj);
        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))(obj + *(s16 *)(vt + 0x18)) != 0) {
            vt = *(u8 **)obj;
            void *p = ((void *(*)(void *))*(u32 *)(vt + 0x24))(obj + *(s16 *)(vt + 0x20));
            s32 sp50 = func_002F6028__00476DD0(p);
            void *r = func_003BAB84__00476DD0(&sp50);
            if ((*(u32 *)(obj + 0x8) & 0x10000000) != 0) {
                func_0030AD58__00476DD0(obj);
            }
            func_003BBC58__00476DD0(r, *(u8 **)(obj + 0x30) + 0x30);
        }
    }

    if (9.999999747e-05f < f22) {
        *(f32 *)(s2 + 0x20) = f22;
        *(f32 *)(s2 + 0x1C) = *(f32 *)(s2 + 0x1C) - f23;
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00476DD0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00477498(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 912/912 seeds, cover 0.89; arm 24/24 states, cover 0.08 (drafted by LLM) */
extern "C" void func_0010522C__004774B4(void *) __asm__("func_0010522C");
extern "C" s32 func_002F6028__004774B4(void *) __asm__("func_002F6028");
extern "C" void func_002FE224__004774B4(void *, void *) __asm__("func_002FE224");
extern "C" s32 func_00302900__004774B4(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__004774B4(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__004774B4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__004774B4(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__004774B4(void *) __asm__("func_0030B3C0");
extern "C" void *func_003BAB84__004774B4(void *) __asm__("func_003BAB84");
extern "C" void func_003BBC58__004774B4(void *, void *) __asm__("func_003BBC58");
extern "C" void func_003D89B8__004774B4(s32) __asm__("func_003D89B8");
extern "C" u8 *func_0040FCB8__004774B4(void *) __asm__("func_0040FCB8");
extern "C" f32 func_00421BD0__004774B4(void) __asm__("func_00421BD0");
extern "C" void func_0042A844__004774B4(s32, void *, s32, s32) __asm__("func_0042A844");
extern "C" void func_00449290__004774B4(void *, void *) __asm__("func_00449290");
extern "C" u8 *D_005E2710__004774B4 __asm__("D_005E2710");
extern "C" f32 D_00672068__004774B4 __asm__("D_00672068");
extern "C" f32 D_0067206C__004774B4 __asm__("D_0067206C");
extern "C" u8 D_00698C50__004774B4[] __asm__("D_00698C50");
extern "C" u8 D_00698CE0__004774B4[] __asm__("D_00698CE0");

extern "C" s32 func_004774B4(s32 unused, u8 *ctx, s32 active)
{
    struct Frame {
        f32 move[3];
        s32 pad0;
        f32 matrix[16];
        f32 delta[3];
        s32 pad1;
        s32 handle;
        s32 pad2[3];
    } frame;
    u8 *arg;
    u8 *obj;
    u8 *vt;
    u8 *info;
    u8 *base;
    u8 *other;
    void *target;
    s32 mode;
    s32 flags;
    s32 id;
    s32 i;
    s32 j;
    s32 special;
    f32 step;
    f32 remain;
    f32 scale;
    f32 ratio;
    f32 left[16];
    f32 right[16];
    f32 result[16];
    f32 acc;

    arg = *(u8 **)(ctx + 0x104) - 0x14;
    *(u8 **)(ctx + 0x104) = arg;
    obj = func_0040FCB8__004774B4(arg);
    if (!obj)
        return 1;

    if (!active)
        return *(f32 *)(arg + 0x10) <= D_00672068__004774B4;

    step = func_00421BD0__004774B4();
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
        (obj + *(s16 *)(vt + 0x1F8))) {
        vt = *(u8 **)obj;
        info = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
            (obj + *(s16 *)(vt + 0x200));
        mode = *(s32 *)(info + 0x2C);
        flags = *(s32 *)(info + 0x30);

        switch (mode) {
        case 0:
            base = D_005E2710__004774B4;
            scale = *(f32 *)(base + 0x1A4) * *(f32 *)(base + 0x1A8);
            scale = scale * *(f32 *)(base + 0x1AC);
            if (flags != 0 && flags != 2)
                scale = scale * *(f32 *)(info + 0x10);
            break;
        case 1:
            scale = *(f32 *)(info + 0xC);
            if (flags != 0 && flags != 2)
                scale = scale * *(f32 *)(info + 0x10);
            break;
        case 2:
            base = D_005E2710__004774B4;
            scale = *(f32 *)(base + 0x1A4) * *(f32 *)(base + 0x1A8);
            scale = scale * *(f32 *)(base + 0x1AC);
            scale = scale * *(f32 *)(info + 0xC);
            if (flags != 0 && flags != 2)
                scale = scale * *(f32 *)(info + 0x10);
            break;
        default:
            scale = D_0067206C__004774B4;
            if (flags != 0 && flags != 2)
                scale = *(f32 *)(info + 0x10);
            break;
        }
    } else {
        base = D_005E2710__004774B4;
        scale = *(f32 *)(base + 0x1A4) * *(f32 *)(base + 0x1A8);
        scale = scale * *(f32 *)(base + 0x1AC);
    }

    step = step * scale;
    remain = *(f32 *)(arg + 0x10) - step;
    if (remain < 0.0f) {
        step = step + remain;
        remain = 0.0f;
    }

    frame.move[0] = *(f32 *)(D_00698C50__004774B4 + 0x0);
    frame.move[1] = *(f32 *)(D_00698C50__004774B4 + 0x4);
    frame.move[2] = *(f32 *)(D_00698C50__004774B4 + 0x8);

    if (obj != *(u8 **)(D_005E2710__004774B4 + 0xA0) ||
        *(f32 *)(*(u8 **)(ctx + 0x108) + 0x138) == *(f32 *)(obj + 0x238)) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
            (obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
                (obj + *(s16 *)(vt + 0x208))) {
                vt = *(u8 **)obj;
                info = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                    (obj + *(s16 *)(vt + 0x230));
                func_002FE224__004774B4(info, 0);
            }
        }

        frame.move[0] = *(f32 *)(arg + 0x4);
        frame.move[1] = *(f32 *)(arg + 0x8);
        frame.move[2] = *(f32 *)(arg + 0xC);
        ratio = EE_DIV(step, *(f32 *)(arg + 0x10));
        frame.move[2] = frame.move[2] * ratio;
        frame.move[0] = frame.move[0] * ratio;
        frame.move[1] = frame.move[1] * ratio;

        for (i = 0; i < 16; i++)
            frame.matrix[i] = *(f32 *)(D_00698CE0__004774B4 + i * 4);

        func_00449290__004774B4(frame.matrix, frame.move);

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))
            (obj + *(s16 *)(vt + 0xA8))) {
            vt = *(u8 **)obj;
            ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x514))
                (obj + *(s16 *)(vt + 0x510), frame.matrix, step);
        }

        if (*(u8 *)(obj + 0x5A) & 1)
            func_0030B3C0__004774B4(obj);

        base = *(u8 **)(obj + 0xC);
        for (i = 0; i < 16; i++)
            left[i] = *(f32 *)(base + i * 4);
        for (i = 0; i < 16; i++)
            right[i] = frame.matrix[i];

        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                acc = left[j] * right[i * 4];
                acc = acc + left[4 + j] * right[i * 4 + 1];
                acc = acc + left[8 + j] * right[i * 4 + 2];
                if (i == 3)
                    acc = acc + left[12 + j] * right[15];
                result[i * 4 + j] = acc;
            }
        }

        for (i = 0; i < 16; i++)
            frame.matrix[i] = result[i];

        frame.matrix[3] = 0.0f;
        frame.matrix[15] = D_0067206C__004774B4;
        frame.matrix[7] = 0.0f;
        frame.matrix[11] = 0.0f;

        func_003D89B8__004774B4(*(s32 *)(obj + 0x38));

        special = 0;
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
            (obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)obj;
            info = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));
            if (*(s32 *)(info + 0xC) & 0x80000)
                special = 1;
        }

        if (special) {
            vt = *(u8 **)obj;
            info = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));
            id = func_00302900__004774B4(info);
            if (*(u8 *)(obj + 0x5A) & 1)
                func_0030B3C0__004774B4(obj);

            base = *(u8 **)(obj + 0xC);
            frame.delta[2] = frame.matrix[14] - *(f32 *)(base + 0x38);
            frame.delta[1] = frame.matrix[13] - *(f32 *)(base + 0x34);
            frame.delta[0] = frame.matrix[12] - *(f32 *)(base + 0x30);
            func_0042A844__004774B4(id, frame.delta, 0, 0);
        } else {
            base = *(u8 **)(obj + 0xC);
            for (i = 0; i < 16; i++)
                *(f32 *)(base + i * 4) = frame.matrix[i];

            func_0030B168__004774B4(obj, 0);
            func_0030B1E4__004774B4(obj);
            vt = *(u8 **)obj;
            ((void (*)(void *))*(u32 *)(vt + 0x5C))
                (obj + *(s16 *)(vt + 0x58));
        }

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))
            (obj + *(s16 *)(vt + 0x18))) {
            vt = *(u8 **)obj;
            info = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))
                (obj + *(s16 *)(vt + 0x20));
            frame.handle = func_002F6028__004774B4(info);
            target = func_003BAB84__004774B4(&frame.handle);
            if (*(s32 *)(obj + 0x8) & 0x10000000)
                func_0030AD58__004774B4(obj);
            func_003BBC58__004774B4(target, *(u8 **)(obj + 0x30) + 0x30);
        }

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))
            (obj + *(s16 *)(vt + 0xA8))) {
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x4AC))
                (obj + *(s16 *)(vt + 0x4A8), 0);
        }

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
            (obj + *(s16 *)(vt + 0x208))) {
            vt = *(u8 **)obj;
            info = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
                (obj + *(s16 *)(vt + 0x210));
            func_0010522C__004774B4(info);
            if (*(s32 *)(obj + 0x8) & 0x200) {
                vt = *(u8 **)obj;
                info = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
                    (obj + *(s16 *)(vt + 0x210));
                other = *(u8 **)(info + 0x44);
                if (other) {
                    vt = *(u8 **)(other + 0x150);
                    ((void (*)(void *))*(u32 *)(vt + 0x234))
                        (other + *(s16 *)(vt + 0x230));
                }
            }
        }
    }

    if (D_00672068__004774B4 < remain) {
        *(f32 *)(arg + 0x10) = remain;
        *(f32 *)(arg + 0x4) = *(f32 *)(arg + 0x4) - frame.move[0];
        *(f32 *)(arg + 0x8) = *(f32 *)(arg + 0x8) - frame.move[1];
        *(f32 *)(arg + 0xC) = *(f32 *)(arg + 0xC) - frame.move[2];
        return 0;
    }

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004774B4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00477C58(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 918/918 seeds, cover 0.84; arm 24/24 states, cover 0.06 (drafted by LLM) */
extern "C" u8 *D_005E2710__00477C74 __asm__("D_005E2710");
extern "C" f32 D_00672070__00477C74 __asm__("D_00672070");
extern "C" f32 D_00672074__00477C74 __asm__("D_00672074");
extern "C" u8 D_00698C50__00477C74[] __asm__("D_00698C50");
extern "C" u8 D_00698CE0__00477C74[] __asm__("D_00698CE0");
extern "C" void func_0010522C__00477C74(void *) __asm__("func_0010522C");
extern "C" s32 func_002F6028__00477C74(void *) __asm__("func_002F6028");
extern "C" void func_002FE224__00477C74(void *, void *) __asm__("func_002FE224");
extern "C" s32 func_00302900__00477C74(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__00477C74(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__00477C74(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00477C74(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00477C74(void *) __asm__("func_0030B3C0");
extern "C" void *func_003BAB84__00477C74(void *) __asm__("func_003BAB84");
extern "C" void func_003BBC58__00477C74(void *, void *) __asm__("func_003BBC58");
extern "C" void func_003D89B8__00477C74(s32) __asm__("func_003D89B8");
extern "C" u8 *func_0040FCB8__00477C74(void *) __asm__("func_0040FCB8");
extern "C" f32 func_00421BD0__00477C74(void) __asm__("func_00421BD0");
extern "C" void func_0042A844__00477C74(s32, void *, s32, s32) __asm__("func_0042A844");
extern "C" void func_00449290__00477C74(void *, void *) __asm__("func_00449290");

extern "C" s32 func_00477C74(s32 arg0, void *arg1, s32 arg2)
{
    struct Frame {
        f32 step[3];
        s32 pad0;
        f32 matrix[16];
        f32 delta[3];
        s32 pad1;
        s32 handle;
        s32 pad2[3];
    } frame;
    u8 *ctx = (u8 *)arg1;
    u8 *entry = *(u8 **)(ctx + 0x104) - 0x14;
    u8 *obj;
    u8 *vt;
    u8 *p;
    u8 *q;
    u8 *base;
    f32 elapsed;
    f32 remaining;
    f32 scale;
    f32 duration;
    f32 ratio;
    f32 a[16];
    f32 b[16];
    f32 result[16];
    f32 acc;
    s32 mode;
    s32 flags;
    s32 i;
    s32 j;
    s32 id;
    void *target;

    *(u8 **)(ctx + 0x104) = entry;
    obj = func_0040FCB8__00477C74(entry);
    if (!obj)
        return 1;
    if (!arg2)
        return 0;

    elapsed = func_00421BD0__00477C74();
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
        (obj + *(s16 *)(vt + 0x1F8))) {
        vt = *(u8 **)obj;
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
            (obj + *(s16 *)(vt + 0x200));
        mode = *(s32 *)(p + 0x2C);
        flags = *(s32 *)(p + 0x30);

        switch (mode) {
        case 0:
            base = D_005E2710__00477C74;
            scale = *(f32 *)(base + 0x1A4) *
                    *(f32 *)(base + 0x1A8);
            scale = scale * *(f32 *)(base + 0x1AC);
            if (flags != 0 && flags != 2)
                scale = scale * *(f32 *)(p + 0x10);
            break;

        case 1:
            scale = *(f32 *)(p + 0x0C);
            if (flags != 0 && flags != 2)
                scale = scale * *(f32 *)(p + 0x10);
            break;

        case 2:
            base = D_005E2710__00477C74;
            scale = *(f32 *)(base + 0x1A4) *
                    *(f32 *)(base + 0x1A8);
            scale = scale * *(f32 *)(base + 0x1AC);
            scale = scale * *(f32 *)(p + 0x0C);
            if (flags != 0 && flags != 2)
                scale = scale * *(f32 *)(p + 0x10);
            break;

        default:
            scale = D_00672070__00477C74;
            if (flags != 0 && flags != 2)
                scale = *(f32 *)(p + 0x10);
            break;
        }
    } else {
        base = D_005E2710__00477C74;
        scale = *(f32 *)(base + 0x1A4) *
                *(f32 *)(base + 0x1A8);
        scale = scale * *(f32 *)(base + 0x1AC);
    }

    elapsed = elapsed * scale;
    remaining = *(f32 *)(entry + 0x10) - elapsed;
    if (remaining < 0.0f) {
        elapsed = elapsed + remaining;
        remaining = 0.0f;
    }

    frame.step[0] = *(f32 *)(D_00698C50__00477C74 + 0x00);
    frame.step[1] = *(f32 *)(D_00698C50__00477C74 + 0x04);
    frame.step[2] = *(f32 *)(D_00698C50__00477C74 + 0x08);

    if (obj != *(u8 **)(D_005E2710__00477C74 + 0xA0) ||
        *(f32 *)(*(u8 **)(ctx + 0x108) + 0x138) ==
        *(f32 *)(obj + 0x238)) {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
            (obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
                (obj + *(s16 *)(vt + 0x208))) {
                vt = *(u8 **)obj;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                    (obj + *(s16 *)(vt + 0x230));
                func_002FE224__00477C74(p, 0);
            }
        }

        frame.step[0] = *(f32 *)(entry + 0x04);
        frame.step[1] = *(f32 *)(entry + 0x08);
        frame.step[2] = *(f32 *)(entry + 0x0C);
        duration = *(f32 *)(entry + 0x10);

        if (D_00672074__00477C74 < duration) {
            ratio = EE_DIV(elapsed, duration);
            frame.step[2] = frame.step[2] * ratio;
            frame.step[0] = frame.step[0] * ratio;
            frame.step[1] = frame.step[1] * ratio;
        }

        for (i = 0; i < 16; i++)
            frame.matrix[i] = *(f32 *)(D_00698CE0__00477C74 + i * 4);

        func_00449290__00477C74(frame.matrix, frame.step);

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))
            (obj + *(s16 *)(vt + 0xA8))) {
            vt = *(u8 **)obj;
            ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x514))
                (obj + *(s16 *)(vt + 0x510), frame.matrix, elapsed);
        }

        if (*(u8 *)(obj + 0x5A) & 1)
            func_0030B3C0__00477C74(obj);

        p = *(u8 **)(obj + 0x0C);
        for (i = 0; i < 16; i++)
            a[i] = frame.matrix[i];
        for (i = 0; i < 16; i++)
            b[i] = *(f32 *)(p + i * 4);

        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                acc = a[j] * b[i * 4];
                acc = acc + a[4 + j] * b[i * 4 + 1];
                acc = acc + a[8 + j] * b[i * 4 + 2];
                if (i == 3)
                    acc = acc + a[12 + j] * b[15];
                result[i * 4 + j] = acc;
            }
        }

        for (i = 0; i < 16; i++)
            frame.matrix[i] = result[i];

        frame.matrix[3] = 0.0f;
        frame.matrix[15] = D_00672070__00477C74;
        frame.matrix[7] = 0.0f;
        frame.matrix[11] = 0.0f;

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
            (obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));
            if (*(s32 *)(p + 0x0C) & 0x80000) {
                vt = *(u8 **)obj;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                    (obj + *(s16 *)(vt + 0x230));
                id = func_00302900__00477C74(p);

                if (*(u8 *)(obj + 0x5A) & 1)
                    func_0030B3C0__00477C74(obj);

                p = *(u8 **)(obj + 0x0C);
                frame.delta[2] = frame.matrix[14] - *(f32 *)(p + 0x38);
                frame.delta[1] = frame.matrix[13] - *(f32 *)(p + 0x34);
                frame.delta[0] = frame.matrix[12] - *(f32 *)(p + 0x30);
                func_0042A844__00477C74(id, frame.delta, 0, 0);
                goto matrix_done;
            }
        }

        p = *(u8 **)(obj + 0x0C);
        for (i = 0; i < 16; i++)
            *(f32 *)(p + i * 4) = frame.matrix[i];

        func_0030B168__00477C74(obj, 0);
        func_0030B1E4__00477C74(obj);
        vt = *(u8 **)obj;
        ((void (*)(void *))*(u32 *)(vt + 0x5C))
            (obj + *(s16 *)(vt + 0x58));

    matrix_done:
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))
            (obj + *(s16 *)(vt + 0xA8))) {
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x4AC))
                (obj + *(s16 *)(vt + 0x4A8), 0);
        }

        func_003D89B8__00477C74(*(s32 *)(obj + 0x38));

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1C))
            (obj + *(s16 *)(vt + 0x18))) {
            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x24))
                (obj + *(s16 *)(vt + 0x20));
            frame.handle = func_002F6028__00477C74(p);
            target = func_003BAB84__00477C74(&frame.handle);

            if (*(s32 *)(obj + 0x08) & 0x10000000)
                func_0030AD58__00477C74(obj);

            func_003BBC58__00477C74(target, *(u8 **)(obj + 0x30) + 0x30);
        }

        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
            (obj + *(s16 *)(vt + 0x208))) {
            vt = *(u8 **)obj;
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
                (obj + *(s16 *)(vt + 0x210));
            func_0010522C__00477C74(p);

            if (*(s32 *)(obj + 0x08) & 0x200) {
                vt = *(u8 **)obj;
                p = ((u8 *(*)(void *))*(u32 *)(vt + 0x214))
                    (obj + *(s16 *)(vt + 0x210));
                q = *(u8 **)(p + 0x44);
                if (q) {
                    vt = *(u8 **)(q + 0x150);
                    ((void (*)(void *))*(u32 *)(vt + 0x234))
                        (q + *(s16 *)(vt + 0x230));
                }
            }
        }
    }

    if (D_00672074__00477C74 < remaining) {
        *(f32 *)(entry + 0x10) = remaining;
        *(f32 *)(entry + 0x04) =
            *(f32 *)(entry + 0x04) - frame.step[0];
        *(f32 *)(entry + 0x08) =
            *(f32 *)(entry + 0x08) - frame.step[1];
        *(f32 *)(entry + 0x0C) =
            *(f32 *)(entry + 0x0C) - frame.step[2];
        return 0;
    }

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00477C74);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047840C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
extern "C" s32 func_0040FCB8__00478428(s32) __asm__("func_0040FCB8");
extern "C" s32 func_00422700__00478428(s32, s32) __asm__("func_00422700");
extern "C" s32 func_003108AC__00478428(s32) __asm__("func_003108AC");
extern "C" s32 func_003FBD80__00478428(s32) __asm__("func_003FBD80");
extern "C" void func_0058BA2C__00478428(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" u8 D_0066AE98__00478428[] __asm__("D_0066AE98");

extern "C" s32 func_00478428(s32 a0, s32 a1) {
    s32 p = *(s32*)(a1 + 0x104) - 4;
    *(s32*)(a1 + 0x104) = p;
    s32 obj = func_0040FCB8__00478428(p);
    s32 tmp;
    if (obj == 0) {
        tmp = func_00422700__00478428(*(s32*)(a1 + 0x108), (s32)D_0066AE98__00478428);
        func_0058BA2C__00478428(*(s32*)(a1 + 0x104), (s32)&tmp, 4);
    } else {
        s32 vt = *(s32*)obj;
        s32 r = ((s32 (*)(s32))*(s32*)(vt + 0xAC))(obj + *(s16*)(vt + 0xA8));
        s32 arg0, arg1;
        if (r != 0 && func_003108AC__00478428(obj) != 0) {
            arg0 = *(s32*)(a1 + 0x108);
            s32 m = func_003108AC__00478428(obj);
            arg1 = func_003FBD80__00478428(m);
        } else {
            arg0 = *(s32*)(a1 + 0x108);
            arg1 = (s32)D_0066AE98__00478428;
        }
        tmp = func_00422700__00478428(arg0, arg1);
        func_0058BA2C__00478428(*(s32*)(a1 + 0x104), (s32)&tmp, 4);
    }
    *(s32*)(a1 + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00478428);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478518(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__00478534(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00478534(s32 param_1,int param_2) {
  int iVar1;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -8;
  if (*(int *)(iVar1 + -8) == *(int *)(iVar1 + -4)) {
    *(float *)&auStack_20[0] = 1.0f;
  }
  else {
    auStack_20[0] = 0;
  }
  func_0058BA2C__00478534(*(u32 *)(param_2 + 0x104),auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004785A0(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__004785BC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_004785BC(s32 param_1,int param_2) {
  int iVar1;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -8;
  if (*(int *)(iVar1 + -8) != *(int *)(iVar1 + -4)) {
    *(float *)&auStack_20[0] = 1.0f;
  }
  else {
    auStack_20[0] = 0;
  }
  func_0058BA2C__004785BC(*(u32 *)(param_2 + 0x104),auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0047862C(void) {
    func_0041C22C();
}

extern "C" s32 func_0040FCB8__00478648(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00478648(s32 arg0, char *arg1) {
    f32 *v = (f32 *)(*(char **)(arg1 + 0x104) - 8);
    *(f32 **)(arg1 + 0x104) = v;
    s32 *o = (s32 *)func_0040FCB8__00478648(v);
    if (o == 0) return 1;
    if (v[1] != 0.0f) o[2] |= 0x4000; else o[2] &= ~0x4000;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004786B0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0040FCB8__004786CC(void *) __asm__("func_0040FCB8");
extern "C" s32 func_004786CC(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__004786CC(temp_16);
    if (!(temp_2 != 0)) {
        return 1;
    }
    temp_2_2 = M2C_FIELD(temp_2, s32 *, 4);
    if (M2C_FIELD(temp_16, f32 *, 4) != 0.0f) {
        var_2 = (temp_2_2 & 0xFFFDFFFF) | 0x80000;
    } else {
        var_2 = (temp_2_2 | 0x20000) & 0xFFF7FFFF;
    }
    M2C_FIELD(temp_2, s32 *, 4) = var_2;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004786CC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478750(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct O_47876C { s32 a; s32 flags; };
extern "C" O_47876C *func_0040FCB8__0047876C(s32 *) __asm__("func_0040FCB8");
extern "C" void func_0058BA2C__0047876C(void *, void *, s32) __asm__("func_0058BA2C");
struct VM_47876C { char pad[0x104]; s32 *sp; };

extern "C" s32 func_0047876C(void *arg0, VM_47876C *vm) {
    O_47876C *o;
    f32 r = 0.0f;
    vm->sp--;
    o = func_0040FCB8__0047876C(vm->sp);
    if (o != NULL && (o->flags & 0x200)) {
        r = 1.0f;
    }
    func_0058BA2C__0047876C(vm->sp, &r, 4);
    vm->sp++;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_0047876C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004787E4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00478800(...);
extern "C" s32 func_0040FCB8__00478800(void *) __asm__("func_0040FCB8");

extern "C" u32 func_00478800(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  
  iVar1 = *(int *)(param_2 + 0x104);
  pvVar4 = (void *)(iVar1 + -8);
  *(void **)(param_2 + 0x104) = pvVar4;
  lVar3 = func_0040FCB8__00478800(pvVar4);
  if (lVar3 != 0) {
    iVar2 = *(int *)lVar3;
    (**(code__00478800 **)(iVar2 + 0x7c))
              ((int)(int *)lVar3 + (int)*(short *)(iVar2 + 0x78),*(float *)(iVar1 + -4) != 0.0f,0);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00478800);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478870(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00303644__0047888C(void *, s32) __asm__("func_00303644");
extern "C" s32 func_0040FCB8__0047888C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0047888C(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 var_5;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0047888C(temp_17);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_3 = *(s32 *)temp_2;
    if (M2C_FIELD(temp_3, s32 (**)(s32), 0x22C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x228)) != 0) {
        temp_3_2 = *(s32 *)temp_2;
        temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(s32), 0x234)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230));
        var_5 = 1;
        if (M2C_FIELD(temp_17, f32 *, 4) == 0.0f) {
            var_5 = 0;
        }
        func_00303644__0047888C(temp_2_2, var_5);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478928(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030D9F8__00478944(void *, s32, M2C_UNK) __asm__("func_0030D9F8");
extern "C" s32 func_003FD3E0__00478944(f32) __asm__("func_003FD3E0");
extern "C" void *func_0040FCB8__00478944(void *) __asm__("func_0040FCB8");

extern "C" s32 func_00478944(s32, void *arg1) {
    s32 temp_2_2;
    void *temp_16;
    void *temp_2;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0040FCB8__00478944(temp_16);
    if (!(temp_2 != NULL)) {
        return 1;
    }
    temp_2_2 = func_003FD3E0__00478944(M2C_FIELD(temp_16, f32 *, 4));
    M2C_FIELD(temp_2, s32 *, 8) = (s32) ((M2C_FIELD(temp_2, s32 *, 8) & 0xFFFFFFF0) | temp_2_2);
    func_0030D9F8__00478944(temp_2, temp_2_2, 0xFFFFFFF0);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_00478944);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004789B8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* ghidra */
typedef s32 code_004789D4(...);
extern "C" s32 func_0040FCB8__004789D4(void *) __asm__("func_0040FCB8");

struct func_004789D4_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
struct func_004789D4_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
struct func_004789D4_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
extern "C" u32 func_004789D4(s64 param_1,int param_2) {
  int iVar1;
  s64 lVar2;
  s64 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar5 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar5;
  lVar2 = func_0040FCB8__004789D4(iVar5);
  if (lVar2 == 0) {
    return 1;
  }
  piVar4 = (int *)lVar2;
  lVar2 = ((func_004789D4_GV1 *)(piVar4))->f();
  if (lVar2 == 0) {
    return 1;
  }
  switch((int)*(float *)(iVar1 + -4)) {
  case 1:
    iVar1 = *piVar4;
    uVar3 = 0xf;
    break;
  case 2:
    iVar1 = *piVar4;
    uVar3 = 0x10;
    break;
  case 3:
    iVar1 = *piVar4;
    uVar3 = 0x11;
    break;
  case 4:
    iVar1 = *piVar4;
    uVar3 = 0x12;
    break;
  case 5:
    ((func_004789D4_GV2 *)(piVar4))->f(0x13);
  default:
    goto switchD_00478a4c_default;
  }
  ((func_004789D4_GV3 *)(piVar4))->f(uVar3);
switchD_00478a4c_default:
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0046F848", func_004789D4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478AC8(void) {
    func_0041C22C();
}

extern "C" void *func_0040FCB8__00478AE4(s32) __asm__("func_0040FCB8");
extern "C" s32 func_00478AE4(s32, void *arg1)
{
  s32 temp_4;
  void *temp_2;
  temp_4 = (*((s32 *) (((s8 *) arg1) + 0x104))) - 4;
  *((s32 *) (((s8 *) arg1) + 0x104)) = temp_4;
  temp_2 = func_0040FCB8__00478AE4(temp_4);
  if (!(temp_2 != NULL))
  {
    return 1;
  }
  if ((*((s32 *) (((s8 *) temp_2) + 4))) & 4)
  {
    *((s32 *) (((s8 *) temp_2) + 0x11C)) = (s32) ((*((s32 *) (((s8 *) temp_2) + 0x11C))) | 3);
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478B34(void) {
    func_0041C22C();
}
