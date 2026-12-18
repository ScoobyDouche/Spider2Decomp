#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 1.00 */
extern "C" s32 func_0034A930__00370A1C(s32, M2C_UNK *) __asm__("func_0034A930");
extern "C" void *func_0034A9DC__00370A1C(s32, M2C_UNK *) __asm__("func_0034A9DC");
extern "C" M2C_UNK func_0038E404__00370A1C(s32 *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0038E404");
extern "C" M2C_UNK func_003B2608__00370A1C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__00370A1C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2A8C");
extern "C" M2C_UNK D_00654C98__00370A1C __asm__("D_00654C98");
extern "C" M2C_UNK D_00654CB0__00370A1C __asm__("D_00654CB0");
extern "C" M2C_UNK D_00654CC0__00370A1C __asm__("D_00654CC0");
extern "C" M2C_UNK D_00654CE0__00370A1C __asm__("D_00654CE0");
extern "C" M2C_UNK D_00654CF8__00370A1C __asm__("D_00654CF8");
extern "C" M2C_UNK D_00654D10__00370A1C __asm__("D_00654D10");
extern "C" M2C_UNK D_00654D30__00370A1C __asm__("D_00654D30");
extern "C" M2C_UNK D_00654D48__00370A1C __asm__("D_00654D48");
extern "C" M2C_UNK D_00654D68__00370A1C __asm__("D_00654D68");
extern "C" M2C_UNK D_00654D80__00370A1C __asm__("D_00654D80");
extern "C" M2C_UNK D_00654DA0__00370A1C __asm__("D_00654DA0");
extern "C" M2C_UNK D_00654DB8__00370A1C __asm__("D_00654DB8");

extern "C" void func_00370A1C(void *arg0) {
    s64 sp[4];
    M2C_UNK sp20;
    s32 sp24;
    M2C_UNK (*temp_5)(void *, f32);
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;

    func_003B2608__00370A1C(sp, &D_00654C98__00370A1C, 0xE);
    temp_2 = func_003B2A8C__00370A1C(sp, &sp20, 0);
    sp24 = 0;
    func_0038E404__00370A1C(&sp24, temp_2, 0, 0, 0, 0, 0, 0);
    if (sp24 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = func_0034A930__00370A1C(sp24, &D_00654CB0__00370A1C);
        M2C_FIELD(arg0, s32 *, 0xC) = func_0034A930__00370A1C(sp24, &D_00654CC0__00370A1C);
        M2C_FIELD(arg0, s32 *, 0x10) = func_0034A930__00370A1C(sp24, &D_00654CE0__00370A1C);
        M2C_FIELD(arg0, s32 *, 0x14) = func_0034A930__00370A1C(sp24, &D_00654CF8__00370A1C);
        M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00370A1C(sp24, &D_00654D10__00370A1C);
        M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00370A1C(sp24, &D_00654D30__00370A1C);
        M2C_FIELD(arg0, s32 *, 0x20) = func_0034A930__00370A1C(sp24, &D_00654D48__00370A1C);
        M2C_FIELD(arg0, s32 *, 0x24) = func_0034A930__00370A1C(sp24, &D_00654D68__00370A1C);
        M2C_FIELD(arg0, s32 *, 0x28) = func_0034A930__00370A1C(sp24, &D_00654D80__00370A1C);
        temp_2_2 = func_0034A9DC__00370A1C(sp24, &D_00654DA0__00370A1C);
        M2C_FIELD(arg0, void **, 0x30) = temp_2_2;
        temp_3 = M2C_FIELD(temp_2_2, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, f32), 0xBC);
        temp_5((void *)temp_2_2 + M2C_FIELD(temp_3, s16 *, 0xB8), 0.75f);
        M2C_FIELD(arg0, void **, 0x2C) = func_0034A9DC__00370A1C(sp24, &D_00654DB8__00370A1C);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00370A1C", func_00370A1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code__00370B8C {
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

extern "C" void func_00370B8C(char *param_1) {
  int iVar1;
  
  if ((*param_1 != '\0') && (iVar1 = *(int *)(param_1 + 8), iVar1 != 0)) {
    (**(code__00370B8C **)(*(int *)(iVar1 + 0x4c) + 0x94))(iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x90));
    iVar1 = *(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x34) * 4 + 0xc) + 0x4c);
    (**(code__00370B8C **)(iVar1 + 0x94))
              (*(int *)(param_1 + *(int *)(param_1 + 0x34) * 4 + 0xc) +
               (int)*(short *)(iVar1 + 0x90));
    iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x4c);
    (**(code__00370B8C **)(iVar1 + 0x84))(*(int *)(param_1 + 0x30) + (int)*(short *)(iVar1 + 0x80));
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x4c);
    (**(code__00370B8C **)(iVar1 + 0x84))(*(int *)(param_1 + 0x2c) + (int)*(short *)(iVar1 + 0x80));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00370A1C", func_00370B8C);
#endif
