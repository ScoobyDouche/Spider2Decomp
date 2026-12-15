#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00159E94__ext() __asm__("func_00159E94");

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg7 on to func_003F4990 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" M2C_UNK func_003F4990__0015956C(void *, s32, M2C_UNK *, M2C_UNK *, s32, void *, M2C_UNK *, s32) __asm__("func_003F4990");
extern "C" M2C_UNK D_00628E68__0015956C __asm__("D_00628E68");
extern "C" M2C_UNK D_00629E68__0015956C __asm__("D_00629E68");

extern "C" void *func_0015956C(void *arg0, s32 arg1, void *arg2, M2C_UNK *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    struct { f32 x, y, z; } spv0;
    s8 sp10[16];
    M2C_UNK *var_7;

    var_7 = arg3;
    sp10[0] = 0xFF;
    spv0.x = M2C_FIELD(arg2, f32 *, 0);
    spv0.y = M2C_FIELD(arg2, f32 *, 4);
    spv0.z = M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(sp10, s8 *, 3) = 0xFF;
    M2C_FIELD(sp10, s8 *, 1) = 0xFF;
    M2C_FIELD(sp10, s8 *, 2) = 0xFF;
    if (var_7 == NULL) {
        var_7 = &D_00628E68__0015956C;
    }
    func_003F4990__0015956C(arg2, (s32) sp10[0], &D_00629E68__0015956C, var_7, arg1 + 0x18, arg2, &D_00629E68__0015956C, arg7);
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_0015956C);
#endif

extern "C" void func_00159E94__00159608(void *) __asm__("func_00159E94");
extern "C" M2C_UNK D_0062FF20__00159608 __asm__("D_0062FF20");
extern "C" void *func_00159608(void *arg0, s32 arg1)
{
  void *temp_3;
  temp_3 = 4 + arg0;
  *((M2C_UNK **) (((s8 *) arg0) + 0x10)) = &D_0062FF20__00159608;
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (4 + ((s8 *) temp_3))) = 0;
  *((u32 *) (((s8 *) temp_3) + 8)) = 0;
  *((s32 *) (((s32 *) arg0) + 0)) = arg1;
  func_00159E94__00159608(arg0);
  return arg0;
}

