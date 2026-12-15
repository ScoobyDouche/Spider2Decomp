#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019CD2C);

extern "C" M2C_UNK func_001E8CC4__0019DDEC(void *, s32) __asm__("func_001E8CC4");

extern "C" void func_0019DDEC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001E8CC4__0019DDEC(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* ghidra */
struct code_0019DE40 {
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
extern "C" u32 D_0062BFBC__0019DE40 __asm__("D_0062BFBC");
extern "C" u32 D_0062BFC0__0019DE40 __asm__("D_0062BFC0");
extern "C" void func_0019AFF0__0019DE40(s32, f32) __asm__("func_0019AFF0");
extern "C" void func_001E8B60__0019DE40(void *, f32) __asm__("func_001E8B60");
extern "C" s32 func_0040FD8C__0019DE40(void *) __asm__("func_0040FD8C");

extern "C" void func_0019DE40(s32 param_1,float param_2) {
  u32 *puVar1;
  s32 lVar2;
  void *pvVar3;
  u32 uVar4;
  
  pvVar3 = (void *)param_1;
  func_001E8B60__0019DE40(pvVar3,param_2);
  func_0019AFF0__0019DE40(param_1,param_2);
  if (*(int *)((int)pvVar3 + 0x110) - 0xbU < 3) {
    puVar1 = &D_0062BFBC__0019DE40;
  }
  else if (*(char *)((int)pvVar3 + 0x1e8) == '\0') {
    lVar2 = func_0040FD8C__0019DE40((void *)(*(int *)((int)pvVar3 + 0x100) + 0x5c));
    uVar4 = 0;
    if (lVar2 == 0) goto LAB_0019deb8;
    puVar1 = &D_0062BFC0__0019DE40;
  }
  else {
    puVar1 = &D_0062BFBC__0019DE40;
  }
  uVar4 = *puVar1;
LAB_0019deb8:
  *(u32 *)((int)pvVar3 + 0x4c) = uVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DE40);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_0019DED0);

/* m2c --context */
extern "C" void func_001A08B0(void *arg0, s32 arg1, f32 fparg0) {
    s32 temp_3;
    void *temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x110);
    M2C_FIELD(arg0, f32 *, 0x184) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
    if ((u32) (temp_3 - 1) >= 2U) {
        if (temp_3 == 3) {
            temp_2 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(temp_2, void (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x18));
        }
        M2C_FIELD(arg0, s32 *, 0x110) = 1;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00106CC4__001A0910(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_003B2608__001A0910(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001A0910(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001A0910(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001A0910() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_0062C0D0__001A0910 __asm__("D_0062C0D0");

extern "C" void func_001A0910(void *arg0, s32 arg1, f32 fparg0) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    void *temp_16;
    void *temp_3;

    if (M2C_FIELD(arg0, f32 *, 0x18C) <= 0.0f) {
        func_00457AB0__001A0910((s32) sp10, (s32) &D_0062C0D0__001A0910, -1);
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        func_003B2608__001A0910(sp20, sp10[0], 1);
        func_00106CC4__001A0910(temp_16, (s32) sp20, 0xE, 0x809, 0, 0, 0, 0, 1);
        M2C_FIELD(arg0, f32 *, 0x18C) = (f32) ((((f32) func_0058E6C8__001A0910() * 9.313226e-10f) - 1.0f) + 3.0f);
        func_00457DD0__001A0910((s32) sp10, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0910);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0A18);

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A0E30);

extern "C" s32 func_001A2C20__001A1798(void *) __asm__("func_001A2C20");
extern "C" s32 func_001A1798(void *arg0) {
    bool r = false; if (func_001A2C20__001A1798(arg0) == 0) { bool any = ~*(s32 *)((u8 *)arg0 + 0xC8) != 0 || ~*(s32 *)((u8 *)arg0 + 0xC0) != 0; r = !any; } return r;
}

extern "C" s32 func_001A2C20();

extern "C" s32 func_001A17FC(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        var_3 = func_001A2C20() == 0;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A182C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" bool func_001A2010(s32 param_1,int param_2) {
  return *(int *)(param_2 + 0x74) < 4 && 0 < *(int *)(param_2 + 0x74);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A2010);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0019CD2C", func_001A202C);
