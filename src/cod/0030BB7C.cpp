#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.98 */
/* ghidra */
struct code_0030BB7C {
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
extern "C" float D_00648790__0030BB7C __asm__("D_00648790");
extern "C" float D_00648794__0030BB7C __asm__("D_00648794");
extern "C" int D_005E1A88__0030BB7C __asm__("D_005E1A88");
extern "C" float D_00684510__0030BB7C __asm__("D_00684510");
extern "C" void func_0030AD58__0030BB7C(void *) __asm__("func_0030AD58");
extern "C" void func_004141F0__0030BB7C(s32, s32, f32) __asm__("func_004141F0");

extern "C" s32 func_0030BB7C(void *param_1,void *param_2,float param_3) {
  int iVar1;
  float fVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_70 = *(float *)(_frame + 0x0);
  float &fStack_6c = *(float *)(_frame + 0x4);
  float &fStack_68 = *(float *)(_frame + 0x8);
  float &fStack_60 = *(float *)(_frame + 0x10);
  float &fStack_5c = *(float *)(_frame + 0x14);
  float &fStack_58 = *(float *)(_frame + 0x18);
  u8 (&auStack_40)[4] = *(u8 (*)[4])(_frame + 0x30);
  float (&afStack_3c)[3] = *(float (*)[3])(_frame + 0x34);
  
  if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
    func_0030AD58__0030BB7C(param_1);
  }
  iVar1 = *(int *)((int)param_1 + 0x30);
  fStack_70 = *(float *)(iVar1 + 0x20);
  fStack_6c = *(float *)(iVar1 + 0x24);
  fStack_68 = *(float *)(iVar1 + 0x28);
  if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
    func_0030AD58__0030BB7C(param_1);
  }
  iVar1 = *(int *)((int)param_1 + 0x30);
  fStack_60 = *(float *)param_2 - *(float *)(iVar1 + 0x30);
  fVar2 = fStack_70 * fStack_70 + fStack_6c * fStack_6c + fStack_68 * fStack_68;
  fStack_58 = *(float *)((int)param_2 + 8) - *(float *)(iVar1 + 0x38);
  fStack_5c = *(float *)((int)param_2 + 4) - *(float *)(iVar1 + 0x34);
  if (D_00648790__0030BB7C < fVar2) {
    fVar2 = EE_RSQRT(D_00648794__0030BB7C, fVar2);
    fStack_68 = fStack_68 * fVar2;
    fStack_70 = fStack_70 * fVar2;
    fStack_6c = fStack_6c * fVar2;
  }
  fVar2 = fStack_60 * fStack_60 + fStack_5c * fStack_5c + fStack_58 * fStack_58;
  if (D_00648790__0030BB7C < fVar2) {
    fVar2 = EE_RSQRT(D_00648794__0030BB7C, fVar2);
    fStack_58 = fStack_58 * fVar2;
    fStack_60 = fStack_60 * fVar2;
    fStack_5c = fStack_5c * fVar2;
  }
  fVar2 = fStack_70 * fStack_60 + fStack_6c * fStack_5c + fStack_68 * fStack_58;
  if (D_005E1A88__0030BB7C == 0) {
    func_004141F0__0030BB7C((s32)(int)auStack_40,(s32)(int)afStack_3c,param_3);
    D_00684510__0030BB7C = afStack_3c[0];
    D_005E1A88__0030BB7C = 1;
  }
  return (u32)(D_00684510__0030BB7C < fVar2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030BB7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef void code_0030BD70(...);
extern "C" void func_001395AC__0030BD70(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0030BD70(s32) __asm__("func_00139810");
extern "C" s32 * func_0033CE20__0030BD70(void *, void *, void *) __asm__("func_0033CE20");
extern "C" s32 func_003C7EA0__0030BD70(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0030BD70(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__0030BD70(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0030BD70(void *param_1,s32 param_2) {
  int *piVar1;
  s32 *plVar2;
  void *pvVar3;
  u32 *puVar4;
  s32 *plVar5;
  int *piVar6;
  int iVar7;
  s32 *plVar8;
  int iVar9;
  u32 uVar10;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  uStack_40 = (u32)param_2;
  puVar4 = *(u32 **)((int)param_1 + 0x4c);
  if (puVar4 == (u32 *)0x0) {
    puVar4 = (u32 *)func_003C7EA0__0030BD70(0x10);
    *(u32 **)((int)param_1 + 0x4c) = puVar4;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[3] = 0;
    puVar4 = *(u32 **)((int)param_1 + 0x4c);
  }
  plVar5 = func_0033CE20__0030BD70((void *)*puVar4,(void *)puVar4[1],&uStack_40);
  piVar1 = *(int **)((int)param_1 + 0x4c);
  if (plVar5 == (s32 *)piVar1[1]) {
    if (plVar5 == (s32 *)piVar1[3]) {
      aiStack_38[0] = 1;
      iStack_3c = (int)plVar5 - *piVar1 >> 2;
      piVar6 = aiStack_38;
      if (iStack_3c != 0) {
        piVar6 = &iStack_3c;
      }
      iVar7 = (iStack_3c + *piVar6) * 4;
      uVar10 = (u32)iVar7;
      if (iStack_3c + *piVar6 == 0) {
        plVar8 = (s32 *)0x0;
        iVar7 = 0;
      }
      else if (uVar10 < 0x81) {
        plVar8 = func_00139810__0030BD70(uVar10);
      }
      else {
        plVar8 = (s32 *)func_003C7EA0__0030BD70(uVar10);
      }
      plVar2 = (s32 *)*piVar1;
      if (plVar5 == plVar2) {
        plVar5 = plVar8;
      }
      else {
        iVar9 = func_0058BAD8__0030BD70(plVar8,plVar2,(int)plVar5 - (int)plVar2);
        plVar5 = (s32 *)(iVar9 + ((int)plVar5 - (int)plVar2));
      }
      for (iVar9 = aiStack_38[0]; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(u32 *)plVar5 = uStack_40;
        plVar5 = (s32 *)((int)plVar5 + 4);
      }
      pvVar3 = (void *)*piVar1;
      if ((s32)(int)pvVar3 != 0) {
        uVar10 = (u32)((piVar1[3] - (int)pvVar3 >> 2) << 2);
        if (uVar10 < 0x81) {
          func_001395AC__0030BD70(pvVar3,uVar10);
        }
        else {
          func_003C7EF0__0030BD70((s32)(int)pvVar3);
        }
      }
      *piVar1 = (int)plVar8;
      piVar1[3] = iVar7 + (int)plVar8;
      piVar1[1] = (int)plVar5;
    }
    else {
      if (plVar5 != (s32 *)0x0) {
        *(u32 *)plVar5 = uStack_40;
      }
      piVar1[1] = piVar1[1] + 4;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030BD70);
#endif

/* m2c --context */
struct Unk0030BF2C { s32 x; };
extern "C" s32 * func_0033CE20__0030BF2C(void *, void *, void *) __asm__("func_0033CE20");
extern "C" M2C_UNK func_0058BAD8__0030BF2C(s32 *, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0030BF2C(void *arg0, Unk0030BF2C arg1) {
    s32 *temp_2;
    s32 temp_5;
    void *temp_16;
    void *temp_4;
    void *temp_6;

    temp_4 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_4 != NULL) {
        temp_2 = func_0033CE20__0030BF2C(M2C_FIELD(temp_4, void **, 0), M2C_FIELD(temp_4, void **, 4), &arg1);
        temp_16 = M2C_FIELD(arg0, void **, 0x4C);
        temp_6 = M2C_FIELD(temp_16, void **, 4);
        temp_5 = temp_2 + 1;
        if (temp_2 != temp_6) {
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__0030BF2C(temp_2, temp_5, temp_6 - temp_5);
                }
            }
            M2C_FIELD(temp_16, void **, 4) = (void *) (M2C_FIELD(temp_16, void **, 4) - 4);
        }
    }
}

extern "C" M2C_UNK func_001395AC__0030BFA0(void *, u32) __asm__("func_001395AC");
extern "C" M2C_UNK func_003C7EF0__0030BFA0(...) __asm__("func_003C7EF0");

extern "C" void func_0030BFA0(void *arg0) {
    u32 temp_5;
    void *temp_16;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_16 != NULL) {
        temp_4 = M2C_FIELD(temp_16, void **, 0);
        if (temp_4 != NULL) {
            temp_5 = ((s32) ((s32) (M2C_FIELD(temp_16, s32 *, 0xC)) - (s32) (temp_4)) >> 2) * 4;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__0030BFA0(temp_4, temp_5);
            } else {
                func_001395AC__0030BFA0(temp_4, temp_5);
            }
        }
        func_003C7EF0__0030BFA0(temp_16);
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
}

struct N_0030C020 { s32 vt; u32 flags; char pad[0x34]; N_0030C020 *parent; N_0030C020 *child; N_0030C020 *sibling; };
typedef N_0030C020 N;
extern "C" void func_0030B168__0030C020(N *, s32) __asm__("func_0030B168");
extern "C" N *func_0030B618__0030C020(N *) __asm__("func_0030B618");
extern "C" void func_0030BF2C__0030C020(N *, N *) __asm__("func_0030BF2C");
static inline N *resolve(N *p) { if (p->flags & 0x8000) return func_0030B618__0030C020(p); return p; }
extern "C" void func_0030C020(N *n) {
    if (n->parent == 0) return;
    func_0030B168__0030C020(n, 0);
    if (!(n->flags & 0x8000)) {
        N *p = resolve(n->parent);
        if (p != 0) func_0030BF2C__0030C020(p, n);
    }
    N *p = n->parent;
    if (p->child == n) {
        p->child = n->sibling;
    } else {
        N *c = p->child;
        for (;;) {
            N *next = c->sibling;
            if (next == 0) return;
            if (next == n) break;
            c = next;
        }
        c->sibling = n->sibling;
    }
    n->parent = 0;
    n->sibling = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 183/183 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030B168__0030C0D0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030BD70__0030C0D0(void *, s32) __asm__("func_0030BD70");
extern "C" void func_0030C020__0030C0D0(void *) __asm__("func_0030C020");
extern "C" void func_0030AD58__0030C0D0(void *) __asm__("func_0030AD58");
extern "C" void *func_0030B618__0030C0D0(void *) __asm__("func_0030B618");
extern "C" void *func_003C7F50__0030C0D0(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");

extern "C" void func_0030C0D0(void *arg0, void *arg1) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    M2C_UNK32 &sp4 = *(M2C_UNK32 *)(_sm2f + 0x4);
    M2C_UNK32 &sp8 = *(M2C_UNK32 *)(_sm2f + 0x8);
    M2C_UNK32 &spC = *(M2C_UNK32 *)(_sm2f + 0xC);
    M2C_UNK32 &sp10 = *(M2C_UNK32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
    M2C_UNK32 &sp20 = *(M2C_UNK32 *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    s32 &sp2C = *(s32 *)(_sm2f + 0x2C);
    M2C_UNK32 &sp30 = *(M2C_UNK32 *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    s32 &sp38 = *(s32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    s32 temp_19;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;
    void *temp_6;
    void *var_2;
    void *var_3;

    if (arg1 == NULL) {
        func_0030C020__0030C0D0(arg0);
        return;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x3C);
    if (arg1 != temp_2) {
        if (temp_2 != NULL) {
            func_0030C020__0030C0D0(arg0);
        } else {
            func_0030B168__0030C0D0(arg0, 0);
        }
        if (!(M2C_FIELD(arg0, s32 *, 8) & 0x40000000) && ((s32) (M2C_FIELD(arg0, void **, 0x30)) == (s32) (M2C_FIELD(arg0, s32 *, 0xC)))) {
            temp_17 = func_003C7F50__0030C0D0(0x10, 0x40);
            temp_19 = M2C_FIELD(arg0, s32 *, 0xC);
            if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
                func_0030AD58__0030C0D0(arg1);
            }
            sp3C = 1.0f;
            sp0 = 1.0f;
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp14 = 1.0f;
            sp18 = 0;
            sp1C = 0;
            sp20 = 0;
            sp24 = 0;
            sp28 = 1.0f;
            sp2C = 0;
            sp30 = 0;
            sp34 = 0;
            sp38 = 0;
#ifdef SM2_PORT
            sm2_port_vu0_lqc2(1, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)));
            sm2_port_vu0_lqc2(2, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x10);
            sm2_port_vu0_lqc2(3, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x20);
            sm2_port_vu0_lqc2(4, (char *)(long)(M2C_FIELD(arg1, s32 *, 0x30)) + 0x30);
            sm2_port_vu0_lqc2(5, (char *)(long)(temp_19));
            sm2_port_vu0_lqc2(6, (char *)(long)(temp_19) + 0x10);
            sm2_port_vu0_lqc2(7, (char *)(long)(temp_19) + 0x20);
            sm2_port_vu0_lqc2(8, (char *)(long)(temp_19) + 0x30);
            sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
            sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
            sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
            sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
            sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
            sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
            sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
            sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
            sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
            sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
            sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
            sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
            sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
            sm2_port_vu0_sqc2(9, (char *)&(sp0));
            sm2_port_vu0_sqc2(10, (char *)&(sp10));
            sm2_port_vu0_sqc2(11, (char *)&(sp20));
            sm2_port_vu0_sqc2(12, (char *)&(sp30));
#else
            __asm__ volatile("lqc2 $vf1, 0x0(%4)\n\tlqc2 $vf2, 0x10(%4)\n\tlqc2 $vf3, 0x20(%4)\n\tlqc2 $vf4, 0x30(%4)\n\tlqc2 $vf5, 0x0(%5)\n\tlqc2 $vf6, 0x10(%5)\n\tlqc2 $vf7, 0x20(%5)\n\tlqc2 $vf8, 0x30(%5)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, %0\n\tsqc2 $vf10, %1\n\tsqc2 $vf11, %2\n\tsqc2 $vf12, %3" : "=m"(sp0), "=m"(sp10), "=m"(sp20), "=m"(sp30) : "r"(M2C_FIELD(arg1, s32 *, 0x30)), "r"(temp_19) : "memory");
#endif
            spC = 0;
            sp1C = 0;
            sp2C = 0;
            sp3C = 1.0f;
            temp_2_2 = temp_17 + 0x10;
            temp_4 = temp_17 + 0x20;
            temp_6 = temp_17 + 0x30;
            M2C_FIELD(temp_17, f32 *, 0) = sp0;
            M2C_FIELD(temp_17, M2C_UNK32 *, 4) = sp4;
            M2C_FIELD(temp_17, M2C_UNK32 *, 8) = sp8;
            M2C_FIELD(temp_17, M2C_UNK32 *, 0xC) = spC;
            M2C_FIELD(temp_17, M2C_UNK32 *, 0x10) = sp10;
            M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
            M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
            M2C_FIELD(temp_2_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp10, f32 *, 0xC);
            M2C_FIELD(temp_17, M2C_UNK32 *, 0x20) = sp20;
            M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&sp20, f32 *, 4);
            M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&sp20, f32 *, 8);
            M2C_FIELD(temp_4, f32 *, 0xC) = (f32) M2C_FIELD(&sp20, f32 *, 0xC);
            M2C_FIELD(temp_17, M2C_UNK32 *, 0x30) = sp30;
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&sp30, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&sp30, f32 *, 8);
            M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(&sp30, f32 *, 0xC);
            M2C_FIELD(arg0, void **, 0x30) = temp_17;
        }
        temp_2_3 = M2C_FIELD(arg1, void **, 0x40);
        var_3 = temp_2_3;
        if (temp_2_3 == NULL) {
            M2C_FIELD(arg1, void **, 0x40) = arg0;
        } else {
loop_13:
            temp_2_4 = M2C_FIELD(var_3, void **, 0x44);
            if (temp_2_4 != NULL) {
                var_3 = temp_2_4;
                goto loop_13;
            }
            M2C_FIELD(var_3, void **, 0x44) = arg0;
        }
        M2C_FIELD(arg0, void **, 0x3C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
            var_2 = arg1;
            if (M2C_FIELD(arg1, s32 *, 4) & 0x8000) {
                var_2 = func_0030B618__0030C0D0(arg1);
            }
            func_0030BD70__0030C0D0(var_2, (s32) arg0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C0D0);
#endif

extern "C" M2C_UNK func_0030C020__ext(void *) __asm__("func_0030C020");
extern "C" M2C_UNK func_0030CE74(void *, M2C_UNK);

extern "C" void func_0030C37C(s32, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) & 0x8000) {
        func_0030C020__ext(arg1);
        return;
    }
    func_0030CE74(arg1, 0);
}

extern "C" s32 func_0030C3BC(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x34);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s8 *, 0x25) != 0;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00329F24__0030C3D8(void *, s32) __asm__("func_00329F24");
extern "C" s32 func_00331164__0030C3D8(void *, s32, s32, f32, f32) __asm__("func_00331164");
extern "C" void *func_003C7EA0__0030C3D8(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0030C3D8(void *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = func_00329F24__0030C3D8(func_003C7EA0__0030C3D8(0x2C), M2C_FIELD(arg0, s32 *, 0x38));
    }
    func_00331164__0030C3D8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg1, arg2, fparg0, fparg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C3D8);
#endif

/* m2c --context */
extern "C" void func_00331340__0030C460(void *, s32, s32) __asm__("func_00331340");
extern "C" void func_0030C460(void *arg0, s32 arg1) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_4 != NULL) {
        func_00331340__0030C460(temp_4, arg1, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00329F24__0030C488(void *, s32) __asm__("func_00329F24");
extern "C" void func_0032AC6C__0030C488(void *, s32, s32, f32) __asm__("func_0032AC6C");
extern "C" void *func_003C7EA0__0030C488(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0030C488(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = func_00329F24__0030C488(func_003C7EA0__0030C488(0x2C), M2C_FIELD(arg0, s32 *, 0x38));
    }
    func_0032AC6C__0030C488((void *) M2C_FIELD(arg0, s32 *, 0x34), arg1, arg2, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C488);
#endif

extern "C" M2C_UNK func_0032ACFC(s32);

extern "C" void func_0030C500(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_4 != 0) {
        func_0032ACFC(temp_4);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00329F24__0030C528(s32, s32) __asm__("func_00329F24");
extern "C" M2C_UNK func_0032AD44__0030C528(s32, s32, s32, s32, s32, s32, s32, s32, f32) __asm__("func_0032AD44");
extern "C" s32 func_003C7EA0__0030C528(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0030C528(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = func_00329F24__0030C528(func_003C7EA0__0030C528(0x2C), M2C_FIELD(arg0, s32 *, 0x38));
    }
    func_0032AD44__0030C528(M2C_FIELD(arg0, s32 *, 0x34), arg1, arg2, arg3, arg4, arg5, arg6, arg7, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C528);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00329F24__0030C5F0(void *, s32) __asm__("func_00329F24");
extern "C" void func_0032AEC8__0030C5F0(void *, void *, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0032AEC8");
extern "C" void *func_003C7EA0__0030C5F0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0030C5F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1) {
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = func_00329F24__0030C5F0(func_003C7EA0__0030C5F0(0x2C), M2C_FIELD(arg0, s32 *, 0x38));
    }
    func_0032AEC8__0030C5F0((void *) M2C_FIELD(arg0, s32 *, 0x34), (void *) arg1, arg2, arg3, arg4, arg5, arg6, fparg0, fparg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C5F0);
#endif

extern "C" M2C_UNK func_0032B068(s32);

extern "C" void func_0030C6B8(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_4 != 0) {
        func_0032B068(temp_4);
    }
}

extern "C" M2C_UNK func_0032B080(s32);

extern "C" void func_0030C6E0(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_4 != 0) {
        func_0032B080(temp_4);
    }
}

struct Unk0030C708_0;
struct Unk0030C708_0 {
    char pad0[0x38];
    int f38;
};

extern "C" void func_0030C708(Unk0030C708_0* a4) {
    a4->f38 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030C708__0030C710(void *, M2C_UNK) __asm__("func_0030C708");
extern "C" s32 func_00328D08__0030C710(void *) __asm__("func_00328D08");
extern "C" M2C_UNK func_0032905C__0030C710(void *) __asm__("func_0032905C");
extern "C" M2C_UNK func_003B23C4__0030C710(s32, s32) __asm__("func_003B23C4");

extern "C" void func_0030C710(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_4;
    void *temp_2;

    func_0030C708__0030C710(arg0, 0xDEADBEEF);
    if (arg4 != 0) {
        temp_4 = arg0 + 0x10;
        if (arg4 != temp_4) {
            func_003B23C4__0030C710(temp_4, arg4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x38) = func_00328D08__0030C710(arg0);
    temp_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2, void (**)(void *, s32, s32, s32), 0x29C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x298), arg1, arg2, arg3);
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        func_0032905C__0030C710(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C710);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.96 */
/* ghidra */
typedef void code_0030C7CC(...);
extern "C" u32 D_005E2700__0030C7CC __asm__("D_005E2700");
extern "C" void func_0030A900__0030C7CC(void *) __asm__("func_0030A900");
extern "C" s32 func_003286AC__0030C7CC(void *, s32) __asm__("func_003286AC");
extern "C" s32 func_003A33C0__0030C7CC(s32, s32, s32) __asm__("func_003A33C0");
extern "C" void func_003A49E8__0030C7CC(int, u32 *) __asm__("func_003A49E8");
extern "C" void func_003B239C__0030C7CC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0030C7CC(s32, s32, u8) __asm__("func_003B2608");
extern "C" void func_00449178__0030C7CC(s32, s32, s32, s32) __asm__("func_00449178");

extern "C" void func_0030C7CC(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  int *piVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  s32 uVar5;
  u32 *puVar6;
  int iVar7;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  puVar6 = (u32 *)param_4;
  iVar7 = (int)param_1;
  M2C_UNALIGNED32(*(u32 *)(iVar7 + 4)) = M2C_UNALIGNED32(*(u32 *)puVar6[1]);
  uVar4 = puVar6[1];
  puVar6[1] = uVar4 + 4;
  M2C_UNALIGNED32(*(u32 *)(iVar7 + 8)) = M2C_UNALIGNED32(*(u32 *)(uVar4 + 4));
  puVar6[1] = puVar6[1] + 4;
  if ((*(u32 *)(iVar7 + 4) & 0x8000) == 0) {
    uVar4 = *puVar6;
    uVar3 = 0x10 - (uVar4 & 0xf);
    if (uVar3 < 0x10) {
      *puVar6 = uVar4 + uVar3;
      uVar4 = *puVar6;
    }
    uVar3 = 4 - (uVar4 & 3);
    if (uVar3 < 4) {
      *puVar6 = uVar4 + uVar3;
    }
    *(u32 *)(iVar7 + 0xc) = *puVar6;
    *puVar6 = *puVar6 + 0x40;
    func_00449178__0030C7CC(*(u32 *)(iVar7 + 0xc),param_2,*(u32 *)(iVar7 + 0xc),param_4);
  }
  func_0030A900__0030C7CC(param_1);
  if ((*(u16 *)((int)param_2 + 0xe) & 0x80) != 0) {
    uVar4 = 8 - (*puVar6 & 7);
    if (uVar4 < 8) {
      *puVar6 = *puVar6 + uVar4;
    }
    if ((*(u16 *)((int)param_2 + 0xe) & 0x80) != 0) {
      uVar4 = 4 - (*puVar6 & 3);
      if (uVar4 < 4) {
        *puVar6 = *puVar6 + uVar4;
      }
      *(u32 *)(iVar7 + 0x54) = *puVar6;
      *puVar6 = *puVar6 + 0x78;
      func_003286AC__0030C7CC(*(u32 *)(iVar7 + 0x54),4);
      piVar1 = *(int **)(iVar7 + 0x54);
      (**(code_0030C7CC **)(*piVar1 + 0x44))
                ((int)piVar1 + (int)*(short *)(*piVar1 + 0x40),param_2,param_1,piVar1,param_4);
      uVar4 = *(u32 *)(iVar7 + 4);
      goto LAB_0030c958;
    }
    *(u32 *)(iVar7 + 0x54) = 0;
  }
  uVar4 = *(u32 *)(iVar7 + 4);
LAB_0030c958:
  if ((uVar4 & 0x400) != 0) {
    uVar4 = 4 - (puVar6[1] & 3);
    if (uVar4 < 4) {
      puVar6[1] = puVar6[1] + uVar4;
    }
    uVar4 = puVar6[1];
    puVar6[1] = uVar4 + 0x78;
    uVar2 = D_005E2700__0030C7CC;
    func_003B239C__0030C7CC(auStack_50);
    func_003B2608__0030C7CC(auStack_50,iVar7 + 0x10,0x2c);
    uVar5 = func_003A33C0__0030C7CC(uVar2,auStack_50,param_1);
    func_003A49E8__0030C7CC(uVar5,uVar4);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C7CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 551/551 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_0030AD58__0030C9E8(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__0030C9E8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0030C9E8(void *) __asm__("func_0030B1E4");
extern "C" u8 *func_00449A54__0030C9E8(void *) __asm__("func_00449A54");
extern "C" s32 D_005E1A8C__0030C9E8 __asm__("D_005E1A8C");
extern "C" f32 D_0064879C__0030C9E8 __asm__("D_0064879C");
extern "C" u8 D_00684520__0030C9E8[] __asm__("D_00684520");

extern "C" void func_0030C9E8(void *arg0, void *arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *src = (u8 *)arg1;
    u8 *dst;
    u8 *vt;
    s32 i;

    if (*(u8 **)(obj + 0x3C) != 0) {
        u8 *tmp = D_00684520__0030C9E8;
        u8 *parent;
        u8 *mat;
        f32 a[16];
        f32 b[16];
        f32 result[16];
        s32 j;

        if (D_005E1A8C__0030C9E8 == 0) {
            f32 one = D_0064879C__0030C9E8;
            *(s32 *)(tmp + 0x04) = 0;
            *(f32 *)(tmp + 0x00) = one;
            *(f32 *)(tmp + 0x3C) = one;
            D_005E1A8C__0030C9E8 = 1;
            *(s32 *)(tmp + 0x08) = 0;
            *(s32 *)(tmp + 0x0C) = 0;
            *(s32 *)(tmp + 0x10) = 0;
            *(f32 *)(tmp + 0x14) = one;
            *(s32 *)(tmp + 0x18) = 0;
            *(s32 *)(tmp + 0x1C) = 0;
            *(s32 *)(tmp + 0x20) = 0;
            *(s32 *)(tmp + 0x24) = 0;
            *(f32 *)(tmp + 0x28) = one;
            *(s32 *)(tmp + 0x2C) = 0;
            *(s32 *)(tmp + 0x30) = 0;
            *(s32 *)(tmp + 0x34) = 0;
            *(s32 *)(tmp + 0x38) = 0;
        }

        parent = *(u8 **)(obj + 0x3C);
        if (*(s32 *)(parent + 0x08) & 0x10000000) {
            func_0030AD58__0030C9E8(parent);
        }

        mat = func_00449A54__0030C9E8(*(void **)(parent + 0x30));

        for (i = 0; i < 16; i++) {
            a[i] = *(f32 *)(mat + i * 4);
        }
        for (i = 0; i < 16; i++) {
            b[i] = *(f32 *)(src + i * 4);
        }

        for (i = 0; i < 16; i += 4) {
            for (j = 0; j < 4; j++) {
                f32 acc = a[j] * b[i];
                acc = acc + a[4 + j] * b[i + 1];
                acc = acc + a[8 + j] * b[i + 2];
                if (i == 12) {
                    acc = acc + a[12 + j] * b[i + 3];
                }
                result[i + j] = acc;
            }
        }

        for (i = 0; i < 16; i++) {
            *(f32 *)(tmp + i * 4) = result[i];
        }

        *(s32 *)(tmp + 0x0C) = 0;
        *(s32 *)(tmp + 0x1C) = 0;
        *(s32 *)(tmp + 0x2C) = 0;
        *(f32 *)(tmp + 0x3C) = D_0064879C__0030C9E8;
        src = tmp;
    }

    dst = *(u8 **)(obj + 0x0C);
    for (i = 0; i < 0x40; i += 4) {
        *(f32 *)(dst + i) = *(f32 *)(src + i);
    }

    func_0030B168__0030C9E8(obj, 0);
    func_0030B1E4__0030C9E8(obj);
    vt = *(u8 **)(obj + 0x00);
    ((void (*)(void *))*(u32 *)(vt + 0x5C))(obj + *(s16 *)(vt + 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030C9E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__0030CCD8(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__0030CCD8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0030CCD8(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__0030CCD8(void *) __asm__("func_0030B3C0");
extern "C" void func_0030CCD8(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f6;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    temp_16 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__0030CCD8(temp_16);
        }
        temp_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_f6 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 0x38);
        temp_f3 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0x30);
        temp_f4 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 0x34);
        spv10.z = temp_f6;
        spv10.x = temp_f3;
        spv10.y = temp_f4;
        spv0.x = (M2C_FIELD(temp_2, f32 *, 0) * temp_f3) + (M2C_FIELD(temp_2, f32 *, 4) * temp_f4) + (M2C_FIELD(temp_2, f32 *, 8) * temp_f6);
        spv0.y = (M2C_FIELD(temp_2, f32 *, 0x10) * temp_f3) + (M2C_FIELD(temp_2, f32 *, 0x14) * temp_f4) + (M2C_FIELD(temp_2, f32 *, 0x18) * temp_f6);
        spv0.z = (M2C_FIELD(temp_2, f32 *, 0x20) * temp_f3) + (M2C_FIELD(temp_2, f32 *, 0x24) * temp_f4) + (M2C_FIELD(temp_2, f32 *, 0x28) * temp_f6);
        if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
            func_0030B3C0__0030CCD8(arg0);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(temp_2_2, f32 *, 0x30) = spv0.x;
        M2C_FIELD(temp_2_2, f32 *, 0x34) = spv0.y;
        M2C_FIELD(temp_2_2, f32 *, 0x38) = spv0.z;
        func_0030B168__0030CCD8(arg0, 0);
        func_0030B1E4__0030CCD8(arg0);
        temp_3 = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x58));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
        func_0030B3C0__0030CCD8(arg0);
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_2_3, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 8);
    func_0030B168__0030CCD8(arg0, 0);
    func_0030B1E4__0030CCD8(arg0);
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x5C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030CCD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__0030CE74(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__0030CE74(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__0030CE74(void *) __asm__("func_0030B1E4");
extern "C" f32 *func_00449A54__0030CE74(void *) __asm__("func_00449A54");
extern "C" void func_0030C020__0030CE74(void *) __asm__("func_0030C020");
extern "C" void func_0030C0D0__0030CE74(void *, void *) __asm__("func_0030C0D0");
static inline void bone_0030CE74(f32 *o, f32 *a, f32 *b) {                /* o = a * b, then a clean last column */
    f32 r[16];
    s32 i, k;
    for (k = 0; k < 4; k++) {
        for (i = 0; i < 3; i++) r[i * 4 + k] = (a[k] * b[i * 4] + a[4 + k] * b[i * 4 + 1]) + a[8 + k] * b[i * 4 + 2];
        r[12 + k] = ((a[k] * b[12] + a[4 + k] * b[13]) + a[8 + k] * b[14]) + a[12 + k] * b[15];
    }
    for (i = 0; i < 16; i++) o[i] = r[i];
    o[3] = 0.0f;
    o[7] = 0.0f;
    o[11] = 0.0f;
    o[15] = 1.0f;
}
static inline void ready_0030CE74(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__0030CE74(n); }
static inline void moved_0030CE74(u8 *n) {
    u8 *vt;
    func_0030B168__0030CE74(n, 0);
    func_0030B1E4__0030CE74(n);
    vt = *(u8 **)n;
    (*(void (**)(u8 *))(vt + 0x5C))(n + *(s16 *)(vt + 0x58));
}
/* hang a thing on another one (or on nothing), leaving it where it is in the world */
extern "C" void func_0030CE74__def(u8 *self, u8 *parent) __asm__("func_0030CE74");
extern "C" void func_0030CE74__def(u8 *self, u8 *parent) {
    struct { f32 m[16]; } f __attribute__((aligned(16)));
    f32 *m;
    s32 i;
    if (parent != 0) {
        if (*(u8 **)(self + 0x3C) != 0 && *(u8 **)(self + 0x3C) == parent) return;
    } else if (*(u8 **)(self + 0x3C) == 0) return;
    ready_0030CE74(self);
    m = *(f32 **)(self + 0x30);
    for (i = 0; i < 16; i++) f.m[i] = m[i];
    if (parent != 0) {
        func_0030C0D0__0030CE74(self, parent);
        ready_0030CE74(parent);
        bone_0030CE74(f.m, func_00449A54__0030CE74(*(void **)(parent + 0x30)), f.m);
    } else func_0030C020__0030CE74(self);
    m = *(f32 **)(self + 0xC);
    for (i = 0; i < 16; i++) m[i] = f.m[i];
    moved_0030CE74(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030CE74);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.77 */
/* 2026-12-14: passes its own arg0 on to func_0030AD58 explicitly (tools/passthrough_fix.py) */
/* m2c --context */
extern "C" M2C_UNK func_0030AD58__0030D28C(void *) __asm__("func_0030AD58");

extern "C" void func_0030D28C(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 var_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__0030D28C(arg0);
        }
        temp_5 = M2C_FIELD(arg0, void **, 0x30);
        if (M2C_FIELD(arg0, u8 *, 0x5C) == 0xFF) {
            var_2 = -1;
        } else {
            var_2 = M2C_FIELD(arg0, u8 *, 0x5C);
        }
        temp_2 = temp_5 + 0x10;
        if ((s16) var_2 >= 0) {
            temp_3 = temp_5 + 0x20;
            f32 x, y, z;                /* each vector is read whole before it is stored */
            x = -M2C_FIELD(temp_2, f32 *, 0);
            z = -M2C_FIELD(temp_2, f32 *, 8);
            y = -M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(arg1, f32 *, 0) = x;
            M2C_FIELD(arg1, f32 *, 8) = z;
            M2C_FIELD(arg1, f32 *, 4) = y;
            x = -M2C_FIELD(temp_5, f32 *, 0);
            y = -M2C_FIELD(temp_5, f32 *, 4);
            z = -M2C_FIELD(temp_5, f32 *, 8);
            M2C_FIELD(arg2, f32 *, 0) = x;
            M2C_FIELD(arg2, f32 *, 4) = y;
            M2C_FIELD(arg2, f32 *, 8) = z;
            x = -M2C_FIELD(temp_3, f32 *, 0);
            z = -M2C_FIELD(temp_3, f32 *, 8);
            y = -M2C_FIELD(temp_3, f32 *, 4);
            M2C_FIELD(arg3, f32 *, 0) = x;
            M2C_FIELD(arg3, f32 *, 8) = z;
            M2C_FIELD(arg3, f32 *, 4) = y;
            return;
        }
        temp_3_2 = temp_5 + 0x20;
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_5, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
        M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(temp_5, f32 *, 0x10);
        M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(temp_5, f32 *, 0x20);
        M2C_FIELD(arg3, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
        M2C_FIELD(arg3, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030BB7C", func_0030D28C);
#endif