/* m2c --context */
extern "C" void func_00159E8C__00159650(s32) __asm__("func_00159E8C");
extern "C" void func_003C7EF0__00159650(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0062FF20__00159650 __asm__("D_0062FF20");

extern "C" void func_00159650(void *arg0, s32 arg1) {
    void *temp_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062FF20__00159650;
    M2C_FIELD(&D_0062FF20__00159650, void (**)(void *, M2C_UNK), 0x14)(arg0 + M2C_FIELD(&D_0062FF20__00159650, s16 *, 0x10), 0);
    func_00159E8C__00159650((s32) arg0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_2 = arg0 + 4;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    if (arg1 & 1) {
        func_003C7EF0__00159650((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 165/165 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_001596C4(void *arg0, f32 fparg0) {
    void *sp0;
    s32 sp10;
    void *sp20;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *var_5;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        goto block_19;
    }
    temp_2 = M2C_FIELD(arg0, void **, 4);
    sp10 = 0;
    sp0 = temp_2;
    if (temp_2 == NULL) {
        goto block_19;
    }
    temp_16 = sp0;
loop_3:
    temp_3 = M2C_FIELD(temp_16, void **, 0x10);
    if (M2C_FIELD(temp_3, s32 (**)(void *, f32), 0x9C)((void *)temp_16 + M2C_FIELD(temp_3, s16 *, 0x98), fparg0) == 0) {
        goto block_15;
    }
    var_5 = NULL;
    if (sp0 == NULL) {
        goto block_14;
    }
    temp_2_2 = M2C_FIELD(sp0, void **, 0x1C);
    var_5 = M2C_FIELD(sp0, void **, 0x18);
    if (temp_2_2 == NULL) {
        goto block_7;
    }
    M2C_FIELD(temp_2_2, void **, 0x18) = var_5;
    goto block_8;
block_7:
    M2C_FIELD(M2C_FIELD(sp0, void **, 0x20), void **, 0) = var_5;
block_8:
    temp_3_2 = M2C_FIELD(sp0, void **, 0x18);
    if (temp_3_2 != NULL) {
        goto block_10;
    }
    goto block_12;
block_10:
    M2C_FIELD(temp_3_2, void **, 0x1C) = (void *) M2C_FIELD(sp0, void **, 0x1C);
    goto block_13;
block_12:
    M2C_FIELD(M2C_FIELD(sp0, void **, 0x20), void **, 4) = (void *) M2C_FIELD(sp0, void **, 0x1C);
block_13:
    temp_3_3 = M2C_FIELD(sp0, void **, 0x20);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) - 1);
    M2C_FIELD(sp0, void **, 0x20) = NULL;
    M2C_FIELD(sp0, void **, 0x18) = NULL;
    M2C_FIELD(sp0, void **, 0x1C) = NULL;
block_14:
    sp0 = var_5;
    sp20 = var_5;
    temp_2_3 = M2C_FIELD(temp_16, void **, 0x10);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x34)((void *)temp_16 + M2C_FIELD(temp_2_3, s16 *, 0x30), var_5);
    temp_2_4 = M2C_FIELD(temp_16, void **, 0x10);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x8C)((void *)temp_16 + M2C_FIELD(temp_2_4, s16 *, 0x88));
    goto block_17;
block_15:
    if (sp0 == NULL) {
        goto block_18;
    }
    sp0 = M2C_FIELD(sp0, void **, 0x18);
block_17:
block_18:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_3;
    }
block_19:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_001596C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__001597E4(...);

extern "C" void func_001597E4(int param_1,int param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(param_1 + 4);
    while (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x24) == param_2) {
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 0x18);
        }
      }
      else {
        iVar3 = 0;
        if (iVar1 != 0) {
          iVar3 = *(int *)(iVar1 + 0x18);
          if (*(int *)(iVar1 + 0x1c) == 0) {
            **(int **)(iVar1 + 0x20) = iVar3;
          }
          else {
            *(int *)(*(int *)(iVar1 + 0x1c) + 0x18) = iVar3;
          }
          if (*(int *)(iVar1 + 0x18) == 0) {
            *(u32 *)(*(int *)(iVar1 + 0x20) + 4) = *(u32 *)(iVar1 + 0x1c);
          }
          else {
            *(u32 *)(*(int *)(iVar1 + 0x18) + 0x1c) = *(u32 *)(iVar1 + 0x1c);
          }
          *(int *)(*(int *)(iVar1 + 0x20) + 8) = *(int *)(*(int *)(iVar1 + 0x20) + 8) + -1;
          *(u32 *)(iVar1 + 0x18) = 0;
          *(u32 *)(iVar1 + 0x1c) = 0;
          *(u32 *)(iVar1 + 0x20) = 0;
        }
        iVar2 = *(int *)(iVar1 + 0x10);
        if ((*(u32 *)(iVar1 + 0x28) & 1) != 0) {
          (**(code__001597E4 **)(iVar2 + 0x34))(iVar1 + *(short *)(iVar2 + 0x30));
          iVar2 = *(int *)(iVar1 + 0x10);
        }
        (**(code__001597E4 **)(iVar2 + 0x8c))(iVar1 + *(short *)(iVar2 + 0x88));
        iVar1 = iVar3;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_001597E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" s32 func_001598F4(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (arg1 != NULL) {
        temp_2 = M2C_FIELD(arg1, void **, 0x10);
        M2C_FIELD(temp_2, void (**)(void *), 0x2C)(arg1 + M2C_FIELD(temp_2, s16 *, 0x28));
        temp_3 = arg0 + 4;
        temp_2_2 = M2C_FIELD(temp_3, void **, 4);
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, void **, 0x18) = arg1;
            M2C_FIELD(arg1, void **, 0x18) = NULL;
            M2C_FIELD(arg1, void **, 0x1C) = (void *) M2C_FIELD(temp_3, void **, 4);
            goto block_9;
        }
        M2C_FIELD(arg1, void **, 0x1C) = NULL;
        M2C_FIELD(arg1, void **, 0x18) = (void *) M2C_FIELD(arg0, void **, 4);
        temp_2_3 = M2C_FIELD(arg0, void **, 4);
        if (temp_2_3 != NULL) {
            M2C_FIELD(temp_2_3, void **, 0x1C) = arg1;
        }
        M2C_FIELD(arg0, void **, 4) = arg1;
        if (M2C_FIELD(arg1, void **, 0x18) == NULL) {
block_9:
            M2C_FIELD(temp_3, void **, 4) = arg1;
        }
        M2C_FIELD(arg1, void **, 0x20) = temp_3;
        M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) + 1);
        return M2C_FIELD(arg1, s32 *, 0x24);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_001598F4);
