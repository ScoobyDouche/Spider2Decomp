#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043DBC0);

#ifdef NON_MATCHING
/* equivalent: eq 206/206 seeds, cover 1.00 */
/* ghidra */
struct code_0043E684 {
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
extern "C" u32 * D_00608BA4__0043E684 __asm__("D_00608BA4");
extern "C" int D_00608BB0__0043E684 __asm__("D_00608BB0");
extern "C" int D_00608BA8__0043E684 __asm__("D_00608BA8");
extern "C" u32 D_00608BAC__0043E684 __asm__("D_00608BAC");
extern "C" void func_001395AC__0043E684(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0043E684(s32) __asm__("func_003C7EF0");

extern "C" void func_0043E684() {
  void *pvVar1;
  int iVar2;
  u32 uVar3;
  s32 lVar4;
  
  lVar4 = (s32)(int)D_00608BA4__0043E684;
  if (lVar4 != 0) {
    pvVar1 = (void *)*D_00608BA4__0043E684;
    if ((s32)(int)pvVar1 != 0) {
      uVar3 = (u32)((D_00608BA4__0043E684[3] - (int)pvVar1 >> 2) << 2);
      if (uVar3 < 0x81) {
        func_001395AC__0043E684(pvVar1,uVar3);
      }
      else {
        func_003C7EF0__0043E684((s32)(int)pvVar1);
      }
    }
    func_003C7EF0__0043E684(lVar4);
  }
  D_00608BA4__0043E684 = (u32 *)0x0;
  iVar2 = D_00608BA8__0043E684;
  while (D_00608BB0__0043E684 != 0) {
    if (iVar2 != 0) {
      D_00608BA8__0043E684 = iVar2;
      if (*(int *)(iVar2 + 0x30) == 0) {
        **(u32 **)(iVar2 + 0x34) = *(u32 *)(iVar2 + 0x2c);
      }
      else {
        *(u32 *)(*(int *)(iVar2 + 0x30) + 0x2c) = *(u32 *)(iVar2 + 0x2c);
      }
      if (*(int *)(iVar2 + 0x2c) == 0) {
        *(u32 *)(*(int *)(iVar2 + 0x34) + 4) = *(u32 *)(iVar2 + 0x30);
      }
      else {
        *(u32 *)(*(int *)(iVar2 + 0x2c) + 0x30) = *(u32 *)(iVar2 + 0x30);
      }
      *(int *)(*(int *)(iVar2 + 0x34) + 8) = *(int *)(*(int *)(iVar2 + 0x34) + 8) + -1;
      *(u32 *)(iVar2 + 0x34) = 0;
      *(u32 *)(iVar2 + 0x2c) = 0;
      *(u32 *)(iVar2 + 0x30) = 0;
      iVar2 = D_00608BA8__0043E684;
    }
  }
  D_00608BA8__0043E684 = 0;
  D_00608BB0__0043E684 = 0;
  D_00608BAC__0043E684 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043E684);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0043E7A8(...);
extern "C" float D_00669CE4__0043E7A8 __asm__("D_00669CE4");
extern "C" float D_00669CE8__0043E7A8 __asm__("D_00669CE8");
extern "C" float D_00669CEC__0043E7A8 __asm__("D_00669CEC");
extern "C" void * D_00608BB4__0043E7A8 __asm__("D_00608BB4");
extern "C" int D_005E20C0__0043E7A8 __asm__("D_005E20C0");
extern "C" s32 * func_0034DF14__0043E7A8(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" s32 func_003C7F50__0043E7A8(s32, s32) __asm__("func_003C7F50");

extern "C" void func_0043E7A8() {
  void *pvVar1;
  
  pvVar1 = (void *)func_003C7F50__0043E7A8(0x10,0xf0);
  D_00608BB4__0043E7A8 = func_0034DF14__0043E7A8(pvVar1,0,0,0x20,0x400,-1,D_00669CE4__0043E7A8,D_00669CE8__0043E7A8,D_00669CEC__0043E7A8);
  (**(code_0043E7A8 **)(*(int *)(D_005E20C0__0043E7A8 + 0x184) + 0x44))
            (D_005E20C0__0043E7A8 + *(short *)(*(int *)(D_005E20C0__0043E7A8 + 0x184) + 0x40),D_00608BB4__0043E7A8);
  (**(code_0043E7A8 **)(*(int *)((int)D_00608BB4__0043E7A8 + 0x4c) + 0x1b4))
            ((int)D_00608BB4__0043E7A8 + (int)*(short *)(*(int *)((int)D_00608BB4__0043E7A8 + 0x4c) + 0x1b0),0x18);
  (**(code_0043E7A8 **)(*(int *)((int)D_00608BB4__0043E7A8 + 0x4c) + 0x284))
            ((int)D_00608BB4__0043E7A8 + (int)*(short *)(*(int *)((int)D_00608BB4__0043E7A8 + 0x4c) + 0x280),10);
  (**(code_0043E7A8 **)(*(int *)((int)D_00608BB4__0043E7A8 + 0x4c) + 0x27c))
            ((int)D_00608BB4__0043E7A8 + (int)*(short *)(*(int *)((int)D_00608BB4__0043E7A8 + 0x4c) + 0x278),1);
  (**(code_0043E7A8 **)(*(int *)((int)D_00608BB4__0043E7A8 + 0x4c) + 0x1e4))
            ((int)D_00608BB4__0043E7A8 + (int)*(short *)(*(int *)((int)D_00608BB4__0043E7A8 + 0x4c) + 0x1e0),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043E7A8);
#endif

/* m2c --context */
extern "C" void *D_00608BB4__0043E8BC __asm__("D_00608BB4");

struct func_0043E8BC_V1B { char pad[76]; };
struct func_0043E8BC_V1 : func_0043E8BC_V1B { virtual ~func_0043E8BC_V1(); };
extern "C" void func_0043E8BC() {
    void *temp_2;

    if (D_00608BB4__0043E8BC != NULL) {
        temp_2 = M2C_FIELD(D_00608BB4__0043E8BC, void **, 0x4C);
        delete (func_0043E8BC_V1 *)D_00608BB4__0043E8BC;
    }
    D_00608BB4__0043E8BC = NULL;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef void code_0043E900(...);
extern "C" int * D_00608BA4__0043E900 __asm__("D_00608BA4");
extern "C" void func_001395AC__0043E900(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0043E900(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0043E900(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0043E900(s32) __asm__("func_003C7EF0");
extern "C" void * func_0043CE98__0043E900(void *, s32) __asm__("func_0043CE98");
extern "C" s32 func_0058BAD8__0043E900(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void * func_0043E900(s32 param_1) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  u32 *puVar7;
  int iVar8;
  u32 uVar9;
  u32 *puVar10;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  pvVar4 = (void *)func_003C7EA0__0043E900(0x10);
  pvVar4 = func_0043CE98__0043E900(pvVar4,param_1);
  piVar3 = D_00608BA4__0043E900;
  puVar10 = (u32 *)D_00608BA4__0043E900[1];
  if (puVar10 == (u32 *)D_00608BA4__0043E900[3]) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar10 - *D_00608BA4__0043E900 >> 2;
    piVar5 = aiStack_38;
    if (iStack_3c != 0) {
      piVar5 = &iStack_3c;
    }
    iVar6 = (iStack_3c + *piVar5) * 4;
    uVar9 = (u32)iVar6;
    if (iStack_3c + *piVar5 == 0) {
      puVar7 = (u32 *)0x0;
      iVar6 = 0;
    }
    else if (uVar9 < 0x81) {
      puVar7 = func_00139810__0043E900(uVar9);
    }
    else {
      puVar7 = (u32 *)func_003C7EA0__0043E900(uVar9);
    }
    puVar1 = (u32 *)*piVar3;
    if (puVar10 == puVar1) {
      puVar10 = puVar7;
    }
    else {
      iVar8 = func_0058BAD8__0043E900(puVar7,puVar1,(int)puVar10 - (int)puVar1);
      puVar10 = (u32 *)(iVar8 + ((int)puVar10 - (int)puVar1));
    }
    iVar8 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar8 = piVar3[3];
    }
    else {
      do {
        iVar8 = iVar8 + -1;
        *puVar10 = pvVar4;
        puVar10 = puVar10 + 1;
      } while (iVar8 != 0);
      iVar8 = piVar3[3];
    }
    pvVar2 = (void *)*piVar3;
    if ((s32)(int)pvVar2 != 0) {
      uVar9 = (u32)((iVar8 - (int)pvVar2 >> 2) << 2);
      if (uVar9 < 0x81) {
        func_001395AC__0043E900(pvVar2,uVar9);
      }
      else {
        func_003C7EF0__0043E900((s32)(int)pvVar2);
      }
    }
    *piVar3 = (int)puVar7;
    piVar3[3] = iVar6 + (int)puVar7;
    piVar3[1] = (int)puVar10;
  }
  else {
    if (puVar10 != (u32 *)0x0) {
      *puVar10 = pvVar4;
    }
    piVar3[1] = piVar3[1] + 4;
  }
  return pvVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043E900);
#endif

/* m2c --context */
extern "C" void func_0043CEEC__0043EA98(void *, s32) __asm__("func_0043CEEC");
extern "C" M2C_UNK func_0058BAD8__0043EA98(s32 *, void *, s32) __asm__("func_0058BAD8");
extern "C" void *D_00608BA4__0043EA98 __asm__("D_00608BA4");

extern "C" void func_0043EA98(s32 arg0) {
    s32 *var_16;
    s32 temp_6;
    void *temp_17;
    void *temp_5;

    var_16 = M2C_FIELD(D_00608BA4__0043EA98, s32 **, 0);
    if ((s32) (var_16) != (s32) (M2C_FIELD(D_00608BA4__0043EA98, s32 *, 4))) {
loop_1:
        if (*var_16 == arg0) {
            if (arg0 != 0) {
                func_0043CEEC__0043EA98((void *) arg0, 3);
            }
            temp_17 = D_00608BA4__0043EA98;
            temp_5 = var_16 + 1;
            temp_6 = M2C_FIELD(temp_17, s32 *, 4);
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__0043EA98(var_16, temp_5,(s32) (temp_6) - (s32) (temp_5));
                }
            }
            M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) - 4);
            return;
        }
        var_16 += 1;
        if ((s32) (var_16) == (s32) (M2C_FIELD(D_00608BA4__0043EA98, s32 *, 4))) {

        } else {
            goto loop_1;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" M2C_UNK D_00608BA8__0043EB38 __asm__("D_00608BA8");

extern "C" s32 func_0043EB38(void *arg0) {
    void *sp0;

    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 4) == NULL) {
        M2C_FIELD(arg0, void **, 0x30) = NULL;
        M2C_FIELD(arg0, void **, 0x2C) = (void *) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 0);
        if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 0) != NULL) {
            M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 0), void **, 0x30) = arg0;
        }
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 0) = arg0;
        if (M2C_FIELD(arg0, void **, 0x2C) == NULL) {
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 4) = arg0;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x34) = &D_00608BA8__0043EB38;
        sp0 = arg0;
    } else {
        M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 4), void **, 0x2C) = arg0;
        sp0 = arg0;
        M2C_FIELD(arg0, void **, 0x30) = (void *) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 4);
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), void **, 4) = arg0;
        M2C_FIELD(arg0, M2C_UNK **, 0x34) = &D_00608BA8__0043EB38;
    }
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), s32 *, 8) = (s32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), s32 *, 8) + 1);
    return M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608BA8__0043EB38; sm2_s; }), s32 *, 8) - 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EB38);
