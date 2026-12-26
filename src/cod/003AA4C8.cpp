#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AA4C8);

/* m2c --context */
extern "C" s32 * func_001264A0__003AAE94(void *) __asm__("func_001264A0");
extern "C" void *func_003C7EA0__003AAE94(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 *func_003AAE94(void *arg0) {
    char sm2_pad[4];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 **, 0x10) = func_001264A0__003AAE94(func_003C7EA0__003AAE94(0x14));
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 0.97 */
/* ghidra */
struct code__003AAED8 {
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
extern "C" void func_0010B9B4__003AAED8() __asm__("func_0010B9B4");
extern "C" void func_001395AC__003AAED8(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__003AAED8(s32) __asm__("func_003C7EF0");
extern "C" void func_0044B798__003AAED8(s32, u32) __asm__("func_0044B798");
extern "C" s32 * func_0058BAD8__003AAED8(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_003AAED8(s32 param_1,u32 param_2) {
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  u32 uVar6;
  int *piVar7;
  u32 *puVar8;
  
  puVar8 = (u32 *)param_1;
  iVar1 = puVar8[4];
  if (iVar1 != 0) {
    (**(code__003AAED8 **)(*(int *)(iVar1 + 0x10) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 8),3);
  }
  puVar8[4] = 0;
  func_0010B9B4__003AAED8();
  piVar7 = (int *)*puVar8;
LAB_003aaf28:
  do {
    piVar5 = (int *)puVar8[1];
    while( true ) {
      if (piVar7 == piVar5) {
        pvVar2 = (void *)*puVar8;
        puVar8[1] = pvVar2;
        if ((s32)(int)pvVar2 != 0) {
          uVar6 = (u32)((puVar8[3] - (int)pvVar2 >> 2) << 2);
          if (uVar6 < 0x81) {
            func_001395AC__003AAED8(pvVar2,uVar6);
          }
          else {
            func_003C7EF0__003AAED8((s32)(int)pvVar2);
          }
        }
        if ((param_2 & 1) != 0) {
          func_003C7EF0__003AAED8(param_1);
        }
        return;
      }
      iVar1 = *piVar7;
      piVar5 = piVar7 + 1;
      if (iVar1 == 0) break;
      piVar3 = (int *)puVar8[1];
      if (piVar5 == piVar3) {
        iVar4 = puVar8[1];
      }
      else {
        if (piVar3 != piVar5) {
          func_0058BAD8__003AAED8(piVar7,piVar5,(int)piVar3 - (int)piVar5);
        }
        iVar4 = puVar8[1];
      }
      puVar8[1] = iVar4 + -4;
      if (iVar1 == 0) goto LAB_003aaf28;
      func_0044B798__003AAED8(iVar1,3);
      piVar5 = (int *)puVar8[1];
    }
    piVar7 = piVar7 + 1;
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AAED8);
#endif

struct K3A { s64 w[4]; };
static inline s32 eq3A(const K3A *a, const K3A *b) {
    for (u32 i = 0; i < 4; i++) {
        if (a->w[i] != b->w[i]) return 0;
    }
    return 1;
}
struct L3A { K3A **b; K3A **e; };
extern "C" s32 func_003AAFF4(L3A *l, K3A *k) {
    for (K3A **it = l->b; it != l->e; it++) {
        if (*it != 0 && eq3A(*it, k)) return 1;
    }
    return 0;
}

struct Key { s64 w[4]; };
static inline bool eq(const Key *a, const Key *b) {
    for (u32 i = 0; i < 4; i++)
        if (a->w[i] != b->w[i]) return false;
    return true;
}
struct V { Key **begin; Key **end; };
extern "C" Key *func_003AB068(V *v, Key *k) {

    for (Key **it = v->begin; it != v->end; ++it) {
        Key *e = *it;
        if (e != 0 && eq(e, k)) return e;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 139/139 seeds, cover 0.88 */
/* ghidra */
struct code_003AB0DC {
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
extern "C" void func_001395AC__003AB0DC(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003AB0DC(s32) __asm__("func_00139810");
extern "C" s32 func_003AAFF4__003AB0DC(void *, void *) __asm__("func_003AAFF4");
extern "C" s32 func_003C7EA0__003AB0DC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003AB0DC(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__003AB0DC(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_003AB0DC(void *param_1,void *param_2) {
  u32 *puVar1;
  void *pvVar2;
  int iVar3;
  u32 *puVar4;
  int iVar5;
  s32 lVar6;
  u32 uVar7;
  int *piVar8;
  u32 *puVar9;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  if ((param_2 != (void *)0x0) && (lVar6 = func_003AAFF4__003AB0DC(param_1,param_2), lVar6 == 0)) {
    puVar9 = *(u32 **)((int)param_1 + 4);
    if (puVar9 == *(u32 **)((int)param_1 + 0xc)) {
      aiStack_38[0] = 1;
      iStack_3c = (int)puVar9 - *(int *)param_1 >> 2;
      piVar8 = aiStack_38;
      if (iStack_3c != 0) {
        piVar8 = &iStack_3c;
      }
      iVar3 = (iStack_3c + *piVar8) * 4;
      uVar7 = (u32)iVar3;
      if (iStack_3c + *piVar8 == 0) {
        puVar4 = (u32 *)0x0;
        iVar3 = 0;
      }
      else if (uVar7 < 0x81) {
        puVar4 = func_00139810__003AB0DC(uVar7);
      }
      else {
        puVar4 = (u32 *)func_003C7EA0__003AB0DC(uVar7);
      }
      puVar1 = *(u32 **)param_1;
      if (puVar9 == puVar1) {
        puVar9 = puVar4;
      }
      else {
        iVar5 = func_0058BAD8__003AB0DC(puVar4,puVar1,(int)puVar9 - (int)puVar1);
        puVar9 = (u32 *)(iVar5 + ((int)puVar9 - (int)puVar1));
      }
      iVar5 = aiStack_38[0];
      if (aiStack_38[0] == 0) {
        iVar5 = *(int *)((int)param_1 + 0xc);
      }
      else {
        do {
          iVar5 = iVar5 + -1;
          *puVar9 = param_2;
          puVar9 = puVar9 + 1;
        } while (iVar5 != 0);
        iVar5 = *(int *)((int)param_1 + 0xc);
      }
      pvVar2 = *(void **)param_1;
      if ((s32)(int)pvVar2 != 0) {
        uVar7 = (u32)((iVar5 - (int)pvVar2 >> 2) << 2);
        if (uVar7 < 0x81) {
          func_001395AC__003AB0DC(pvVar2,uVar7);
        }
        else {
          func_003C7EF0__003AB0DC((s32)(int)pvVar2);
        }
      }
      *(u32 **)param_1 = puVar4;
      *(int *)((int)param_1 + 0xc) = iVar3 + (int)puVar4;
      *(u32 **)((int)param_1 + 4) = puVar9;
    }
    else {
      if (puVar9 != (u32 *)0x0) {
        *puVar9 = param_2;
      }
      *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 4;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB0DC);
#endif

extern "C" void func_0058BAD8__003AB268(void *, void *, s32) __asm__("func_0058BAD8");
struct V_3AB268 { s32 *b, *e; };
static inline s32 *cp_3AB268(s32 *f, s32 *l, s32 *r) { if (l != f) func_0058BAD8__003AB268(r, f, (char *)l - (char *)f); return r + (l - f); }
extern "C" void func_003AB268(V_3AB268 *v, s32 x) {
    s32 *pos = v->b;
    while (pos != v->e) {
        if (*pos != 0 && *pos == x) { if (pos + 1 != v->e) cp_3AB268(pos + 1, v->e, pos); --v->e; }
        else pos++;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_003AB2EC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = -999.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB2EC);
#endif

extern "C" M2C_UNK func_003C7EF0__003AB32C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003AB32C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003AB32C(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" s8 D_005E27E9__003AB350 __asm__("D_005E27E9");

extern "C" void func_003AB350(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) + fparg0);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) + fparg0);
    if (D_005E27E9__003AB350 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    return;
block_4:
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        goto block_6;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
block_6:
    return;
}

struct Unk003AB3A4_0;
struct Unk003AB3A4_0 {
    float f0;
};

extern "C" void func_003AB3A4(Unk003AB3A4_0* a4, float f12) {
    a4->f0 = f12;
}

struct Unk003AB3AC_0;
struct Unk003AB3AC_0 {
    char pad0[0x4];
    float f4;
};

extern "C" void func_003AB3AC(Unk003AB3AC_0* a4, float f12) {
    a4->f4 = f12;
}

struct Unk003AB3B4_0;
struct Unk003AB3B4_0 {
    char pad0[0x8];
    float f8;
};

extern "C" void func_003AB3B4(Unk003AB3B4_0* a4, float f12) {
    a4->f8 = f12;
}

struct Unk003AB3BC_0;
struct Unk003AB3BC_0 {
    char pad0[0xC];
    float fC;
};

extern "C" float func_003AB3BC(Unk003AB3BC_0* a4) {
    return a4->fC;
}

struct Unk003AB3C4_0;
struct Unk003AB3C4_0 {
    float f0;
};

extern "C" void func_003AB3C4(Unk003AB3C4_0* a4, float f12) {
    a4->f0 = f12;
}

extern "C" s32 func_003AB3CC(u32 *arg0, u32 *arg1) {
    return (u32) *arg0 < (u32) *arg1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003AB3DC(...);
extern "C" u32 D_0065A814__003AB3DC __asm__("D_0065A814");
extern "C" u32 D_0065A818__003AB3DC __asm__("D_0065A818");
extern "C" u32 D_0065A81C__003AB3DC __asm__("D_0065A81C");
extern "C" u32 D_0065A820__003AB3DC __asm__("D_0065A820");
extern "C" u32 D_0065A824__003AB3DC __asm__("D_0065A824");
extern "C" u32 D_0065A828__003AB3DC __asm__("D_0065A828");
extern "C" s32 func_0013A000__003AB3DC(s32, s32) __asm__("func_0013A000");
extern "C" s32 func_0013A1F8__003AB3DC(s32, s32) __asm__("func_0013A1F8");
extern "C" s32 func_003AF7A0__003AB3DC(s32) __asm__("func_003AF7A0");
extern "C" s32 func_003C7EA0__003AB3DC(s32) __asm__("func_003C7EA0");

extern "C" s32 func_003AB3DC(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  s32 uVar4;
  u32 *puVar5;
  
  puVar5 = (u32 *)param_1;
  puVar5[0xc] = 0;
  puVar5[0xd] = 0;
  puVar5[0xf] = 0;
  puVar5[0x10] = 0;
  puVar5[0x11] = 0;
  puVar5[0x13] = 0;
  func_0013A000__003AB3DC(puVar5 + 0xc,8);
  func_0013A1F8__003AB3DC(puVar5 + 0x10,0x100);
  puVar5[0x27] = 0;
  puVar5[0x29] = 0;
  puVar5[0x28] = 0;
  uVar4 = func_003C7EA0__003AB3DC(0x38);
  uVar3 = func_003AF7A0__003AB3DC(uVar4);
  uVar1 = D_0065A814__003AB3DC;
  *puVar5 = uVar3;
  uVar2 = D_0065A81C__003AB3DC;
  uVar3 = D_0065A818__003AB3DC;
  puVar5[9] = uVar1;
  puVar5[4] = uVar2;
  puVar5[0x18] = 0;
  puVar5[5] = D_0065A820__003AB3DC;
  puVar5[6] = D_0065A824__003AB3DC;
  puVar5[10] = D_0065A828__003AB3DC;
  puVar5[0x25] = 0;
  puVar5[0x26] = 0;
  puVar5[7] = 0;
  puVar5[8] = uVar1;
  puVar5[0xb] = uVar3;
  puVar5[0x19] = 0;
  puVar5[0x1a] = 0;
  puVar5[0x1b] = uVar3;
  puVar5[0x17] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB3DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 103/103 seeds, cover 0.89; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" void func_001395AC__003AB50C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003AF7C8__003AB50C(void *, s32) __asm__("func_003AF7C8");
extern "C" void func_003C7EF0__003AB50C(void *) __asm__("func_003C7EF0");
extern "C" void func_003FFBB0__003AB50C(void *, s32) __asm__("func_003FFBB0");
extern "C" s32 func_0051EF74__003AB50C(void *) __asm__("func_0051EF74");
extern "C" s32 func_0058B900__003AB50C(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003AB50C(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003AB50C(void *, void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003AB50C(void *) __asm__("func_0058F980");
extern "C" u8 D_005E292C__003AB50C[] __asm__("D_005E292C");
extern "C" u8 D_005E2930__003AB50C[] __asm__("D_005E2930");
extern "C" u8 D_0065A830__003AB50C[] __asm__("D_0065A830");

extern "C" void func_003AB50C(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;

    if (*(void **)(self + 0x94) != 0) {
        func_003FFBB0__003AB50C(*(void **)(self + 0x94), 3);
    }
    if (*(void **)(self + 0x0) != 0) {
        func_003AF7C8__003AB50C(*(void **)(self + 0x0), 3);
    }
    if (*(void **)D_005E292C__003AB50C != 0) {
        func_003C7EF0__003AB50C(*(void **)D_005E292C__003AB50C);
        *(s32 *)D_005E292C__003AB50C = 0;
    }
    if (*(void **)D_005E2930__003AB50C != 0) {
        func_003C7EF0__003AB50C(*(void **)D_005E2930__003AB50C);
        *(s32 *)D_005E2930__003AB50C = 0;
    }

    if (*(s32 *)(self + 0x5C) != 0) {
        s64 buf[4];
        s32 i;
        for (i = 3; i >= 0; i--) {
            buf[i] = 0;
        }
        *(u32 *)buf = 0;

        s8 *str = (s8 *)D_0065A830__003AB50C;
        while (*str != 0) {
            u32 hash = *(u32 *)buf;
            hash = (hash >> 27) | (hash << 5);
            if (func_0058B900__003AB50C(*str) != 0) {
                hash ^= func_0058B948__003AB50C(*str);
            } else {
                hash ^= *str;
            }
            *(u32 *)buf = hash;
            str++;
        }

        func_0058C688__003AB50C((u8 *)buf + 4, D_0065A830__003AB50C, 0x1B);
        func_0058F980__003AB50C((u8 *)buf + 4);
        func_0051EF74__003AB50C(buf);
        *(s32 *)(self + 0x5C) = 0;
    }

    *(s32 *)(self + 0x9C) = 0;
    *(s32 *)(self + 0xA4) = 0;
    *(s32 *)(self + 0xA0) = 0;

    *(s32 *)(self + 0x34) = *(s32 *)(self + 0x30);
    *(s32 *)(self + 0x44) = *(s32 *)(self + 0x40);

    u8 *second = *(u8 **)(self + 0x40);
    if (second != 0) {
        s32 diff = *(s32 *)(self + 0x4C) - (s32)second;
        s32 count = (s32)((u32)diff * 0xAAAAAAABu) >> 2;
        s32 size = count * 0xC;
        if ((u32)size >= 0x81) {
            func_003C7EF0__003AB50C(second);
        } else {
            func_001395AC__003AB50C(second, size);
        }
    }

    u8 *first = *(u8 **)(self + 0x30);
    if (first != 0) {
        s32 diff = *(s32 *)(self + 0x3C) - (s32)first;
        s32 count = (s32)((u32)diff * 0xCCCCCCCDu) >> 2;
        s32 size = count * 0x14;
        if ((u32)size >= 0x81) {
            func_003C7EF0__003AB50C(first);
        } else {
            func_001395AC__003AB50C(first, size);
        }
    }

    if (arg1 & 1) {
        func_003C7EF0__003AB50C(self);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB50C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003AA4C8", D_0065A830);

INCLUDE_RODATA("asm/nonmatchings/cod/003AA4C8", D_0065A840);

INCLUDE_RODATA("asm/nonmatchings/cod/003AA4C8", D_0065A850);