#endif

extern "C" s32 func_001599C8__001599A8(s32, s32) __asm__("func_001599C8");

extern "C" s32 func_001599A8(s32 arg0, s32 arg1) {
    return func_001599C8__001599A8(arg0, arg1) != 0;
}

struct N_001599C8 { char pad[0x18]; N_001599C8 *next; char pad2[8]; s32 v; };
struct IB_001599C8 {
    N_001599C8 *node;
    IB_001599C8(N_001599C8 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_001599C8 &x) const { return node != x.node; }
};
struct I_001599C8 : IB_001599C8 {
    I_001599C8(N_001599C8 *x) : IB_001599C8(x) {}
    I_001599C8(const I_001599C8 &x) : IB_001599C8(x.node) {}
    I_001599C8 &operator++() { incr(); return *this; }
};
extern "C" N_001599C8 *func_001599C8(void *arg0, s32 arg1) {
    if (arg1 != 0 && M2C_FIELD(arg0, s32 *, 0xC) != 0) { I_001599C8 it(M2C_FIELD(arg0, N_001599C8 **, 0x4)); I_001599C8 e(0); for (; it != e; ++it) if (it.node->v == arg1) return it.node; }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 189/189 seeds, cover 1.00 */
/* ghidra */
struct code__00159A28 {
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

extern "C" s32 func_00159A28(s32 param_1,int param_2,int param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 *puVar4;
  
  puVar4 = (u32 *)param_1;
  if (param_3 != 0) {
    if (*(int *)(param_2 + 0xc) == 0) {
      *puVar4 = 0;
      return param_1;
    }
    iVar1 = *(int *)(param_2 + 4);
    while (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x24) == param_3) {
        uVar3 = 0;
        if (iVar1 != 0) {
          uVar3 = *(u32 *)(iVar1 + 0x18);
          if (*(int *)(iVar1 + 0x1c) == 0) {
            **(u32 **)(iVar1 + 0x20) = uVar3;
          }
          else {
            *(u32 *)(*(int *)(iVar1 + 0x1c) + 0x18) = uVar3;
          }
          if (*(int *)(iVar1 + 0x18) == 0) {
            *(u32 *)(*(int *)(iVar1 + 0x20) + 4) = *(u32 *)(iVar1 + 0x1c);
          }
          else {
            *(u32 *)(*(int *)(iVar1 + 0x18) + 0x1c) = *(u32 *)(iVar1 + 0x1c);
          }
          *(int *)(*(int *)(iVar1 + 0x20) + 8) = *(int *)(*(int *)(iVar1 + 0x20) + 8) + -1;
          *(u32 *)(iVar1 + 0x18) = 0;
          *(u32 *)(iVar1 + 0x1c) = 0;
          *(u32 *)(iVar1 + 0x20) = 0;
        }
        iVar2 = *(int *)(iVar1 + 0x10);
        if ((*(u32 *)(iVar1 + 0x28) & 1) != 0) {
          (**(code__00159A28 **)(iVar2 + 0x34))(iVar1 + *(short *)(iVar2 + 0x30));
          iVar2 = *(int *)(iVar1 + 0x10);
        }
        (**(code__00159A28 **)(iVar2 + 0x8c))(iVar1 + *(short *)(iVar2 + 0x88));
        *puVar4 = uVar3;
        return param_1;
      }
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0x18);
      }
    }
  }
  *puVar4 = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_00159A28);