#endif

extern "C" M2C_UNK D_00608BA8__0043EBC0 __asm__("D_00608BA8");

struct N43;
struct L43 { N43 *head; N43 *tail; s32 n;
    int has(N43 *x);
    void remove(N43 *x);
};
struct N43 { char pad[0x2C]; N43 *next; N43 *prev; L43 *list; };
inline int L43::has(N43 *x) { int r = 0; if (x != NULL) r = x->list == this; return r; }
inline void L43::remove(N43 *x) {
    if (x != NULL) {
        N43 *p = x->prev;
        N43 *nx = x->next;
        if (p != NULL) {
            p->next = nx;
        } else {
            x->list->head = nx;
        }
        if (x->next != NULL) {
            x->next->prev = x->prev;
        } else {
            x->list->tail = x->prev;
        }
        x->list->n--;
        x->next = 0;
        x->prev = 0;
        x->list = 0;
    }
}

extern "C" void func_0043EBC0(N43 *n) {
    L43 *l = (L43 *)&D_00608BA8__0043EBC0;
    if (l->has(n)) {
        l->remove(n);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
typedef void code__0043EC4C(...);
extern "C" int D_00608BA8__0043EC4C __asm__("D_00608BA8");
extern "C" s32 func_0058F890__0043EC4C(s32, s32) __asm__("func_0058F890");

extern "C" int func_0043EC4C(s32 param_1) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = D_00608BA8__0043EC4C;
  while( true ) {
    if (iVar1 == 0) {
      return -1;
    }
    lVar2 = func_0058F890__0043EC4C(iVar1,param_1);
    if (lVar2 == 0) break;
    iVar3 = iVar3 + 1;
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x2c);
    }
  }
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EC4C);
#endif

