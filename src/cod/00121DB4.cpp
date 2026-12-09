#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00121DB4);

extern "C" M2C_UNK func_00159E20();

extern "C" void func_00123360(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x143) = 1;
    func_00159E20();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__00123380 {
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
extern "C" s32 func_00121DA4__00123380(s32, s32) __asm__("func_00121DA4");
extern "C" void func_0012CC84__00123380(void *, s32) __asm__("func_0012CC84");
extern "C" void func_00159E28__00123380(void *) __asm__("func_00159E28");
extern "C" s32 func_0040FFA8__00123380(void *) __asm__("func_0040FFA8");

extern "C" void func_00123380(s32 param_1) {
  short sVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  s32 lVar5;
  s32 uVar6;
  int iVar7;
  int iVar8;
  u8 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar7 = (int)param_1;
  puVar9 = (u8 *)(iVar7 + 0x140);
  iVar10 = 0;
  iVar11 = iVar7 + 0x94;
  *(u8 *)(iVar7 + 0x143) = 0;
  iVar4 = *(int *)(iVar7 + 0x94);
  iVar8 = iVar7 + 0x88;
  iVar12 = 0;
  while( true ) {
    bVar3 = false;
    if (iVar4 != 0) {
      lVar5 = func_0040FFA8__00123380(iVar11);
      bVar3 = true;
      if (lVar5 == 0) {
        bVar3 = false;
      }
    }
    if (bVar3) {
      if (*(int *)(iVar8 + 0x10) != 0) {
        func_0012CC84__00123380(*(int *)(iVar8 + 0x10),0);
        iVar4 = *(int *)(iVar8 + 0x10);
        *(u32 *)(iVar4 + 0x70) = *(u32 *)(iVar4 + 0x68);
        *(u32 *)(iVar4 + 0x74) = *(u32 *)(iVar4 + 0x6c);
        *(u32 *)(iVar8 + 0x10) = 0;
      }
      iVar4 = func_0040FFA8__00123380(iVar10 + iVar7 + 0x94);
      if ((*(u32 *)(iVar4 + 0x11c) & 1) == 0) {
        *(u32 *)(iVar7 + 0xa4 + iVar10) = 0;
        *(u32 *)(iVar10 + iVar7 + 0x94) = 0;
      }
      else {
        *(u32 *)(iVar7 + 0xa4 + iVar10) = 1;
      }
      puVar9[-2] = 0;
    }
    else {
      puVar9[-2] = 0;
    }
    iVar10 = iVar10 + 0x30;
    *puVar9 = 0;
    iVar11 = iVar11 + 0x30;
    puVar9 = puVar9 + 1;
    iVar4 = (**(code__00123380 **)(*(int *)(iVar7 + 0x10) + 100))
                      (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
    piVar2 = *(int **)(iVar4 + 4);
    iVar4 = *piVar2;
    sVar1 = *(short *)(iVar4 + 0x470);
    uVar6 = func_00121DA4__00123380(param_1,iVar12);
    (**(code__00123380 **)(iVar4 + 0x474))((int)piVar2 + (int)sVar1,uVar6);
    if (1 < iVar12 + 1) break;
    iVar4 = *(int *)(iVar8 + 0x3c);
    iVar8 = iVar8 + 0x30;
    iVar12 = iVar12 + 1;
  }
  *(u32 *)(iVar7 + 0x128) = 0;
  *(u32 *)(iVar7 + 300) = 0;
  func_00159E28__00123380(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123380);
#endif

/* m2c --context */
extern "C" void func_00123504(void *arg0, s32 arg1) {
    if (arg1 == 2) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        return;
    }
    M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x80) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 157/157 seeds, cover 0.85 */
extern "C" void func_00123504__00123528(s32, s32) __asm__("func_00123504");
extern "C" void *func_0040FFA8__00123528(...) __asm__("func_0040FFA8");

extern "C" void func_00123528(s32 arg0, void *arg1, void *arg2) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_2_3;
    s32 temp_3;
    s32 var_22;
    s32 var_23;
    s32 var_2;
    s32 var_5;
    s32 var_5_2;
    s32 var_5_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *var_16;
    void *var_17;

    var_16 = arg1;
    var_17 = arg2;
    if (var_16 == NULL) {
        if (var_17 != NULL) {
            var_16 = var_17;
            var_17 = NULL;
        }
        if (var_16 != NULL) {
            goto block_4;
        }
    } else {
block_4:
        var_23 = 0;
        var_5 = 0;
        temp_18 = M2C_FIELD(var_16, s32 *, 0x14) != 1;
        temp_2 = (temp_18 * 0x30) + arg0 + 0x88;
        if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
            var_5 = func_0040FFA8__00123528(temp_2 + 0xC, 0) != NULL;
        }
        temp_20 = arg0 + 0x80;
        if ((var_5 != 0) || (*(s32 *)(temp_20 + (temp_18 * 4)) != 0)) {
            var_23 = 1;
        }
        var_22 = 0;
        var_5_2 = 0;
        temp_2_2 = (temp_18 * 0x30) + arg0 + 0x88;
        if (M2C_FIELD(temp_2_2, s32 *, 0xC) != 0) {
            var_5_2 = func_0040FFA8__00123528(temp_2_2 + 0xC, 0) != NULL;
        }
        var_2 = temp_18 * 4;
        if (((var_5_2 == 0) || (var_2 = temp_18 * 4, ((((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__00123528((temp_18 * 0x30) + arg0 + 0x94, var_5_2), void **, 0x110), s32 *, 0x88) >> 9) & 1) != 0))) && ((temp_2_3 = *(s32 *)(temp_20 + var_2), (temp_2_3 == 0)) || (((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__00123528(temp_2_3 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1))) {
            var_22 = 1;
        }
        if ((var_23 != 0) && ((var_22 == 0) || !(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__00123528(var_16 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1))) {
            func_00123504__00123528(arg0, temp_18);
        } else if (var_17 != NULL) {
            temp_3 = M2C_FIELD(var_17, s32 *, 0x14);
            if (temp_3 != M2C_FIELD(var_16, s32 *, 0x14)) {
                var_5_3 = 0;
                temp_2_4 = (temp_3 * 0x30) + arg0 + 0x88;
                if (M2C_FIELD(temp_2_4, s32 *, 0xC) != 0) {
                    var_5_3 = func_0040FFA8__00123528(temp_2_4 + 0xC, 0) != NULL;
                }
                if (var_5_3 == 0) {
                    *(s32 *)(temp_20 + (M2C_FIELD(var_17, s32 *, 0x14) * 4)) = var_17;
                }
            }
        }
        *(s32 *)(temp_20 + (M2C_FIELD(var_16, s32 *, 0x14) * 4)) = var_16;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123528);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
extern "C" s32 func_0040FFA8__00123734(void *, s32) __asm__("func_0040FFA8");

extern "C" s32 func_00123734(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_5;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x128) == 0) {
        var_5 = 0;
        temp_2 = (arg1 * 0x30) + arg0 + 0x88;
        if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
            var_5 = func_0040FFA8__00123734(temp_2 + 0xC, 0) != 0;
        }
        temp_4 = arg1 * 0x30;
        if ((var_5 != 0) && (M2C_FIELD((arg0 + temp_4), s32 *, 0xA0) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = arg1;
            M2C_FIELD(arg0, s32 *, 0x128) = func_0040FFA8__00123734(temp_4 + arg0 + 0x94, var_5);
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123734);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
extern "C" void *func_0040FFA8__001237D4(void *, s32) __asm__("func_0040FFA8");

extern "C" s32 func_001237D4(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_5;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, void **, 0x12C) == NULL) {
        var_5 = 0;
        temp_2 = (arg1 * 0x30) + arg0 + 0x88;
        if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
            var_5 = func_0040FFA8__001237D4(temp_2 + 0xC, 0) != NULL;
        }
        temp_4 = arg1 * 0x30;
        if (var_5 != 0) {
            if (M2C_FIELD((arg0 + temp_4), s32 *, 0xA0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x134) = arg1;
                temp_2_2 = func_0040FFA8__001237D4(temp_4 + arg0 + 0x94, var_5);
                M2C_FIELD(arg0, void **, 0x12C) = temp_2_2;
                if (M2C_FIELD(temp_2_2, s8 *, 0x3B0) == 0) {
                    M2C_FIELD(arg0, void **, 0x12C) = NULL;
                }
                return 1;
            }
            
            return 0;
        }
        goto block_8;
    }
block_8:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_001237D4);
#endif
