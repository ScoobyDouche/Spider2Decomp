#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 321/321 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 D_005DED38__002411E4 __asm__("D_005DED38");
extern "C" u8 *D_005E2710__002411E4 __asm__("D_005E2710");
extern "C" u8 D_006385A0__002411E4[] __asm__("D_006385A0");
extern "C" u8 D_0063AEE8__002411E4[] __asm__("D_0063AEE8");
extern "C" u8 D_0063AEF0__002411E4[] __asm__("D_0063AEF0");
extern "C" f32 D_0063AF08__002411E4 __asm__("D_0063AF08");
extern "C" f32 D_0063AF0C__002411E4 __asm__("D_0063AF0C");
extern "C" f32 D_0063AF10__002411E4 __asm__("D_0063AF10");
extern "C" f32 D_0063AF14__002411E4 __asm__("D_0063AF14");
extern "C" s32 func_00159B7C__002411E4(void *) __asm__("func_00159B7C");
extern "C" void func_001E78FC__002411E4(void *, s32) __asm__("func_001E78FC");
extern "C" void func_001F2544__002411E4(void *, s32, s32, s32, s32) __asm__("func_001F2544");
extern "C" void func_0023B820__002411E4(void *, void *) __asm__("func_0023B820");
extern "C" s32 func_0030E51C__002411E4(s32, void (*)(void *, void *), void *, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__002411E4(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_003B239C__002411E4(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002411E4(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__002411E4(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_0042FB9C__002411E4(void *, void *, void *, s32, void *, s32, s32) __asm__("func_0042FB9C");
extern "C" void func_00457AB0__002411E4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002411E4(void *, s32) __asm__("func_00457DD0");
extern "C" void func_004583F4__002411E4(void *, void *, void *) __asm__("func_004583F4");
extern "C" s32 func_0058E6C8__002411E4(void) __asm__("func_0058E6C8");

extern "C" void func_002411E4(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u8 *self = (u8 *)a0;
    s64 frame[14];
    u8 *sp = (u8 *)frame;
    u8 *vt;
    u8 *obj;
    u8 *vt2;
    s32 i;
    s32 r;
    f32 rf;
    s32 str_val;
    u8 *mgr;
    s32 v1;
    u8 *res;
    s32 v2;
    s32 v3;

    func_001F2544__002411E4(a0, a1, a2, a3, a4);
    func_001E78FC__002411E4(*(void **)(self + 0x100), D_005DED38__002411E4);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt2 = *(u8 **)(obj + 0x0);
    ((void (*)(void *, s32))*(u32 *)(vt2 + 0x40C))(obj + *(s16 *)(vt2 + 0x408), 0);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    vt2 = *(u8 **)(obj + 0x0);
    ((void (*)(void *, s32))*(u32 *)(vt2 + 0x404))(obj + *(s16 *)(vt2 + 0x400), 0);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    *(u32 *)(obj + 0x8) |= 0x20000000;

    *(s32 *)(self + 0x16C) = 0;
    *(s32 *)(self + 0x170) = 0;
    *(s32 *)(self + 0x168) = 0;
    *(s32 *)(self + 0x174) = 0;
    *(s32 *)(self + 0xD4) = 0;
    *(s32 *)(self + 0x1FC) = 0;
    *(s32 *)(self + 0x208) = 0;
    *(s32 *)(self + 0x1EC) = 0;

    r = func_0058E6C8__002411E4();
    rf = (f32)r * D_0063AF08__002411E4 - D_0063AF0C__002411E4;
    *(f32 *)(self + 0x1E0) = *(f32 *)(self + 0x1E4) + *(f32 *)(self + 0x1E8) * rf;

    for (i = 0; i < 5; i++) {
        *(s32 *)(self + 0x19C + i * 4) = 0;
    }
    for (i = 0; i < 10; i++) {
        *(s32 *)(self + 0x1B8 + i * 4) = 0;
    }

    *(s32 *)(self + 0x1B0) = 0;
    *(s8 *)(self + 0x212) = 0;
    *(s8 *)(self + 0x211) = 0;
    *(f32 *)(self + 0x198) = D_0063AF10__002411E4;
    *(f32 *)(self + 0x1B4) = D_0063AF14__002411E4;
    *(s8 *)(self + 0x210) = 0;
    *(s8 *)(self + 0x213) = 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

    func_00457AB0__002411E4(sp + 0x30, obj + 0x10, -1);
    func_004583F4__002411E4(sp + 0x20, sp + 0x30, D_0063AEE8__002411E4);

    str_val = *(s32 *)(sp + 0x20);
    func_003B239C__002411E4(sp + 0x00);
    func_003B2608__002411E4(sp + 0x00, str_val, 0x2C);
    func_00457DD0__002411E4(sp + 0x20, 2);
    func_00457DD0__002411E4(sp + 0x30, 2);

    func_003B239C__002411E4(sp + 0x40);
    func_003B23C4__002411E4(sp + 0x40, sp + 0x00);

    mgr = D_005E2710__002411E4 + 0xA8;
    func_00457AB0__002411E4(sp + 0x20, D_0063AEF0__002411E4, -1);
    v1 = func_00159B7C__002411E4(self);
    func_00457AB0__002411E4(sp + 0x60, D_006385A0__002411E4, -1);

    res = (u8 *)func_0042FB9C__002411E4(mgr, sp + 0x20, sp + 0x40, v1, sp + 0x60, 1, 0);
    func_00457DD0__002411E4(sp + 0x60, 2);
    func_00457DD0__002411E4(sp + 0x20, 2);

    *(s32 *)(self + 0x168) = *(s32 *)(res + 0x38);
    *(s32 *)(self + 0x200) = 0;
    *(s32 *)(*(u8 **)(self + 0xE8) + 0x20) = 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
    v2 = func_0030F1FC__002411E4(obj, 1);
    v3 = func_0030E51C__002411E4(v2, func_0023B820__002411E4, self, 0);
    *(s32 *)(self + 0x20C) = v3;

    *(u32 *)(*(u8 **)(self + 0x100) + 0x50) |= 0x80000;
    *(u32 *)(*(u8 **)(self + 0x100) + 0x50) |= 0x40000000;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt2 = *(u8 **)(obj + 0x0);
    ((void (*)(void *, s32))*(u32 *)(vt2 + 0xEC))(obj + *(s16 *)(vt2 + 0xE8), 1);

    *(s32 *)(self + 0x184) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002411E4);
#endif

/* m2c --context */
extern "C" s32 * func_001C8C2C__00241558(void *, s32, s32) __asm__("func_001C8C2C");
extern "C" s32 D_005E1CB8__00241558 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B7E8__00241558 __asm__("D_0063B7E8");

extern "C" s32 *func_00241558(void *arg0, s32 arg1, s32 arg2) {
    func_001C8C2C__00241558(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B7E8__00241558;
    if (D_005E1CB8__00241558 == 0) {
        M2C_SFIELD(arg0, s32 *, 0x90) = 0;
        M2C_SFIELD(arg0, s32 *, 0x94) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001C8CAC__002415A0(void *, s32) __asm__("func_001C8CAC");
extern "C" M2C_UNK D_0063B7E8__002415A0 __asm__("D_0063B7E8");

extern "C" void func_002415A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B7E8__002415A0;
    func_001C8CAC__002415A0(arg0, arg1);
}

/* ghidra */
struct code__002415C8 {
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

extern "C" void func_002415C8(int param_1) {
  int *piVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0x94) != 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  piVar1 = (int *)(**(code__002415C8 **)(iVar4 + 100))(param_1 + *(short *)(iVar4 + 0x60));
  lVar3 = (**(code__002415C8 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__002415C8 **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    piVar1 = (int *)(**(code__002415C8 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
    lVar3 = (**(code__002415C8 **)(*piVar1 + 0x7c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x78),2);
    *(int *)(param_1 + 0x94) = (int)lVar3;
    if (lVar3 != 0) {
      piVar1 = (int *)(**(code__002415C8 **)(*(int *)(param_1 + 0x10) + 100))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      uVar2 = (**(code__002415C8 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
      *(u32 *)(param_1 + 0x90) = uVar2;
    }
  }
  return;
}

/* m2c --context */
extern "C" void func_001C9BBC__002416A4(void *, f32) __asm__("func_001C9BBC");
extern "C" void func_002415C8__002416A4(void *) __asm__("func_002415C8");
extern "C" void func_002416A4(s32 arg0, f32 fparg0) {
    func_002415C8__002416A4((void *) arg0);
    func_001C9BBC__002416A4((void *) arg0, fparg0);
}

extern "C" M2C_UNK func_001C9C50();
extern "C" M2C_UNK func_0023850C(s32);

extern "C" void func_002416E0(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    func_001C9C50();
    temp_4 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_4 != 0) {
        func_0023850C(temp_4);
    }
}