struct N_0043ECCC { char pad[0x2C]; N_0043ECCC *next; };
struct IB_0043ECCC {
    N_0043ECCC *node;
    IB_0043ECCC(N_0043ECCC *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0043ECCC &x) const { return node != x.node; }
};
struct I_0043ECCC : IB_0043ECCC {
    I_0043ECCC(N_0043ECCC *x) : IB_0043ECCC(x) {}
    I_0043ECCC(const I_0043ECCC &x) : IB_0043ECCC(x.node) {}
    I_0043ECCC &operator++() { incr(); return *this; }
};
extern "C" N_0043ECCC *D_00608BA8__0043ECCC __asm__("D_00608BA8");
extern "C" N_0043ECCC *func_0043ECCC(u32 arg0) {
    I_0043ECCC it(D_00608BA8__0043ECCC);
    I_0043ECCC e(0);
    for (u32 i = 0; it != e && i < arg0; i++)
        ++it;
    return it.node;
}

extern "C" M2C_UNK func_0043D890__0043ED28(s32) __asm__("func_0043D890");
extern "C" void *D_00608BA4__0043ED28 __asm__("D_00608BA4");

extern "C" void func_0043ED28(void) {
    s32 *var_16;

    var_16 = M2C_FIELD(D_00608BA4__0043ED28, s32 **, 0);
    if ((s32) (var_16) != (s32) (M2C_FIELD(D_00608BA4__0043ED28, s32 *, 4))) {
        do {
            func_0043D890__0043ED28(*var_16);
            var_16 += 1;
        } while ((s32) (var_16) != (s32) (M2C_FIELD(D_00608BA4__0043ED28, s32 *, 4)));
    }
}

