#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__ext(s32) __asm__("func_004D3514");

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D2730);

extern "C" M2C_UNK func_004D2730(M2C_UNK, M2C_UNK);

extern "C" void func_004D2C58(void) {
    func_004D2730(1, 0xFFFF);
}

struct Unk004D2C78_0;
struct Unk004D2C78_0 {
    int f0;
    int f4;
};

extern "C" Unk004D2C78_0* func_004D2C78(Unk004D2C78_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    return a4;
}

/* m2c --context */
extern "C" void func_003C7EF0__004D2C88(s32) __asm__("func_003C7EF0");
extern "C" s32 func_004D3040__004D2C88(void *, void *) __asm__("func_004D3040");
extern "C" void func_004D3514__004D2C88(s32) __asm__("func_004D3514");
extern "C" void func_004D2C88(void *arg0, s32 arg1) {
    s32 temp_4;
    void *temp_4_2;
    void *temp_5;
    void *var_5;

    temp_5 = M2C_FIELD(arg0, void **, 4);
    if (temp_5 != NULL) {
        var_5 = M2C_FIELD(temp_5, void **, 0x28);
        if ((s32) (var_5) != (s32) (M2C_FIELD(arg0, s32 *, 0))) {
            do {
                func_004D3040__004D2C88(arg0, var_5);
                var_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x28);
            } while ((s32) (var_5) != (s32) (M2C_FIELD(arg0, s32 *, 0)));
        }
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_4 != 0) {
        func_004D3514__004D2C88(temp_4);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_4_2 != NULL) {
        func_004D3514__004D2C88((s32) temp_4_2);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, void **, 4) = NULL;
    if (arg1 & 1) {
        func_003C7EF0__004D2C88((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_004D2DC0__004D2D2C(s32, s32) __asm__("func_004D2DC0");
extern "C" s32 func_0058BBD4__004D2D2C(s32, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_0058E6C8__004D2D2C() __asm__("func_0058E6C8");

extern "C" void func_004D2D2C(s32 param_1) {
  int iVar1;
  s32 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1;
  if (*piVar4 == 0) {
    uVar2 = func_004D2DC0__004D2D2C(param_1,0);
    *piVar4 = (int)uVar2;
    func_0058BBD4__004D2D2C(uVar2,0xff,0x20);
    iVar1 = func_0058E6C8__004D2D2C();
    piVar4[3] = iVar1;
    piVar4[4] = 0;
    piVar4[2] = 7;
    iVar1 = func_004D2DC0__004D2D2C(param_1,0x10);
    piVar4[1] = iVar1;
    iVar1 = 0;
    do {
      iVar3 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      *(int *)(piVar4[1] + iVar3 + 0x28) = *piVar4;
    } while (iVar1 < 0x10);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D2D2C);
#endif

extern "C" M2C_UNK func_004D34D4__ext(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");

extern "C" void func_004D2DC0(s32, s32 arg1) {
    func_004D34D4__ext((arg1 * 4) + 0x30, 4, 0);
}

/* m2c --context */
extern "C" s32 func_0058E6C8__004D2DE8(s32, s32) __asm__("func_0058E6C8");

extern "C" s32 func_004D2DE8(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 var_18;

    var_18 = 0;
    do {
        temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
        temp_5 = var_18 + 1;
        temp_4 = temp_3 >> 2;
        temp_17 = temp_3 & 3;
        temp_2 = M2C_FIELD(arg0, s32 *, 8) - 1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_4;
        M2C_FIELD(arg0, s32 *, 8) = temp_2;
        var_18 = (temp_17 == 0) ? temp_5 : var_18;
        if (temp_2 == 0) {
            temp_2_2 = func_0058E6C8__004D2DE8(temp_4, temp_5);
            M2C_FIELD(arg0, s32 *, 8) = 7;
            M2C_FIELD(arg0, s32 *, 0xC) = temp_2_2;
        }
    } while (temp_17 == 0);
    return (var_18 < 0x10) ? var_18 : 0xF;
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D2E74);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3040);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D31FC);

/* m2c --context */
extern "C" void *D_0060A4DC__004D32BC __asm__("D_0060A4DC");

extern "C" void func_004D32BC() {
    void *temp_2;
    void *var_16;

    var_16 = D_0060A4DC__004D32BC;
    if (var_16 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_16, void **, 4);
            M2C_FIELD(temp_2, void (**)(void *), 0xC)(var_16 + M2C_FIELD(temp_2, s16 *, 8));
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
}

extern "C" M2C_UNK D_0060A4E8__004D3308 __asm__("D_0060A4E8");

extern "C" void func_004D3308(s32 arg0) {
    M2C_UCOPY(&D_0060A4E8__004D3308, 0, arg0, 0, 32);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004D2730", D_0067749C);

INCLUDE_RODATA("asm/nonmatchings/cod/004D2730", D_006774B8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
extern "C" M2C_UNK func_003FCFB8__004D3358(void *, M2C_UNK, M2C_UNK *, M2C_UNK *, s32) __asm__("func_003FCFB8");
extern "C" s32 func_004D34D4__004D3358(s32, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" s32 func_0058C1C0__004D3358(M2C_UNK *) __asm__("func_0058C1C0");
extern "C" s32 func_0058C4C0__004D3358(s32, M2C_UNK *, s32) __asm__("func_0058C4C0");
extern "C" s32 func_0059A150__004D3358(void *, M2C_UNK) __asm__("func_0059A150");
extern "C" M2C_UNK func_0059A3E0__004D3358(s32) __asm__("func_0059A3E0");
extern "C" s32 func_0059A558__004D3358(s32, M2C_UNK, M2C_UNK) __asm__("func_0059A558");
extern "C" M2C_UNK func_0059A798__004D3358(s32, s32, s32) __asm__("func_0059A798");
extern "C" s32 (*D_0060A4E8__004D3358)() __asm__("D_0060A4E8");
extern "C" M2C_UNK *D_0060A508__004D3358 __asm__("D_0060A508");
extern "C" M2C_UNK D_006774C0__004D3358 __asm__("D_006774C0");
extern "C" M2C_UNK D_006774C8__004D3358 __asm__("D_006774C8");

extern "C" s32 func_004D3358(s32 arg0, void *arg1) {
    s64 sp[32];
    M2C_UNK *var_7;
    s32 temp_2;
    s32 temp_2_2;

    if (D_0060A4E8__004D3358 != NULL) {
        return D_0060A4E8__004D3358();
    }
    var_7 = D_0060A508__004D3358;
    if (func_0058C4C0__004D3358(arg0, D_0060A508__004D3358, func_0058C1C0__004D3358(D_0060A508__004D3358)) == 0) {
        var_7 = &D_006774C8__004D3358;
    }
    func_003FCFB8__004D3358(sp, 0x100, &D_006774C0__004D3358, var_7, arg0);
    temp_2 = func_0059A150__004D3358(sp, 1);
    if (temp_2 >= 0) {
        M2C_FIELD(arg1, s32 *, 4) = func_0059A558__004D3358(temp_2, 0, 2);
        func_0059A558__004D3358(temp_2, 0, 0);
        temp_2_2 = func_004D34D4__004D3358((M2C_FIELD(arg1, s32 *, 4) + 0x1F) & 0xFFFFFFE0, 0x80, 0);
        M2C_FIELD(arg1, s32 *, 0) = temp_2_2;
        func_0059A798__004D3358(temp_2, temp_2_2, (M2C_FIELD(arg1, s32 *, 4) + 0x1F) & 0xFFFFFFE0);
        func_0059A3E0__004D3358(temp_2);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3358);
#endif

extern "C" M2C_UNK func_004D3514__ext(s32) __asm__("func_004D3514");
extern "C" M2C_UNK func_0058BBD4(s32 *, M2C_UNK, M2C_UNK);
extern "C" M2C_UNK (*D_0060A4EC)();

extern "C" void func_004D3480(s32 *arg0) {
    if (D_0060A4EC != NULL) {
        D_0060A4EC();
        return;
    }
    func_004D3514__ext(*arg0);
    func_0058BBD4(arg0, 0, 0xC);
}

/* m2c --context */
extern "C" M2C_UNK func_0058CBA0__004D34D4(s32, s32) __asm__("func_0058CBA0");
extern "C" M2C_UNK (*D_0060A4F8__004D34D4)(s32, s32, s32) __asm__("D_0060A4F8");

extern "C" void func_004D34D4(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0060A4F8__004D34D4 != NULL) {
        D_0060A4F8__004D34D4(arg0, arg1, arg2);
        return;
    }
    func_0058CBA0__004D34D4(arg1, arg0);
}

extern "C" M2C_UNK func_0058CC50__004D3514() __asm__("func_0058CC50");
extern "C" M2C_UNK (*D_0060A4FC__004D3514)() __asm__("D_0060A4FC");

extern "C" void func_004D3514(void) {
    if (D_0060A4FC__004D3514 != NULL) {
        D_0060A4FC__004D3514();
        return;
    }
    func_0058CC50__004D3514();
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3550);

extern "C" int func_004D3590(void) {
    return 0;
}

extern "C" int func_004D3598(void) {
    return 1;
}

extern "C" s32 func_004D35A0(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 0x34);
    }
    return var_2;
}

extern "C" s32 func_004D35B4(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = M2C_FIELD(arg0, s32 *, 4);
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D35C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004D2730", D_006774C8);

INCLUDE_RODATA("asm/nonmatchings/cod/004D2730", D_006774E0);

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D3744);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef s32 code__004D385C(...);
extern "C" int * D_0060A520__004D385C __asm__("D_0060A520");
extern "C" void func_004D3480__004D385C(void *) __asm__("func_004D3480");

extern "C" int func_004D385C(int *param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 != 0) {
    iVar4 = (int)param_2;
    if (param_3 == 0) {
      iVar1 = *(int *)(iVar4 + 0x44) + -1;
      *(int *)(iVar4 + 0x44) = iVar1;
      if (0 < iVar1) {
        return iVar1;
      }
      iVar1 = *param_1;
    }
    else {
      iVar1 = *param_1;
    }
    (**(code__004D385C **)(iVar1 + 0x2c))((int)param_1 + (int)*(short *)(iVar1 + 0x28),param_2);
    piVar3 = *(int **)(iVar4 + 0x34);
    if (piVar3 != (int *)0x0) {
      iVar1 = *piVar3;
      while( true ) {
        (**(code__004D385C **)(iVar1 + 0x1c))((int)piVar3 + (int)*(short *)(iVar1 + 0x18));
        (**(code__004D385C **)(*D_0060A520__004D385C + 0x2c))
                  ((int)D_0060A520__004D385C + (int)*(short *)(*D_0060A520__004D385C + 0x28),piVar3);
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) break;
        iVar1 = *piVar3;
      }
    }
    if ((*(u32 *)(iVar4 + 4) & 4) == 0) {
      func_004D3480__004D385C(iVar4 + 0x38);
      uVar2 = *(u32 *)(iVar4 + 4);
    }
    else {
      uVar2 = *(u32 *)(iVar4 + 4);
    }
    *(u32 *)(iVar4 + 4) = uVar2 & 0xfffffff7;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D385C);
#endif

/* m2c --context */
extern "C" void **D_0060A524__004D3944 __asm__("D_0060A524");

struct func_004D3944_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32, s32, s32); };
extern "C" void func_004D3944() {
    void *temp_2;

    temp_2 = *D_0060A524__004D3944;
    ((func_004D3944_V1 *)D_0060A524__004D3944)->f(0, 0, 1);
}

/* m2c --context */
extern "C" void **D_0060A528__004D3980 __asm__("D_0060A528");

struct func_004D3980_V1 { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
extern "C" void func_004D3980(s32 arg0) {
    void *temp_3;

    temp_3 = *D_0060A528__004D3980;
    ((func_004D3980_V1 *)D_0060A528__004D3980)->f(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/004D2730", func_004D39B4);

/* m2c --context */
extern "C" void func_004D3B40(void *arg0) {
    void *temp_2;
    void *var_16;
    void *var_17;

    var_17 = M2C_FIELD(arg0, void **, 0x34);
    if (var_17 != NULL) {
        do {
            var_16 = M2C_FIELD(var_17, void **, 8);
            if (var_16 != NULL) {
                do {
                    temp_2 = M2C_FIELD(var_16, void **, 0);
                    M2C_FIELD(temp_2, void (**)(void *), 0x1C)(var_16 + M2C_FIELD(temp_2, s16 *, 0x18));
                    var_16 = M2C_FIELD(var_16, void **, 4);
                } while (var_16 != NULL);
            }
            var_17 = M2C_FIELD(var_17, void **, 0);
        } while (var_17 != NULL);
    }
}
