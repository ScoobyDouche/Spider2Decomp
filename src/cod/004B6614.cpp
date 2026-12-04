#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__004B6614 {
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
extern "C" u8 D_00673EB8__004B6614 __asm__("D_00673EB8");
extern "C" s32 func_004D34D4__004B6614(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058BA2C__004B6614(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_004B6614(int param_1,int *param_2) {
  s32 lVar1;
  s32 uVar2;
  int *piVar3;
  
  lVar1 = func_004D34D4__004B6614(0x10,4,0);
  piVar3 = (int *)lVar1;
  piVar3[2] = *(int *)(param_1 + 8);
  uVar2 = func_004D34D4__004B6614(*(int *)(param_1 + 8) * 0x14,4,0);
  piVar3[3] = (int)uVar2;
  func_0058BA2C__004B6614(uVar2,*(u32 *)(param_1 + 0xc),*(int *)(param_1 + 8) * 0x14);
  if (lVar1 != 0) {
    *piVar3 = (int)&D_00673EB8__004B6614;
  }
  (**(code__004B6614 **)(*piVar3 + 0x3c))
            ((int)piVar3 + (int)*(short *)(*piVar3 + 0x38),*param_2 - **(int **)(param_1 + 4));
  piVar3[1] = (int)param_2;
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B6614", func_004B6614);
#endif

extern "C" M2C_UNK func_004D3514(void *);

extern "C" void func_004B66D8(void *arg0) {
    func_004D3514(M2C_FIELD(arg0, void **, 0xC));
    func_004D3514(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_004D34D4__004B6708(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058BA2C__004B6708(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void func_004B6708(int *param_1,s32 param_2) {
  s32 uVar1;
  
  uVar1 = func_004D34D4__004B6708(param_1[2] * 0x14,4,0);
  func_0058BA2C__004B6708(uVar1,param_1[3],param_1[2] * 0x14);
  param_1[3] = (int)uVar1;
  (**(code **)(*param_1 + 0x3c))((int)param_1 + (int)*(short *)(*param_1 + 0x38),param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B6614", func_004B6708);
#endif

extern "C" void func_004B6790(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 8)();
}

struct Name_004B67B0 { u32 hash; s8 str[28]; };
struct ObjB_004B67B0 { s32 a; };
struct ObjV_004B67B0 : ObjB_004B67B0 { virtual void v0(); virtual Name_004B67B0 GetName(); };
struct Obj_004B67B0 : ObjV_004B67B0 { s32 id; };
extern "C" s32 D_006110D4__004B67B0 __asm__("D_006110D4");
extern "C" s8 D_00612050__004B67B0 __asm__("D_00612050");
extern "C" void func_004D2E74__004B67B0(void *, Name_004B67B0 *, Obj_004B67B0 *) __asm__("func_004D2E74");
static inline void reg__004B67B0(void *list, Obj_004B67B0 *o) {
    o->id = D_006110D4__004B67B0;
    D_006110D4__004B67B0++;
    Name_004B67B0 n = o->GetName();
    func_004D2E74__004B67B0(list, &n, o);
}
extern "C" void func_004B67B0(Obj_004B67B0 *o) { reg__004B67B0(&D_00612050__004B67B0, o); }

extern "C" void func_004B681C(void) {
}

extern "C" void func_004B6824(void) {
}

extern "C" void func_004B682C(void) {
}

extern "C" M2C_UNK func_003C7EF0__004B6834(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B6834 __asm__("D_006744C8");

extern "C" void func_004B6834(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B6834;
    if (temp_5 != 0) {
        func_003C7EF0__004B6834(arg0, temp_5);
    }
}