extern "C" void func_0043EDA4(void);

extern "C" void func_0043ED80(void) {
    func_0043EDA4();
}

extern "C" void func_0043ED9C(void) {
}

extern "C" void *D_00608314__0043EDA4 __asm__("D_00608314");
extern "C" void func_0043EDA4(void)
{
  *((s32 *) (((s8 *) (*((void **) (((s8 *) D_00608314__0043EDA4) + 0x138)))) + 0x720)) = 0;
}

struct Unk0043EDB8_0;
struct Unk0043EDB8_1;
struct Unk0043EDB8_2;
struct Unk0043EDB8_0 {
    char pad0[0x720];
    int f720;
};
struct Unk0043EDB8_1 {
    char pad0[0x138];
    Unk0043EDB8_0* f138;
};
struct Unk0043EDB8_2 {
    Unk0043EDB8_1* f0;
};
extern "C" Unk0043EDB8_2 D_00608314;

extern "C" int func_0043EDB8(void) {
    return (&D_00608314)->f0->f138->f720;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00373ADC__0043EDCC(void *, s32, s32) __asm__("func_00373ADC");
extern "C" void *D_005E20C0__0043EDCC __asm__("D_005E20C0");
extern "C" void *D_00608314__0043EDCC __asm__("D_00608314");

extern "C" void func_0043EDCC__def(s32 arg0, s32 arg1) __asm__("func_0043EDCC");
extern "C" void func_0043EDCC__def(s32 arg0, s32 arg1) {
    s32 temp_f1;
    void *temp_2;

    temp_2 = M2C_FIELD(D_00608314__0043EDCC, void **, 0x138);
    temp_f1 = (s32) ((f32) M2C_FIELD(temp_2, s32 *, 0x720) + (f32) arg0);
    M2C_FIELD(temp_2, s32 *, 0x720) = temp_f1;
    if (arg1 == 0) {
        func_00373ADC__0043EDCC(D_005E20C0__0043EDCC, arg0, temp_f1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EDCC);
#endif

extern "C" M2C_UNK func_0043EDCC(s32);

extern "C" void func_0043EE20(s32 arg0) {
    func_0043EDCC(-arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EE3C);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043EFC0);

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F2A8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2608__0043F63C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 *func_003B2A8C__0043F63C(void *, M2C_UNK, M2C_UNK) __asm__("func_003B2A8C");
extern "C" s32 D_00608BC0__0043F63C __asm__("D_00608BC0");
extern "C" void *D_00608BC4__0043F63C __asm__("D_00608BC4");
extern "C" M2C_UNK D_00669D18__0043F63C __asm__("D_00669D18");
extern "C" s32 D_00698BB0__0043F63C __asm__("D_00698BB0");

extern "C" void func_0043F63C(void) {
    s64 sp[4];
    s32 *temp_2;

    func_003B2608__0043F63C(sp, &D_00669D18__0043F63C, 0x1D);
    temp_2 = func_003B2A8C__0043F63C(sp, 0, 0);
    D_00698BB0__0043F63C = *temp_2;
    D_00608BC4__0043F63C = temp_2 + 8;
    D_00608BC0__0043F63C = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F63C);
#endif

extern "C" s32 D_00608BC0;

extern "C" void func_0043F698(void) {
    D_00608BC0 = 0;
}

extern "C" f32 func_0043F6A4(void *arg0, f32 fparg0) {
    return M2C_FIELD(arg0, f32 *, 4) * fparg0;
}

extern "C" f32 func_0043F6B0(void *arg0, f32 fparg0) {
    return fparg0 * M2C_FIELD(arg0, f32 *, 4);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0043F6BC(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f9;
    s32 var_2;

    temp_f4 = M2C_FIELD(arg0, f32 *, 8);
    temp_f9 = M2C_FIELD(arg0, f32 *, 4);
    temp_f8 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4) - temp_f9;
    temp_f6 = temp_f8 - temp_f3;
    temp_f5 = M2C_FIELD(arg1, f32 *, 8) - temp_f4;
    temp_f12 = fparg0 * fparg1;
    spv0.y = temp_f1;
    temp_f7 = (temp_f6 * temp_f6) + (temp_f1 * temp_f1) + (temp_f5 * temp_f5);
    spv0.x = temp_f6;
    spv0.z = temp_f5;
    if (temp_f7 <= (temp_f12 * temp_f12)) {
        var_2 = 1;
        if (arg2 != NULL) {
            M2C_FIELD(arg2, f32 *, 0) = temp_f8;
            M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
            return 1;
        }
        
        return var_2;
    }
    temp_f0 = 1.0f / sqrtf(temp_f7);
    temp_f7_2 = temp_f5 * temp_f0;
    temp_f2 = temp_f1 * temp_f0;
    temp_f5_2 = temp_f6 * temp_f0;
    spv0.z = temp_f7_2;
    spv0.y = temp_f2;
    spv0.x = temp_f5_2;
    if (arg2 != NULL) {
        temp_f0_2 = temp_f12 * temp_f7_2;
        temp_f2_2 = temp_f12 * temp_f2;
        temp_f1_2 = temp_f12 * temp_f5_2;
        temp_f4_2 = temp_f4 + temp_f0_2;
        spv20.z = temp_f0_2;
        temp_f3_2 = temp_f3 + temp_f1_2;
        spv20.x = temp_f1_2;
        temp_f0_3 = temp_f9 + temp_f2_2;
        spv20.y = temp_f2_2;
        M2C_FIELD(arg2, f32 *, 0) = temp_f3_2;
        M2C_FIELD(arg2, f32 *, 8) = temp_f4_2;
        M2C_FIELD(arg2, f32 *, 4) = temp_f0_3;
        spv10.x = temp_f3_2;
        spv10.y = temp_f0_3;
        spv10.z = temp_f4_2;
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F6BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 1.00; arm 24/24 states, cover 0.45 (2026-12-20) */
extern "C" void func_0043F7AC(u8 *arg0, s32 mode, float start, float end, float dur) {
    M2C_FIELD(arg0, s32 *, 0x1C) = mode;
    if (!(0.0f < dur)) {
        M2C_FIELD(arg0, float *, 0x10) = 0.0f;
        M2C_FIELD(arg0, float *, 0x0) = start;
        M2C_FIELD(arg0, float *, 0x8) = end;
        M2C_FIELD(arg0, float *, 0x4) = end;
        return;
    }
    M2C_FIELD(arg0, float *, 0x0) = start;
    M2C_FIELD(arg0, float *, 0x4) = end;
    M2C_FIELD(arg0, float *, 0x8) = start;
    M2C_FIELD(arg0, float *, 0xC) = dur;
    M2C_FIELD(arg0, float *, 0x10) = dur;
    if (mode == 1) {
        M2C_FIELD(arg0, float *, 0x14) = EE_DIV(-1.570796371f, dur);
        M2C_FIELD(arg0, float *, 0x18) = 1.570796371f;
    } else if (mode == 0) {
        M2C_FIELD(arg0, float *, 0x14) = EE_DIV(EE_CLAMP(end - start), dur);
    } else if (mode == 2) {
        M2C_FIELD(arg0, float *, 0x18) = 0.0f;
        M2C_FIELD(arg0, float *, 0x14) = EE_DIV(1.570796371f, dur);
    } else if (mode == 3) {
        M2C_FIELD(arg0, float *, 0x14) = EE_DIV(3.141592741f, dur);
        M2C_FIELD(arg0, float *, 0x18) = -1.570796371f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F7AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 172/172 seeds, cover 1.00 */
extern "C" f32 func_00584220__0043F88C(void *, f32) __asm__("func_00584220");

extern "C" void func_0043F88C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 var_f0;
    s32 temp_3;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x10);
    if (!(temp_f0 > 0.0f)) {
        goto block_17;
    }
    temp_f0_2 = temp_f0 - fparg0;
    M2C_FIELD(arg0, f32 *, 0x10) = temp_f0_2;
    if (!(temp_f0_2 > 0.0f)) {
        goto block_15;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_3 != 1) {
        goto block_4;
    }
    goto block_12;
block_4:
    if (temp_3 == 0) {
        goto block_11;
    }
    if (temp_3 == 2) {
        goto block_13;
    }
    if (temp_3 != 3) {
        goto block_9;
    }
    goto block_14;
block_9:
    return;
block_11:
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (M2C_FIELD(arg0, f32 *, 0x14) * fparg0));
    return;
block_12:
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(arg0, f32 *, 0x14) * fparg0);
    temp_f20 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f1;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0) + (temp_f20 * (1.0f - func_00584220__0043F88C(arg0, temp_f1))));
    return;
block_13:
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(arg0, f32 *, 0x14) * fparg0);
    temp_f20_2 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f1_2;
    var_f0 = M2C_FIELD(arg0, f32 *, 0) + (temp_f20_2 * func_00584220__0043F88C(arg0, temp_f1_2));
    goto block_16;
block_14:
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x18) + (M2C_FIELD(arg0, f32 *, 0x14) * fparg0);
    temp_f20_3 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f1_3;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0) + (temp_f20_3 * ((func_00584220__0043F88C(arg0, temp_f1_3) * 0.5f) + 0.5f)));
    return;
