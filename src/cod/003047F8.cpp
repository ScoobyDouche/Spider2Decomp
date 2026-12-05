#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003047F8", func_003047F8);

#ifdef NON_MATCHING
/* equivalent: eq 154/154 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_001395AC__00304960(void *, s32) __asm__("func_001395AC");
extern "C" void func_002F2314__00304960(void *) __asm__("func_002F2314");
extern "C" void func_0033CBA0__00304960(void *) __asm__("func_0033CBA0");
extern "C" void func_003C7EF0__00304960(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FEB8__00304960(void *) __asm__("func_0040FEB8");
extern "C" void func_00430ACC__00304960(s32, void *) __asm__("func_00430ACC");
extern "C" void *D_005E195C__00304960 __asm__("D_005E195C");
extern "C" void *D_005E1960__00304960 __asm__("D_005E1960");
extern "C" s32 D_005E2710__00304960 __asm__("D_005E2710");

extern "C" void func_00304960(void *arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_3;
    M2C_UNK *temp_4;
    s32 *temp_3_2;
    s32 *temp_4_2;
    s32 *temp_4_4;
    s32 *var_16;
    s32 temp_17;
    s32 temp_2_4;
    s32 temp_4_3;
    u32 temp_5;
    void *temp_16;
    void *temp_16_3;

    func_002F2314__00304960(arg0 + 0xC);
    if (D_005E1960__00304960 != NULL) {
        temp_16 = D_005E1960__00304960;
        if (M2C_FIELD(arg0, s8 *, 0x14) != 0) {
            temp_3 = *M2C_FIELD(D_005E1960__00304960, M2C_UNK **, 4);
            sp0 = temp_3;
            temp_2 = M2C_FIELD(D_005E1960__00304960, M2C_UNK **, 4);
            sp10 = temp_2;
            if (temp_3 != temp_2) {
loop_3:
                if ((s32) (M2C_FIELD(sp0, s32 *, 8)) != (s32) (arg0)) {
                    temp_4 = M2C_FIELD(sp0, M2C_UNK **, 0);
                    sp0 = temp_4;
                    temp_2_2 = M2C_FIELD(D_005E1960__00304960, M2C_UNK **, 4);
                    sp10 = temp_2_2;
                    if (temp_4 != temp_2_2) {
                        goto loop_3;
                    }
                } else {
                    sp20 = sp0;
                    temp_16_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
                    temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
                    *temp_2_3 = temp_16_2;
                    M2C_FIELD(temp_16_2, M2C_UNK ***, 4) = temp_2_3;
                    if (sp0 != NULL) {
                        func_001395AC__00304960(sp0, 0xC);
                    }
                    sp0 = temp_16_2;
                    sp10 = temp_16_2;
                }
            }
        }
        temp_3_2 = M2C_FIELD(temp_16, s32 **, 4);
        if ((s32) (*temp_3_2) == (s32) (temp_3_2)) {
            if (temp_16 != NULL) {
                func_0033CBA0__00304960(temp_16);
                temp_4_2 = M2C_FIELD(temp_16, s32 **, 4);
                if (temp_4_2 != NULL) {
                    func_001395AC__00304960(temp_4_2, 0xC);
                }
                func_003C7EF0__00304960((s32) temp_16);
            }
            D_005E1960__00304960 = NULL;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    if (((s32) (D_005E1960__00304960) == (s32) (NULL)) || (temp_3_3 = M2C_FIELD(D_005E1960__00304960, M2C_UNK **, 4), ((s32) (*temp_3_3) == (s32) (temp_3_3)))) {
        if (D_005E195C__00304960 != NULL) {
            temp_17 = M2C_FIELD(D_005E195C__00304960, s32 *, 4);
            var_16 = M2C_FIELD(D_005E195C__00304960, s32 **, 0);
            if ((s32) (var_16) != (s32) (temp_17)) {
                do {
                    temp_2_4 = func_0040FEB8__00304960(*var_16 + 8);
                    if (temp_2_4 != 0) {
                        func_00430ACC__00304960(D_005E2710__00304960 + 0xA8, (void *) temp_2_4);
                    }
                    temp_4_3 = *var_16;
                    var_16 += 1;
                    func_003C7EF0__00304960(temp_4_3);
                } while ((s32) (var_16) != (s32) (temp_17));
            }
            temp_16_3 = D_005E195C__00304960;
            if (temp_16_3 != NULL) {
                temp_4_4 = M2C_FIELD(temp_16_3, s32 **, 0);
                if (temp_4_4 != NULL) {
                    temp_5 = ((s32) ((s32) (M2C_FIELD(temp_16_3, s32 *, 0xC)) - (s32) (temp_4_4)) >> 2) * 4;
                    if (temp_5 >= 0x81U) {
                        func_003C7EF0__00304960((s32) temp_4_4);
                    } else {
                        func_001395AC__00304960(temp_4_4, (s32) temp_5);
                    }
                }
                func_003C7EF0__00304960((s32) temp_16_3);
            }
            D_005E195C__00304960 = NULL;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003047F8", func_00304960);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003047F8", func_00304B38);

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 1.00 */
/* ghidra */
struct code_00304D60 {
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
extern "C" char D_006843BF__00304D60 __asm__("D_006843BF");
extern "C" int D_006843B8__00304D60 __asm__("D_006843B8");
extern "C" u16 D_006843BC__00304D60 __asm__("D_006843BC");
extern "C" void func_003C7EF0__00304D60(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__00304D60(s32) __asm__("func_003C7F0C");

extern "C" void func_00304D60() {
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((D_006843BF__00304D60 == '\0') && (D_006843B8__00304D60 != 0)) {
    iVar2 = D_006843B8__00304D60 + *(int *)(D_006843B8__00304D60 + -0x10) * 0x40;
    if (D_006843B8__00304D60 != iVar2) {
      do {
        iVar3 = iVar2 + -0x40;
        if ((s32)*(int *)(iVar2 + -0x14) == 0) {
          iVar1 = *(int *)(iVar2 + -0x10);
        }
        else {
          func_003C7EF0__00304D60((s32)*(int *)(iVar2 + -0x14));
          *(u32 *)(iVar2 + -0x14) = 0;
          iVar1 = *(int *)(iVar2 + -0x10);
        }
        if ((s32)iVar1 != 0) {
          func_003C7EF0__00304D60((s32)iVar1);
          *(u32 *)(iVar2 + -0x10) = 0;
        }
        iVar2 = iVar3;
      } while (D_006843B8__00304D60 != iVar3);
    }
    func_003C7F0C__00304D60((s32)(D_006843B8__00304D60 + -0x10));
  }
  D_006843BC__00304D60 = 0;
  D_006843B8__00304D60 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003047F8", func_00304D60);
#endif
