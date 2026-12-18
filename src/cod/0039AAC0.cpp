#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
extern "C" M2C_UNK func_00328B3C__0039AAC0(M2C_UNK *) __asm__("func_00328B3C");
extern "C" M2C_UNK func_0033812C__0039AAC0(s32 *, M2C_UNK) __asm__("func_0033812C");
extern "C" M2C_UNK func_00339290__0039AAC0(M2C_UNK **, s32) __asm__("func_00339290");
extern "C" M2C_UNK func_003C7F0C__0039AAC0(s32) __asm__("func_003C7F0C");
extern "C" M2C_UNK func_00457DD0__0039AAC0(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 D_005E1CB8__0039AAC0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0065A2F8__0039AAC0 __asm__("D_0065A2F8");
extern "C" M2C_UNK D_0065D210__0039AAC0 __asm__("D_0065D210");

extern "C" void func_0039AAC0(M2C_UNK **arg0, s32 arg1) {
    s32 *temp_3;
    s32 *temp_3_2;
    s32 *temp_3_3;
    s32 *temp_3_4;
    s32 *temp_3_5;
    s32 *temp_4;
    s32 *temp_4_3;
    s32 *temp_4_5;
    s32 *temp_4_7;
    s32 *temp_4_9;
    s32 temp_4_10;
    s32 temp_4_2;
    s32 temp_4_4;
    s32 temp_4_6;
    s32 temp_4_8;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;

    *arg0 = &D_0065D210__0039AAC0;
    if (D_005E1CB8__0039AAC0 == 0) {
        func_00328B3C__0039AAC0(&D_0065A2F8__0039AAC0);
    }
    temp_16 = arg0 + 190;
    func_00457DD0__0039AAC0(arg0 + 264, 2);
    func_00457DD0__0039AAC0(arg0 + 219, 2);
    func_00457DD0__0039AAC0(arg0 + 216, 2);
    temp_3 = M2C_FIELD(temp_16, s32 **, 0x58);
    if (temp_3 != NULL) {
        *temp_3 -= 1;
        temp_4 = M2C_FIELD(temp_16, s32 **, 0x58);
        if ((*temp_4 == 0) && (temp_4 != NULL)) {
            func_0033812C__0039AAC0(temp_4, 3);
        }
        M2C_FIELD(temp_16, s32 **, 0x58) = NULL;
    }
    temp_4_2 = M2C_FIELD(temp_16, s32 *, 0x4C);
    if ((temp_4_2 != 0) && (M2C_FIELD(temp_16, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_2);
        M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    }
    temp_16_2 = arg0 + 164;
    temp_3_2 = M2C_FIELD(temp_16_2, s32 **, 0x58);
    if (temp_3_2 != NULL) {
        *temp_3_2 -= 1;
        temp_4_3 = M2C_FIELD(temp_16_2, s32 **, 0x58);
        if ((*temp_4_3 == 0) && (temp_4_3 != NULL)) {
            func_0033812C__0039AAC0(temp_4_3, 3);
        }
        M2C_FIELD(temp_16_2, s32 **, 0x58) = NULL;
    }
    temp_4_4 = M2C_FIELD(temp_16_2, s32 *, 0x4C);
    if ((temp_4_4 != 0) && (M2C_FIELD(temp_16_2, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_4);
        M2C_FIELD(temp_16_2, s32 *, 0x4C) = 0;
    }
    temp_16_3 = arg0 + 138;
    temp_3_3 = M2C_FIELD(temp_16_3, s32 **, 0x58);
    if (temp_3_3 != NULL) {
        *temp_3_3 -= 1;
        temp_4_5 = M2C_FIELD(temp_16_3, s32 **, 0x58);
        if ((*temp_4_5 == 0) && (temp_4_5 != NULL)) {
            func_0033812C__0039AAC0(temp_4_5, 3);
        }
        M2C_FIELD(temp_16_3, s32 **, 0x58) = NULL;
    }
    temp_4_6 = M2C_FIELD(temp_16_3, s32 *, 0x4C);
    if ((temp_4_6 != 0) && (M2C_FIELD(temp_16_3, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_6);
        M2C_FIELD(temp_16_3, s32 *, 0x4C) = 0;
    }
    temp_16_4 = arg0 + 112;
    temp_3_4 = M2C_FIELD(temp_16_4, s32 **, 0x58);
    if (temp_3_4 != NULL) {
        *temp_3_4 -= 1;
        temp_4_7 = M2C_FIELD(temp_16_4, s32 **, 0x58);
        if ((*temp_4_7 == 0) && (temp_4_7 != NULL)) {
            func_0033812C__0039AAC0(temp_4_7, 3);
        }
        M2C_FIELD(temp_16_4, s32 **, 0x58) = NULL;
    }
    temp_4_8 = M2C_FIELD(temp_16_4, s32 *, 0x4C);
    if ((temp_4_8 != 0) && (M2C_FIELD(temp_16_4, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_8);
        M2C_FIELD(temp_16_4, s32 *, 0x4C) = 0;
    }
    temp_16_5 = arg0 + 86;
    temp_3_5 = M2C_FIELD(temp_16_5, s32 **, 0x58);
    if (temp_3_5 != NULL) {
        *temp_3_5 -= 1;
        temp_4_9 = M2C_FIELD(temp_16_5, s32 **, 0x58);
        if ((*temp_4_9 == 0) && (temp_4_9 != NULL)) {
            func_0033812C__0039AAC0(temp_4_9, 3);
        }
        M2C_FIELD(temp_16_5, s32 **, 0x58) = NULL;
    }
    temp_4_10 = M2C_FIELD(temp_16_5, s32 *, 0x4C);
    if ((temp_4_10 != 0) && (M2C_FIELD(temp_16_5, s8 *, 0x64) != 0)) {
        func_003C7F0C__0039AAC0(temp_4_10);
        M2C_FIELD(temp_16_5, s32 *, 0x4C) = 0;
    }
    func_00339290__0039AAC0(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039AAC0", func_0039AAC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 166/166 seeds, cover 0.77 */
/* m2c --context */
extern "C" void func_001395AC__0039AD3C(void *, s32) __asm__("func_001395AC");
extern "C" void func_0037F7AC__0039AD3C(void *, void *) __asm__("func_0037F7AC");
extern "C" void func_003C7EF0__0039AD3C(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FD8C__0039AD3C(void *) __asm__("func_0040FD8C");
extern "C" void func_00430ACC__0039AD3C(s32, void *) __asm__("func_00430ACC");
extern "C" void *D_005E20C0__0039AD3C __asm__("D_005E20C0");
extern "C" s32 D_005E2710__0039AD3C __asm__("D_005E2710");

extern "C" void func_0039AD3C(void *arg0) {
    s32 temp_2;
    u32 temp_5;
    void ***temp_4_2;
    void ***var_2;
    void **temp_6;
    void *temp_17;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    if (D_005E20C0__0039AD3C != NULL) {
        temp_4 = M2C_FIELD(D_005E20C0__0039AD3C, void **, 0x14);
        if (temp_4 != NULL) {
            func_0037F7AC__0039AD3C(temp_4, arg0);
        }
    }
    temp_2 = func_0040FD8C__0039AD3C(arg0 + 0x3C0);
    if (temp_2 != 0) {
        func_00430ACC__0039AD3C(D_005E2710__0039AD3C + 0xA8, (void *) temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0x3C0) = 0;
    temp_2_2 = M2C_FIELD(arg0, void **, 0x41C);
    if ((s32) (M2C_FIELD(temp_2_2, void ****, 0)) != (s32) (M2C_FIELD(temp_2_2, s32 *, 4))) {
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x41C), void ****, 0);
        do {
            temp_6 = *var_2;
            temp_3_2 = *temp_6;
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, void **), 0x554)((void *)temp_6 + M2C_FIELD(temp_3_2, s16 *, 0x550), 0, temp_6);
            temp_3 = M2C_FIELD(arg0, void **, 0x41C);
            var_2 = M2C_FIELD(temp_3, void ****, 0);
        } while ((s32) (var_2) != (s32) (M2C_FIELD(temp_3, s32 *, 4)));
    }
    temp_17 = M2C_FIELD(arg0, void **, 0x41C);
    if (temp_17 != NULL) {
        temp_4_2 = M2C_FIELD(temp_17, void ****, 0);
        if (temp_4_2 != NULL) {
            temp_5 = ((s32) ((s32) (M2C_FIELD(temp_17, s32 *, 0xC)) - (s32) (temp_4_2)) >> 2) * 4;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__0039AD3C((s32) temp_4_2);
            } else {
                func_001395AC__0039AD3C(temp_4_2, (s32) temp_5);
            }
        }
        func_003C7EF0__0039AD3C((s32) temp_17);
    }
    M2C_FIELD(arg0, void **, 0x41C) = NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039AAC0", func_0039AD3C);
#endif

extern "C" int func_0039AE50(void) {
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0039AE58 {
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
extern "C" u32 D_00685C30__0039AE58 __asm__("D_00685C30");
extern "C" u32 D_00685C34__0039AE58 __asm__("D_00685C34");
extern "C" u32 D_00685C38__0039AE58 __asm__("D_00685C38");
extern "C" void func_002FB0C8__0039AE58(void *) __asm__("func_002FB0C8");
extern "C" void func_002FFD00__0039AE58(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00302A60__0039AE58(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__0039AE58(void *, void *) __asm__("func_00302DFC");
extern "C" void func_00303644__0039AE58(void *, s32) __asm__("func_00303644");
extern "C" void func_00303668__0039AE58(void *, s32) __asm__("func_00303668");
extern "C" s32 func_0039A400__0039AE58(void *, s32) __asm__("func_0039A400");
extern "C" void func_0039E0C4__0039AE58(void *) __asm__("func_0039E0C4");

extern "C" void * func_0039AE58(void *param_1) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  int *piVar4;
  
  lVar3 = func_0039A400__0039AE58(*(void **)((int)param_1 + 0x3f8),(s32)(int)param_1);
  piVar4 = (int *)lVar3;
  pvVar1 = (void *)(**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  func_002FFD00__0039AE58(pvVar1,(u32)((*(u32 *)((int)param_1 + 0x11c) & 0x4000) == 0));
  iVar2 = *(int *)((int)param_1 + 0x38);
  *(u8 *)((int)piVar4 + 0xdd) = 1;
  piVar4[0x38] = iVar2;
  *(u8 *)(piVar4 + 0x36) = 0;
  *(u8 *)((int)piVar4 + 0xda) = 0;
  *(u8 *)((int)piVar4 + 0xdf) = 0;
  *(u8 *)((int)piVar4 + 0xdb) = 0;
  pvVar1 = (void *)(**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  func_002FB0C8__0039AE58(pvVar1);
  pvVar1 = (void *)(**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  func_00303644__0039AE58(pvVar1,1);
  pvVar1 = (void *)(**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  func_00303668__0039AE58(pvVar1,0);
  pvVar1 = (void *)(**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  func_00302A60__0039AE58(pvVar1,&D_00685C30__0039AE58,0);
  iVar2 = (**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  *(u32 *)(iVar2 + 0x2c) = D_00685C30__0039AE58;
  *(u32 *)(iVar2 + 0x30) = D_00685C34__0039AE58;
  *(u32 *)(iVar2 + 0x34) = D_00685C38__0039AE58;
  pvVar1 = (void *)(**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  func_00302DFC__0039AE58(pvVar1,&D_00685C30__0039AE58);
  iVar2 = (**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  *(u32 *)(iVar2 + 0x44) = D_00685C30__0039AE58;
  *(u32 *)(iVar2 + 0x48) = D_00685C34__0039AE58;
  *(u32 *)(iVar2 + 0x4c) = D_00685C38__0039AE58;
  iVar2 = (**(code_0039AE58 **)(*piVar4 + 0x234))((int)piVar4 + (int)*(short *)(*piVar4 + 0x230));
  *(u32 *)(iVar2 + 0x50) = D_00685C30__0039AE58;
  *(u32 *)(iVar2 + 0x54) = D_00685C34__0039AE58;
  *(u32 *)(iVar2 + 0x58) = D_00685C38__0039AE58;
  piVar4[0x3d] = 0;
  func_0039E0C4__0039AE58(piVar4);
  return piVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039AAC0", func_0039AE58);
#endif