#endif

struct c159_B { char pad[16]; };
struct c159_V : c159_B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159B50(void *arg0) { return M2C_FIELD(((c159_V *) arg0)->f(), s32 *, 4); }

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159B7C(void *) __asm__("func_0030AD58");

struct func_00159B7C_V1B { char pad[16]; };
struct func_00159B7C_V1 : func_00159B7C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159B7C(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159B7C_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159B7C(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30);
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159BD0(void *) __asm__("func_0030AD58");

struct func_00159BD0_V1B { char pad[16]; };
struct func_00159BD0_V1 : func_00159BD0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159BD0(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159BD0_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159BD0(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159C28(void *) __asm__("func_0030AD58");

struct func_00159C28_V1B { char pad[16]; };
struct func_00159C28_V1 : func_00159C28_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159C28(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159C28_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159C28(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30);
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159C7C(void *) __asm__("func_0030AD58");

struct func_00159C7C_V1B { char pad[16]; };
struct func_00159C7C_V1 : func_00159C7C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159C7C(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159C7C_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159C7C(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x10;
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159CD4(void *) __asm__("func_0030AD58");

struct func_00159CD4_V1B { char pad[16]; };
struct func_00159CD4_V1 : func_00159CD4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159CD4(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159CD4_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159CD4(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x20;
}

/* m2c --context */
extern "C" M2C_UNK func_0030AD58__00159D2C(void *) __asm__("func_0030AD58");

struct func_00159D2C_V1B { char pad[16]; };
struct func_00159D2C_V1 : func_00159D2C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
extern "C" s32 func_00159D2C(void *arg0) {
    void *temp_16;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(((func_00159D2C_V1 *)arg0)->f(), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00159D2C(temp_16);
    }
    return M2C_FIELD(temp_16, s32 *, 0x30) + 0x20;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__00159D84 {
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
extern "C" void func_0030B168__00159D84(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00159D84(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00159D84(void *) __asm__("func_0030B3C0");

extern "C" void func_00159D84(int param_1,u32 *param_2) {
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code__00159D84 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  piVar1 = *(int **)(iVar2 + 4);
  if ((*(u8 *)((int)piVar1 + 0x5a) & 1) == 0) {
    iVar2 = piVar1[3];
  }
  else {
    func_0030B3C0__00159D84(piVar1);
    iVar2 = piVar1[3];
  }
  *(u32 *)(iVar2 + 0x30) = *param_2;
  *(u32 *)(iVar2 + 0x34) = param_2[1];
  *(u32 *)(iVar2 + 0x38) = param_2[2];
  func_0030B168__00159D84(piVar1,0);
  func_0030B1E4__00159D84(piVar1);
  (**(code__00159D84 **)(*piVar1 + 0x5c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x58));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015956C", func_00159D84);
#endif

extern "C" void func_00159E20(void) {
}

/* m2c --context */
struct func_00159E28_V1B { char pad[16]; };
struct func_00159E28_V1 : func_00159E28_V1B { virtual void v0(); virtual void v1(); virtual void f(); };
extern "C" void func_00159E28(void *arg0) {
    void (*temp_5)(void *);
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x1C);
    ((func_00159E28_V1 *)arg0)->f();
}

/* m2c --context */
extern "C" void func_00159E8C__00159E50(s32) __asm__("func_00159E8C");
extern "C" void func_00159E50(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x18));
    func_00159E8C__00159E50((s32) arg0);
}

extern "C" void func_00159E8C(void) {
}

extern "C" void func_00159E94(void *arg0)
{
  void *temp_4;
  *((u32 *) (4 + ((u8 *) arg0))) = 0;
  temp_4 = arg0 + 4;
  *((u32 *) (4 + ((u8 *) temp_4))) = 0;
  *((u32 *) (((s8 *) temp_4) + 8)) = 0;
}

extern "C" M2C_UNK func_00159E94__ext() __asm__("func_00159E94");

extern "C" M2C_UNK func_00159E94__00159EA8(s32 *) __asm__("func_00159E94");
extern "C" void func_00159EA8(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_00159E94__00159EA8(arg0);
}
