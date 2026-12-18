#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_00110CB8(...);
extern "C" float D_00626A18__00110CB8 __asm__("D_00626A18");
extern "C" float D_00626A1C__00110CB8 __asm__("D_00626A1C");
extern "C" s32 func_00110834__00110CB8(void *, void *, void *, s32, s32, s32) __asm__("func_00110834");
extern "C" void func_0030AD58__00110CB8(void *) __asm__("func_0030AD58");
extern "C" s32 func_00457AB0__00110CB8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__00110CB8(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00110CB8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00110CB8(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_0058C4C0__00110CB8(s32, s32, s32) __asm__("func_0058C4C0");

extern "C" u8 D_006259C8__00110CB8 __asm__("D_006259C8");
extern "C" u8 D_00626A08__00110CB8 __asm__("D_00626A08");
extern "C" u8 D_00626A10__00110CB8 __asm__("D_00626A10");
extern "C" void * func_00110CB8(void *param_1,void *param_2,s32 param_3,s32 param_4,s32 param_5) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  s32 lVar4;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_90)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  
  lVar4 = (s32)(int)auStack_90;
  func_00457AB0__00110CB8(lVar4,((s32)&D_006259C8__00110CB8),-1);
  if ((*(u32 *)((int)param_2 + 8) & 0x10000000) == 0) {
    iVar1 = *(int *)((int)param_2 + 0x30);
  }
  else {
    func_0030AD58__00110CB8(param_2);
    iVar1 = *(int *)((int)param_2 + 0x30);
  }
  pvVar2 = (void *)param_3;
  if (*(float *)(iVar1 + 0x14) < D_00626A18__00110CB8) {
    lVar3 = (s32)(int)auStack_70;
    func_00457AB0__00110CB8(lVar3,((s32)&D_00626A08__00110CB8),-1);
    func_00110834__00110CB8(auStack_80,param_2,pvVar2,param_4,param_5,lVar3);
    func_00457E14__00110CB8(lVar4,auStack_80);
    func_00457DD0__00110CB8((s32)(int)auStack_80,2);
    func_00457DD0__00110CB8(lVar3,2);
  }
  if ((*(u32 *)((int)param_2 + 8) & 0x10000000) == 0) {
    iVar1 = *(int *)((int)param_2 + 0x30);
  }
  else {
    func_0030AD58__00110CB8(param_2);
    iVar1 = *(int *)((int)param_2 + 0x30);
  }
  if ((*(float *)(iVar1 + 0x14) <= D_00626A1C__00110CB8) &&
     (lVar3 = func_0058C4C0__00110CB8(auStack_90[0],((s32)&D_006259C8__00110CB8),0x400), lVar3 == 0)) {
    lVar3 = (s32)(int)auStack_60;
    func_00457AB0__00110CB8(lVar3,((s32)&D_00626A10__00110CB8),-1);
    func_00110834__00110CB8(auStack_80,param_2,pvVar2,param_4,param_5,lVar3);
    func_00457E14__00110CB8(lVar4,auStack_80);
    func_00457DD0__00110CB8((s32)(int)auStack_80,2);
    func_00457DD0__00110CB8(lVar3,2);
  }
  lVar3 = func_0058C4C0__00110CB8(auStack_90[0],((s32)&D_006259C8__00110CB8),0x400);
  if (lVar3 == 0) {
    lVar3 = (s32)(int)auStack_70;
    func_00457AB0__00110CB8(lVar3,((s32)&D_006259C8__00110CB8),-1);
    func_00110834__00110CB8(auStack_80,param_2,pvVar2,param_4,param_5,lVar3);
    func_00457E14__00110CB8(lVar4,auStack_80);
    func_00457DD0__00110CB8((s32)(int)auStack_80,2);
    func_00457DD0__00110CB8(lVar3,2);
  }
  func_00457CF8__00110CB8(param_1,auStack_90);
  func_00457DD0__00110CB8(lVar4,2);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00110CB8);
#endif

extern "C" void func_00110CB8__00110F30(void *, M2C_UNK, s32, s32, s32) __asm__("func_00110CB8");

