#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__0042DD88(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651C90__0042DD88 __asm__("D_00651C90");

extern "C" void func_0042DD88(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00651C90__0042DD88;
    if (temp_5 != 0) {
        func_003C7EF0__0042DD88(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__0042DDB8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006681C0__0042DDB8 __asm__("D_006681C0");

extern "C" void func_0042DDB8(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006681C0__0042DDB8;
    if (temp_5 != 0) {
        func_003C7EF0__0042DDB8(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__0042DDE8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006681C0__0042DDE8 __asm__("D_006681C0");

extern "C" void func_0042DDE8(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006681C0__0042DDE8;
    if (temp_5 != 0) {
        func_003C7EF0__0042DDE8(arg0, temp_5);
    }
}

extern "C" s32 func_004D34D4__0042DE18(s32, s32, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_0042DE18(void *arg0, s32 arg1, s32 arg2)
{
  s32 temp_3;
  s32 var_2;
  temp_3 = (*((s32 *) (((s8 *) arg0) + 8))) + arg1;
  var_2 = 0;
  if (!((*((s32 *) (((s8 *) arg0) + 4))) >= temp_3))
  {
    return var_2;
  }
  *((s32 *) (((s8 *) arg0) + 8)) = temp_3;
  var_2 = func_004D34D4__0042DE18(arg1, arg2, 0);
  return var_2;
}

extern "C" M2C_UNK func_004D3514(s32);

extern "C" void func_0042DE58(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - arg2);
    func_004D3514(arg1);
}

extern "C" int func_0042DE84(void) {
    return 1;
}

extern "C" int func_0042DE8C(void) {
    return 0;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0042DE94(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0042DEB0(void) {
    func_0041BFD0();
}

#ifdef NON_MATCHING
/* equivalent: eq 51/51 seeds, cover 1.00 */
/* ghidra */
struct code_0042DECC {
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
extern "C" s32 * func_00139810__0042DECC(s32) __asm__("func_00139810");

extern "C" s64 func_0042DECC(void *param_1,void *param_2) {
  int iVar1;
  u32 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  *(u32 *)param_1 = *(u32 *)param_2;
  *(u32 *)((int)param_1 + 8) = 0;
  piVar3 = func_00139810__0042DECC(0xc);
  *piVar3 = (int)piVar3;
  piVar3[1] = (int)piVar3;
  *(int **)((int)param_1 + 8) = piVar3;
  iVar1 = *piVar3;
  piVar3 = *(int **)((int)param_2 + 8);
  piVar5 = (int *)*piVar3;
  if (piVar5 != piVar3) {
    do {
      piVar4 = func_00139810__0042DECC(0xc);
      if (piVar4 != (int *)0xfffffff8) {
        piVar4[2] = piVar5[2];
      }
      puVar2 = *(u32 **)(iVar1 + 4);
      *piVar4 = iVar1;
      piVar4[1] = (int)puVar2;
      *puVar2 = piVar4;
      *(int **)(iVar1 + 4) = piVar4;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar3);
  }
  return (s64)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0042DD88", func_0042DECC);
#endif