block_15:
    var_f0 = M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
block_16:
    M2C_FIELD(arg0, f32 *, 8) = var_f0;
block_17:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043F88C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043FA00);

#ifdef NON_MATCHING
/* equivalent: eq 109/109 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0043F88C__0043FE44(void *, f32) __asm__("func_0043F88C");
extern "C" s32 func_00449180__0043FE44(void *, void *, void *) __asm__("func_00449180");
extern "C" void func_004496C0__0043FE44(void *, void *, f32) __asm__("func_004496C0");
extern "C" s32 func_0044A548__0043FE44(void *, void *, f32) __asm__("func_0044A548");
extern "C" void func_0043FE44(void *arg0, f32 fparg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    s32 &sp28 = *(s32 *)(_sm2f + 0x28);
    s32 &sp2C = *(s32 *)(_sm2f + 0x2C);
    s32 &sp30 = *(s32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    s32 &sp38 = *(s32 *)(_sm2f + 0x38);
    s32 &sp3C = *(s32 *)(_sm2f + 0x3C);
    s32 &sp40 = *(s32 *)(_sm2f + 0x40);
    s32 &sp44 = *(s32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    s32 &sp4C = *(s32 *)(_sm2f + 0x4C);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    s32 &sp54 = *(s32 *)(_sm2f + 0x54);
    s32 &sp58 = *(s32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f8;
    s32 var_2;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_19 = arg0 + 0x30;
    func_0043F88C__0043FE44(temp_19, fparg0);
    var_2 = 1;
    if (M2C_FIELD(temp_19, f32 *, 8) != M2C_FIELD(temp_19, f32 *, 4)) {
        var_2 = 0;
    }
    temp_3 = arg0 + 0xC;
    if ((var_2 != 0) || (sp0 = M2C_FIELD(arg0, f32 *, 0xC), sp4 = M2C_FIELD(temp_3, f32 *, 4), sp10 = M2C_FIELD(arg0, f32 *, 0), sp8 = M2C_FIELD(temp_3, f32 *, 8), sp14 = M2C_FIELD(arg0, f32 *, 4), sp18 = M2C_FIELD(arg0, f32 *, 8), (func_0044A548__0043FE44(sp, &sp10, 0.0001f) != 0))) {
        temp_2 = arg0 + 0x18;
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
        return;
    }
    sp24 = 0;
    sp20 = 1.0f;
    sp28 = 0;
    sp2C = 0;
    sp30 = 0;
    sp34 = 1.0f;
    sp38 = 0;
    sp3C = 0;
    sp40 = 0;
    sp44 = 0;
    sp48 = 1.0f;
    sp4C = 0;
    sp50 = 0;
    sp54 = 0;
    sp58 = 0;
    sp5C = 1.0f;
    func_004496C0__0043FE44(&sp20, arg0 + 0x24, M2C_FIELD(arg0, f32 *, 0x50) * M2C_FIELD(temp_19, f32 *, 8));
    func_00449180__0043FE44(sp, &sp20, arg0);
    temp_2_2 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0x18) = sp0;
    M2C_FIELD(temp_2_2, f32 *, 4) = sp4;
    M2C_FIELD(temp_2_2, f32 *, 8) = sp8;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0);
    temp_f3 = M2C_FIELD(arg0, f32 *, 4);
    temp_f0 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f2_2 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f1 = M2C_FIELD(arg0, f32 *, 8);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_f1_2 = sqrtf((temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1));
    temp_f8 = M2C_FIELD(arg0, f32 *, 0x18);
    temp_f2_3 = (temp_f8 * temp_f8) + (sp4 * sp4) + (sp8 * sp8);
    temp_f1_3 = temp_f1_2 + ((sqrtf((temp_f4 * temp_f4) + (temp_f2_2 * temp_f2_2) + (temp_f0 * temp_f0)) - temp_f1_2) * M2C_FIELD(temp_19, f32 *, 8));
    if (temp_f2_3 > 9.9999994e-11f) {
        temp_f2_4 = temp_f1_3 * (1.0f / sqrtf(temp_f2_3));
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_f8 * temp_f2_4);
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2_2, f32 *, 4) * temp_f2_4);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2_2, f32 *, 8) * temp_f2_4);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_0043FE44);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669D90);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669DE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E08);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E28);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E40);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E58);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E68);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E78);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E88);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669E98);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669ED0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F08);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F18);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F20);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F28);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F30);

INCLUDE_RODATA("asm/nonmatchings/cod/0043DBC0", D_00669F38);

#ifdef NON_MATCHING
extern "C" void func_00457AB0__00440068(u32*, void*, s32) __asm__("func_00457AB0");
extern "C" void func_00458338__00440068(s32, u32*, u32*) __asm__("func_00458338");
extern "C" void func_00457DD0__00440068(u32*, s32) __asm__("func_00457DD0");
extern "C" s32 D_005F2BF0__00440068 __asm__("D_005F2BF0");
extern "C" s32 D_00669F38__00440068[4] __asm__("D_00669F38");
extern "C" u8 D_00669F48__00440068[] __asm__("D_00669F48");
extern "C" u8 D_00669F50__00440068[] __asm__("D_00669F50");

extern "C" s32 func_00440068(s32 a0, s32 a1) {
    s32 exts[4];
    exts[0] = D_00669F38__00440068[0];
    exts[1] = D_00669F38__00440068[1];
    exts[2] = D_00669F38__00440068[2];
    exts[3] = D_00669F38__00440068[3];
    u32 s1[4], s2[4];
    if (D_005F2BF0__00440068 != 0) {
        func_00457AB0__00440068(s1, D_00669F48__00440068, -1);
        func_00457AB0__00440068(s2, (void*)exts[a1], -1);
        func_00458338__00440068(a0, s1, s2);
        func_00457DD0__00440068(s2, 2);
        func_00457DD0__00440068(s1, 2);
    } else {
        func_00457AB0__00440068(s1, D_00669F50__00440068, -1);
        func_00457AB0__00440068(s2, (void*)exts[a1], -1);
        func_00458338__00440068(a0, s1, s2);
        func_00457DD0__00440068(s2, 2);
        func_00457DD0__00440068(s1, 2);
    }
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0043DBC0", func_00440068);
#endif