extern "C" s32 func_00110F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00110CB8__00110F30(arg0, arg1, arg2, 0, arg3);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 0.82 */
/* ghidra */
typedef void code_00110F60(...);
extern "C" int D_005DED04__00110F60 __asm__("D_005DED04");
extern "C" int func_00139810__00110F60(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00110F60(s32) __asm__("func_003C7EA0");

extern "C" void func_00110F60(int param_1) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_70 = *(int* *)(_frame + 0x0);
  
  if (param_1 != 0) {
    if (D_005DED04__00110F60 == 0) {
      iVar2 = func_003C7EA0__00110F60(8);
      *(u32 *)(iVar2 + 4) = 0;
      iVar3 = func_00139810__00110F60(0xc);
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)(iVar2 + 4) = iVar3;
      D_005DED04__00110F60 = iVar2;
    }
    else {
      piStack_70 = (int *)**(int **)(D_005DED04__00110F60 + 4);
      if (piStack_70 != *(int **)(D_005DED04__00110F60 + 4)) {
        do {
          if (piStack_70[2] == param_1) {
            return;
          }
          piStack_70 = (int *)*piStack_70;
        } while (piStack_70 != (int *)*(int *)(D_005DED04__00110F60 + 4));
      }
    }
    iVar2 = *(int *)(D_005DED04__00110F60 + 4);
    piVar4 = (int *)func_00139810__00110F60(0xc);
    if (piVar4 != (int *)0xfffffff8) {
      piVar4[2] = param_1;
    }
    puVar1 = *(u32 **)(iVar2 + 4);
    *piVar4 = iVar2;
    piVar4[1] = (int)puVar1;
    *puVar1 = piVar4;
    *(int **)(iVar2 + 4) = piVar4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00110F60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 321/321 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_001395AC__00111054(void *, s32) __asm__("func_001395AC");
extern "C" void func_0013AC44__00111054(void *) __asm__("func_0013AC44");
extern "C" void func_003C7EF0__00111054(s32) __asm__("func_003C7EF0");
extern "C" void *D_005DED04__00111054 __asm__("D_005DED04");

extern "C" void func_00111054(s32 arg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK **temp_2_3;
    M2C_UNK *temp_16;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    M2C_UNK *temp_4;
    void *temp_16_2;
    void *temp_4_2;

    if ((arg0 != 0) && (D_005DED04__00111054 != NULL)) {
        temp_3 = *M2C_FIELD(D_005DED04__00111054, M2C_UNK **, 4);
        sp0 = temp_3;
        temp_2 = M2C_FIELD(D_005DED04__00111054, M2C_UNK **, 4);
        sp10 = temp_2;
        if (temp_3 != temp_2) {
loop_3:
            if (M2C_FIELD(sp0, s32 *, 8) != arg0) {
                temp_4 = M2C_FIELD(sp0, M2C_UNK **, 0);
                sp0 = temp_4;
                temp_2_2 = M2C_FIELD(D_005DED04__00111054, M2C_UNK **, 4);
                sp10 = temp_2_2;
                if (temp_4 != temp_2_2) {
                    goto loop_3;
                }
            } else {
                sp20 = sp0;
                temp_16 = M2C_FIELD(sp0, M2C_UNK **, 0);
                temp_2_3 = M2C_FIELD(sp0, M2C_UNK ***, 4);
                *temp_2_3 = temp_16;
                M2C_FIELD(temp_16, M2C_UNK ***, 4) = temp_2_3;
                if (sp0 != NULL) {
                    func_001395AC__00111054(sp0, 0xC);
                }
                sp0 = temp_16;
                sp10 = temp_16;
            }
        }
        temp_16_2 = D_005DED04__00111054;
        temp_3_2 = M2C_FIELD(temp_16_2, M2C_UNK **, 4);
        if ((s32) (*temp_3_2) == (s32) (temp_3_2)) {
            if (temp_16_2 != NULL) {
                func_0013AC44__00111054(temp_16_2);
                temp_4_2 = M2C_FIELD(temp_16_2, void **, 4);
                if (temp_4_2 != NULL) {
                    func_001395AC__00111054(temp_4_2, 0xC);
                }
                func_003C7EF0__00111054((s32) temp_16_2);
            }
            D_005DED04__00111054 = NULL;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00111054);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 305/305 seeds, cover 0.90 (256 seeds; stack objects sized by escape_lint autofix) */
/* m2c --context */
extern "C" void func_003B239C__0011113C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0011113C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0011113C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *D_005DED04__0011113C __asm__("D_005DED04");
extern "C" s32 D_005DEE90__0011113C __asm__("D_005DEE90");
extern "C" s64 D_00680858__0011113C __asm__("D_00680858");

extern "C" s32 func_0011113C(s32 arg0) {
    void *sp0;
    void **sp10;
    s64 sp20[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (D_005DEE90__0011113C != 0) {
        goto block_2;
    }
    func_003B239C__0011113C(&D_00680858__0011113C);
    D_005DEE90__0011113C = 1;
block_2:
    func_003B2608__0011113C(&D_00680858__0011113C, arg0, 0x32);
    if (D_005DED04__0011113C == NULL) {
        goto block_13;
    }
    temp_3 = *M2C_FIELD(D_005DED04__0011113C, void ***, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_005DED04__0011113C, void ***, 4);
    sp10 = temp_2;
    if (temp_3 == temp_2) {
        goto block_13;
    }
loop_5:
    func_003B23C4__0011113C(sp20, M2C_FIELD(sp0, void **, 8));
    var_6 = 0;
    var_5 = &D_00680858__0011113C;
    var_4 = sp20;
loop_6:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_11;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_6;
    }
    var_2 = 1;
block_9:
    if (var_2 == 0) {
        goto block_12;
    }
    return (s32) M2C_FIELD(sp0, void **, 8);
block_11:
    var_2 = 0;
    goto block_9;
block_12:
    temp_3_2 = M2C_FIELD(sp0, void **, 0);
    sp0 = temp_3_2;
    temp_2_2 = M2C_FIELD(D_005DED04__0011113C, void ***, 4);
    sp10 = temp_2_2;
    if (temp_3_2 != temp_2_2) {
        goto loop_5;
    }
block_13:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_0011113C);
#endif

struct E_00111248 { s32 a; s32 key; s32 flag; };
struct LNB_00111248 { LNB_00111248 *next; LNB_00111248 *prev; };
struct LN_00111248 : LNB_00111248 { E_00111248 data; };
struct LIB_00111248 {
    LNB_00111248 *node;
    LIB_00111248(LNB_00111248 *x) : node(x) {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_00111248 &x) const { return node != x.node; }
};
struct LI_00111248 : LIB_00111248 {
    LI_00111248(LN_00111248 *x) : LIB_00111248(x) {}
    LI_00111248(const LI_00111248 &x) : LIB_00111248(x.node) {}
    E_00111248 &operator*() const { return ((LN_00111248 *)node)->data; }
    E_00111248 *operator->() const { return &((LN_00111248 *)node)->data; }
    LI_00111248 &operator++() { incr(); return *this; }
};
struct LL_00111248 { LN_00111248 *node; LI_00111248 begin() { return (LN_00111248 *)node->next; } LI_00111248 end() { return node; } };
struct H_00111248 { s32 a; LL_00111248 l; };
extern "C" H_00111248 *D_005DED08__00111248 __asm__("D_005DED08");
extern "C" s32 func_00111248(s32 arg0) {
    for (LI_00111248 it = D_005DED08__00111248->l.begin(); it != D_005DED08__00111248->l.end(); ++it) { E_00111248 &e = *it; if (e.flag && e.key == arg0) return 1; }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 1.00 */
/* ghidra */
struct code__001112B4 {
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
extern "C" int D_005DED08__001112B4 __asm__("D_005DED08");
extern "C" s32 func_00111248__001112B4(s32) __asm__("func_00111248");
extern "C" s32 func_0040FD8C__001112B4(void *) __asm__("func_0040FD8C");

extern "C" int func_001112B4(int param_1) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_40 = *(int* *)(_frame + 0x0);
  
  lVar3 = func_00111248__001112B4((s32)param_1);
  if ((lVar3 == 0) &&
     (piStack_40 = (int *)**(int **)(D_005DED08__001112B4 + 4), piStack_40 != *(int **)(D_005DED08__001112B4 + 4)))
  {
    do {
      if (piStack_40[4] == 0) {
        piStack_40[3] = param_1;
        piStack_40[4] = 1;
        iVar1 = piStack_40[2];
        piVar2 = (int *)func_0040FD8C__001112B4(piStack_40 + 2);
        (**(code__001112B4 **)(*piVar2 + 0x3e4))((int)piVar2 + (int)*(short *)(*piVar2 + 0x3e0),1,1);
        return iVar1;
      }
      piStack_40 = (int *)*piStack_40;
    } while (piStack_40 != (int *)*(int *)(D_005DED08__001112B4 + 4));
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001112B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 1.00 */
struct Node_00111380 { Node_00111380 *next; Node_00111380 *prev; s32 value; s32 key; s32 used; };
struct List_00111380 { s32 pad; Node_00111380 *head; };
extern "C" List_00111380 *D_005DED08__00111380 __asm__("D_005DED08");

/* value of the first used entry with this key, else 0 */
extern "C" s32 func_00111380(s32 key) {
    List_00111380 *l = D_005DED08__00111380;
    for (Node_00111380 *it = l->head->next; it != l->head; it = it->next)
        if (it->used != 0 && it->key == key)
            return it->value;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00111380);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 108/108 seeds, cover 1.00 */
/* ghidra */
struct code_001113F0 {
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
extern "C" int D_005DED08__001113F0 __asm__("D_005DED08");
extern "C" s32 func_0040FD8C__001113F0(void *) __asm__("func_0040FD8C");

extern "C" void func_001113F0(s32 param_1) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_30 = *(int* *)(_frame + 0x0);
  
  if ((D_005DED08__001113F0 != 0) &&
     (piStack_30 = (int *)**(int **)(D_005DED08__001113F0 + 4), piStack_30 != *(int **)(D_005DED08__001113F0 + 4)))
  {
    do {
      if (piStack_30[3] == param_1) {
        lVar2 = func_0040FD8C__001113F0(piStack_30 + 2);
        if (lVar2 != 0) {
          lVar2 = func_0040FD8C__001113F0(piStack_30 + 2);
          iVar1 = *(int *)lVar2;
          (**(code_001113F0 **)(iVar1 + 0x3e4))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x3e0),0,1);
        }
        piStack_30[4] = 0;
        piStack_30[3] = 0;
        return;
      }
      piStack_30 = (int *)*piStack_30;
    } while (piStack_30 != (int *)*(int *)(D_005DED08__001113F0 + 4));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001113F0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001114A0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" M2C_UNK func_00191550__00112684(s32) __asm__("func_00191550");
extern "C" M2C_UNK func_00191584__00112684(M2C_UNK) __asm__("func_00191584");
extern "C" M2C_UNK func_0030AD58__00112684(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__00112684(void *) __asm__("func_003108AC");
extern "C" void *func_003E7534__00112684(s32, M2C_UNK) __asm__("func_003E7534");
extern "C" f32 func_003FBF60__00112684(s32) __asm__("func_003FBF60");
extern "C" s32 D_005DEE94__00112684 __asm__("D_005DEE94");
extern "C" f32 D_005DF9F8__00112684 __asm__("D_005DF9F8");
extern "C" f32 D_005DFAB0__00112684 __asm__("D_005DFAB0");
extern "C" f32 D_005DFAB4__00112684 __asm__("D_005DFAB4");
extern "C" f32 D_005DFAB8__00112684 __asm__("D_005DFAB8");
extern "C" s32 D_00608314__00112684 __asm__("D_00608314");

extern "C" void func_00112684(void) {
    M2C_UNK var_4;
    f32 temp_f20;
    f32 temp_f2;
    s32 temp_2_2;
    s32 var_3;
    s32 var_4_2;
    void *temp_2;

    temp_2 = func_003E7534__00112684(D_00608314__00112684, 0);
    temp_2_2 = func_003108AC__00112684(temp_2);
    if (temp_2_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00112684(temp_2);
        }
        temp_f20 = M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x34);
        var_4 = 1;
        if (!(fabsf(temp_f20 - D_005DF9F8__00112684) < D_005DFAB0__00112684)) {
            var_4 = 0;
        }
        func_00191584__00112684(var_4);
        temp_f2 = temp_f20 - func_003FBF60__00112684(temp_2_2);
        var_4_2 = 1;
        if (!(temp_f2 < D_005DFAB4__00112684)) {
            var_4_2 = 0;
        }
        var_3 = 1;
        if (!(D_005DFAB8__00112684 < temp_f2)) {
            var_3 = 0;
        }
        if (var_4_2 != 0) {
            D_005DEE94__00112684 = 1;
        } else if (var_3 != 0) {
            D_005DEE94__00112684 = 0;
        }
        if (temp_f2 < 500.0f) {
            func_00191550__00112684(D_005DEE94__00112684);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112684);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.98, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" void func_0010AB90__001127B4(void *, void *, s32) __asm__("func_0010AB90");
extern "C" void func_001395AC__001127B4(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__001127B4(s32) __asm__("func_00139810");
extern "C" void func_0013ACAC__001127B4(void *, s32) __asm__("func_0013ACAC");
extern "C" void func_0030AD58__001127B4(void *) __asm__("func_0030AD58");
extern "C" void func_003C7EF0__001127B4(s32) __asm__("func_003C7EF0");
extern "C" s32 *func_003C7EA0__001127B4(u32) __asm__("func_003C7EA0");
extern "C" s32 *func_0058BAD8__001127B4(s32 *, s32 *, s32) __asm__("func_0058BAD8");
extern "C" M2C_UNK D_005DECE8__001127B4 __asm__("D_005DECE8");

extern "C" s32 func_001127B4(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    struct { f32 x, y, z; } spv20;
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    s32 &sp38 = *(s32 *)(_sm2f + 0x38);
    s32 &sp3C = *(s32 *)(_sm2f + 0x3C);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 *temp_16_2;
    s32 *temp_4;
    s32 *temp_5;
    s32 *var_16;
    s32 *var_17;
    s32 *var_2;
    s32 temp_16_3;
    s32 temp_2_3;
    s32 temp_3;
    s32 var_4;
    u32 temp_2_4;
    u32 temp_5_2;
    u32 var_19;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;

    sp3C = arg3;
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 **, 4) = (s32 *) M2C_FIELD(arg1, s32 **, 0);
        if (M2C_FIELD(&D_005DECE8__001127B4, s32 *, 8) != 0) {
            func_0013ACAC__001127B4(arg1, M2C_FIELD(&D_005DECE8__001127B4, s32 *, 8));
            sp10 = 0;
            sp0 = M2C_FIELD(&D_005DECE8__001127B4, void **, 0);
            if (M2C_FIELD(&D_005DECE8__001127B4, void **, 0) != NULL) {
                do {
                    sp30 = sp0;
                    if (sp0 != NULL) {
                        sp0 = M2C_FIELD(sp0, void **, 0xC);
                    }
                    if (M2C_FIELD(sp30, s32 *, 0x24) & 0xFFFFFF00 & arg2) {
                        temp_16 = M2C_FIELD(sp30, void **, 4);
                        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
                            func_0030AD58__001127B4(temp_16);
                        }
                        temp_2 = M2C_FIELD(temp_16, void **, 0x30);
                        temp_f2 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0x30);
                        temp_2_2 = temp_2 + 0x30;
                        temp_f0 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
                        temp_f1 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
                        spv20.x = temp_f2;
                        spv20.y = temp_f0;
                        spv20.z = temp_f1;
                        if (((temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1)) <= (fparg0 * fparg0)) {
                            temp_16_2 = M2C_FIELD(arg1, s32 **, 4);
                            if (temp_16_2 != M2C_FIELD(arg1, void **, 0xC)) {
                                if (temp_16_2 != NULL) {
                                    *temp_16_2 = sp30;
                                }
                                M2C_FIELD(arg1, s32 **, 4) = M2C_FIELD(arg1, s32 **, 4) + 1;
                            } else {
                                sp38 = 1;
                                temp_3 = (s32) ((u8 *) temp_16_2 - (u8 *) M2C_FIELD(arg1, s32 **, 0)) >> 2;
                                sp34 = temp_3;
                                temp_2_3 = temp_3 + *((temp_3 != 0) ? &sp34 : &sp38);
                                temp_2_4 = temp_2_3 * 4;
                                if (temp_2_3 != 0) {
                                    var_19 = temp_2_4;
                                    if (temp_2_4 >= 0x81U) {
                                        var_17 = func_003C7EA0__001127B4(var_19);
                                    } else {
                                        var_17 = func_00139810__001127B4((s32) var_19);
                                    }
                                } else {
                                    var_17 = NULL;
                                    var_19 = 0;
                                }
                                temp_5 = M2C_FIELD(arg1, s32 **, 0);
                                if (temp_16_2 != temp_5) {
                                    temp_16_3 = (s32) ((u8 *) temp_16_2 - (u8 *) temp_5);
                                    var_2 = (s32 *) ((u8 *) func_0058BAD8__001127B4(var_17, temp_5, temp_16_3) + temp_16_3);
                                } else {
                                    var_2 = var_17;
                                }
                                var_4 = sp38;
                                var_16 = var_2;
                                if (var_4 != 0) {
                                    do {
                                        var_4 -= 1;
                                        *var_16 = (s32) sp30;
                                        var_16 += 1;
                                    } while (var_4 != 0);
                                }
                                temp_4 = M2C_FIELD(arg1, s32 **, 0);
                                if (temp_4 != NULL) {
                                    temp_5_2 = ((s32) (M2C_FIELD(arg1, u8 **, 0xC) - (u8 *) temp_4) >> 2) * 4;
                                    if (temp_5_2 >= 0x81U) {
                                        func_003C7EF0__001127B4((s32) temp_4);
                                    } else {
                                        func_001395AC__001127B4(temp_4, (s32) temp_5_2);
                                    }
                                }
                                M2C_FIELD(arg1, s32 **, 0) = var_17;
                                M2C_FIELD(arg1, s32 **, 4) = var_16;
                                M2C_FIELD(arg1, void **, 0xC) = (void *) ((u8 *) var_17 + var_19);
                            }
                        }
                    }
                    sp10 = 0;
                } while (sp0 != NULL);
            }
            func_0010AB90__001127B4(arg1, arg0, sp3C);
            return (s32) ((u8 *) M2C_FIELD(arg1, s32 **, 4) - (u8 *) M2C_FIELD(arg1, s32 **, 0)) >> 2;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_001127B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef s32 code__00112A70(...);
extern "C" s32 func_00136570__00112A70(s32, s32) __asm__("func_00136570");
extern "C" s32 * func_00139810__00112A70(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00112A70(s32) __asm__("func_003C7EA0");

extern "C" s32 func_00112A70(int *param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  s32 lVar5;
  
  lVar5 = (**(code__00112A70 **)(*param_1 + 0x7c))((int)param_1 + (int)*(short *)(*param_1 + 0x78));
  if (lVar5 == 0) {
    if (param_1[0xb] == 0) {
      iVar2 = func_003C7EA0__00112A70(8);
      *(u32 *)(iVar2 + 4) = 0;
      iVar3 = func_00139810__00112A70(0xc);
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)(iVar2 + 4) = iVar3;
      param_1[0xb] = iVar2;
      iVar2 = param_1[1];
    }
    else {
      iVar2 = param_1[1];
    }
    lVar5 = func_00136570__00112A70(param_2,iVar2);
    if (lVar5 != 0) {
      iVar2 = *(int *)(param_1[0xb] + 4);
      piVar4 = (int *)func_00139810__00112A70(0xc);
      if (piVar4 != (int *)0xfffffff8) {
        piVar4[2] = (int)lVar5;
      }
      puVar1 = *(u32 **)(iVar2 + 4);
      *piVar4 = iVar2;
      piVar4[1] = (int)puVar1;
      *puVar1 = piVar4;
      *(int **)(iVar2 + 4) = piVar4;
    }
  }
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112A70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 30/30 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 *func_00112B50(void *arg0, s32 arg1) {
    M2C_UNK *sp0;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_2;
    M2C_UNK *temp_3_2;
    M2C_UNK *var_4;
    s32 *temp_3;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_6 == NULL) {
        goto block_11;
    }
    temp_2 = M2C_FIELD(temp_6, M2C_UNK **, 4);
    temp_3_2 = *temp_2;
    if (temp_3_2 == temp_2) {
        goto block_12;
    }
    sp0 = temp_3_2;
    var_4 = temp_3_2;
    goto loop_10;
block_3:
    temp_3 = M2C_FIELD(var_4, s32 **, 8);
    if (temp_3 != NULL) {
        goto block_5;
    }
    var_4 = M2C_FIELD(var_4, M2C_UNK **, 0);
    goto loop_10;
block_5:
    if (*temp_3 == arg1) {
        goto block_8;
    }
    var_4 = M2C_FIELD(var_4, M2C_UNK **, 0);
    goto loop_10;
block_8:
    return temp_3;
loop_10:
    temp_2_2 = M2C_FIELD(temp_6, M2C_UNK **, 4);
    sp0 = temp_2_2;
    if (var_4 != temp_2_2) {
        goto block_3;
    }
block_11:
block_12:
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112B50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005DECD8__00112BB0 __asm__("D_005DECD8");
extern "C" s32 *D_005DECE8__00112BB0 __asm__("D_005DECE8");

extern "C" s32 *func_00112BB0(s32 arg0) {
    s32 *sp0;
    s32 sp10;
    s32 sp20;
    s32 *temp_2;
    s32 *var_2;
    s32 *var_3;
    s32 var_4;
    s32 var_6;

    var_4 = arg0;
    if (var_4 >= M2C_FIELD(&D_005DECD8__00112BB0, s32 *, 8)) {
        goto block_3;
    }
    sp20 = 0;
    sp0 = M2C_FIELD(&D_005DECD8__00112BB0, s32 **, 0);
    sp10 = 0;
    goto block_4;
block_2:
    return var_3;
block_3:
    sp20 = 0;
    var_4 -= M2C_FIELD(&D_005DECD8__00112BB0, s32 *, 8);
    sp10 = 0;
    sp0 = D_005DECE8__00112BB0;
block_4:
    var_6 = 0;
    var_3 = sp0;
    if ((s32) (sp0) == (s32) (sp10)) {
        goto block_9;
    }
loop_5:
    var_2 = sp0;
    if (var_6 == var_4) {
        goto block_2;
    }
    var_6 += 1;
    if (var_2 == NULL) {
        goto block_8;
    }
    temp_2 = M2C_FIELD(var_2, s32 **, 0xC);
    sp0 = temp_2;
    var_2 = temp_2;
block_8:
    var_3 = var_2;
    if ((s32) (var_2) != (s32) (sp10)) {
        goto loop_5;
    }
block_9:
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112BB0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_006286C0;
extern "C" s32 func_0030ECA4__00112C40(s32, s32) __asm__("func_0030ECA4");
extern "C" s32 func_003C7EA0__00112C40(s32) __asm__("func_003C7EA0");

extern "C" int func_00112C40(int param_1) {
  int iVar1;
  s32 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    uVar2 = func_003C7EA0__00112C40(0x70);
    func_0030ECA4__00112C40(uVar2,0);
    *(u32 **)(param_1 + 0x30) = (u32 *)uVar2;
    *(u32 *)uVar2 = &D_006286C0;
    iVar1 = *(int *)(param_1 + 0x30);
  }
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00110CB8", func_00112C40);
#endif

/* m2c --context */
extern "C" void func_00112CA0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_7 != NULL) {
        temp_2 = M2C_FIELD(temp_7, void **, 0x150);
        M2C_FIELD(temp_2, void (**)(void *, s32, s32), 0x2C4)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x2C0), arg1, arg2);
    }
}

extern "C" s32 func_00112CD4(char *p) {
    s32 r = 0;
    if ((*(s32 *)(p + 0x1C) & 0x4000) || ({ char *vt = *(char **)p; (*(s32 (**)(char *))(vt + 0x28C))(p + *(s16 *)(vt + 0x288)); })) {
        r = 1;
    }
    return r;
}

#define VC112D28(p, o) ({ char *vt = *(char **)(p); (*(s32 (**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_00112D28(char *p) {
    s32 r = 0;
    if (!(*(s32 *)(p + 0x1C) & 0x2000) && (VC112D28(p, 0x288) || VC112D28(p, 0x2D8))) {
        r = 1;
    }
    return r;
}

/* m2c --context */
extern "C" void func_00112DA0(void *arg0, s32 arg1) {
    void **temp_6;
    void *temp_2;

    if (arg1 != 0) {
        temp_6 = M2C_FIELD(arg0, void ***, 0);
        if (temp_6 != NULL) {
            temp_2 = *temp_6;
            M2C_FIELD(temp_2, void (**)(void *, void **), 0x264)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x260), arg1);
        }
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
