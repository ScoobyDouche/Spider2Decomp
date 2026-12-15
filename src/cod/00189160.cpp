#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189160);

INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189810);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00104D80__00189BA0(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00105170__00189BA0(void *, s32, f32) __asm__("func_00105170");
extern "C" s32 func_00106CC4__00189BA0(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0018C938__00189BA0(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_003B2608__00189BA0(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__00189BA0(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00457A7C__00189BA0(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__00189BA0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__00189BA0(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_0062B5E8__00189BA0 __asm__("D_0062B5E8");
extern "C" M2C_UNK D_0062B5F8__00189BA0 __asm__("D_0062B5F8");
extern "C" M2C_UNK D_0062B608__00189BA0 __asm__("D_0062B608");

extern "C" void func_00189BA0(void *arg0, s32 arg1) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    M2C_UNK *var_5;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    M2C_FIELD(arg0, s8 *, 0xE1) = 1;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00189BA0(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__00189BA0(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), arg1, 5.0f);
    func_00457A7C__00189BA0((s32) sp10);
    if (func_0040FD8C__00189BA0(arg0 + 0xAC) != 0) {
        func_00457E60__00189BA0((s32) sp10, (s32) &D_0062B5E8__00189BA0);
    } else {
        if (M2C_FIELD(arg0, s8 *, 0xE5) != 0) {
            var_5 = &D_0062B5F8__00189BA0;
        } else {
            var_5 = &D_0062B608__00189BA0;
        }
        func_00457E60__00189BA0((s32) sp10, (s32) var_5);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    func_003B2608__00189BA0(sp20, sp10[0], 1);
    func_00106CC4__00189BA0(temp_16, (s32) sp20, 9, 0xA09, 0, 0, 0, 0, 1);
    func_0018C938__00189BA0(arg0, 0x20, 1);
    func_00457DD0__00189BA0((s32) sp10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189BA0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_00159BD0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef void code__00189CF4(...);
extern "C" float D_0062B640__00189CF4 __asm__("D_0062B640");
extern "C" float D_0062B644__00189CF4 __asm__("D_0062B644");
extern "C" s32 func_00159BD0__00189CF4(s32) __asm__("func_00159BD0");
extern "C" void func_00457EC4__00189CF4(s32, char *, s32) __asm__("func_00457EC4");

extern "C" u8 D_0062B618__00189CF4 __asm__("D_0062B618");
extern "C" u8 D_0062B630__00189CF4 __asm__("D_0062B630");
extern "C" u32 func_00189CF4(s32 param_1,s32 param_2,int param_3,s32 param_4) {
  int iVar1;
  float fVar2;
  
  iVar1 = func_00159BD0__00189CF4(param_1);
  fVar2 = 0.0;
  if (*(float *)(iVar1 + 4) < *(float *)(param_3 + 4)) {
    fVar2 = D_0062B640__00189CF4;
  }
  if (D_0062B644__00189CF4 <= fVar2) {
    func_00457EC4__00189CF4(param_4,((s32)&D_0062B618__00189CF4),0xffffffffffffffff);
  }
  else {
    func_00457EC4__00189CF4(param_4,((s32)&D_0062B630__00189CF4),0xffffffffffffffff);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189CF4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_00189DA4);

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
typedef void code__0018A0EC(...);
extern "C" int D_005DF9CC__0018A0EC __asm__("D_005DF9CC");

extern "C" u32 func_0018A0EC(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  
  uVar2 = 0;
  if (D_005DF9CC__0018A0EC != 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x20) * 4 + D_005DF9CC__0018A0EC);
    uVar2 = 0;
    if ((iVar1 != 0) && (uVar2 = 1, iVar1 != param_2)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A0EC);
#endif

extern "C" s32 func_0018A128(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x30) == 0) || (M2C_FIELD(arg0, s32 *, 0x2C) != 0)) {
        var_3 = 1;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A14C);

#ifdef NON_MATCHING
/* equivalent: eq 328/328 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_0018C984__0018A3A0(void *) __asm__("func_0018C984");
extern "C" void func_003C7EF0__0018A3A0(s32) __asm__("func_003C7EF0");
extern "C" void *D_005DF9BC__0018A3A0 __asm__("D_005DF9BC");
extern "C" s32 D_005DF9CC__0018A3A0 __asm__("D_005DF9CC");
extern "C" s32 D_005DF9E0__0018A3A0 __asm__("D_005DF9E0");

extern "C" s32 func_0018A3A0(s32 arg0) {
    s32 temp_2;
    void **var_16;
    void *temp_17;
    void *temp_3;
    void *temp_4;

    if ((arg0 >= 0) && (D_005DF9CC__0018A3A0 != 0)) {
        temp_2 = arg0 * 4;
        temp_17 = *(s32 *)(temp_2 + D_005DF9CC__0018A3A0);
        if (temp_17 != NULL) {
            if ((u32) (M2C_FIELD(temp_17, s32 *, 0x18) - 6) < 2U) {
                D_005DF9E0__0018A3A0 -= 1;
            }
            if (D_005DF9BC__0018A3A0 != NULL) {
                var_16 = M2C_FIELD(D_005DF9BC__0018A3A0, void ***, 0);
                if ((s32) (var_16) != (s32) (M2C_FIELD(D_005DF9BC__0018A3A0, s32 *, 4))) {
                    do {
                        temp_4 = *var_16;
                        if ((s32) (M2C_FIELD(temp_4, s32 *, 0xCC)) == (s32) (temp_17)) {
                            func_0018C984__0018A3A0(temp_4);
                        }
                        temp_3 = *var_16;
                        if ((s32) (M2C_FIELD(temp_3, s32 *, 0xC8)) == (s32) (temp_17)) {
                            M2C_FIELD(temp_3, s32 *, 0xC8) = 0;
                        }
                        var_16 += 1;
                    } while ((s32) (var_16) != (s32) (M2C_FIELD(D_005DF9BC__0018A3A0, s32 *, 4)));
                }
            }
            func_003C7EF0__0018A3A0(*(s32 *)(temp_2 + D_005DF9CC__0018A3A0));
            *(s32 *)(temp_2 + D_005DF9CC__0018A3A0) = 0;
            return arg0;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A3A0);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: passes the argument the callee reads (was left over in a register) */
/* equivalent: eq 214/214 seeds, cover 0.78 */
/* ghidra */
typedef void code__0018A4B4(...);
extern "C" int D_005DF9CC__0018A4B4 __asm__("D_005DF9CC");
extern "C" int D_005DF9E0__0018A4B4 __asm__("D_005DF9E0");
extern "C" int * D_005DF9BC__0018A4B4 __asm__("D_005DF9BC");
extern "C" void func_0018C984__0018A4B4(int) __asm__("func_0018C984");
extern "C" void func_003C7EF0__0018A4B4(s32) __asm__("func_003C7EF0");

extern "C" int func_0018A4B4(int param_1,int param_2) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (D_005DF9CC__0018A4B4 != 0) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar4 + D_005DF9CC__0018A4B4);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_1)) &&
         (*(int *)(iVar1 + 0x18) == param_2)) {
        if (param_2 - 6U < 2) {
          D_005DF9E0__0018A4B4 = D_005DF9E0__0018A4B4 + -1;
        }
        if ((D_005DF9BC__0018A4B4 != (int *)0x0) &&
           (piVar3 = (int *)*D_005DF9BC__0018A4B4, piVar3 != (int *)D_005DF9BC__0018A4B4[1])) {
          iVar2 = *piVar3;
          while( true ) {
            if (*(int *)(iVar2 + 0xcc) == iVar1) {
              func_0018C984__0018A4B4(iVar2);
              iVar2 = *piVar3;
            }
            else {
              iVar2 = *piVar3;
            }
            if (*(int *)(iVar2 + 200) == iVar1) {
              *(u32 *)(iVar2 + 200) = 0;
            }
            piVar3 = piVar3 + 1;
            if (piVar3 == (int *)D_005DF9BC__0018A4B4[1]) break;
            iVar2 = *piVar3;
          }
        }
        func_003C7EF0__0018A4B4(*(u32 *)(iVar4 + D_005DF9CC__0018A4B4));
        *(u32 *)(iVar4 + D_005DF9CC__0018A4B4) = 0;
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (iVar5 < 100);
  }
  return -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A4B4);
#endif

extern "C" void **D_005DF9CC__0018A5EC __asm__("D_005DF9CC");

extern "C" s32 func_0018A5EC(s32 id) {
    s32 r = -1;
    if (D_005DF9CC__0018A5EC != NULL) {
        for (s32 i = 0; i < 100; i++) {
            void *p = D_005DF9CC__0018A5EC[i];
            if (p != NULL && M2C_FIELD(p, s32 *, 0x28) == id) {
                r = i;
                break;
            }
        }
    }
    return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
struct code_0018A65C {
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
extern "C" u32 D_006817A8__0018A65C __asm__("D_006817A8");
extern "C" u32 D_006817B0__0018A65C __asm__("D_006817B0");
extern "C" u32 D_006817AC__0018A65C __asm__("D_006817AC");
extern "C" float D_0062B650__0018A65C __asm__("D_0062B650");
extern "C" int D_005DF9CC__0018A65C __asm__("D_005DF9CC");
extern "C" s32 func_0044A548__0018A65C(void *, void *, f32) __asm__("func_0044A548");

extern "C" void func_0018A65C(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  if ((u32)param_1 < 100) {
    uStack_40 = *(u32 *)param_2;
    uStack_3c = *(u32 *)((int)param_2 + 4);
    uStack_38 = *(u32 *)((int)param_2 + 8);
    uStack_30 = D_006817A8__0018A65C;
    uStack_2c = D_006817AC__0018A65C;
    uStack_28 = D_006817B0__0018A65C;
    lVar2 = func_0044A548__0018A65C(&uStack_40,&uStack_30,D_0062B650__0018A65C);
    if ((lVar2 != 1) && (iVar1 = *(int *)((int)param_1 * 4 + D_005DF9CC__0018A65C), iVar1 != 0)) {
      *(u32 *)(iVar1 + 0xc) = *(u32 *)param_2;
      *(u32 *)(iVar1 + 0x10) = *(u32 *)((int)param_2 + 4);
      *(u32 *)(iVar1 + 0x14) = *(u32 *)((int)param_2 + 8);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A65C);
#endif

extern "C" s32 D_005DF9CC__0018A71C __asm__("D_005DF9CC");

extern "C" void func_0018A71C(u32 arg0, s32 arg1) {
    void *temp_2;

    if (arg0 < 0x64U) {
        temp_2 = *(s32 *)((arg0 * 4) + D_005DF9CC__0018A71C);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x34) = arg1;
        }
    }
}

extern "C" M2C_UNK func_00189160__0018A748(s32, M2C_UNK) __asm__("func_00189160");
extern "C" M2C_UNK func_0018CBDC__0018A748(s32, M2C_UNK, M2C_UNK) __asm__("func_0018CBDC");
extern "C" s32 D_005DF9CC__0018A748 __asm__("D_005DF9CC");

extern "C" void func_0018A748(u32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    void *temp_2;

    if (arg0 < 0x64U) {
        temp_2 = *(s32 *)((arg0 * 4) + D_005DF9CC__0018A748);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x38) = arg1;
            if (arg2 != 0) {
                temp_16 = M2C_FIELD(temp_2, s32 *, 0x2C);
                if (temp_16 != 0) {
                    func_00189160__0018A748(temp_16, 0);
                    func_0018CBDC__0018A748(temp_16, 1, 1);
                }
            }
        }
    }
}

extern "C" s32 D_005DF9CC__0018A7B4 __asm__("D_005DF9CC");

extern "C" void func_0018A7B4(u32 arg0, s32 arg1) {
    void *temp_2;

    if (arg0 < 0x64U) {
        temp_2 = *(s32 *)((arg0 * 4) + D_005DF9CC__0018A7B4);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x3C) = arg1;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A7E0);

INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018A938);

extern "C" s8 D_005DFA28;
extern "C" void func_0018AB9C(s32 arg0) {
    s8 *p = &D_005DFA28;
    if (arg0 != 0) {
        *p = 1;
    } else {
        *p = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 89/89 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0018ABB8(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 var_2;
    s32 var_2_2;
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    var_2 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x94) != 0) {
        var_2 = 1;
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
                temp_3 = M2C_FIELD(arg0, void **, 0x10);
                temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
                temp_3_2 = *temp_2;
                temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x25C);
                if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x258), temp_5) != 0) {
                    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
                    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
                    temp_3_4 = *temp_2_2;
                    temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x25C);
                    if (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x258), temp_5_2) != 0) {
                        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
                        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
                        temp_3_6 = *temp_2_3;
                        temp_5_3 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x264);
                        var_2_2 = 1;
                        if (M2C_FIELD(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x260), temp_5_3), f32 *, 0x30) != 1.0f) {
                            goto block_9;
                        }
                    } else {
block_9:
                        var_2_2 = 0;
                    }
                    var_2 = 0;
                    if (var_2_2 == 0) {
                        goto block_11;
                    }
                } else {
block_11:
                    var_2 = 1;
                }
                
                return var_2;
            }
            return 1;
        }
        
        return var_2;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00189160", func_0018ABB8);
#endif
