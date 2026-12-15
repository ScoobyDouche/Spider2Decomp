#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void sm2v_free__00447B7C(void *) __asm__("func_003C7EF0");
extern "C" void sm2v_pool__00447B7C(void *, s32) __asm__("func_001395AC");
struct Alloc_00447B7C {
    static void deallocate(void *p, u32 n) {
        if (n > 128) sm2v_free__00447B7C(p);
        else sm2v_pool__00447B7C(p, n);
    }
};
struct Vec_00447B7C {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_00447B7C() { if (start) Alloc_00447B7C::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_001395AC__00447B7C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00447B7C(s32) __asm__("func_003C7EF0");
extern "C" void func_0043C270__00447B7C(s32, s32) __asm__("func_0043C270");
extern "C" void func_0045BE50__00447B7C(s32, void *) __asm__("func_0045BE50");
extern "C" M2C_UNK D_00651C90__00447B7C __asm__("D_00651C90");
extern "C" M2C_UNK D_0066A9D0__00447B7C __asm__("D_0066A9D0");

extern "C" void func_00447B7C(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_3;
    u32 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0066A9D0__00447B7C;
    if (temp_4 != 0) {
        func_0043C270__00447B7C(temp_4, 3);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_16 = arg0 + 0x18;
    if (M2C_FIELD(temp_16, s32 *, 8) != 0) {
        func_0045BE50__00447B7C((s32) temp_16, M2C_FIELD(M2C_FIELD(temp_16, void **, 4), void **, 4));
        temp_2 = M2C_FIELD(temp_16, void **, 4);
        M2C_FIELD(temp_2, void **, 8) = temp_2;
        M2C_FIELD(M2C_FIELD(temp_16, void **, 4), void **, 4) = NULL;
        temp_2_2 = M2C_FIELD(temp_16, void **, 4);
        M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
        M2C_FIELD(temp_16, s32 *, 8) = 0;
    }
    temp_4_2 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4_2 != NULL) {
        func_001395AC__00447B7C(temp_4_2, 0x24);
    }
    ((Vec_00447B7C *)((char *)arg0 + 8))->~Vec_00447B7C();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00651C90__00447B7C;
    if (arg1 & 1) {
        func_003C7EF0__00447B7C((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 47/47 seeds, cover 0.86 */
/* m2c --context */
extern "C" void func_0043C3E4__00447C78(void *, f32) __asm__("func_0043C3E4");
extern "C" void func_0043CD88__00447C78(void *, s32) __asm__("func_0043CD88");
extern "C" void *D_005E2710__00447C78 __asm__("D_005E2710");

extern "C" void func_00447C78(void *arg0, f32 fparg0) {
    s32 temp_3_2;
    s32 var_2;
    u8 temp_3;
    void *temp_7;

    temp_7 = M2C_FIELD(D_005E2710__00447C78, void **, 0xA0);
    if (temp_7 != NULL) {
        if ((M2C_FIELD(arg0, s8 *, 0x2C) != 0) && (M2C_FIELD(arg0, s8 *, 0x2D) == 0)) {
            M2C_FIELD(arg0, s8 *, 0x2D) = 1;
        }
        temp_3 = (u8) M2C_FIELD(arg0, s8 *, 0x2C);
        if (M2C_FIELD(arg0, s8 *, 0x2D) != 0) {
            var_2 = temp_3 << 0x18;
            if (temp_3 == 0) {
                M2C_FIELD(temp_7, s32 *, 0x68) = (s32) (M2C_FIELD(temp_7, s32 *, 0x68) & 0xFFEFFFFF & 0xFFF7FFFF & 0xFFFBFFFF);
                func_0043CD88__00447C78(M2C_FIELD(arg0, void **, 4), 0);
                M2C_FIELD(arg0, s8 *, 0x2D) = 0;
            } else {
                goto block_8;
            }
        } else {
            var_2 = temp_3 << 0x18;
block_8:
            if ((var_2 >> 0x18) != 0) {
                temp_3_2 = M2C_FIELD(temp_7, s32 *, 0x68);
                if (temp_3_2 & 0x20000) {
                    func_0043CD88__00447C78(M2C_FIELD(arg0, void **, 4), 0);
                } else if (temp_3_2 & 0x100000) {
                    func_0043CD88__00447C78(M2C_FIELD(arg0, void **, 4), 1);
                } else if (temp_3_2 & 0x80000) {
                    func_0043CD88__00447C78(M2C_FIELD(arg0, void **, 4), 2);
                } else if (temp_3_2 & 0x40000) {
                    func_0043CD88__00447C78(M2C_FIELD(arg0, void **, 4), 3);
                }
            }
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x64) == 0) {
        func_0043C3E4__00447C78(M2C_FIELD(arg0, void **, 4), fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00447C78);
#endif

struct func_00447DC4_V1B { char pad[4]; };
struct func_00447DC4_V1 : func_00447DC4_V1B { virtual void v0(); virtual void v1(); virtual s32 f(); };
extern "C" void *func_00447DC4(void *arg0, s32 arg1) {
    s32 temp_17;
    void **var_16;
    void *temp_3;
    void *temp_5;

    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    var_16 = M2C_FIELD(arg0, void ***, 8);
    if ((s32) (var_16) == (s32) (temp_17)) {
        goto block_9;
    }
loop_1:
    temp_5 = *var_16;
    if (temp_5 != NULL) {
        goto block_3;
    }
    var_16 += 1;
    goto block_8;
block_3:
    temp_3 = M2C_FIELD(temp_5, void **, 4);
    if (((func_00447DC4_V1 *)temp_5)->f() == arg1) {
        goto block_6;
    }
    var_16 += 1;
    goto block_8;
block_6:
    return *var_16;
block_8:
    if ((s32) (var_16) != (s32) (temp_17)) {
        goto loop_1;
    }
block_9:
    return NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 140/140 seeds, cover 0.97 */
/* ghidra */
struct code__00447E3C {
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
extern "C" void func_001395AC__00447E3C(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__00447E3C(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00447E3C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00447E3C(s32) __asm__("func_003C7EF0");
extern "C" int * func_0045BEDC__00447E3C(int *, int *, int *) __asm__("func_0045BEDC");
extern "C" s32 * func_0058BAD8__00447E3C(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_00447E3C(int param_1,int param_2) {
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  u32 uVar4;
  int *piVar5;
  int iVar6;
  s32 lVar7;
  u32 uVar8;
  int *piVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_50 = *(int *)(_frame + 0x0);
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar9 = (int *)(param_1 + 8);
  iStack_50 = param_2;
  piVar3 = (int *)func_0045BEDC__00447E3C(*(u32 *)(param_1 + 8),*(u32 *)(param_1 + 0xc),
                                &iStack_50);
  if (piVar3 == *(int **)(param_1 + 0xc)) {
    if (piVar3 == *(int **)(param_1 + 0x14)) {
      aiStack_48[0] = 1;
      iStack_4c = (int)piVar3 - *(int *)(param_1 + 8) >> 2;
      piVar5 = aiStack_48;
      if (iStack_4c != 0) {
        piVar5 = &iStack_4c;
      }
      uVar4 = (iStack_4c + *piVar5) * 4;
      if (iStack_4c + *piVar5 == 0) {
        piVar5 = (int *)0x0;
        uVar4 = 0;
      }
      else if (uVar4 < 0x81) {
        piVar5 = (int *)func_00139810__00447E3C(uVar4);
      }
      else {
        piVar5 = (int *)func_003C7EA0__00447E3C(uVar4);
      }
      piVar1 = (int *)*piVar9;
      if (piVar3 == piVar1) {
        piVar3 = piVar5;
      }
      else {
        iVar6 = func_0058BAD8__00447E3C(piVar5,piVar1,(int)piVar3 - (int)piVar1);
        piVar3 = (int *)(iVar6 + ((int)piVar3 - (int)piVar1));
      }
      iVar6 = aiStack_48[0];
      if (aiStack_48[0] == 0) {
        iVar6 = *(int *)(param_1 + 0x14);
      }
      else {
        do {
          iVar6 = iVar6 + -1;
          *piVar3 = iStack_50;
          piVar3 = piVar3 + 1;
        } while (iVar6 != 0);
        iVar6 = *(int *)(param_1 + 0x14);
      }
      pvVar2 = (void *)*piVar9;
      if ((s32)(int)pvVar2 != 0) {
        uVar8 = (u32)((iVar6 - (int)pvVar2 >> 2) << 2);
        if (uVar8 < 0x81) {
          func_001395AC__00447E3C(pvVar2,uVar8);
        }
        else {
          func_003C7EF0__00447E3C((s32)(int)pvVar2);
        }
      }
      *piVar9 = (int)piVar5;
      *(u32 *)(param_1 + 0x14) = uVar4 + (int)piVar5;
      *(int **)(param_1 + 0xc) = piVar3;
    }
    else {
      if (piVar3 != (int *)0x0) {
        *piVar3 = iStack_50;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
    }
  }
  lVar7 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                    (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18));
  if ((lVar7 < 1) ||
     (lVar7 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                        (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18)), 8 < lVar7)) {
    lVar7 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                      (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18));
    if ((lVar7 < 9) ||
       (lVar7 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                          (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18)), 9 < lVar7)) {
      lVar7 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                        (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18));
      if ((9 < lVar7) &&
         (lVar7 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                            (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18)), lVar7 < 0xb))
      {
        iVar6 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                          (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18));
        *(int *)(param_1 + (iVar6 + -10) * 4 + 0x5c) = iStack_50;
      }
    }
    else {
      iVar6 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                        (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18));
      *(int *)(param_1 + (iVar6 + -9) * 4 + 0x58) = iStack_50;
    }
  }
  else {
    iVar6 = (**(code__00447E3C **)(*(int *)(iStack_50 + 4) + 0x1c))
                      (iStack_50 + *(short *)(*(int *)(iStack_50 + 4) + 0x18));
    *(int *)(param_1 + (iVar6 + -1) * 4 + 0x38) = iStack_50;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00447E3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 1.00 */
extern "C" M2C_UNK func_001395AC__00448128(void *, M2C_UNK) __asm__("func_001395AC");
extern "C" void *func_00139810__00448128(M2C_UNK, s32) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A3D0__00448128(M2C_UNK *) __asm__("func_0013A3D0");
extern "C" M2C_UNK func_0045C1F8__00448128(void **, void *, void **, s32 *) __asm__("func_0045C1F8");
extern "C" M2C_UNK func_0045C470__00448128(s32, void *, s32) __asm__("func_0045C470");
extern "C" M2C_UNK func_0045D5D0__00448128(M2C_UNK *, M2C_UNK *) __asm__("func_0045D5D0");

extern "C" void func_00448128(s32 arg0, void *arg1) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    void * &sp10 = *(void * *)(_sm2f + 0x10);
    void * &sp20 = *(void * *)(_sm2f + 0x20);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    s32 &sp40 = *(s32 *)(_sm2f + 0x40);
    M2C_UNK &sp44 = *(M2C_UNK *)(_sm2f + 0x44);
    M2C_UNK &sp4C = *(M2C_UNK *)(_sm2f + 0x4C);
    M2C_UNK &sp60 = *(M2C_UNK *)(_sm2f + 0x60);
    M2C_UNK &sp68 = *(M2C_UNK *)(_sm2f + 0x68);
    void * &sp70 = *(void * *)(_sm2f + 0x70);
    s32 temp_6;
    s32 var_5;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_4_2;
    void *var_3;
    void *var_4;

    temp_19 = arg0 + 0x18;
    var_4 = M2C_FIELD(temp_19, void **, 4);
    var_3 = M2C_FIELD(var_4, void **, 4);
    if (var_3 != NULL) {
        do {
            if (M2C_FIELD(var_3, s32 *, 0x10) < M2C_FIELD(arg1, s32 *, 0)) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_4 = var_3;
                var_3 = M2C_FIELD(var_4, void **, 8);
            }
        } while (var_3 != NULL);
    }
    sp0 = var_4;
    var_5 = 0;
    temp_2 = M2C_FIELD(temp_19, void **, 4);
    sp10 = temp_2;
    if ((var_4 == temp_2) || (M2C_FIELD(arg1, s32 *, 0) < M2C_FIELD(var_4, s32 *, 0x10))) {
        var_5 = 1;
    }
    if (var_5 != 0) {
        sp30 = sp0;
        M2C_FIELD(&sp68, void **, 4) = NULL;
        temp_2_2 = func_00139810__00448128(0x14, var_5);
        M2C_FIELD(temp_2_2, void **, 0) = temp_2_2;
        M2C_FIELD(temp_2_2, void **, 4) = temp_2_2;
        M2C_FIELD(&sp68, void **, 4) = temp_2_2;
        sp40 = M2C_FIELD(arg1, s32 *, 0);
        func_0045D5D0__00448128(&sp44, &sp60);
        sp70 = sp30;
        func_0045C1F8__00448128(&sp20, temp_19, &sp70, &sp40);
        sp0 = sp20;
        func_0013A3D0__00448128(&sp4C);
        temp_4 = M2C_FIELD(&sp4C, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__00448128(temp_4, 0x14);
        }
        func_0013A3D0__00448128(&sp68);
        temp_4_2 = M2C_FIELD(&sp68, void **, 4);
        if (temp_4_2 != NULL) {
            func_001395AC__00448128(temp_4_2, 0x14);
        }
    }
    temp_6 = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(sp0, s32 *, 0x14) = temp_6;
    M2C_FIELD(sp0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_0045C470__00448128(sp0 + 0x1C, arg1 + 8, temp_6);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448128);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.98 */
/* equivalent: eq 64/64 seeds, cover 0.75 */
extern "C" M2C_UNK *func_00139810__00448280(M2C_UNK, s32 *, void *, void *) __asm__("func_00139810");

extern "C" void func_00448280(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK *sp20;
    s32 sp30[4];
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    void *temp_2;
    void *temp_4;
    void *var_3;
    void *var_7;

    temp_4 = arg0 + 0x18;
    sp30[0] = arg1;
    var_7 = M2C_FIELD(temp_4, void **, 4);
    var_3 = M2C_FIELD(var_7, void **, 4);
    if (var_3 != NULL) {
        do {
            if (M2C_FIELD(var_3, s32 *, 0x10) < arg1) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
            } else {
                var_7 = var_3;
                var_3 = M2C_FIELD(var_7, void **, 8);
            }
        } while (var_3 != NULL);
    }
    temp_2 = M2C_FIELD(temp_4, void **, 4);
    if ((var_7 == temp_2) || (sp30[0] < M2C_FIELD(var_7, s32 *, 0x10))) {
        var_7 = temp_2;
    }
    sp20 = M2C_FIELD(var_7, M2C_UNK **, 0x20);
    temp_2_2 = func_00139810__00448280(0x14, sp30, var_7, var_7);
    if ((temp_2_2 + 8) != 0) {
        M2C_UFIELD(temp_2_2, 8) = M2C_UFIELD(arg2, 0);
        M2C_FIELD(temp_2_2, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 8);
    }
    temp_3 = M2C_FIELD(sp20, M2C_UNK **, 4);
    M2C_FIELD(temp_2_2, M2C_UNK **, 0) = sp20;
    M2C_FIELD(temp_2_2, M2C_UNK **, 4) = temp_3;
    *temp_3 = temp_2_2;
    M2C_FIELD(sp20, M2C_UNK **, 4) = temp_2_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448280);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 1.00 */
/* ghidra */
struct code__00448354 {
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
extern "C" void * func_00447DC4__00448354(void *, s32) __asm__("func_00447DC4");
extern "C" void func_00448280__00448354(s32, s32, void *) __asm__("func_00448280");

extern "C" void func_00448354(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  
  lVar2 = func_00447DC4__00448354(param_1,param_3);
  if (lVar2 != 0) {
    uStack_40 = (u32)param_3;
    uStack_38 = (u32)param_4;
    iVar1 = *(int *)((int)lVar2 + 4);
    lVar2 = (**(code__00448354 **)(iVar1 + 0x2c))((int)lVar2 + (int)*(short *)(iVar1 + 0x28),param_4);
    uStack_3c = (u32)lVar2;
    if (lVar2 != -1) {
      func_00448280__00448354(param_1,param_2,&uStack_40);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_00448354);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 88/88 seeds, cover 1.00 */
/* ghidra */
struct code__004483E4 {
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
extern "C" void func_001395AC__004483E4(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__004483E4(s32) __asm__("func_00139810");
extern "C" void func_0013A3D0__004483E4(void *) __asm__("func_0013A3D0");
extern "C" s32 func_0033D2E8__004483E4(void *) __asm__("func_0033D2E8");
extern "C" s32 func_0045C470__004483E4(void *, void *) __asm__("func_0045C470");

extern "C" void func_004483E4(int param_1) {
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_60 = *(int *)(_frame + 0x0);
  u8 (&auStack_40)[4] = *(u8 (*)[4])(_frame + 0x20);
  int &iStack_3c = *(int *)(_frame + 0x24);
  
  iStack_60 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if (iStack_60 != *(int *)(param_1 + 0x1c)) {
    do {
      iStack_3c = 0;
      iStack_3c = func_00139810__004483E4(0x14);
      *(int *)iStack_3c = iStack_3c;
      *(int *)(iStack_3c + 4) = iStack_3c;
      func_0045C470__004483E4(iStack_60 + 0x1c,auStack_40);
      func_0013A3D0__004483E4(auStack_40);
      if (iStack_3c != 0) {
        func_001395AC__004483E4(iStack_3c,0x14);
      }
      iStack_60 = func_0033D2E8__004483E4(iStack_60);
    } while (iStack_60 != *(int *)(param_1 + 0x1c));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00447B7C", func_004483E4);
#endif

/* ghidra */
typedef void code(...);

extern "C" void func_00448494(int param_1) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != piVar1) {
    iVar2 = *piVar3;
    while( true ) {
      piVar3 = piVar3 + 1;
      (**(code **)(*(int *)(iVar2 + 4) + 0x4c))(iVar2 + *(short *)(*(int *)(iVar2 + 4) + 0x48));
      if (piVar3 == piVar1) break;
      iVar2 = *piVar3;
    }
  }
  return;
}
