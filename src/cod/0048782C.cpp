#include "common.h"
#include "m2c_macros.h"

struct Str_0048782C;
extern "C" void func_00457DD0__0048782C(Str_0048782C *, s32) __asm__("func_00457DD0");
struct Str_0048782C {
    const char *p; s32 len; s32 cap;
    Str_0048782C() __asm__("func_00457A7C");
    Str_0048782C(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_0048782C(const Str_0048782C &) __asm__("func_00457CF8");
    ~Str_0048782C() { func_00457DD0__0048782C(this, 2); }
    Str_0048782C &operator=(const Str_0048782C &) __asm__("func_00457E14");
    Str_0048782C &operator=(const char *) __asm__("func_00457E60");
    Str_0048782C &operator+=(const Str_0048782C &) __asm__("func_00457FF4");
    Str_0048782C &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_0048782C substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_0048782C operator+(const Str_0048782C &, const Str_0048782C &) __asm__("func_00458338");
Str_0048782C operator+(const char *, const Str_0048782C &) __asm__("func_00458394");
Str_0048782C operator+(const Str_0048782C &, const char *) __asm__("func_004583F4");
struct VM_0048782C { char pad[0x104]; f32 *sp; };
extern "C" char D_0066B460__0048782C[] __asm__("D_0066B460");
extern "C" void *D_005E20CC__0048782C __asm__("D_005E20CC");
extern "C" f32 *func_00421BDC__0048782C(const Str_0048782C &, s32, s32) __asm__("func_00421BDC");
extern "C" void func_0038C254__0048782C(void *, s32, f32) __asm__("func_0038C254");
extern "C" s32 func_0048782C(void *arg0, VM_0048782C *arg1) {
    f32 *p = arg1->sp; arg1->sp = p - 1;
    f32 *v = func_00421BDC__0048782C(Str_0048782C(D_0066B460__0048782C), 0, 0);
    if (*v == 0.0f) func_0038C254__0048782C(D_005E20CC__0048782C, 0, p[-1]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004878C0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00373ED8__004878DC(void *, f32, f32) __asm__("func_00373ED8");
extern "C" void *D_005E20C0__004878DC __asm__("D_005E20C0");

extern "C" s32 func_004878DC(s32 arg0, void *arg1) {
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    func_00373ED8__004878DC(D_005E20C0__004878DC, M2C_FIELD(temp_2, f32 *, -8), M2C_FIELD(temp_3, f32 *, 4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487914(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E20A8__00487930 __asm__("D_005E20A8");

extern "C" s32 func_00487930(s32 arg0, void *arg1) {
    M2C_UNK var_4;
    void *temp_2;
    void *temp_3;
    void *temp_6;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    var_4 = 1;
    if (M2C_FIELD(temp_3, f32 *, -4) == 0.0f) {
        var_4 = 0;
    }
    temp_6 = M2C_FIELD(M2C_FIELD(&D_005E20A8__00487930, void **, 0x18), void **, 0x90);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x1E4)(temp_6 + M2C_FIELD(temp_2, s16 *, 0x1E0), var_4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_00487930);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487998(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003739D8__004879B4(void *, s32) __asm__("func_003739D8");
extern "C" s32 func_0038D450__004879B4(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__004879B4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_005E20C0__004879B4 __asm__("D_005E20C0");
extern "C" void *D_00608314__004879B4 __asm__("D_00608314");

extern "C" s32 func_004879B4() {
    s64 sp[2];
    void *temp_16;

    temp_16 = D_005E20C0__004879B4;
    func_00457AB0__004879B4((s32) sp, func_0038D450__004879B4(M2C_FIELD(D_00608314__004879B4, void **, 0x100), 0x5E), -1);
    func_003739D8__004879B4(temp_16, (s32) sp);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487A0C(void) {
    func_0041C22C();
}

/* ghidra */
extern "C" int D_00608314__00487A28 __asm__("D_00608314");
extern "C" int D_005E20C0__00487A28 __asm__("D_005E20C0");
extern "C" void func_003835C4__00487A28(void *, s32, void *) __asm__("func_003835C4");
extern "C" s32 func_0038D478__00487A28(void *, s32) __asm__("func_0038D478");

extern "C" s32 func_00487A28(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  
  iVar2 = D_00608314__00487A28;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -8;
  lVar3 = func_0038D478__00487A28(*(void **)(iVar2 + 0x100),(s32)(int)*(float *)(*(int *)((int)param_2 + 0x104) + 4));
  func_003835C4__00487A28(*(void **)(D_005E20C0__00487A28 + 0x30),(s32)(int)*(float *)(iVar1 + -8),(void *)lVar3);
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487A90(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0035F584__00487AAC(s32, s32, s32, s32, s32, s32, s32) __asm__("func_0035F584");
extern "C" s32 func_0038D478__00487AAC(void *, s32) __asm__("func_0038D478");
extern "C" void *D_005E20C4__00487AAC __asm__("D_005E20C4");
extern "C" void *D_00608314__00487AAC __asm__("D_00608314");

extern "C" s32 func_00487AAC(s32 arg0, void *arg1) {
    s32 temp_18;
    void *temp_16;
    void *temp_19;

    temp_19 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_19 - 0x18;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_18 = func_0038D478__00487AAC(M2C_FIELD(D_00608314__00487AAC, void **, 0x100), (s32) M2C_FIELD(temp_16, f32 *, 4));
    func_0035F584__00487AAC(M2C_FIELD(M2C_FIELD(D_005E20C4__00487AAC, void **, 0xC), s32 *, 0x14), M2C_FIELD(temp_19, s32 *, -0x18), temp_18, func_0038D478__00487AAC(M2C_FIELD(D_00608314__00487AAC, void **, 0x100), (s32) M2C_FIELD(temp_16, f32 *, 8)), (s32) M2C_FIELD(temp_16, f32 *, 0xC), (s32) M2C_FIELD(temp_16, f32 *, 0x10), M2C_FIELD(temp_16, s32 *, 0x14));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_00487AAC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487B64(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003614B8__00487B80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003614B8");
extern "C" s32 func_0038D478__00487B80(s32, s32) __asm__("func_0038D478");
extern "C" void *D_005E20C4__00487B80 __asm__("D_005E20C4");
extern "C" void *D_00608314__00487B80 __asm__("D_00608314");

extern "C" s32 func_00487B80(s32, void *arg1) {
    s32 temp_19;
    void *temp_16;
    void *temp_18;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_18 - 0x28;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_19 = func_0038D478__00487B80(M2C_FIELD(D_00608314__00487B80, s32 *, 0x100), (s32) M2C_FIELD(temp_16, f32 *, 8));
    func_003614B8__00487B80(M2C_FIELD(M2C_FIELD(D_005E20C4__00487B80, void **, 0xC), s32 *, 0x24), (s32) M2C_FIELD(temp_18, f32 *, -0x28), (s32) M2C_FIELD(temp_16, f32 *, 4), (s32) M2C_FIELD(temp_16, f32 *, 8), temp_19, func_0038D478__00487B80(M2C_FIELD(D_00608314__00487B80, s32 *, 0x100), (s32) M2C_FIELD(temp_16, f32 *, 0xC)), (s32) M2C_FIELD(temp_16, f32 *, 0x10), M2C_FIELD(temp_16, s32 *, 0x14), M2C_FIELD(temp_16, s32 *, 0x18), M2C_FIELD(temp_16, s32 *, 0x1C), M2C_FIELD(temp_16, s32 *, 0x20), M2C_FIELD(temp_16, s32 *, 0x24));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_00487B80);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487C6C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003635B8__00487C88(void *, s32, s32, s32) __asm__("func_003635B8");
extern "C" void *D_005E20C4__00487C88 __asm__("D_005E20C4");

extern "C" s32 func_00487C88(s32 arg0, void *arg1) {
    s32 var_7;
    void *temp_2;
    void *temp_3;

    var_7 = 1;
    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    if (M2C_FIELD(temp_2, f32 *, 8) == 0.0f) {
        var_7 = 0;
    }
    func_003635B8__00487C88(M2C_FIELD(M2C_FIELD(D_005E20C4__00487C88, void **, 0xC), void **, 0x28), (s32) M2C_FIELD(temp_3, f32 *, -0xC), (s32) M2C_FIELD(temp_2, f32 *, 4), var_7);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_00487C88);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487CF4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00363614__00487D10(void *, s32, s32, s32, s32) __asm__("func_00363614");
extern "C" void *D_005E20C4__00487D10 __asm__("D_005E20C4");

extern "C" s32 func_00487D10(s32 arg0, void *arg1) {
    s32 var_7;
    void *temp_2;
    void *temp_8;

    var_7 = 1;
    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_8 = temp_2 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_8;
    if (M2C_FIELD(temp_8, f32 *, 8) == 0.0f) {
        var_7 = 0;
    }
    func_00363614__00487D10(M2C_FIELD(M2C_FIELD(D_005E20C4__00487D10, void **, 0xC), void **, 0x28), (s32) M2C_FIELD(temp_2, f32 *, -0x10), (s32) M2C_FIELD(temp_8, f32 *, 4), var_7, M2C_FIELD(temp_8, s32 *, 0xC));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_00487D10);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487D7C(void) {
    func_0041C22C();
}

/* ghidra */

extern "C" int D_00608314__00487D98 __asm__("D_00608314");
extern "C" int D_005E20C0__00487D98 __asm__("D_005E20C0");
extern "C" void func_00370148__00487D98(void *, s32, s32) __asm__("func_00370148");
extern "C" s32 func_0038D478__00487D98(void *, s32) __asm__("func_0038D478");

extern "C" u32 func_00487D98(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  s32 uVar3;
  
  iVar2 = D_00608314__00487D98;
  iVar1 = *(int *)(param_2 + 0x104);
  int iVar4 = iVar1 + -8;
  *(int *)(param_2 + 0x104) = iVar4;
  uVar3 = func_0038D478__00487D98(*(u32 *)(iVar2 + 0x100),(int)*(float *)(iVar4 + 4));
  func_00370148__00487D98(*(u32 *)(D_005E20C0__00487D98 + 0x3c),*(u32 *)(iVar1 + -8),uVar3);
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487DF8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void *D_005E20C0__00487E14 __asm__("D_005E20C0");

struct func_00487E14_V1B { char pad[4]; };
struct func_00487E14_V1 : func_00487E14_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_00487E14() {
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(D_005E20C0__00487E14, void **, 0x3C);
    temp_3 = M2C_FIELD(temp_6, void **, 4);
    ((func_00487E14_V1 *)temp_6)->f(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487E50(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00487E6C(...);
extern "C" int D_00608314__00487E6C __asm__("D_00608314");
extern "C" int D_005E20C0__00487E6C __asm__("D_005E20C0");
extern "C" void func_00370C2C__00487E6C(void *, s32, s32, s32, s32) __asm__("func_00370C2C");
extern "C" s32 func_0038D478__00487E6C(void *, s32) __asm__("func_0038D478");

extern "C" s32 func_00487E6C(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  
  iVar2 = D_00608314__00487E6C;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -0x10;
  lVar3 = func_0038D478__00487E6C(*(void **)(iVar2 + 0x100),(s32)(int)*(float *)(iVar1 + -0xc));
  func_00370C2C__00487E6C(*(void **)(D_005E20C0__00487E6C + 0x48),(s32)(int)*(float *)(iVar1 + -0x10),lVar3,
                (s32)(int)*(float *)(iVar1 + -8),(s32)(int)*(float *)(iVar1 + -4));
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_00487E6C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487EF4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void *D_005E20C0__00487F10 __asm__("D_005E20C0");

struct func_00487F10_V1B { char pad[4]; };
struct func_00487F10_V1 : func_00487F10_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_00487F10() {
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(D_005E20C0__00487F10, void **, 0x48);
    temp_3 = M2C_FIELD(temp_6, void **, 4);
    ((func_00487F10_V1 *)temp_6)->f(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487F4C(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__00487F68 __asm__("D_005E20C0");
extern "C" void func_0037066C__00487F68(void *, s32, s32) __asm__("func_0037066C");
extern "C" s32 func_00487F68(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_0037066C__00487F68(M2C_FIELD(D_005E20C0__00487F68, void **, 0x44), 1, p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00487FBC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003707A8__00487FD8(void *, f32) __asm__("func_003707A8");
extern "C" void *D_005E20C0__00487FD8 __asm__("D_005E20C0");

extern "C" s32 func_00487FD8(s32 arg0, void *arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    func_003707A8__00487FD8(M2C_FIELD(D_005E20C0__00487FD8, void **, 0x44), M2C_FIELD(temp_4, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488010(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003708F8__0048802C(void *, f32) __asm__("func_003708F8");
extern "C" void *D_005E20C0__0048802C __asm__("D_005E20C0");

extern "C" s32 func_0048802C(s32 arg0, void *arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    func_003708F8__0048802C(M2C_FIELD(D_005E20C0__0048802C, void **, 0x44), M2C_FIELD(temp_4, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488064(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void *D_005E20C0__00488080 __asm__("D_005E20C0");

struct func_00488080_V1B { char pad[4]; };
struct func_00488080_V1 : func_00488080_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_00488080() {
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(D_005E20C0__00488080, void **, 0x44);
    temp_3 = M2C_FIELD(temp_6, void **, 4);
    ((func_00488080_V1 *)temp_6)->f(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004880BC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00375A48__004880D8(s32) __asm__("func_00375A48");
extern "C" s32 *D_005E20C0__004880D8 __asm__("D_005E20C0");
extern "C" s32 func_004880D8(void)
{
  func_00375A48__004880D8(*D_005E20C0__004880D8);
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488100(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0037589C__0048811C(s32) __asm__("func_0037589C");
extern "C" M2C_UNK func_0037591C__0048811C(s32) __asm__("func_0037591C");
extern "C" s32 *D_005E20C0__0048811C __asm__("D_005E20C0");
extern "C" s32 func_0048811C(s32, void *arg1)
{
  void *temp_3;
  temp_3 = *((void **) (((s8 *) arg1) + 0x104));
  *((void **) (((s8 *) arg1) + 0x104)) = (void *) (temp_3 - 4);
  if ((*((f32 *) (((s8 *) temp_3) + (-4)))) != 0.0f)
  {
    func_0037589C__0048811C(*D_005E20C0__0048811C);
  }
  else
  {
    func_0037591C__0048811C(*D_005E20C0__0048811C);
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488178(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0037D974__00488194(s32) __asm__("func_0037D974");
extern "C" M2C_UNK func_0037D9F4__00488194(s32) __asm__("func_0037D9F4");
extern "C" void *D_005E20C0__00488194 __asm__("D_005E20C0");
extern "C" s32 func_00488194(s32, void *arg1)
{
  void *temp_3;
  temp_3 = *((void **) (((s8 *) arg1) + 0x104));
  *((void **) (((s8 *) arg1) + 0x104)) = (void *) (temp_3 - 4);
  if ((*((f32 *) (((s8 *) temp_3) + (-4)))) != 0.0f)
  {
    func_0037D974__00488194(*((s32 *) (((s8 *) D_005E20C0__00488194) + 0xC)));
  }
  else
  {
    func_0037D9F4__00488194(*((s32 *) (((s8 *) D_005E20C0__00488194) + 0xC)));
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004881F0(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__0048820C __asm__("D_005E20C0");
struct v_0048820C_B { char pad[4]; };
struct v_0048820C_V : v_0048820C_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_0048820C(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    M2C_FIELD(D_005E20C0__0048820C, v_0048820C_V **, 0x34)->f(p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488270(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036E230__0048828C(void *, s32, f32, s32) __asm__("func_0036E230");
extern "C" void *D_005E20C0__0048828C __asm__("D_005E20C0");

extern "C" s32 func_0048828C(s32 arg0, void *arg1) {
    s32 var_7;
    void *temp_2;
    void *temp_6;

    var_7 = 1;
    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_6 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_6;
    if (M2C_FIELD(temp_2, f32 *, -8) == 0.0f) {
        var_7 = 0;
    }
    func_0036E230__0048828C(M2C_FIELD(D_005E20C0__0048828C, void **, 0x34), var_7, M2C_FIELD(temp_6, f32 *, 4), (s32) temp_6);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_0048828C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004882E4(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__00488300 __asm__("D_005E20C0");
extern "C" s32 func_00488300(s32, void *arg1)
{
  void *temp_6;
  temp_6 = *((void **) (((s8 *) arg1) + 0x104));
  *((void **) (((s8 *) arg1) + 0x104)) = (void *) (temp_6 - 4);
  *((f32 *) (((s8 *) (*((void **) (((s8 *) D_005E20C0__00488300) + 0x34)))) + 0x24)) = (f32) (*((f32 *) (((s8 *) temp_6) + (-4))));
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488328(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0036D870__00488344(void *, s32, s32, s32) __asm__("func_0036D870");
extern "C" M2C_UNK D_005E20A8__00488344 __asm__("D_005E20A8");

struct func_00488344_V1B { char pad[4]; };
struct func_00488344_V1 : func_00488344_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_00488344(s32 arg0, void *arg1) {
    void *temp_17;
    void *temp_2;
    void *temp_6;

    temp_17 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_17 - 0xC);
    temp_6 = M2C_SFIELD(M2C_SFIELD(&D_005E20A8__00488344, void **, 0x18), void **, 0x38);
    temp_2 = M2C_SFIELD(temp_6, void **, 4);
    ((func_00488344_V1 *)temp_6)->f(1);
    func_0036D870__00488344(M2C_SFIELD(M2C_SFIELD(&D_005E20A8__00488344, void **, 0x18), void **, 0x38), (s32) M2C_FIELD(temp_17, f32 *, -0xC), M2C_FIELD(temp_17, s32 *, -8), M2C_FIELD(temp_17, s32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004883C4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void *D_005E20C0__004883E0 __asm__("D_005E20C0");

struct func_004883E0_V1B { char pad[4]; };
struct func_004883E0_V1 : func_004883E0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_004883E0() {
    void *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(D_005E20C0__004883E0, void **, 0x38);
    temp_3 = M2C_FIELD(temp_6, void **, 4);
    ((func_004883E0_V1 *)temp_6)->f(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048841C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00373CCC__00488438(void *, s32, s32) __asm__("func_00373CCC");
extern "C" s32 func_0038D478__00488438(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457AB0__00488438(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_005E20C0__00488438 __asm__("D_005E20C0");
extern "C" void *D_00608314__00488438 __asm__("D_00608314");

extern "C" s32 func_00488438(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_16;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    func_00457AB0__00488438((s32) sp, func_0038D478__00488438(M2C_FIELD(D_00608314__00488438, void **, 0x100), (s32) M2C_FIELD(temp_3, f32 *, -8)), -1);
    func_00373CCC__00488438(D_005E20C0__00488438, (s32) sp, M2C_FIELD(temp_16, s32 *, 4));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_00488438);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004884A4(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__004884C0 __asm__("D_005E20C0");
extern "C" s32 func_004884C0(void)
{
  *((s8 *) (((s8 *) D_005E20C0__004884C0) + 0x178)) = 0;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004884D4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00373A54__004884F0(void *, s32, f32) __asm__("func_00373A54");
extern "C" s32 func_0038D478__004884F0(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457AB0__004884F0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_005E20C0__004884F0 __asm__("D_005E20C0");
extern "C" void *D_00608314__004884F0 __asm__("D_00608314");

extern "C" s32 func_004884F0(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_16;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    func_00457AB0__004884F0((s32) sp, func_0038D478__004884F0(M2C_FIELD(D_00608314__004884F0, void **, 0x100), (s32) M2C_FIELD(temp_3, f32 *, -8)), -1);
    func_00373A54__004884F0(D_005E20C0__004884F0, (s32) sp, M2C_FIELD(temp_16, f32 *, 4));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0048782C", func_004884F0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048855C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0036EF3C__00488578(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0036EF3C");
extern "C" void *D_005E20C0__00488578 __asm__("D_005E20C0");

extern "C" s32 func_00488578(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_0036EF3C__00488578(M2C_FIELD(D_005E20C0__00488578, void **, 0x18), (s32) M2C_FIELD(temp_3, f32 *, -4), arg2, arg3, arg4, arg5, arg6, arg7);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004885B8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0036EFCC__004885D4(void *, s32) __asm__("func_0036EFCC");
extern "C" void *D_005E20C0__004885D4 __asm__("D_005E20C0");

extern "C" s32 func_004885D4(s32 arg0, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_0036EFCC__004885D4(M2C_FIELD(D_005E20C0__004885D4, void **, 0x18), (s32) M2C_FIELD(temp_3, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488614(void) {
    func_0041C22C();
}

struct Unk00488630_W { char pad[0x18]; int h; };
extern "C" Unk00488630_W* D_005E20C0;
extern "C" void func_0036EFFC(int);

extern "C" int func_00488630(void) {
    func_0036EFFC(D_005E20C0->h);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488658(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__00488674 __asm__("D_005E20C0");
struct v_00488674_B { char pad[4]; };
struct v_00488674_V : v_00488674_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_00488674(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    M2C_FIELD(D_005E20C0__00488674, v_00488674_V **, 0x28)->f(p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004886D8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00457D84__004886F4(s32, s32) __asm__("func_00457D84");
extern "C" void *D_005E20C0__004886F4 __asm__("D_005E20C0");

extern "C" s32 func_004886F4(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_6;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_16 = M2C_FIELD(D_005E20C0__004886F4, void **, 0x28);
    func_00457D84__004886F4((s32) sp, (s32) M2C_FIELD(temp_3, f32 *, -4));
    temp_6 = M2C_FIELD(temp_16, void **, 0x14);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0xF4)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0xF0), sp);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048875C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00457D84__00488778(s32, s32) __asm__("func_00457D84");
extern "C" void *D_005E20C0__00488778 __asm__("D_005E20C0");

extern "C" s32 func_00488778(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[2];
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_6;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_16 = M2C_FIELD(D_005E20C0__00488778, void **, 0x28);
    func_00457D84__00488778((s32) sp, (s32) M2C_FIELD(temp_3, f32 *, -4));
    temp_6 = M2C_FIELD(temp_16, void **, 0x18);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0xF4)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0xF0), sp);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004887E0(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__004887FC __asm__("D_005E20C0");
struct v_004887FC_B { char pad[4]; };
struct v_004887FC_V : v_004887FC_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_004887FC(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    M2C_FIELD(D_005E20C0__004887FC, v_004887FC_V **, 0x24)->f(p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488860(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0036F5D0(s32);

extern "C" s32 func_0048887C(void) {
    func_0036F5D0(M2C_FIELD(D_005E20C0, s32 *, 0x24));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004888A4(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__004888C0 __asm__("D_005E20C0");
struct v_004888C0_B { char pad[4]; };
struct v_004888C0_V : v_004888C0_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" s32 func_004888C0(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    M2C_FIELD(D_005E20C0__004888C0, v_004888C0_V **, 0x20)->f(p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00488924(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0036F794__00488940(void *, s32, s32) __asm__("func_0036F794");
extern "C" void *D_005E20C0__00488940 __asm__("D_005E20C0");

extern "C" s32 func_00488940(s32 arg0, void *arg1) {
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    func_0036F794__00488940(M2C_FIELD(D_005E20C0__00488940, void **, 0x20), (s32) M2C_FIELD(temp_2, f32 *, -8), (s32) M2C_FIELD(temp_3, f32 *, 4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048898C(void) {
    func_0041C22C();
}
