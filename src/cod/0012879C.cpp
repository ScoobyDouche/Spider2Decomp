#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00129DD0__0012879C(void *) __asm__("func_00129DD0");
extern "C" s32 func_0012B59C__0012879C(s32, void *) __asm__("func_0012B59C");
extern "C" M2C_UNK func_003B2514__0012879C(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" s32 func_003C7EA0__0012879C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006259C8__0012879C __asm__("D_006259C8");

extern "C" void func_0012879C__def(void *arg0) __asm__("func_0012879C");
extern "C" void func_0012879C__def(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x48) = 0.6f;
    M2C_FIELD(arg0, f32 *, 0x64) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.6f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.75f;
    M2C_FIELD(arg0, f32 *, 0x54) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.7f;
    M2C_FIELD(arg0, f32 *, 0x5C) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 8.0f;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.4f;
    func_003B2514__0012879C(arg0, &D_006259C8__0012879C);
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 1;
    M2C_FIELD(arg0, s8 *, 0x1F) = 0x18;
    func_00129DD0__0012879C(arg0);
    M2C_FIELD(arg0, s32 *, 0x74) = func_0012B59C__0012879C(func_003C7EA0__0012879C(0x40), arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_0012879C);
#endif

extern "C" M2C_UNK func_0012B67C(s32, M2C_UNK);
extern "C" M2C_UNK func_0012B7D8(s32);

extern "C" void func_0012887C(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_4 != 0) {
        func_0012B7D8(temp_4);
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x74);
        if (temp_4_2 != 0) {
            func_0012B67C(temp_4_2, 3);
        }
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
}

extern "C" M2C_UNK func_0012879C();

extern "C" void func_001288C8(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg2;
    func_0012879C();
}

struct Unk001288E4_0;
struct Unk001288E4_0 {
    char pad0[0x3F];
    char f3F;
};

extern "C" void func_001288E4(Unk001288E4_0* a4) {
    a4->f3F = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_001288EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00129DD0 {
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
extern "C" u32 D_00626F68__00129DD0 __asm__("D_00626F68");
extern "C" void func_003B239C__00129DD0(void *) __asm__("func_003B239C");

extern "C" void func_00129DD0(int param_1) {
  u32 uVar1;
  
  func_003B239C__00129DD0((void *)param_1);
  *(u32 *)(param_1 + 0x70) = 0;
  *(u32 *)(param_1 + 0x20) = 0;
  uVar1 = D_00626F68__00129DD0;
  *(u32 *)(param_1 + 0x24) = 0;
  *(u32 *)(param_1 + 0x34) = uVar1;
  *(u32 *)(param_1 + 0x38) = 0xffffffff;
  *(u32 *)(param_1 + 0x28) = 0;
  *(u32 *)(param_1 + 0x2c) = 0;
  *(u32 *)(param_1 + 0x30) = uVar1;
  *(u8 *)(param_1 + 0x3c) = 0;
  *(u8 *)(param_1 + 0x3d) = 0;
  *(u8 *)(param_1 + 0x3e) = 0;
  *(u8 *)(param_1 + 0x3f) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_00129DD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef s32 code__00129E34(...);
extern "C" s32 func_003BABC0__00129E34(void *) __asm__("func_003BABC0");
extern "C" s32 func_003BC774__00129E34(void *) __asm__("func_003BC774");

extern "C" u32 func_00129E34(int param_1) {
  int *piVar1;
  int iVar2;
  bool bVar3;
  s32 lVar4;
  u32 uVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  if (*(char *)(param_1 + 0x3f) == '\0') {
    piVar1 = *(int **)(*(int *)(param_1 + 0x6c) + 4);
    iVar2 = *piVar1;
    (**(code__00129E34 **)(iVar2 + 0x24))((int)piVar1 + (int)*(short *)(iVar2 + 0x20));
    auStack_30[0] = *(u32 *)(param_1 + 0x2c);
    lVar4 = func_003BABC0__00129E34(auStack_30);
    if (lVar4 == 0) {
      bVar3 = false;
    }
    else {
      uVar5 = func_003BC774__00129E34(lVar4);
      bVar3 = uVar5 < 4;
    }
    if (!bVar3) {
      return 0;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_00129E34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.88 (structured inputs) */
extern "C" s32 func_00129E34__00129EB8(void *) __asm__("func_00129E34");
extern "C" s32 func_0012A4A8__00129EB8(void *, s32) __asm__("func_0012A4A8");
extern "C" s32 func_00399968__00129EB8(void *) __asm__("func_00399968");
extern "C" void * func_003BABC0__00129EB8(void *) __asm__("func_003BABC0");
extern "C" u32 func_003BC774__00129EB8(void *) __asm__("func_003BC774");
extern "C" s32 func_0058E6C8__00129EB8(void) __asm__("func_0058E6C8");
extern "C" u8 *D_005DECD8__00129EB8[] __asm__("D_005DECD8");
extern "C" u8 *D_005DECE8__00129EB8 __asm__("D_005DECE8");
extern "C" s32 D_005DECF0__00129EB8 __asm__("D_005DECF0");
extern "C" u8 D_005DF168__00129EB8[] __asm__("D_005DF168");
extern "C" f32 D_00626F6C__00129EB8 __asm__("D_00626F6C");
extern "C" f32 D_00626F70__00129EB8 __asm__("D_00626F70");
extern "C" f32 D_00626F74__00129EB8 __asm__("D_00626F74");

static inline u8 *call_00129EB8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_00129EB8(o, at) (*(u8 **)((o) + (at)))
#define W_00129EB8(o, at) (*(s32 *)((o) + (at)))
#define F_00129EB8(o, at) (*(f32 *)((o) + (at)))
#define CHANCE_00129EB8 ((f32)func_0058E6C8__00129EB8() * D_00626F6C__00129EB8)
/* names are compared eight letters at a time */
static inline s32 less_00129EB8(u64 *a, u64 *b) {
    s32 i;
    for (i = 0; i < 4; i++) if (a[i] != b[i]) return a[i] < b[i];
    return 0;
}
/* the sound of that name in a tree of them */
static inline s32 sound_00129EB8(u8 *bank, u8 *name) {
    u8 *top, *at, *best;
    if (bank == 0) return 0;
    best = P_00129EB8(P_00129EB8(bank, 0x10), 4);
    for (at = P_00129EB8(best, 4); at != 0;) {
        if (less_00129EB8((u64 *)(at + 0x10), (u64 *)name)) at = P_00129EB8(at, 0xC);
        else {
            best = at;
            at = P_00129EB8(at, 8);
        }
    }
    top = P_00129EB8(P_00129EB8(bank, 0x10), 4);
    if (best == top || less_00129EB8((u64 *)name, (u64 *)(best + 0x10))) best = top;
    if (best == P_00129EB8(P_00129EB8(bank, 0x10), 4)) return 0;
    return func_00399968__00129EB8(P_00129EB8(best, 0x30));
}
/* of one kind: the same first part, or any other part in both */
static inline s32 alike_00129EB8(u32 a, u32 b) {
    return ((a & 0xFF) == (b & 0xFF) && (a & 0xFF) != 0) || (a & 0xFF00 && b & 0xFF00) || (a & 0xFF0000 && b & 0xFF0000) || (a & 0xFF000000 && b & 0xFF000000);
}
/* the other is still speaking */
static inline s32 busy_00129EB8(u8 *line, u8 *says, s32 *id) {
    void *it;
    if (call_00129EB8(P_00129EB8(line, 4), 0x18) == 0) return 0;
    call_00129EB8(P_00129EB8(line, 4), 0x20);
    *id = W_00129EB8(says, 0x2C);
    it = func_003BABC0__00129EB8(id);
    return it != 0 && func_003BC774__00129EB8(it) <= 3;
}
/* whether this one may speak now, among all who do */
extern "C" s32 func_00129EB8(u8 *self) {
    s32 ids[4];                                              /* the last: whether to be heard only alone */
    s32 enough = 0, room = 1, was;
    u8 *line, *next, *says;

    ids[2] = 0;
    if (func_00129E34__00129EB8(self) != 0) return 0;
    if (CHANCE_00129EB8 < F_00129EB8(self, 0x44)) {
        if (W_00129EB8(self, 0x20) - 1U >= 3) goto quiet;
        ids[2] = 1;
    }
    if (D_005DECD8__00129EB8[2] == 0 && D_005DECF0__00129EB8 == 0) goto speak;
    next = call_00129EB8(P_00129EB8(self, 0x6C), 0xA0) != 0 ? D_005DECE8__00129EB8 : D_005DECD8__00129EB8[0];
    call_00129EB8(P_00129EB8(self, 0x6C), 0xA0);
    while (next != 0) {
        line = next;
        next = P_00129EB8(line, 0xC);
        says = P_00129EB8(line, 0x38);
        if (P_00129EB8(line, 4) != P_00129EB8(P_00129EB8(self, 0x6C), 4)) {
            if (ids[2]) {
                if (W_00129EB8(says, 0x20) - 1U <= 2) enough = 1;
            } else if (W_00129EB8(self, 0x20) == 4 && W_00129EB8(says, 0x24) - 1U <= 2) room = 0;
        }
        if ((enough || !room) && CHANCE_00129EB8 < D_00626F70__00129EB8) goto quiet;
        if (call_00129EB8(P_00129EB8(line, 4), 0x80) == 0) continue;
        if ((W_00129EB8(says, 0x20) == W_00129EB8(self, 0x20) || W_00129EB8(says, 0x20) == func_0012A4A8__00129EB8(self, W_00129EB8(self, 0x20))) && P_00129EB8(line, 4) != P_00129EB8(P_00129EB8(self, 0x6C), 4)
            && alike_00129EB8(W_00129EB8(line, 0x24), W_00129EB8(P_00129EB8(self, 0x6C), 0x24))) {
            if (*(s8 *)(says + 0x3E) != 0) {
                self[0x3C] = 0;
                return 0;
            }
            if (CHANCE_00129EB8 < F_00129EB8(self, 0x40)) {
                was = W_00129EB8(self, 0x20);
                if (was < 26 && was != 13 && was != 14 && W_00129EB8(says, 0x24) < 26 && W_00129EB8(says, 0x24) > 0) {
                    W_00129EB8(self, 0x20) = func_0012A4A8__00129EB8(self, was);
                    if (sound_00129EB8(P_00129EB8(call_00129EB8(P_00129EB8(P_00129EB8(self, 0x6C), 4), 0x20), 0x3C), D_005DF168__00129EB8 + W_00129EB8(self, 0x20) * 32) == 0) W_00129EB8(self, 0x20) = was;
                    says[0x3E] = 1;
                    W_00129EB8(self, 0x28) = W_00129EB8(P_00129EB8(line, 4), 0x38);
                    return 0;
                }
            }
            if (busy_00129EB8(line, says, &ids[0]) && F_00129EB8(self, 0x30) <= F_00129EB8(says, 0x30) && W_00129EB8(says, 0x20) == W_00129EB8(self, 0x20)) {
                self[0x3C] = 0;
                return 0;
            }
        }
        if (busy_00129EB8(line, says, &ids[1])) return 0;
    }
    if (enough || !room) goto quiet;
speak:
    F_00129EB8(self, 0x78) = D_00626F74__00129EB8;
    return 1;
quiet:
    self[0x3C] = 0;
    W_00129EB8(self, 0x20) = 0;
    W_00129EB8(self, 0x24) = 0;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_00129EB8);
#endif

/* m2c --context */
extern "C" s32 func_0012A4A8(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 1:
    case 2:
    case 3:
        return 0x1A;
    case 4:
        return 0x1B;
    case 5:
        return 0x1C;
    case 6:
        return 0x1D;
    case 7:
        return 0x1E;
    case 8:
        return 0x1F;
    case 9:
        return 0x20;
    case 10:
        return 0x21;
    case 13:
        return 0x23;
    case 14:
        return 0x22;
    default:
        return 0;
    }
}

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* ghidra */
typedef void code_0012A528(...);
extern "C" s64 D_005DF168__0012A528 __asm__("D_005DF168");
extern "C" void func_003B2514__0012A528(void *, s32) __asm__("func_003B2514");

extern "C" s64 func_0012A528(s32 param_1,void *param_2) {
  bool bVar1;
  bool bVar2;
  s64 lVar3;
  s64 *plVar4;
  s64 *plVar5;
  u32 uVar6;
  s64 *plVar7;
  s64 lVar8;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_40)[3] = *(s64 (*)[3])(_frame + 0x0);
  u8 &uStack_21 = *(u8 *)(_frame + 0x1F);
  
  lVar8 = 0;
  bVar2 = false;
  func_003B2514__0012A528(alStack_40,(s64)*(int *)param_2);
  uStack_21 = 0x18;
  plVar7 = &D_005DF168__0012A528;
  do {
    uVar6 = 0;
    plVar5 = alStack_40;
    plVar4 = plVar7;
    do {
      uVar6 = uVar6 + 1;
      if (*plVar4 != *plVar5) {
        bVar1 = false;
        goto LAB_0012a590;
      }
      plVar5 = plVar5 + 1;
      plVar4 = plVar4 + 1;
    } while (uVar6 < 4);
    bVar1 = true;
LAB_0012a590:
    if (bVar1) {
      bVar2 = true;
    }
    else {
      plVar7 = plVar7 + 4;
      lVar8 = (s64)((int)lVar8 + 1);
    }
    if ((0x25 < lVar8) || (bVar2)) {
      lVar3 = -1;
      if (bVar2) {
        lVar3 = lVar8;
      }
      return lVar3;
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_0012A528);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B23C4__0012A5DC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003B27F0__0012A5DC(s32, s32) __asm__("func_003B27F0");
extern "C" M2C_UNK D_005DF168__0012A5DC __asm__("D_005DF168");

extern "C" s32 func_0012A5DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_16;
    s32 var_2;
    void *temp_5;

    var_16 = 0;
    if ((u32) arg1 < 0x26U) {
        var_16 = 1;
        if (arg3 != 0) {
            func_003B27F0__0012A5DC(arg2, (s32) ((M2C_UNK *)((u8 *)&D_005DF168__0012A5DC + (arg1 << 5))));
            goto block_5;
        }
        temp_5 = (M2C_UNK *)((u8 *)&D_005DF168__0012A5DC + (arg1 << 5));
        var_2 = 1;
        if ((s32) (temp_5) != (s32) (arg2)) {
            func_003B23C4__0012A5DC((void *) arg2, temp_5);
            goto block_5;
        }
    } else {
block_5:
        var_2 = var_16;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_0012A5DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0012A650(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.2f;
    M2C_FIELD(arg0, s8 *, 0x3F) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0x3C) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012879C", func_0012A650);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0012879C", D_00626FC0);
