#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0055C6F8__ext(M2C_UNK, M2C_UNK) __asm__("func_0055C6F8");

/* m2c --context */
extern "C" s32 func_0055C33C__0055C6F8(s32, s32) __asm__("func_0055C33C");
extern "C" u8 D_00619518__0055C6F8 __asm__("D_00619518");
extern "C" M2C_UNK D_00619578__0055C6F8 __asm__("D_00619578");
extern "C" M2C_UNK D_0067CD18__0055C6F8 __asm__("D_0067CD18");
extern "C" u8 D_006A1441__0055C6F8 __asm__("D_006A1441");

extern "C" void func_0055C6F8(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_006A1441__0055C6F8 = D_00619518__0055C6F8;
        func_0055C33C__0055C6F8((s32) &D_00619578__0055C6F8, (s32) &D_0067CD18__0055C6F8);
    }
}

extern "C" M2C_UNK func_0055C6F8__ext(M2C_UNK, M2C_UNK) __asm__("func_0055C6F8");

extern "C" void func_0055C73C(void) {
    func_0055C6F8__ext(1, 0xFFFF);
}

struct Unk0055C75C_0;
struct Unk0055C75C_0 {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
};

extern "C" Unk0055C75C_0* func_0055C75C(Unk0055C75C_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    a4->fC = 0;
    a4->f10 = 0;
    a4->f14 = 0;
    a4->f18 = 0;
    a4->f1C = 0;
    a4->f20 = 0;
    a4->f24 = 0;
    a4->f28 = 0;
    return a4;
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* ghidra */
struct code__0055C790 {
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

extern "C" void func_0055C790__def(int *param_1,int param_2) __asm__("func_0055C790");
extern "C" void func_0055C790__def(int *param_1,int param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar3 = param_1[2];
  piVar2 = (int *)(param_2 + 4);
  if (0 < iVar3) {
    do {
      iVar3 = iVar3 + -1;
      iVar1 = piVar2[3];
      if (piVar2[3] < *param_1) {
        iVar1 = *param_1;
      }
      *param_1 = iVar1;
      iVar1 = *piVar2;
      piVar2 = piVar2 + 0xb;
      if (iVar1 < param_1[1]) {
        iVar1 = param_1[1];
      }
      param_1[1] = iVar1;
    } while (iVar3 != 0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055C790);
#endif

extern "C" M2C_UNK func_0055C790();

extern "C" void *func_0055C7E8(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    func_0055C790();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}

extern "C" M2C_UNK func_0056C220();

extern "C" void func_0055C820(void) {
    func_0056C220();
}

extern "C" M2C_UNK func_0056C2B0();

extern "C" void func_0055C83C(void) {
    func_0056C2B0();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D0E8);

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 0.96; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" void func_0055D944__0055C858(void *, f32) __asm__("func_0055D944");
extern "C" void func_0055D94C__0055C858(void *, f32) __asm__("func_0055D94C");
extern "C" void func_0055D954__0055C858(void *, s32, s32, f32) __asm__("func_0055D954");
extern "C" void func_0055D964__0055C858(void *, s32, s32, f32) __asm__("func_0055D964");
extern "C" void func_0055D974__0055C858(void *, s32, s32, f32) __asm__("func_0055D974");
extern "C" s32 *func_0055E9B4__0055C858(void *) __asm__("func_0055E9B4");
extern "C" u8 *D_0061980C__0055C858 __asm__("D_0061980C");
extern "C" f32 D_0067D0F4__0055C858 __asm__("D_0067D0F4");
extern "C" f32 D_0067D0F8__0055C858 __asm__("D_0067D0F8");
extern "C" f32 D_0067D0FC__0055C858 __asm__("D_0067D0FC");
extern "C" f32 D_0067D100__0055C858 __asm__("D_0067D100");
extern "C" f32 D_0067D104__0055C858 __asm__("D_0067D104");

struct Arena_0055C858 {
    u32 start, end, cur;
};
struct Pool_0055C858 {
    u32 items;
    u32 *slots;
    s32 *order;
    s32 cap, count;
};
static inline u32 take_0055C858(Arena_0055C858 *a, s32 size, s32 align) {
    u32 at = (a->cur + align - 1) & -align;
    if (a->end < at + size) return 0;
    a->cur = at + size;
    return at;
}
static inline void array_0055C858(Arena_0055C858 *a, s32 *v, s32 n, s32 size) {
    if (n <= 0) return;
    v[1] = n;
    v[0] = take_0055C858(a, n * size, 4);
    v[2] = 0;
}
/* the items, then a pointer to each, then the order they are handed out in */
static inline void pool_0055C858(Arena_0055C858 *a, Pool_0055C858 *p, s32 n, s32 size, s32 align) {
    s32 i;
    if (n <= 0) return;
    p->cap = n;
    p->items = take_0055C858(a, n * (size + 8), align);
    p->slots = (u32 *)(p->items + n * size);
    p->order = (s32 *)(p->slots + n);
    for (i = 0; i < p->cap; i++) {
        p->order[i] = i;
        p->slots[i] = p->items + i * size;
    }
    p->count = 0;
}
/* builds one physics world inside the next free block of its kind */
extern "C" s32 *func_0055C858(s32 kind) {
    Arena_0055C858 a;
    s32 *type = (s32 *)(*(u8 **)(D_0061980C__0055C858 + 0x16C) + kind * 0x48);
    s32 *want = type + 7, *w;
    s32 **list;

    a.start = 0;
    if (type[6] < type[5]) a.start = ((u32 *)type[3])[type[6]++];
    a.end = a.start + type[0];
    a.cur = a.start;
    w = (s32 *)take_0055C858(&a, 0x108, 4);
    if (w != 0) w = func_0055E9B4__0055C858(w);
    array_0055C858(&a, w + 0x44 / 4, want[1], 0x48);
    array_0055C858(&a, w + 0x50 / 4, want[2], 0x18);
    pool_0055C858(&a, (Pool_0055C858 *)(w + 0x68 / 4), want[3], 0x130, 16);
    pool_0055C858(&a, (Pool_0055C858 *)(w + 0x7C / 4), want[4], 0x130, 16);
    pool_0055C858(&a, (Pool_0055C858 *)(w + 0x90 / 4), want[5], 0x4C, 4);
    pool_0055C858(&a, (Pool_0055C858 *)(w + 0xA4 / 4), want[6], 0xE0, 4);
    pool_0055C858(&a, (Pool_0055C858 *)(w + 0xB8 / 4), want[7], 0x58, 4);
    pool_0055C858(&a, (Pool_0055C858 *)(w + 0xCC / 4), want[8], 0x180, 16);
    pool_0055C858(&a, (Pool_0055C858 *)(w + 0xE0 / 4), want[9], 0xC0, 4);
    pool_0055C858(&a, (Pool_0055C858 *)(w + 0xF4 / 4), want[10], 0x90, 16);
    list = (s32 **)(D_0061980C__0055C858 + 0x130);
    list[2] = (s32 *)((s32)list[2] + 1);
    if (list[1] != 0) *(s32 **)list[1] = w;
    else list[0] = w;
    list[1] = w;
    w[0x10] = kind;
    w[0] = 0;
    w[1] = 1000;
    w[2] = 0;
    w[3] = 0;
    w[4] = 0;
    func_0055D944__0055C858(w, D_0067D0F4__0055C858);
    func_0055D94C__0055C858(w, D_0067D0F8__0055C858);
    func_0055D954__0055C858(w, 20, 4, D_0067D0FC__0055C858);
    func_0055D964__0055C858(w, 8, 4, D_0067D100__0055C858);
    func_0055D974__0055C858(w, 8, 4, D_0067D104__0055C858);
    return w;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055C858);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 219/219 seeds, cover 0.95 */
/* m2c --context */
extern "C" void func_0055E6C8__0055D22C(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0055E6C8");
extern "C" void *D_0061980C__0055D22C __asm__("D_0061980C");

extern "C" void func_0055D22C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK *var_4;
    M2C_UNK *var_5;
    s32 *temp_3_3;
    s32 temp_10;
    s32 temp_11;
    s32 temp_17;
    s32 temp_2;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_8;
    s32 temp_9;
    s32 var_6;
    void *temp_3;
    void *temp_7;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x40);
    func_0055E6C8__0055D22C(arg0, 2, arg2, arg3, arg4, arg5, arg6, arg7);
    var_5 = NULL;
    var_4 = M2C_FIELD(D_0061980C__0055D22C, M2C_UNK **, 0x130);
    temp_3 = D_0061980C__0055D22C + 0x130;
    if (var_4 != NULL) {
loop_1:
        if (arg0 != var_4) {
            var_5 = var_4;
            var_4 = *var_4;
            if (var_4 != NULL) {
                goto loop_1;
            }
        } else {
            M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) - 1);
            if (var_5 != NULL) {
                *var_5 = M2C_FIELD(arg0, M2C_UNK **, 0);
            } else {
                M2C_FIELD(D_0061980C__0055D22C, M2C_UNK **, 0x130) = (M2C_UNK *) M2C_FIELD(arg0, M2C_UNK **, 0);
            }
            if (var_4 == M2C_FIELD(temp_3, M2C_UNK **, 4)) {
                M2C_FIELD(temp_3, M2C_UNK **, 4) = var_5;
            }
        }
    }
    temp_7 = M2C_FIELD(D_0061980C__0055D22C, s32 *, 0x16C) + (temp_17 * 0x48);
    temp_8 = M2C_FIELD(temp_7, s32 *, 0);
    temp_9 = M2C_FIELD(temp_7, s32 *, 8);
    temp_4 = M2C_FIELD(temp_7, s32 *, 0x18);
    temp_10 = ((s32) (arg0 - temp_9) / temp_8) * 4;
    temp_11 = *(s32 *)(temp_10 + M2C_FIELD(temp_7, s32 *, 0x10));
    if (temp_4 == 1) {
        var_6 = 0;
        if (M2C_FIELD(temp_7, s32 *, 0x14) > 0) {
            do {
                temp_5 = var_6 * 4;
                *(s32 *)(temp_5 + M2C_FIELD(temp_7, s32 *, 0x10)) = var_6;
                temp_3_2 = M2C_FIELD(temp_7, s32 *, 8) + (M2C_FIELD(temp_7, s32 *, 0) * var_6);
                var_6 += 1;
                *(s32 *)(temp_5 + M2C_FIELD(temp_7, s32 *, 0xC)) = temp_3_2;
            } while (var_6 < M2C_FIELD(temp_7, s32 *, 0x14));
        }
        M2C_FIELD(temp_7, s32 *, 0x18) = 0;
        return;
    }
    temp_6 = M2C_FIELD(temp_7, s32 *, 0xC);
    temp_2 = temp_4 - 1;
    M2C_FIELD(temp_7, s32 *, 0x18) = temp_2;
    temp_3_3 = (temp_11 * 4) + temp_6;
    temp_5_2 = *(s32 *)((temp_2 * 4) + temp_6);
    temp_6_2 = *temp_3_3;
    *temp_3_3 = temp_5_2;
    *(s32 *)((M2C_FIELD(temp_7, s32 *, 0x18) * 4) + M2C_FIELD(temp_7, s32 *, 0xC)) = temp_6_2;
    *(s32 *)(temp_10 + M2C_FIELD(temp_7, s32 *, 0x10)) = M2C_FIELD(temp_7, s32 *, 0x18);
    *(s32 *)((((s32) (temp_5_2 - temp_9) / temp_8) * 4) + M2C_FIELD(temp_7, s32 *, 0x10)) = temp_11;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D22C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: pointer stepped by a byte count scaled again (x4); fixed to bytes (stride lint) */
/* equivalent: eq 130/130 seeds, cover 0.88 */
/* m2c --context */
extern "C" s32 *func_0055D3D8(s32 arg0, s32 arg1) {
    s32 **var_3;
    s32 *temp_4;
    s32 temp_2;
    void *temp_4_2;

    temp_4_2 = arg0 + 0x68;
    var_3 = M2C_FIELD(temp_4_2, s32 ***, 4);
    temp_2 = (s32) ((u8 *)var_3 + (M2C_FIELD(temp_4_2, s32 *, 0x10) * 4));
    if ((s32) (temp_2) == (s32) (var_3)) {
        goto block_4;
    }
loop_1:
    temp_4 = *var_3;
    var_3 += 1;
    if (M2C_FIELD(temp_4, s32 *, 0xEC) != arg1) {
        goto block_3;
    }
    return temp_4;
block_3:
    if ((s32) (temp_2) != (s32) (var_3)) {
        goto loop_1;
    }
block_4:
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D3D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code_0055D41C(...);
extern "C" u32 D_0067D108__0055D41C __asm__("D_0067D108");
extern "C" u32 D_006A1448__0055D41C __asm__("D_006A1448");
extern "C" u32 D_006A144C__0055D41C __asm__("D_006A144C");
extern "C" u32 D_006A1450__0055D41C __asm__("D_006A1450");
extern "C" s32 func_00562718__0055D41C(void *) __asm__("func_00562718");

extern "C" s64 func_0055D41C(void *param_1,void *param_2) {
  void *pvVar1;
  u32 uVar2;
  u32 *puVar3;
  s64 lVar4;
  
  if (*(int *)((int)param_1 + 0x78) < *(int *)((int)param_1 + 0x74)) {
    pvVar1 = *(void **)(*(int *)((int)param_1 + 0x78) * 4 + *(int *)((int)param_1 + 0x6c));
    lVar4 = (s64)(int)pvVar1;
    *(int *)((int)param_1 + 0x78) = *(int *)((int)param_1 + 0x78) + 1;
    if (lVar4 != 0) {
      func_00562718__0055D41C(pvVar1);
    }
  }
  else {
    lVar4 = 0;
  }
  puVar3 = (u32 *)lVar4;
  puVar3[0x3b] = param_2;
  if (param_2 == (void *)0x0) {
    puVar3[1] = 0;
    puVar3[2] = 0;
    uVar2 = D_0067D108__0055D41C;
    puVar3[3] = 0;
    puVar3[0xf] = uVar2;
    *puVar3 = uVar2;
    puVar3[4] = 0;
    puVar3[5] = uVar2;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = uVar2;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
  }
  else {
    *puVar3 = *(u32 *)param_2;
    puVar3[1] = *(u32 *)((int)param_2 + 4);
    puVar3[2] = *(u32 *)((int)param_2 + 8);
    puVar3[3] = *(u32 *)((int)param_2 + 0xc);
    puVar3[4] = *(u32 *)((int)param_2 + 0x10);
    puVar3[5] = *(u32 *)((int)param_2 + 0x14);
    puVar3[6] = *(u32 *)((int)param_2 + 0x18);
    puVar3[7] = *(u32 *)((int)param_2 + 0x1c);
    puVar3[8] = *(u32 *)((int)param_2 + 0x20);
    puVar3[9] = *(u32 *)((int)param_2 + 0x24);
    puVar3[10] = *(u32 *)((int)param_2 + 0x28);
    puVar3[0xb] = *(u32 *)((int)param_2 + 0x2c);
    puVar3[0xc] = *(u32 *)((int)param_2 + 0x30);
    puVar3[0xd] = *(u32 *)((int)param_2 + 0x34);
    puVar3[0xe] = *(u32 *)((int)param_2 + 0x38);
    puVar3[0xf] = *(u32 *)((int)param_2 + 0x3c);
  }
  puVar3[0x29] = D_006A1448__0055D41C;
  puVar3[0x2a] = D_006A144C__0055D41C;
  puVar3[0x2b] = D_006A1450__0055D41C;
  puVar3[0x2c] = D_006A1448__0055D41C;
  puVar3[0x2d] = D_006A144C__0055D41C;
  puVar3[0x2e] = D_006A1450__0055D41C;
  puVar3[0x40] = 0;
  puVar3[0x3f] = puVar3[0x3f] | 1;
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D41C);
#endif

struct Unk0055D5D4_0;
struct Unk0055D5D4_0 {
    int f0;
};
extern "C" Unk0055D5D4_0 D_0061980C;

extern "C" int func_0055D5D4(void) {
    return (&D_0061980C)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00562718__0055D5E0(void *) __asm__("func_00562718");
extern "C" s32 func_0055D5E0(void *arg0) {
    s32 temp_3;
    void *temp_16;
    void *temp_4;

    temp_4 = arg0 + 0x7C;
    if (M2C_FIELD(temp_4, s32 *, 0x10) >= M2C_FIELD(temp_4, s32 *, 0xC)) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x8C);
    goto block_4;
block_2:
    return 0;
block_4:
    temp_16 = *(s32 *)((temp_3 * 4) + M2C_FIELD(temp_4, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (temp_3 + 1);
    if (temp_16 == NULL) {
        goto block_6;
    }
    func_00562718__0055D5E0(temp_16);
block_6:
    return (s32) temp_16;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D5E0);
#endif

struct E_55D6 { char pad[0x5C]; };
struct Pool_55D6 { E_55D6 *arr; s32 cap; s32 n; };
extern "C" char *D_0061980C__0055D648 __asm__("D_0061980C");
extern "C" E_55D6 *func_0055D648(s32 arg0) {
    Pool_55D6 *q = (Pool_55D6 *)(D_0061980C__0055D648 + 0x160);
    E_55D6 *e;
    s32 *p;
    s32 i;
    if (q->n >= q->cap) return 0;
    e = &q->arr[q->n++];
    if (e != 0) {
        p = (s32 *)((char *)e + 0x44);
        i = 1;
        do {
            *p = -1;
            i--;
            p += 3;
        } while (i != -1);
    }
    return e;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct E_0055D6BC { s32 id; s32 a; s32 b; };
struct I_0055D6BC { char pad[0x24]; E_0055D6BC e[3]; };
struct P_0055D6BC { s32 pad; I_0055D6BC **items; s32 pad2; s32 cap; s32 count; };
extern "C" I_0055D6BC *func_0055D6BC(char *self) {
    P_0055D6BC *p = (P_0055D6BC *)(self + 0x90);
    if (!(p->count < p->cap)) return 0;
    I_0055D6BC *it = p->items[p->count++];
    if (it) { E_0055D6BC *e = it->e; s32 i = 2; do { e->id = -1; i--; e++; } while (i != -1); }
    return it;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D6BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0055D72C(...);

extern "C" s64 func_0055D72C(void *param_1) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  
  if (*(int *)((int)param_1 + 0xc4) <= *(int *)((int)param_1 + 200)) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)((int)param_1 + 200) * 4 + *(int *)((int)param_1 + 0xbc));
  *(int *)((int)param_1 + 200) = *(int *)((int)param_1 + 200) + 1;
  if ((s64)iVar1 != 0) {
    puVar2 = (u32 *)(iVar1 + 0x40);
    iVar3 = 1;
    do {
      *puVar2 = 0xffffffff;
      iVar3 = iVar3 + -1;
      puVar2 = puVar2 + 3;
    } while (iVar3 != -1);
  }
  return (s64)iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D72C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0055D79C(...);

extern "C" int func_0055D79C(int param_1) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xd8) <= *(int *)(param_1 + 0xdc)) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xdc) * 4 + *(int *)(param_1 + 0xd0));
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  if (iVar1 != 0) {
    puVar2 = (u32 *)(iVar1 + 0x28);
    iVar3 = 0xb;
    do {
      *puVar2 = 0xffffffff;
      iVar3 = iVar3 + -1;
      puVar2 = puVar2 + 3;
    } while (iVar3 != -1);
    *(u32 *)(iVar1 + 0x164) = 0;
    *(int *)(iVar1 + 0x160) = iVar1 + 0x110;
  }
  return iVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D79C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 156/156 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0055D818(void *arg0, s32 arg1) {
    s32 *temp_4;
    s32 temp_10;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_5;
    s32 temp_6;
    s32 temp_9;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    void *temp_7;

    temp_7 = arg0 + 0xB8;
    temp_3 = M2C_FIELD(temp_7, s32 *, 0x10);
    temp_9 = ((s32) ((arg1 - M2C_FIELD(arg0, s32 *, 0xB8)) * 0xBA2E8BA3) >> 3) * 4;
    temp_10 = *(s32 *)(temp_9 + M2C_FIELD(temp_7, s32 *, 8));
    if (temp_3 == 1) {
        var_2 = 1;
        do {
            var_2 -= 1;
        } while (var_2 != 0);
        var_5 = 0;
        if (M2C_FIELD(temp_7, s32 *, 0xC) > 0) {
            var_6 = 0;
            do {
                temp_3_2 = var_5 * 4;
                *(s32 *)(temp_3_2 + M2C_FIELD(temp_7, s32 *, 8)) = var_5;
                var_5 += 1;
                *(s32 *)(temp_3_2 + M2C_FIELD(temp_7, s32 *, 4)) = M2C_FIELD(arg0, s32 *, 0xB8) + var_6;
                var_6 += 0x58;
            } while (var_5 < M2C_FIELD(temp_7, s32 *, 0xC));
        }
        M2C_FIELD(temp_7, s32 *, 0x10) = 0;
        return;
    }
    temp_2 = temp_3 - 1;
    M2C_FIELD(temp_7, s32 *, 0x10) = temp_2;
    temp_3_3 = M2C_FIELD(temp_7, s32 *, 4);
    temp_4 = (temp_10 * 4) + temp_3_3;
    temp_5 = *(s32 *)((temp_2 * 4) + temp_3_3);
    temp_6 = *temp_4;
    *temp_4 = temp_5;
    *(s32 *)((M2C_FIELD(temp_7, s32 *, 0x10) * 4) + M2C_FIELD(temp_7, s32 *, 4)) = temp_6;
    *(s32 *)(temp_9 + M2C_FIELD(temp_7, s32 *, 8)) = M2C_FIELD(temp_7, s32 *, 0x10);
    *(s32 *)((((s32) ((temp_5 - M2C_FIELD(arg0, s32 *, 0xB8)) * 0xBA2E8BA3) >> 3) * 4) + M2C_FIELD(temp_7, s32 *, 8)) = temp_10;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D818);
#endif

struct Unk0055D938_0;
struct Unk0055D938_0 {
    char pad0[0xC];
    int fC;
    int f10;
};

extern "C" void func_0055D938(Unk0055D938_0* a4, int a5, int a6) {
    a4->fC = a5;
    a4->f10 = a6;
}

struct Unk0055D944_0;
struct Unk0055D944_0 {
    char pad0[0x14];
    float f14;
};

extern "C" void func_0055D944(Unk0055D944_0* a4, float f12) {
    a4->f14 = f12;
}

struct Unk0055D94C_0;
struct Unk0055D94C_0 {
    char pad0[0x18];
    float f18;
};

extern "C" void func_0055D94C(Unk0055D94C_0* a4, float f12) {
    a4->f18 = f12;
}

struct Unk0055D954_0;
struct Unk0055D954_0 {
    char pad0[0x1C];
    int f1C;
    int f20;
    float f24;
};

extern "C" void func_0055D954(Unk0055D954_0* a4, int a5, int a6, float f12) {
    a4->f1C = a5;
    a4->f20 = a6;
    a4->f24 = f12;
}

struct Unk0055D964_0;
struct Unk0055D964_0 {
    char pad0[0x28];
    int f28;
    int f2C;
    float f30;
};

extern "C" void func_0055D964(Unk0055D964_0* a4, int a5, int a6, float f12) {
    a4->f28 = a5;
    a4->f2C = a6;
    a4->f30 = f12;
}

struct Unk0055D974_0;
struct Unk0055D974_0 {
    char pad0[0x34];
    int f34;
    int f38;
    float f3C;
};

extern "C" void func_0055D974(Unk0055D974_0* a4, int a5, int a6, float f12) {
    a4->f34 = a5;
    a4->f38 = a6;
    a4->f3C = f12;
}

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 0.80 */
/* m2c --context */
extern "C" void func_0055DC14__0055D984(void *, s32) __asm__("func_0055DC14");
extern "C" void func_0055D984(void *arg0, s32 arg1) {
    s32 *temp_4_2;
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 temp_9;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    void *temp_7;

    func_0055DC14__0055D984(arg0, arg1);
    temp_7 = arg0 + 0x7C;
    temp_4 = M2C_FIELD(temp_7, s32 *, 0x10);
    temp_16 = ((s32) ((arg1 - M2C_FIELD(arg0, s32 *, 0x7C)) * 0x286BCA1B) >> 4) * 4;
    temp_9 = *(s32 *)(temp_16 + M2C_FIELD(temp_7, s32 *, 8));
    if (temp_4 == 1) {
        var_2 = 1;
        do {
            var_2 -= 1;
        } while (var_2 != 0);
        var_5 = 0;
        if (M2C_FIELD(temp_7, s32 *, 0xC) > 0) {
            var_6 = 0;
            do {
                temp_3 = var_5 * 4;
                *(s32 *)(temp_3 + M2C_FIELD(temp_7, s32 *, 8)) = var_5;
                var_5 += 1;
                *(s32 *)(temp_3 + M2C_FIELD(temp_7, s32 *, 4)) = M2C_FIELD(arg0, s32 *, 0x7C) + var_6;
                var_6 += 0x130;
            } while (var_5 < M2C_FIELD(temp_7, s32 *, 0xC));
        }
        M2C_FIELD(temp_7, s32 *, 0x10) = 0;
        return;
    }
    temp_3_2 = M2C_FIELD(temp_7, s32 *, 4);
    temp_2 = temp_4 - 1;
    M2C_FIELD(temp_7, s32 *, 0x10) = temp_2;
    temp_4_2 = (temp_9 * 4) + temp_3_2;
    temp_6 = *temp_4_2;
    temp_5 = *(s32 *)((temp_2 * 4) + temp_3_2);
    *temp_4_2 = temp_5;
    *(s32 *)((M2C_FIELD(temp_7, s32 *, 0x10) * 4) + M2C_FIELD(temp_7, s32 *, 4)) = temp_6;
    *(s32 *)(temp_16 + M2C_FIELD(temp_7, s32 *, 8)) = M2C_FIELD(temp_7, s32 *, 0x10);
    *(s32 *)((((s32) ((temp_5 - M2C_FIELD(arg0, s32 *, 0x7C)) * 0x286BCA1B) >> 4) * 4) + M2C_FIELD(temp_7, s32 *, 8)) = temp_9;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055D984);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 164/164 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0055DC14__0055DACC(void *, s32) __asm__("func_0055DC14");
extern "C" void func_0055DACC(void *arg0, s32 arg1) {
    s32 *temp_4_2;
    s32 temp_16;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 temp_9;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    void *temp_7;

    func_0055DC14__0055DACC(arg0, arg1);
    temp_7 = arg0 + 0x68;
    temp_4 = M2C_FIELD(temp_7, s32 *, 0x10);
    temp_16 = ((s32) ((arg1 - M2C_FIELD(arg0, s32 *, 0x68)) * 0x286BCA1B) >> 4) * 4;
    temp_9 = *(s32 *)(temp_16 + M2C_FIELD(temp_7, s32 *, 8));
    if (temp_4 == 1) {
        var_2 = 1;
        do {
            var_2 -= 1;
        } while (var_2 != 0);
        var_5 = 0;
        if (M2C_FIELD(temp_7, s32 *, 0xC) > 0) {
            var_6 = 0;
            do {
                temp_3 = var_5 * 4;
                *(s32 *)(temp_3 + M2C_FIELD(temp_7, s32 *, 8)) = var_5;
                var_5 += 1;
                *(s32 *)(temp_3 + M2C_FIELD(temp_7, s32 *, 4)) = M2C_FIELD(arg0, s32 *, 0x68) + var_6;
                var_6 += 0x130;
            } while (var_5 < M2C_FIELD(temp_7, s32 *, 0xC));
        }
        M2C_FIELD(temp_7, s32 *, 0x10) = 0;
        return;
    }
    temp_3_2 = M2C_FIELD(temp_7, s32 *, 4);
    temp_2 = temp_4 - 1;
    M2C_FIELD(temp_7, s32 *, 0x10) = temp_2;
    temp_4_2 = (temp_9 * 4) + temp_3_2;
    temp_6 = *temp_4_2;
    temp_5 = *(s32 *)((temp_2 * 4) + temp_3_2);
    *temp_4_2 = temp_5;
    *(s32 *)((M2C_FIELD(temp_7, s32 *, 0x10) * 4) + M2C_FIELD(temp_7, s32 *, 4)) = temp_6;
    *(s32 *)(temp_16 + M2C_FIELD(temp_7, s32 *, 8)) = M2C_FIELD(temp_7, s32 *, 0x10);
    *(s32 *)((((s32) ((temp_5 - M2C_FIELD(arg0, s32 *, 0x68)) * 0x286BCA1B) >> 4) * 4) + M2C_FIELD(temp_7, s32 *, 8)) = temp_9;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055DACC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
struct Pool_0055DC14 {
    u8 *base;
    s32 **live;                                              /* the first `used` entries are in use */
    s32 *place;
    s32 size, used;
};
/* gives back every object of a pool that belongs to the owner */
static inline void drop_0055DC14(Pool_0055DC14 *p, s32 owner, s32 step) {
    s32 i = 0, j, id, slot, last;
    while (i < p->used) {
        s32 *o = p->live[i], *moved;
        if (!((o[1] != 0 && o[1] == owner) || (o[2] != 0 && o[2] == owner))) {
            i++;
            continue;
        }
        id = ((u8 *)o - p->base) / step;
        slot = p->place[id];
        if (p->used == 1) {
            for (j = 0; j < p->size; j++) {
                p->place[j] = j;
                p->live[j] = (s32 *)(p->base + j * step);
            }
            p->used = 0;
        } else {
            last = p->used - 1;
            p->used = last;
            o = p->live[slot];
            moved = p->live[last];
            p->live[slot] = moved;
            p->live[last] = o;
            p->place[id] = last;
            p->place[((u8 *)moved - p->base) / step] = slot;
        }
    }
}
extern "C" void func_0055DC14(u8 *self, s32 owner) {
    Pool_0055DC14 *p = (Pool_0055DC14 *)(self + 0x90);
    drop_0055DC14(p, owner, 0x4C);
    drop_0055DC14(p + 1, owner, 0xE0);
    drop_0055DC14(p + 2, owner, 0x58);
    drop_0055DC14(p + 3, owner, 0x180);
    drop_0055DC14(p + 4, owner, 0xC0);
    drop_0055DC14(p + 5, owner, 0x90);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055DC14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
typedef void code_0055E5F4(...);
extern "C" int D_0061980C__0055E5F4 __asm__("D_0061980C");
extern "C" void func_0055F654__0055E5F4(void *, f32) __asm__("func_0055F654");

extern "C" void func_0055E5F4(float param_1) {
  int *piVar1;
  
  piVar1 = *(int **)(D_0061980C__0055E5F4 + 0x130);
  if (piVar1 != (int *)0x0) {
    do {
      func_0055F654__0055E5F4(piVar1,param_1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055E5F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D114__0055E650 __asm__("D_0067D114");
extern "C" M2C_UNK D_006A1448__0055E650 __asm__("D_006A1448");
extern "C" M2C_UNK D_006A1458__0055E650 __asm__("D_006A1458");
extern "C" M2C_UNK D_006A1468__0055E650 __asm__("D_006A1468");
extern "C" M2C_UNK D_006A1478__0055E650 __asm__("D_006A1478");

extern "C" void func_0055E650__def(s32 arg0, s32 arg1) __asm__("func_0055E650");
extern "C" void func_0055E650__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1448__0055E650, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1458__0055E650, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1468__0055E650, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1478__0055E650, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1478__0055E650, f32 *, 8) = (f32) D_0067D114__0055E650;
        M2C_FIELD(&D_006A1468__0055E650, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1478__0055E650, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1448__0055E650, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1458__0055E650, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1468__0055E650, f32 *, 4) = (f32) D_0067D114__0055E650;
        M2C_FIELD(&D_006A1458__0055E650, f32 *, 0) = (f32) D_0067D114__0055E650;
        M2C_FIELD(&D_006A1448__0055E650, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055E650);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003C7EF0__0055E6C8(void *) __asm__("func_003C7EF0");

static inline void clearList(u8 *list) {
    s32 n = *(s32 *)(list + 0x10);
    s32 i;
    for (i = 0; i < n; i++) {
    }
    *(s32 *)(list + 0x10) = 0;
    *(s32 *)(list + 0x8) = 0;
    *(s32 *)(list + 0x0) = 0;
    *(s32 *)(list + 0xC) = 0;
    *(s32 *)(list + 0x4) = 0;
}

static inline void clearSmall(u8 *list) {
    s32 n = *(s32 *)(list + 0x8);
    s32 i;
    for (i = 0; i < n; i++) {
    }
    *(s32 *)(list + 0x8) = 0;
    *(s32 *)(list + 0x0) = 0;
    *(s32 *)(list + 0x4) = 0;
}

extern "C" void func_0055E6C8(void *self, s32 flags) {
    u8 *p = (u8 *)self;
    u8 *list;
    s32 count;
    s32 i;

    clearList(p + 0xF4);
    clearList(p + 0xE0);

    list = p + 0xCC;
    count = *(s32 *)(list + 0x10);
    for (i = 0; i < count; i++) {
        u8 *obj = (u8 *)((u32 *)*(u32 *)(list + 0x4))[i];
        s32 n = *(s32 *)(obj + 0x164);
        s32 j;
        for (j = 0; j < n; j++) {
        }
    }
    *(s32 *)(list + 0x10) = 0;
    *(s32 *)(list + 0x8) = 0;
    *(s32 *)(list + 0x0) = 0;
    *(s32 *)(list + 0xC) = 0;
    *(s32 *)(list + 0x4) = 0;

    clearList(p + 0xB8);
    clearList(p + 0xA4);
    clearList(p + 0x90);
    clearList(p + 0x7C);
    clearList(p + 0x68);
    clearSmall(p + 0x50);
    clearSmall(p + 0x44);

    if (flags & 1) {
        func_003C7EF0__0055E6C8(self);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055E6C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_0055E9B4(void *arg0) {
    void *temp_10;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    temp_3 = arg0 + 0x44;
    temp_2 = arg0 + 0x50;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    temp_2_2 = arg0 + 0x68;
    temp_3_2 = arg0 + 0x7C;
    temp_5 = arg0 + 0x90;
    M2C_FIELD(temp_2_2, s32 *, 0x10) = 0;
    temp_6 = arg0 + 0xA4;
    M2C_FIELD(temp_2_2, s32 *, 4) = 0;
    temp_7 = arg0 + 0xB8;
    M2C_FIELD(temp_2_2, s32 *, 8) = 0;
    temp_8 = arg0 + 0xCC;
    M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
    temp_9 = arg0 + 0xE0;
    temp_10 = arg0 + 0xF4;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_3_2, s32 *, 4) = 0;
    M2C_FIELD(temp_3_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3_2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(temp_5, s32 *, 0x10) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(temp_6, s32 *, 0x10) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    M2C_FIELD(temp_6, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(temp_7, s32 *, 0x10) = 0;
    M2C_FIELD(temp_7, s32 *, 4) = 0;
    M2C_FIELD(temp_7, s32 *, 8) = 0;
    M2C_FIELD(temp_7, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_8, s32 *, 0x10) = 0;
    M2C_FIELD(temp_8, s32 *, 4) = 0;
    M2C_FIELD(temp_8, s32 *, 8) = 0;
    M2C_FIELD(temp_8, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_9, s32 *, 4) = 0;
    M2C_FIELD(temp_9, s32 *, 8) = 0;
    M2C_FIELD(temp_9, s32 *, 0xC) = 0;
    M2C_FIELD(temp_9, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(temp_10, s32 *, 0x10) = 0;
    M2C_FIELD(temp_10, s32 *, 4) = 0;
    M2C_FIELD(temp_10, s32 *, 8) = 0;
    M2C_FIELD(temp_10, s32 *, 0xC) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055E9B4);
#endif

extern "C" M2C_UNK func_0055E650(M2C_UNK, M2C_UNK);

extern "C" void func_0055EAA0(void) {
    func_0055E650(1, 0xFFFF);
}

/* m2c --context */
extern "C" void func_0055EAC0(void *arg0, void *arg1) {
    void *var_6;

    var_6 = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x20) = arg1;
    M2C_FIELD(arg0, void **, 0x24) = (void *) M2C_FIELD(arg1, void **, 0x24);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg1, s32 *, 0x28));
    if (arg1 != NULL) {
        do {
            M2C_FIELD(M2C_FIELD(var_6, void **, 0x1C), void **, 0x104) = arg0;
            var_6 = M2C_FIELD(var_6, void **, 0x20);
        } while (var_6 != NULL);
    }
    M2C_FIELD(arg1, void **, 0x24) = NULL;
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0055EAC0__0055EB18(void *, void *) __asm__("func_0055EAC0");
extern "C" u8 *D_0061980C__0055EB18 __asm__("D_0061980C");

struct Island_0055EB18;
struct Body_0055EB18 {
    u8 pad0[0xFC];
    s32 flags, pad100;
    Island_0055EB18 *island;
    s32 joints, contacts;
    u8 pad110[0x20];
};
struct Pair_0055EB18 {                                       /* a contact or a joint */
    Pair_0055EB18 *next;
    Body_0055EB18 *a, *b;
    u8 padC[0x50];
};
struct Island_0055EB18 {
    Pair_0055EB18 *list[7];
    Body_0055EB18 *body;
    s32 pad20;
    Island_0055EB18 *last;
    s32 count;
    Island_0055EB18 *next;
};
struct List_0055EB18 {
    s32 pad0;
    void **at;
    s32 pad8[2], count;
};
static inline void clear_0055EB18(Body_0055EB18 *b) {
    b->island = 0;
    b->joints = 0;
    b->contacts = 0;
}
/* two bodies that touch share an island; the bigger one takes the other in */
static inline void join_0055EB18(Pair_0055EB18 *p) {
    Body_0055EB18 *a = p->a, *b = p->b;
    Island_0055EB18 *x, *y;
    if (a == 0 || b == 0 || (a->flags & 1) || (b->flags & 1)) return;
    x = a->island;
    y = b->island;
    if (x == y) return;
    if (x->count < y->count) func_0055EAC0__0055EB18(y, x);
    else func_0055EAC0__0055EB18(x, y);
}
static inline Island_0055EB18 *home_0055EB18(Pair_0055EB18 *p) {
    return p->a != 0 && !(p->a->flags & 1) ? p->a->island : p->b->island;
}
/* sorts the moving bodies into islands that can be solved apart from each other */
extern "C" void func_0055EB18(u8 *self, Island_0055EB18 **out) {
    List_0055EB18 *lists = (List_0055EB18 *)(self + 0x68), *l;
    u8 *w = D_0061980C__0055EB18;
    Body_0055EB18 *b, *bend;
    Pair_0055EB18 *p, *pend;
    Island_0055EB18 *is, *iend;
    void **q, **qend;
    s32 i;

    *(s32 *)(w + 0x150) = 0;
    b = *(Body_0055EB18 **)(w + 0x13C);
    bend = b + *(s32 *)(w + 0x144);
    clear_0055EB18((Body_0055EB18 *)w);
    for (; b != bend; b++) clear_0055EB18(b);
    q = lists[0].at;
    for (qend = q + lists[0].count; q != qend; q++) clear_0055EB18((Body_0055EB18 *)*q);
    q = lists[1].at;
    for (qend = q + lists[1].count; q != qend; q++) {
        b = (Body_0055EB18 *)*q;
        b->joints = 0;
        b->contacts = 0;
        is = 0;
        if (*(s32 *)(w + 0x150) < *(s32 *)(w + 0x14C)) {
            is = *(Island_0055EB18 **)(w + 0x148) + *(s32 *)(w + 0x150);
            *(s32 *)(w + 0x150) += 1;
        }
        is->body = b;
        b->island = is;
        is->count = 1;
        is->last = is;
        is->pad20 = 0;
    }
    p = *(Pair_0055EB18 **)(w + 0x160);
    for (pend = p + *(s32 *)(w + 0x168); p != pend; p++) {
        if (p->a != 0) p->a->contacts++;
        if (p->b != 0) p->b->contacts++;
        join_0055EB18(p);
    }
    for (i = 2; i < 8; i++) {
        l = &lists[i];
        q = l->at;
        for (qend = q + l->count; q != qend; q++) {
            p = (Pair_0055EB18 *)*q;
            if (p->a != 0) p->a->joints++;
            if (p->b != 0) p->b->joints++;
            if (i == 6 && (*(s32 *)((u8 *)p + 0x8C) & 1)) {
                if (p->a != 0) p->a->contacts++;
                if (p->b != 0) p->b->contacts++;
            }
            join_0055EB18(p);
        }
    }
    *out = 0;
    is = *(Island_0055EB18 **)(w + 0x148);
    for (iend = is + *(s32 *)(w + 0x150); is != iend; is++) {
        if (is->count <= 0) continue;
        is->next = *out;
        *out = is;
        for (i = 0; i < 7; i++) is->list[i] = 0;
    }
    p = *(Pair_0055EB18 **)(w + 0x160);
    for (pend = p + *(s32 *)(w + 0x168); p != pend; p++) {
        is = home_0055EB18(p);
        p->next = is->list[0];
        is->list[0] = p;
    }
    for (i = 2; i < 8; i++) {
        q = lists[i].at;
        for (qend = q + lists[i].count; q != qend; q++) {
            p = (Pair_0055EB18 *)*q;
            is = home_0055EB18(p);
            p->next = is->list[i - 1];
            is->list[i - 1] = p;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055EB18);
#endif

/* m2c --context */
extern "C" s32 D_0061980C__0055F5E0 __asm__("D_0061980C");

extern "C" void func_0055F5E0(s32 arg0) {
    s32 temp_3_2;
    s32 var_3;
    s32 var_4;
    void *temp_2;
    void *temp_3;

    temp_3 = D_0061980C__0055F5E0 + 0x13C;
    var_4 = M2C_FIELD(temp_3, s32 *, 8);
    if (var_4 > 0) {
        do {
            var_4 -= 1;
        } while (var_4 != 0);
    }
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    temp_2 = D_0061980C__0055F5E0 + 0x160;
    temp_3_2 = M2C_FIELD(temp_2, s32 *, 8);
    for (s32 sm2_i = 0; sm2_i < temp_3_2; sm2_i++) {
    }
    M2C_FIELD(temp_2, s32 *, 8) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D108);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D114);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0042C00C__0055F654(s32) __asm__("func_0042C00C");
extern "C" void func_0042C014__0055F654(s32) __asm__("func_0042C014");
extern "C" void func_00561648__0055F654(void) __asm__("func_00561648");
extern "C" void func_00561780__0055F654(f32) __asm__("func_00561780");
extern "C" void func_00561DE8__0055F654(void *, void *, void *, void *, f32) __asm__("func_00561DE8");
extern "C" f32 func_00584030__0055F654(f32) __asm__("func_00584030");
extern "C" f32 func_00584220__0055F654(f32) __asm__("func_00584220");
extern "C" void func_0056C720__0055F654(void *, void *, f32, f32) __asm__("func_0056C720");
extern "C" void func_0056C4F4__0055F654(void *, void *, void *) __asm__("func_0056C4F4");
extern "C" void func_0055FDC4__0055F654(void *, f32) __asm__("func_0055FDC4");
extern "C" f32 D_0067D124__0055F654 __asm__("D_0067D124");
extern "C" f32 D_0067D128__0055F654 __asm__("D_0067D128");
extern "C" f32 D_0067D12C__0055F654 __asm__("D_0067D12C");
extern "C" f32 D_006A1488__0055F654[] __asm__("D_006A1488");

extern "C" void func_0055F654(u8 *self, f32 dt) {
    struct {
        f32 v[4];
        f32 m[16];
        f32 axis[8];
    } f;
    f32 time = *(f32 *)(self + 0x18) * dt;
    f32 h, one;
    s32 n, i, j;
    u8 **it;
    u8 **end;

    n = (s32)EE_DIV(time, *(f32 *)(self + 0x14));
    if (n <= 0) n = 1;
    if (*(f32 *)(self + 0x14) < EE_DIV(time, (f32)n)) n++;
    h = EE_DIV(time, (f32)n);
    func_0042C00C__0055F654(2);
    func_00561648__0055F654();
    func_0042C014__0055F654(2);
    it = *(u8 ***)(self + 0x6C);
    end = it + *(s32 *)(self + 0x78);
    for (; it != end; it++) {
        u8 *e = *it;
        func_00561DE8__0055F654(e, *(void **)(e + 0xEC), e + 0xA4, e + 0xB0, time);
    }
    it = *(u8 ***)(self + 0x80);
    end = it + *(s32 *)(self + 0x8C);
    one = D_0067D124__0055F654;
    for (; it != end; it++) {
        u8 *e = *it;
        f32 *spin = (f32 *)(e + 0xB0);
        f32 *acc = (f32 *)(e + 0xD4);
        f32 *trq = (f32 *)(e + 0xE0);
        f32 top = *(f32 *)(e + 0xF8);
        f32 d2, inv;
        *(s32 *)(e + 0xFC) |= 0xC;
        d2 = spin[0] * spin[0] + spin[1] * spin[1] + spin[2] * spin[2];
        if (top * top < d2) {
            f32 k = EE_RSQRT(top, d2) - D_0067D124__0055F654;
            f32 x = k * spin[0];
            f32 y = k * spin[1];
            f32 z = k * spin[2];
            f.m[2] = z;
            f.m[0] = x;
            f.m[1] = y;
            if (*(s32 *)(e + 0xFC) & 0x10) {
                f32 s = EE_DIV(D_0067D124__0055F654, *(f32 *)(e + 0x80));
                f.v[2] = z * s;
                f.v[0] = x * s;
                f.v[1] = y * s;
            } else {
                f32 *r = (f32 *)e;
                f32 a = EE_DIV(x * r[0] + y * r[1] + z * r[2], r[0x20]);
                f32 b = EE_DIV(x * r[4] + y * r[5] + z * r[6], r[0x21]);
                f32 c = EE_DIV(x * r[8] + y * r[9] + z * r[10], r[0x22]);
                f.m[4] = a;
                f.m[5] = b;
                f.m[6] = c;
                f.m[12] = a * r[0];
                f.m[13] = a * r[1];
                f.m[14] = a * r[2];
                f.axis[0] = b * r[4];
                f.axis[1] = b * r[5];
                f.axis[2] = b * r[6];
                f.m[8] = f.m[12] + f.axis[0];
                f.m[9] = f.m[13] + f.axis[1];
                f.m[10] = f.m[14] + f.axis[2];
                f.axis[4] = c * r[8];
                f.axis[5] = c * r[9];
                f.axis[6] = c * r[10];
                f.v[2] = f.m[10] + f.axis[6];
                f.v[0] = f.m[8] + f.axis[4];
                f.v[1] = f.m[9] + f.axis[5];
            }
            trq[0] += f.v[0];
            trq[1] += f.v[1];
            trq[2] += f.v[2];
        }
        inv = EE_DIV(one, time);
        acc[0] *= inv;
        acc[1] *= inv;
        acc[2] *= inv;
        trq[0] *= inv;
        trq[1] *= inv;
        trq[2] *= inv;
        if (!(*(s32 *)(e + 0xFC) & 2)) {
            f32 g = EE_DIV(*(f32 *)(e + 0xF4) * D_0067D128__0055F654, *(f32 *)(e + 0xF0));
            f.v[2] = g * *(f32 *)(e + 0xA0);
            f.v[0] = g * *(f32 *)(e + 0x98);
            f.v[1] = g * *(f32 *)(e + 0x9C);
            acc[0] += f.v[0];
            acc[1] += f.v[1];
            acc[2] += f.v[2];
        }
    }
    for (i = 0; i < n; i++) {
        it = *(u8 ***)(self + 0x6C);
        end = it + *(s32 *)(self + 0x78);
        if (i == n - 1) {
            for (; it != end; it++) {
                f32 *to = *(f32 **)it;
                f32 *from = *(f32 **)((u8 *)to + 0xEC);
                for (j = 0; j < 16; j++) to[j] = from[j];
            }
        } else {
            for (; it != end; it++) {
                u8 *e = *it;
                f32 *pos = (f32 *)(e + 0x30);
                f32 *spin = (f32 *)(e + 0xB0);
                f32 len;
                f.v[0] = h * *(f32 *)(e + 0xA4);
                f.v[2] = h * *(f32 *)(e + 0xAC);
                f.v[1] = h * *(f32 *)(e + 0xA8);
                pos[0] += f.v[0];
                pos[1] += f.v[1];
                pos[2] += f.v[2];
                len = EE_SQRT(spin[0] * spin[0] + spin[1] * spin[1] + spin[2] * spin[2]);
                if (len < D_0067D12C__0055F654) {
                    for (j = 0; j < 16; j++) f.m[j] = 0.0f;
                    f.m[0] = D_0067D124__0055F654;
                    f.m[5] = D_0067D124__0055F654;
                    f.m[10] = D_0067D124__0055F654;
                    f.m[15] = D_0067D124__0055F654;
                } else {
                    f32 s = EE_DIV(D_0067D124__0055F654, len);
                    f32 angle = len * h;
                    f32 a;
                    f.axis[2] = s * spin[2];
                    f.axis[0] = s * spin[0];
                    f.axis[1] = s * spin[1];
                    a = func_00584030__0055F654(angle);
                    func_0056C720__0055F654(f.m, f.axis, a, func_00584220__0055F654(angle));
                }
                func_0056C4F4__0055F654(e, f.m, e);
            }
        }
        func_0055FDC4__0055F654(self, h);
    }
    it = *(u8 ***)(self + 0x80);
    end = it + *(s32 *)(self + 0x8C);
    for (; it != end; it++) {
        u8 *e = *it;
        *(s32 *)(e + 0xFC) &= ~0xC;
        for (j = 0; j < 3; j++) {
            *(f32 *)(e + 0xD4 + j * 4) = D_006A1488__0055F654[j];
            *(f32 *)(e + 0xE0 + j * 4) = D_006A1488__0055F654[j];
        }
    }
    func_0042C00C__0055F654(2);
    func_00561780__0055F654(time);
    func_0042C014__0055F654(2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055F654);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0055FDC4);

#ifdef NON_MATCHING
/* equivalent: eq 612/612 seeds, cover 0.99; arm 24/24 states, cover 0.55 (drafted by LLM) */
struct Key_00560EE4 {
    u32 hi;
    u32 lo;
};

struct Node_00560EE4 {
    Node_00560EE4 *left;
    Node_00560EE4 *right;
    s32 balance;
    Key_00560EE4 key;
    s32 unk14;
};

struct Tree_00560EE4 {
    Node_00560EE4 *nodes;
    s32 capacity;
    s32 count;
    s32 unkC;
    Key_00560EE4 *key;
    Node_00560EE4 *result;
};

extern "C" s32 func_00560EE4(Tree_00560EE4 *tree, Node_00560EE4 **root);

extern "C" s32 func_00560EE4(Tree_00560EE4 *tree, Node_00560EE4 **root) {
    if (*root != 0) {
        Node_00560EE4 *node = *root;
        Key_00560EE4 *key = tree->key;
        s32 cmp;

        if (key->hi == node->key.hi) {
            cmp = key->lo < node->key.lo;
        } else {
            cmp = key->hi < node->key.hi;
        }

        if (cmp) {
            if (func_00560EE4(tree, &(*root)->left) == 0) {
                return 0;
            }
            (*root)->balance = (*root)->balance - 1;

            Node_00560EE4 *n = *root;
            if (n->balance < -1) {
                if (n->left->balance == 1) {
                    Node_00560EE4 *l = n->left;
                    Node_00560EE4 *lr = l->right;
                    l->right = lr->left;
                    Node_00560EE4 *l2 = n->left;
                    s32 d = lr->balance;
                    lr->left = l2;
                    s32 m = d > 0 ? d : 0;
                    n->left->balance = n->left->balance - 1 - m;
                    s32 e = -n->left->balance;
                    if (e <= 0) {
                        e = 0;
                    }
                    lr->balance = lr->balance - 1 - e;
                    n->left = lr;
                }

                Node_00560EE4 *top = (*root)->left;
                (*root)->left = top->right;
                Node_00560EE4 *old = *root;
                s32 d = -top->balance;
                top->right = old;
                if (d <= 0) {
                    d = 0;
                }
                (*root)->balance = (*root)->balance + 1 + d;
                s32 e = (*root)->balance;
                if (e <= 0) {
                    e = 0;
                }
                top->balance = top->balance + 1 + e;
                *root = top;
            }
        } else {
            if (key->hi == node->key.hi) {
                cmp = node->key.lo < key->lo;
            } else {
                cmp = node->key.hi < key->hi;
            }

            if (!cmp) {
                tree->result = node;
                return 0;
            }

            if (func_00560EE4(tree, &(*root)->right) == 0) {
                return 0;
            }
            (*root)->balance = (*root)->balance + 1;

            Node_00560EE4 *n = *root;
            if (n->balance >= 2) {
                if (n->right->balance == -1) {
                    Node_00560EE4 *r = n->right;
                    Node_00560EE4 *rl = r->left;
                    r->left = rl->right;
                    Node_00560EE4 *r2 = n->right;
                    s32 d = rl->balance;
                    rl->right = r2;
                    d = -d;
                    if (d <= 0) {
                        d = 0;
                    }
                    n->right->balance = n->right->balance + 1 + d;
                    s32 e = n->right->balance;
                    if (e <= 0) {
                        e = 0;
                    }
                    rl->balance = rl->balance + 1 + e;
                    n->right = rl;
                }

                Node_00560EE4 *top = (*root)->right;
                (*root)->right = top->left;
                Node_00560EE4 *old = *root;
                s32 d = top->balance;
                top->left = old;
                if (d <= 0) {
                    d = 0;
                }
                (*root)->balance = (*root)->balance - 1 - d;
                s32 e = -(*root)->balance;
                if (e <= 0) {
                    e = 0;
                }
                top->balance = top->balance - 1 - e;
                *root = top;
            }
        }
        return (*root)->balance;
    } else {
        s32 count = tree->count;
        Key_00560EE4 *key = tree->key;
        Node_00560EE4 *node;

        if (count < tree->capacity) {
            node = tree->nodes;
            tree->count = count + 1;
            node += count;
        } else {
            node = 0;
        }

        node->left = 0;
        node->right = 0;
        node->balance = 0;
        node->key = *key;
        node->unk14 = 0;
        *root = node;
        tree->result = node;
        return 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00560EE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D13C__005611F4 __asm__("D_0067D13C");
extern "C" M2C_UNK D_006A1488__005611F4 __asm__("D_006A1488");
extern "C" M2C_UNK D_006A1498__005611F4 __asm__("D_006A1498");
extern "C" M2C_UNK D_006A14A8__005611F4 __asm__("D_006A14A8");
extern "C" M2C_UNK D_006A14B8__005611F4 __asm__("D_006A14B8");

extern "C" void func_005611F4__def(s32 arg0, s32 arg1) __asm__("func_005611F4");
extern "C" void func_005611F4__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1488__005611F4, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1498__005611F4, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A14A8__005611F4, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A14B8__005611F4, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A14B8__005611F4, f32 *, 8) = (f32) D_0067D13C__005611F4;
        M2C_FIELD(&D_006A14A8__005611F4, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A14B8__005611F4, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1488__005611F4, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1498__005611F4, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A14A8__005611F4, f32 *, 4) = (f32) D_0067D13C__005611F4;
        M2C_FIELD(&D_006A1498__005611F4, f32 *, 0) = (f32) D_0067D13C__005611F4;
        M2C_FIELD(&D_006A1488__005611F4, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005611F4);
#endif

extern "C" M2C_UNK func_005611F4(M2C_UNK, M2C_UNK);

extern "C" void func_0056126C(void) {
    func_005611F4(1, 0xFFFF);
}

/* m2c --context */
extern "C" void func_005613AC__0056128C(void *, void *) __asm__("func_005613AC");
extern "C" s32 * func_0056489C__0056128C(void *, void *) __asm__("func_0056489C");
extern "C" M2C_UNK D_006A14C8__0056128C __asm__("D_006A14C8");

extern "C" void func_0056128C(void *arg0, void *arg1) {
    s64 sp[2];
    void *temp_10;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x128);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x12C);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    func_0056489C__0056128C(sp, arg1);
    temp_6 = arg0 + 0xC;
    temp_7 = arg0 + 0x18;
    temp_8 = arg0 + 0x24;
    temp_9 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    temp_10 = arg0 + 0x3C;
    M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_006A14C8__0056128C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_005613AC__0056128C(arg0, arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D13C);

#ifdef NON_MATCHING
/* equivalent: eq 417/417 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" f32 func_005648E4__005613AC(void *) __asm__("func_005648E4");
extern "C" void func_005648C0__005613AC(void *, void *) __asm__("func_005648C0");
extern "C" u8 D_0067D14C__005613AC[] __asm__("D_0067D14C");

union U_005613AC {
    s32 i[3];
    f32 f[3];
};

struct Frame_005613AC {
    f32 v[3];
    s32 pad0;
    U_005613AC a;
    s32 pad1;
    U_005613AC b;
};

extern "C" void func_005613AC(void *arg0, void *arg1)
{
    u8 *obj = (u8 *)arg0;
    u8 *p = (u8 *)arg1;
    Frame_005613AC fr;
    f32 s;
    f32 x;
    f32 y;
    f32 z;
    f32 k;

    s = func_005648E4__005613AC(p);
    fr.a.i[0] = *(s32 *)(p + 0xC);
    fr.a.i[1] = *(s32 *)(p + 0x10);
    fr.a.i[2] = *(s32 *)(p + 0x14);
    x = s * fr.a.f[0];
    y = s * fr.a.f[1];
    z = s * fr.a.f[2];
    fr.v[0] = x;
    fr.v[1] = y;
    fr.v[2] = z;
    *(f32 *)(obj + 0xC) = *(f32 *)(obj + 0xC) + x;
    *(f32 *)(obj + 0x10) = *(f32 *)(obj + 0x10) + y;
    *(f32 *)(obj + 0x14) = *(f32 *)(obj + 0x14) + fr.v[2];

    s = func_005648E4__005613AC(p);
    *(f32 *)(obj + 0x54) = *(f32 *)(obj + 0x54) + s;

    k = *(f32 *)(*(u8 **)(p + 4) + 0xF0);
    k = k * func_005648E4__005613AC(p);
    fr.b.i[0] = *(s32 *)(p + 0xC);
    fr.b.i[1] = *(s32 *)(p + 0x10);
    fr.b.i[2] = *(s32 *)(p + 0x14);
    y = k * fr.b.f[1];
    x = k * fr.b.f[0];
    z = k * fr.b.f[2];
    fr.v[1] = y;
    fr.v[0] = x;
    fr.v[2] = z;
    *(f32 *)(obj + 0x18) = *(f32 *)(obj + 0x18) + x;
    *(f32 *)(obj + 0x1C) = *(f32 *)(obj + 0x1C) + y;
    *(f32 *)(obj + 0x20) = *(f32 *)(obj + 0x20) + fr.v[2];

    k = *(f32 *)(*(u8 **)(p + 4) + 0xF0);
    k = k * func_005648E4__005613AC(p);
    *(f32 *)(obj + 0x58) = *(f32 *)(obj + 0x58) + k;

    fr.a.i[0] = *(s32 *)(p + 0xC);
    fr.a.i[1] = *(s32 *)(p + 0x10);
    fr.a.i[2] = *(s32 *)(p + 0x14);
    s = *(f32 *)(p + 0x40);
    x = s * fr.a.f[0];
    y = s * fr.a.f[1];
    z = s * fr.a.f[2];
    fr.v[0] = x;
    fr.v[1] = y;
    fr.v[2] = z;
    *(f32 *)(obj + 0x24) = *(f32 *)(obj + 0x24) + x;
    *(f32 *)(obj + 0x28) = *(f32 *)(obj + 0x28) + y;
    *(f32 *)(obj + 0x2C) = *(f32 *)(obj + 0x2C) + fr.v[2];

    {
        f32 a = *(f32 *)(p + 0x40);
        f32 b = *(f32 *)(obj + 0x5C);
        f32 c = *(f32 *)(obj + 0x64);
        f32 limit = *(f32 *)(obj + 0x60);
        f32 d;
        f32 m;

        *(f32 *)(obj + 0x5C) = b + a;
        d = *(f32 *)(p + 0x40);
        m = *(f32 *)(*(u8 **)(p + 4) + 0xF0);
        *(f32 *)(obj + 0x64) = c + EE_DIV(d * d * *(f32 *)D_0067D14C__005613AC, m);

        if (limit < *(f32 *)(p + 0x40)) {
            func_005648C0__005613AC(fr.v, p);
            *(f32 *)(obj + 0x30) = fr.v[0];
            *(f32 *)(obj + 0x34) = fr.v[1];
            *(f32 *)(obj + 0x38) = fr.v[2];
            fr.a.i[0] = *(s32 *)(p + 0xC);
            fr.a.i[1] = *(s32 *)(p + 0x10);
            fr.a.i[2] = *(s32 *)(p + 0x14);
            x = -fr.a.f[0];
            y = -fr.a.f[1];
            z = -fr.a.f[2];
            *(f32 *)(obj + 0x3C) = x;
            fr.v[0] = x;
            fr.v[2] = z;
            fr.v[1] = y;
            *(f32 *)(obj + 0x40) = y;
            *(f32 *)(obj + 0x44) = fr.v[2];
            *(f32 *)(obj + 0x60) = *(f32 *)(p + 0x40);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005613AC);
#endif

extern "C" char D_0061980C__00561648 __asm__("D_0061980C");
extern "C" void func_00561648() {
    char *temp_3 = *(char **)&D_0061980C__00561648 + 0x154;
    s32 n = M2C_FIELD(temp_3, s32 *, 8);
    for (s32 i = 0; i < n; i++) {
    }
    M2C_FIELD(temp_3, s32 *, 8) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 0.81 */
extern "C" void func_0056128C__00561684(void *, void *, void *, void *, s32, void **) __asm__("func_0056128C");
extern "C" void func_005613AC__00561684(void *, void *, void *, void *, s32, void **) __asm__("func_005613AC");
extern "C" void *D_0061980C__00561684 __asm__("D_0061980C");

extern "C" void func_00561684(void *arg0, s32, s32, s32, s32 arg4) {
    s32 temp_2;
    s32 temp_3_2;
    s32 var_8;
    void *temp_2_2;
    void *temp_3;
    void *var_4;
    void *var_6;

    var_8 = arg4;
    temp_3 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_3, s32 *, 0x128) == 0) {
        goto block_17;
    }
    if (M2C_FIELD(temp_3, s32 *, 0x12C) == 0) {
        goto block_17;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xFC) & 1)) {
        goto block_17;
    }
    var_6 = M2C_FIELD(D_0061980C__00561684, void **, 0x154);
    temp_2 = (M2C_FIELD(D_0061980C__00561684, s32 *, 0x15C) * 0x68) + var_6;
    if ((s32) (temp_2) == (s32) (var_6)) {
        goto block_8;
    }
    var_8 = M2C_FIELD(arg0, s32 *, 0x38);
loop_5:
    if (M2C_FIELD(var_6, s32 *, 0x50) != var_8) {
        goto block_7;
    }
    if (M2C_FIELD(var_6, s32 *, 0x48) == M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x128)) {
        goto block_12;
    }
block_7:
    var_6 += 0x68;
    if ((s32) (temp_2) != (s32) (var_6)) {
        goto loop_5;
    }
block_8:
    temp_2_2 = D_0061980C__00561684 + 0x154;
    if (M2C_FIELD(temp_2_2, s32 *, 8) >= M2C_FIELD(temp_2_2, s32 *, 4)) {
        goto block_10;
    }
    temp_3_2 = M2C_FIELD(D_0061980C__00561684, s32 *, 0x15C);
    goto block_13;
block_10:
    var_4 = NULL;
    goto block_15;
block_12:
    func_005613AC__00561684(var_6, arg0, var_6, arg0, var_8, &D_0061980C__00561684);
    goto block_16;
block_13:
    var_4 = M2C_FIELD(D_0061980C__00561684, void **, 0x154) + (temp_3_2 * 0x68);
    M2C_FIELD(D_0061980C__00561684, s32 *, 0x15C) = (s32) (temp_3_2 + 1);
    if (var_4 == NULL) {
        goto block_15;
    }
    M2C_FIELD(var_4, s32 *, 0x48) = 0;
    M2C_FIELD(var_4, s32 *, 0x4C) = 0;
block_15:
    func_0056128C__00561684(var_4, arg0, var_6, arg0, var_8, &D_0061980C__00561684);
block_16:
block_17:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00561684);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_0061980C__00561780 __asm__("D_0061980C");

extern "C" void func_00561780(f32 fparg0) {
    M2C_UNK (*temp_2)(void *, f32);
    s32 temp_17;
    void *temp_4;
    void *var_16;

    var_16 = M2C_FIELD(D_0061980C__00561780, void **, 0x154);
    temp_17 = (M2C_FIELD(D_0061980C__00561780, s32 *, 0x15C) * 0x68) + var_16;
    if ((s32) (temp_17) != (s32) (var_16)) {
        do {
            temp_2 = M2C_FIELD(var_16, M2C_UNK (**)(void *, f32), 0x4C);
            temp_4 = var_16;
            var_16 += 0x68;
            temp_2(temp_4, fparg0);
        } while ((s32) (temp_17) != (s32) (var_16));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00561780);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_006A14C8__005617EC __asm__("D_006A14C8");
extern "C" M2C_UNK D_006A14D8__005617EC __asm__("D_006A14D8");
extern "C" M2C_UNK D_006A14E8__005617EC __asm__("D_006A14E8");
extern "C" M2C_UNK D_006A14F8__005617EC __asm__("D_006A14F8");

extern "C" void func_005617EC__def(s32 arg0, s32 arg1) __asm__("func_005617EC");
extern "C" void func_005617EC__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A14D8__005617EC, f32 *, 0) = 1.0f;
        M2C_FIELD(&D_006A14C8__005617EC, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A14D8__005617EC, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A14E8__005617EC, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A14F8__005617EC, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A14F8__005617EC, f32 *, 8) = 1.0f;
        M2C_FIELD(&D_006A14E8__005617EC, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A14F8__005617EC, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A14C8__005617EC, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A14D8__005617EC, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A14E8__005617EC, f32 *, 4) = 1.0f;
        M2C_FIELD(&D_006A14C8__005617EC, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005617EC);
#endif

extern "C" M2C_UNK func_005617EC(M2C_UNK, M2C_UNK);

extern "C" void func_00561864(void) {
    func_005617EC(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00561884(void **arg0, s32 arg1, void *arg2, void *arg3, f32 *arg4) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    s32 var_5;
    void **var_4;
    void *temp_2;
    void *temp_3;
    void *temp_9;

    var_4 = arg0;
    var_5 = arg1;
    sp0 = 0.0f;
    M2C_FIELD(arg2, f32 *, 4) = sp0;
    M2C_FIELD(arg2, f32 *, 8) = sp0;
    M2C_FIELD(arg2, f32 *, 0) = sp0;
    M2C_FIELD(arg3, f32 *, 0) = sp0;
    M2C_FIELD(arg3, f32 *, 4) = sp0;
    M2C_FIELD(arg3, f32 *, 8) = sp0;
    sp4 = sp0;
    *arg4 = sp0;
    sp8 = sp0;
    if (var_5 > 0) {
        do {
            temp_9 = *var_4;
            temp_2 = temp_9 + 0x30;
            if (temp_9 != NULL) {
                temp_3 = temp_9 + 0xA4;
                temp_f6 = EE_DIV(1.0f, M2C_FIELD(temp_9, f32 *, 0xF0));
                temp_f0 = EE_CLAMP(temp_f6 * M2C_FIELD(temp_9, f32 *, 0x30));
                temp_f1 = EE_CLAMP(temp_f6 * M2C_FIELD(temp_2, f32 *, 4));
                temp_f5 = EE_CLAMP(temp_f6 * M2C_FIELD(temp_2, f32 *, 8));
                sp0 = temp_f0;
                sp4 = temp_f1;
                sp8 = temp_f5;
                M2C_FIELD(arg2, f32 *, 0) = EE_CLAMP((f32) (M2C_FIELD(arg2, f32 *, 0) + temp_f0));
                M2C_FIELD(arg2, f32 *, 4) = EE_CLAMP((f32) (M2C_FIELD(arg2, f32 *, 4) + temp_f1));
                M2C_FIELD(arg2, f32 *, 8) = EE_CLAMP((f32) (M2C_FIELD(arg2, f32 *, 8) + temp_f5));
                temp_f0_2 = EE_CLAMP(temp_f6 * M2C_FIELD(temp_9, f32 *, 0xA4));
                temp_f2 = EE_CLAMP(temp_f6 * M2C_FIELD(temp_3, f32 *, 8));
                temp_f3 = EE_CLAMP(temp_f6 * M2C_FIELD(temp_3, f32 *, 4));
                sp0 = temp_f0_2;
                sp8 = temp_f2;
                sp4 = temp_f3;
                M2C_FIELD(arg3, f32 *, 0) = EE_CLAMP((f32) (M2C_FIELD(arg3, f32 *, 0) + temp_f0_2));
                M2C_FIELD(arg3, f32 *, 8) = EE_CLAMP((f32) (M2C_FIELD(arg3, f32 *, 8) + temp_f2));
                M2C_FIELD(arg3, f32 *, 4) = EE_CLAMP((f32) (M2C_FIELD(arg3, f32 *, 4) + temp_f3));
                *arg4 = EE_CLAMP(*arg4 + (temp_f6));
            }
            var_5 -= 1;
            var_4 += 1;
        } while (var_5 != 0);
    }
    temp_f1_2 = EE_DIV(1.0f, *arg4);
    M2C_FIELD(arg2, f32 *, 0) = EE_CLAMP((f32) (M2C_FIELD(arg2, f32 *, 0) * temp_f1_2));
    M2C_FIELD(arg2, f32 *, 8) = EE_CLAMP((f32) (M2C_FIELD(arg2, f32 *, 8) * temp_f1_2));
    M2C_FIELD(arg2, f32 *, 4) = EE_CLAMP((f32) (M2C_FIELD(arg2, f32 *, 4) * temp_f1_2));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00561884);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 253/253 seeds, cover 1.00; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" void func_00561884__005619D8(void *, s32, void *, void *, void *) __asm__("func_00561884");
extern "C" void func_005629A4__005619D8(void *, void *, s32) __asm__("func_005629A4");
extern "C" f32 D_0067D158__005619D8 __asm__("D_0067D158");
extern "C" f32 D_0067D15C__005619D8 __asm__("D_0067D15C");
extern "C" f32 D_0067D160__005619D8 __asm__("D_0067D160");
extern "C" f32 D_0067D164__005619D8 __asm__("D_0067D164");
extern "C" f32 D_0067D168__005619D8 __asm__("D_0067D168");

extern "C" void func_005619D8(void *arg0, s32 count, void *arg2, void *arg3)
{
    f32 frame[44];
    u8 *objects = (u8 *)arg0;
    u8 *target = (u8 *)arg2;
    u8 *result = (u8 *)arg3;
    u8 *obj;
    f32 dx, dy, dz;
    f32 xx, yy, zz;
    f32 one, epsilon, inverse;
    f32 vx, vy, vz;
    f32 distance, invDistance;
    f32 gravity, slope, curvature;
    f32 dirX, dirZ, horizontal;
    f32 speed, next, square, cube;
    f32 vertical, derivative, second;
    f32 errorX, errorY, step, magnitude;
    f32 sum, scale, weight, value;
    s32 i;

    func_00561884__005619D8(objects, count, frame, frame + 4, frame + 40);

    dx = *(f32 *)(target + 0x00) - frame[0];
    dz = *(f32 *)(target + 0x08) - frame[2];
    dy = *(f32 *)(target + 0x04) - frame[1];
    one = D_0067D158__005619D8;
    zz = dz * dz;
    xx = dx * dx;
    yy = dy * dy;
    inverse = EE_DIV(one, frame[40]);
    epsilon = D_0067D15C__005619D8;

    frame[12] = dx;
    frame[13] = dy;
    vz = frame[6] * inverse;
    vx = frame[4] * inverse;
    distance = EE_SQRT(xx + zz);
    vy = frame[5] * inverse;
    frame[14] = dz;
    frame[10] = vz;
    frame[8] = vx;
    frame[9] = vy;

    *(f32 *)(result + 0x00) = (xx + yy) + zz;
    if (distance < epsilon)
        return;

    invDistance = EE_DIV(one, distance);
    frame[17] = 0.0f;
    gravity = distance * D_0067D160__005619D8;
    frame[21] = vy;
    slope = EE_DIV(dy, distance);
    frame[22] = frame[17];
    curvature = gravity * D_0067D164__005619D8;
    dirZ = dz * invDistance;
    dirX = dx * invDistance;
    frame[18] = dirZ;
    horizontal = vx * dirX + vz * dirZ;
    frame[16] = dirX;
    frame[20] = horizontal;

    speed = one;
    i = 0;
    do {
        square = speed * speed;
        cube = square * speed;
        errorX = speed - horizontal;
        frame[24] = speed;
        frame[26] = 0.0f;
        frame[36] = errorX;

        vertical = slope * speed - EE_DIV(gravity, speed);
        frame[28] = one;
        frame[30] = 0.0f;
        frame[32] = 0.0f;
        frame[25] = vertical;

        second = EE_DIV(curvature, cube);
        errorY = vertical - vy;
        derivative = slope + EE_DIV(gravity, square);
        frame[34] = 0.0f;
        frame[38] = -frame[17];
        frame[37] = errorY;
        frame[29] = derivative;

        step = EE_DIV(errorX + derivative * errorY,
                      second * errorY + (derivative * derivative + one));
        next = speed - step;
        magnitude = __builtin_fabsf(next - speed);
        frame[33] = second;
        speed = next;
        ++i;
        if (magnitude < epsilon)
            break;
    } while (i < 11);

    magnitude = __builtin_fabsf(speed);
    if (magnitude < D_0067D158__005619D8 && D_0067D15C__005619D8 < magnitude) {
        if (frame[26] <= speed)
            speed = D_0067D158__005619D8;
        else
            speed = D_0067D168__005619D8;
    }

    vertical = slope * speed - EE_DIV(gravity, speed);
    frame[32] = 0.0f;
    frame[29] = speed * frame[17];
    sum = frame[32];
    frame[34] = 0.0f;
    frame[24] = speed * frame[16];
    frame[26] = speed * frame[18];
    frame[28] = frame[24];
    frame[30] = frame[26];
    frame[33] = vertical;
    frame[25] = frame[29] + vertical;

    if (count > 0) {
        one = D_0067D158__005619D8;
        for (i = 0; i < count; ++i) {
            obj = *(u8 **)(objects + i * 4);
            if (obj != 0) {
                value = *(f32 *)(obj + 0xF0);
                sum = sum + EE_DIV(one, value * value);
            }
        }
    }

    scale = EE_DIV(frame[40], sum);
    frame[32] = frame[24] - frame[8];
    frame[33] = frame[25] - frame[9];
    frame[34] = frame[26] - frame[10];
    frame[28] = scale * frame[32];
    frame[29] = scale * frame[33];
    frame[30] = scale * frame[34];

    if (count > 0) {
        one = D_0067D158__005619D8;
        for (i = 0; i < count; ++i) {
            obj = *(u8 **)(objects + i * 4);
            if (obj != 0) {
                value = *(f32 *)(obj + 0xF0);
                weight = EE_DIV(one, value * value);
                frame[34] = frame[30] * weight;
                frame[32] = frame[28] * weight;
                frame[33] = frame[29] * weight;
                func_005629A4__005619D8(obj, frame + 32, 0);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005619D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 369/369 seeds, cover 0.96; arm 24/24 states, cover 0.95 (drafted by LLM) */
extern "C" void func_0056C4F4__00561DE8(void *, void *, void *) __asm__("func_0056C4F4");
extern "C" f32 func_00584B20__00561DE8(f32) __asm__("func_00584B20");
extern "C" u8 D_006A1508__00561DE8[] __asm__("D_006A1508");

extern "C" u8 *func_00561DE8(u8 *a0, u8 *a1, u8 *a2, u8 *a3, f32 dt)
{
    struct Frame {
        f32 mat[4][4];
        f32 quat[4];
        f32 temp[4];
        f32 q[4];
        f32 delta[4];
    } frame;

    f32 invDt = EE_DIV(1.0f, dt);
    f32 (*m)[4] = frame.mat;
    f32 w, x, y, z;

    if ((u8 *)m != a0) {
        f32 m00 = *(f32 *)(a0 + 0x00);
        f32 m01 = *(f32 *)(a0 + 0x10);
        f32 m02 = *(f32 *)(a0 + 0x20);
        f32 m10 = *(f32 *)(a0 + 0x04);
        f32 m11 = *(f32 *)(a0 + 0x14);
        f32 m12 = *(f32 *)(a0 + 0x24);
        f32 m20 = *(f32 *)(a0 + 0x08);
        f32 m21 = *(f32 *)(a0 + 0x18);
        f32 m22 = *(f32 *)(a0 + 0x28);

        m[0][0] = m00;
        m[0][1] = m01;
        m[0][2] = m02;
        m[1][0] = m10;
        m[1][1] = m11;
        m[1][2] = m12;
        m[2][0] = m20;
        m[2][1] = m21;
        m[2][2] = m22;
    } else {
        f32 m01 = m[0][1];
        f32 m10 = m[1][0];
        f32 m02 = m[0][2];
        f32 m20 = m[2][0];
        f32 m12 = m[1][2];
        f32 m21 = m[2][1];

        m[0][1] = m10;
        m[1][0] = m01;
        m[0][2] = m20;
        m[2][0] = m02;
        m[1][2] = m21;
        m[2][1] = m12;
    }

    func_0056C4F4__00561DE8(m, a1, m);

    f32 trace = (m[0][0] + m[1][1]) + m[2][2];

    if (0.0f < trace) {
        f32 s = EE_SQRT(trace + 1.0f);
        w = s * 0.5f;
        s = EE_DIV(0.5f, s);
        z = (m[1][0] - m[0][1]) * s;
        x = (m[2][1] - m[1][2]) * s;
        y = (m[0][2] - m[2][0]) * s;
    } else {
        s32 i = 0;
        s32 j = 1;
        s32 k = 2;

        if (m[0][0] < m[1][1]) {
            i = 1;
            j = 2;
            k = 0;
        }

        if (m[i][i] < m[2][2]) {
            i = 2;
            j = 0;
            k = 1;
        }

        f32 s = EE_SQRT(((m[i][i] - m[j][j]) - m[k][k]) + 1.0f);
        frame.q[i + 1] = s * 0.5f;

        if (s != 0.0f) {
            s = EE_DIV(0.5f, s);
        }

        frame.q[0] = (m[k][j] - m[j][k]) * s;
        frame.q[j + 1] = (m[j][i] + m[i][j]) * s;
        frame.q[k + 1] = (m[k][i] + m[i][k]) * s;

        w = frame.q[0];
        x = frame.q[1];
        y = frame.q[2];
        z = frame.q[3];
    }

    frame.temp[3] = w;
    frame.temp[0] = -x;
    frame.temp[1] = -y;
    frame.temp[2] = -z;

    ((s32 *)frame.quat)[0] = ((s32 *)frame.temp)[0];
    ((s32 *)frame.quat)[1] = ((s32 *)frame.temp)[1];
    ((s32 *)frame.quat)[2] = ((s32 *)frame.temp)[2];
    ((s32 *)frame.quat)[3] = ((s32 *)frame.temp)[3];

    f32 halfAngle;
    w = frame.quat[3];

    if (1.0f <= w) {
        halfAngle = 0.0f;
    } else if (w <= -1.0f) {
        halfAngle = 3.141592741f;
    } else {
        halfAngle = func_00584B20__00561DE8(w);
    }

    f32 angle = halfAngle + halfAngle;
    x = -frame.quat[0];
    z = -frame.quat[2];
    y = -frame.quat[1];

    frame.temp[0] = x;
    frame.temp[2] = z;
    f32 length = EE_SQRT((x * x + y * y) + z * z);
    frame.temp[1] = y;

    if (9.999999747e-05f < length) {
        f32 scale = EE_DIV(-invDt, length) * angle;
        f32 vz = scale * z;
        f32 vx = scale * x;
        f32 vy = scale * y;

        *(f32 *)(a3 + 0x08) = vz;
        *(f32 *)(a3 + 0x00) = vx;
        *(f32 *)(a3 + 0x04) = vy;
        frame.q[0] = vx;
        frame.q[1] = vy;
        frame.q[2] = vz;
    } else {
        *(f32 *)(a3 + 0x00) = *(f32 *)(D_006A1508__00561DE8 + 0x00);
        *(f32 *)(a3 + 0x04) = *(f32 *)(D_006A1508__00561DE8 + 0x04);
        *(f32 *)(a3 + 0x08) = *(f32 *)(D_006A1508__00561DE8 + 0x08);
    }

    u8 *p0 = a0 + 0x30;
    u8 *p1 = a1 + 0x30;

    f32 dx = *(f32 *)(p1 + 0x00) - *(f32 *)(p0 + 0x00);
    f32 dz = *(f32 *)(p1 + 0x08) - *(f32 *)(p0 + 0x08);
    f32 dy = *(f32 *)(p1 + 0x04) - *(f32 *)(p0 + 0x04);

    frame.delta[0] = dx;
    frame.delta[2] = dz;
    frame.delta[1] = dy;

    f32 vx = invDt * dx;
    f32 vz = invDt * dz;
    f32 vy = invDt * dy;

    *(f32 *)(a2 + 0x00) = vx;
    *(f32 *)(a2 + 0x08) = vz;
    frame.q[0] = vx;
    *(f32 *)(a2 + 0x04) = vy;
    frame.q[1] = vy;
    frame.q[2] = vz;

    return p0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00561DE8);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_00561DE8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00562278(...);
extern "C" s32 func_00561DE8__00562278(s32, s32, s32, s32, f32) __asm__("func_00561DE8");

extern "C" void func_00562278(s32 param_1,s32 param_2,float *param_3,s32 param_4, s32 param_5, f32 fparg0) {
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  func_00561DE8__00562278(param_1,param_2,param_4,param_5, fparg0);
  fVar6 = *param_3;
  pfVar1 = (float *)param_2;
  fVar5 = param_3[1];
  fVar7 = param_3[2];
  pfVar2 = (float *)param_5;
  fVar10 = pfVar2[2];
  fVar9 = pfVar2[1];
  fVar8 = *pfVar2;
  pfVar2 = (float *)param_4;
  fVar3 = fVar6 * pfVar1[1] + fVar5 * pfVar1[5] + fVar7 * pfVar1[9];
  fVar4 = fVar6 * *pfVar1 + fVar5 * pfVar1[4] + fVar7 * pfVar1[8];
  fVar5 = fVar6 * pfVar1[2] + fVar5 * pfVar1[6] + fVar7 * pfVar1[10];
  *pfVar2 = *pfVar2 + (fVar9 * fVar5 - fVar10 * fVar3);
  pfVar2[1] = pfVar2[1] + (fVar10 * fVar4 - fVar8 * fVar5);
  pfVar2[2] = pfVar2[2] + (fVar8 * fVar3 - fVar9 * fVar4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562278);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_0067D188__005623CC __asm__("D_0067D188");

extern "C" void func_005623CC(void *arg0, f32 *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = fparg0 * (fparg0 * 3.1415925f) * fparg0 * 1.3333334f;
    *arg1 = temp_f1;
    temp_f0 = 2.0f * (temp_f1 * fparg0 * fparg0) * D_0067D188__005623CC;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0) = temp_f0;
    spv0.x = temp_f0;
    spv0.y = temp_f0;
    spv0.z = temp_f0;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005623CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00562438(void *arg0, void *arg1, void *arg2) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f15;
    f32 temp_f16;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_4;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    f32 temp_f9_4;
    void *temp_2;
    void *temp_3;
    void *temp_7;
    void *temp_8;

    temp_2 = arg1 + 0x10;
    temp_f3 = M2C_FIELD(arg1, f32 *, 0);
    temp_3 = arg1 + 0x20;
    temp_f6 = M2C_FIELD(arg0, f32 *, 0);
    temp_7 = arg2 + 0x10;
    temp_f7 = temp_f6 * temp_f3;
    temp_8 = arg2 + 0x20;
    temp_f15 = temp_f6 * M2C_FIELD(arg1, f32 *, 4);
    temp_f4 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x20);
    temp_f9 = M2C_FIELD(arg0, f32 *, 8);
    temp_f8 = M2C_FIELD(arg0, f32 *, 4);
    temp_f6_2 = temp_f6 * M2C_FIELD(arg1, f32 *, 8);
    temp_f12 = temp_f9 * temp_f2;
    temp_f11 = temp_f8 * temp_f4;
    temp_f14 = temp_f8 * M2C_FIELD(temp_2, f32 *, 4);
    temp_f16 = temp_f9 * M2C_FIELD(temp_3, f32 *, 4);
    temp_f8_2 = temp_f8 * M2C_FIELD(temp_2, f32 *, 8);
    temp_f9_2 = temp_f9 * M2C_FIELD(temp_3, f32 *, 8);
    sp0 = temp_f7;
    sp8 = temp_f6_2;
    sp10 = temp_f11;
    sp18 = temp_f8_2;
    sp20 = temp_f12;
    sp28 = temp_f9_2;
    sp4 = temp_f15;
    sp14 = temp_f14;
    sp24 = temp_f16;
    M2C_FIELD(arg2, f32 *, 0) = (f32) ((temp_f3 * temp_f7) + (temp_f4 * temp_f11) + (temp_f2 * temp_f12));
    M2C_FIELD(arg2, f32 *, 8) = (f32) ((temp_f3 * temp_f6_2) + (temp_f4 * temp_f8_2) + (temp_f2 * temp_f9_2));
    M2C_FIELD(arg2, f32 *, 4) = (f32) ((temp_f3 * temp_f15) + (temp_f4 * temp_f14) + (temp_f2 * temp_f16));
    temp_f0 = M2C_FIELD(arg1, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f5 = temp_f1 * temp_f11;
    temp_f2_2 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f13 = temp_f1 * temp_f8_2;
    sp80 = temp_f5;
    temp_f10 = temp_f2_2 * temp_f9_2;
    temp_f1_2 = temp_f1 * temp_f14;
    temp_f5_2 = temp_f2_2 * temp_f12;
    sp84 = temp_f1_2;
    temp_f2_3 = temp_f2_2 * temp_f16;
    sp88 = temp_f13;
    sp94 = temp_f2_3;
    sp90 = temp_f5_2;
    sp98 = temp_f10;
    M2C_FIELD(arg2, f32 *, 0x10) = (f32) ((temp_f0 * temp_f7) + temp_f5 + temp_f5_2);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) ((temp_f0 * temp_f15) + temp_f1_2 + temp_f2_3);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) ((temp_f0 * temp_f6_2) + temp_f13 + temp_f10);
    temp_f1_3 = M2C_FIELD(arg1, f32 *, 8);
    temp_f0_2 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f7_2 = temp_f1_3 * temp_f7;
    temp_f6_3 = temp_f1_3 * temp_f6_2;
    temp_f2_4 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f11_2 = temp_f0_2 * temp_f11;
    temp_f8_3 = temp_f0_2 * temp_f8_2;
    sp50 = temp_f7_2;
    temp_f1_4 = temp_f1_3 * temp_f15;
    temp_f12_2 = temp_f2_4 * temp_f12;
    temp_f0_3 = temp_f0_2 * temp_f14;
    temp_f7_3 = temp_f7_2 + temp_f11_2;
    temp_f9_3 = temp_f2_4 * temp_f9_2;
    sp58 = temp_f6_3;
    sp54 = temp_f1_4;
    sp40 = temp_f7_3;
    temp_f1_5 = temp_f1_4 + temp_f0_3;
    temp_f6_4 = temp_f6_3 + temp_f8_3;
    temp_f2_5 = temp_f2_4 * temp_f16;
    temp_f7_4 = temp_f7_3 + temp_f12_2;
    sp78 = temp_f9_3;
    sp44 = temp_f1_5;
    sp60 = temp_f11_2;
    sp68 = temp_f8_3;
    sp64 = temp_f0_3;
    sp70 = temp_f12_2;
    sp48 = temp_f6_4;
    sp74 = temp_f2_5;
    temp_f9_4 = temp_f6_4 + temp_f9_3;
    M2C_FIELD(arg2, f32 *, 0x20) = temp_f7_4;
    temp_f1_6 = temp_f1_5 + temp_f2_5;
    sp30 = temp_f7_4;
    M2C_FIELD(temp_8, f32 *, 8) = temp_f9_4;
    M2C_FIELD(temp_8, f32 *, 4) = temp_f1_6;
    sp34 = temp_f1_6;
    sp38 = temp_f9_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562438);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D1A0__005625F8 __asm__("D_0067D1A0");
extern "C" M2C_UNK D_006A1508__005625F8 __asm__("D_006A1508");
extern "C" M2C_UNK D_006A1518__005625F8 __asm__("D_006A1518");
extern "C" M2C_UNK D_006A1528__005625F8 __asm__("D_006A1528");
extern "C" M2C_UNK D_006A1538__005625F8 __asm__("D_006A1538");

extern "C" void func_005625F8__def(s32 arg0, s32 arg1) __asm__("func_005625F8");
extern "C" void func_005625F8__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1508__005625F8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1518__005625F8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1528__005625F8, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1538__005625F8, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1538__005625F8, f32 *, 8) = (f32) D_0067D1A0__005625F8;
        M2C_FIELD(&D_006A1528__005625F8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1538__005625F8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1508__005625F8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1518__005625F8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1528__005625F8, f32 *, 4) = (f32) D_0067D1A0__005625F8;
        M2C_FIELD(&D_006A1518__005625F8, f32 *, 0) = (f32) D_0067D1A0__005625F8;
        M2C_FIELD(&D_006A1508__005625F8, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005625F8);
#endif

extern "C" M2C_UNK func_005625F8(M2C_UNK, M2C_UNK);

extern "C" void func_00562670(void) {
    func_005625F8(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D188);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D1A0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00562690(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f2;
    void *temp_2;

    temp_f0 = EE_DIV(1.0f, M2C_FIELD(arg1, f32 *, 0));
    temp_2 = arg0 + 0x80;
    temp_f2 = EE_DIV(1.0f, M2C_FIELD(arg1, f32 *, 4));
    spv0.z = EE_DIV(1.0f, M2C_FIELD(arg1, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f0;
    spv0.x = temp_f0;
    spv0.y = temp_f2;
    M2C_FIELD(temp_2, f32 *, 4) = temp_f2;
    M2C_FIELD(temp_2, f32 *, 8) = spv0.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562690);
#endif

extern "C" void func_005626F8(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) (1.0f / fparg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00562718(...);
extern "C" u32 D_006A1548__00562718 __asm__("D_006A1548");
extern "C" u32 D_0067D1C8__00562718 __asm__("D_0067D1C8");
extern "C" u32 D_006A154C__00562718 __asm__("D_006A154C");
extern "C" u32 D_0067D1C4__00562718 __asm__("D_0067D1C4");
extern "C" u32 D_0067D1CC__00562718 __asm__("D_0067D1CC");
extern "C" u32 D_006A1550__00562718 __asm__("D_006A1550");
extern "C" s32 func_005629F4__00562718(void *) __asm__("func_005629F4");

extern "C" s32 func_00562718(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  *(u32 *)(iVar4 + 0x114) = 0;
  func_005629F4__00562718(iVar4 + 0x118);
  *(u32 *)(iVar4 + 0x128) = 0;
  *(u32 *)(iVar4 + 300) = 0;
  *(u32 *)(iVar4 + 0xec) = 0;
  *(u32 *)(iVar4 + 0xbc) = D_006A1548__00562718;
  uVar2 = D_0067D1C8__00562718;
  uVar1 = D_0067D1C4__00562718;
  *(u32 *)(iVar4 + 0xc0) = D_006A154C__00562718;
  uVar3 = D_0067D1CC__00562718;
  *(u32 *)(iVar4 + 0xc4) = D_006A1550__00562718;
  *(u32 *)(iVar4 + 200) = D_006A1548__00562718;
  *(u32 *)(iVar4 + 0xcc) = D_006A154C__00562718;
  *(u32 *)(iVar4 + 0xd0) = D_006A1550__00562718;
  *(u32 *)(iVar4 + 0xd4) = D_006A1548__00562718;
  *(u32 *)(iVar4 + 0xd8) = D_006A154C__00562718;
  *(u32 *)(iVar4 + 0xdc) = D_006A1550__00562718;
  *(u32 *)(iVar4 + 0xe0) = D_006A1548__00562718;
  *(u32 *)(iVar4 + 0xe4) = D_006A154C__00562718;
  *(u32 *)(iVar4 + 0xe8) = D_006A1550__00562718;
  *(u32 *)(iVar4 + 0xf4) = uVar2;
  *(u32 *)(iVar4 + 0xfc) = 0;
  *(u32 *)(iVar4 + 0x98) = 0;
  *(u32 *)(iVar4 + 0x9c) = uVar1;
  *(u32 *)(iVar4 + 0xa0) = 0;
  *(u32 *)(iVar4 + 0xf8) = uVar3;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562718);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00562690__00562820(void *, void *) __asm__("func_00562690");
extern "C" void func_005626F8__00562820(void *, f32) __asm__("func_005626F8");
extern "C" void func_00562820(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, s32 arg_sp0, f32 fparg1) {
    s32 temp_30;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_30 = arg_sp0;
    func_005626F8__00562820(arg0, fparg0);
    func_00562690__00562820(arg0, (void *) arg1);
    temp_2 = arg2 + 0x10;
    temp_3 = arg0 + 0x10;
    temp_5 = arg2 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    temp_4 = arg0 + 0x20;
    temp_6 = arg2 + 0x30;
    temp_7 = arg0 + 0x30;
    temp_8 = arg0 + 0xA4;
    temp_9 = arg0 + 0xB0;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 0x10);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg2, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg2, f32 *, 0x20);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg2, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg2, f32 *, 0x3C);
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x12C) = temp_30;
    M2C_FIELD(arg0, f32 *, 0x110) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x118) = arg5;
    M2C_FIELD(arg0, s32 *, 0x114) = arg6;
    M2C_FIELD(arg0, s32 *, 0x128) = arg7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562820);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_005629A4(void *arg0, void *arg1, s32 arg2) {
    f32 temp_f1;
    void *var_2;

    temp_f1 = M2C_FIELD(arg1, f32 *, 0);
    if (arg2 == 0) {
        var_2 = arg0 + 0xD4;
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (M2C_FIELD(arg0, f32 *, 0xD4) + temp_f1);
    } else {
        var_2 = arg0 + 0xBC;
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) (M2C_FIELD(arg0, f32 *, 0xBC) + temp_f1);
    }
    M2C_FIELD(var_2, f32 *, 4) = (f32) (M2C_FIELD(var_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(var_2, f32 *, 8) = (f32) (M2C_FIELD(var_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005629A4);
#endif

/* m2c --context */
extern "C" s32 func_005629F4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 1000.0f;
    return (s32) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00562A18(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_2;
    void *temp_3;

    temp_f2 = M2C_FIELD(arg1, f32 *, 0xA4);
    temp_f4 = M2C_FIELD(arg1, f32 *, 0xB0);
    temp_3 = arg1 + 0xB0;
    temp_2 = arg1 + 0xA4;
    temp_f1 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f3 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f2_2 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f0_2 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f0 * temp_f0) + ((temp_f4 * temp_f4) + (temp_f2_2 * temp_f2_2) + (temp_f1 * temp_f1));
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f0_2;
    if (temp_f0_2 > 0.35f) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, f32 *, 8) = 0.0f;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_f0_3 = M2C_FIELD(arg0, f32 *, 8) + fparg0;
        M2C_FIELD(arg0, f32 *, 8) = temp_f0_3;
        if ((temp_f0_3 >= 0.25f) && (M2C_FIELD(arg1, s32 *, 0x10C) >= M2C_FIELD(arg0, s32 *, 0))) {
            M2C_FIELD(arg0, s32 *, 4) = 1;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562A18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D1DC__00562AC8 __asm__("D_0067D1DC");
extern "C" M2C_UNK D_006A1548__00562AC8 __asm__("D_006A1548");
extern "C" M2C_UNK D_006A1558__00562AC8 __asm__("D_006A1558");
extern "C" M2C_UNK D_006A1568__00562AC8 __asm__("D_006A1568");
extern "C" M2C_UNK D_006A1578__00562AC8 __asm__("D_006A1578");

extern "C" void func_00562AC8__def(s32 arg0, s32 arg1) __asm__("func_00562AC8");
extern "C" void func_00562AC8__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1548__00562AC8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1558__00562AC8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1568__00562AC8, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1578__00562AC8, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1578__00562AC8, f32 *, 8) = (f32) D_0067D1DC__00562AC8;
        M2C_FIELD(&D_006A1568__00562AC8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1578__00562AC8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1548__00562AC8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1558__00562AC8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1568__00562AC8, f32 *, 4) = (f32) D_0067D1DC__00562AC8;
        M2C_FIELD(&D_006A1558__00562AC8, f32 *, 0) = (f32) D_0067D1DC__00562AC8;
        M2C_FIELD(&D_006A1548__00562AC8, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562AC8);
#endif

extern "C" M2C_UNK func_00562AC8(M2C_UNK, M2C_UNK);

extern "C" void func_00562B40(void) {
    func_00562AC8(1, 0xFFFF);
}

/* m2c --context */
extern "C" void func_00562B60(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    temp_3 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D1DC);

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.88 */
/* m2c --context */
extern "C" f32 func_0056CC0C__00562BB4(void *) __asm__("func_0056CC0C");
extern "C" void func_0056EE94__00562BB4(void *, void *, void *, void *, void *, void *, s32, s32, void *) __asm__("func_0056EE94");
extern "C" void *D_0061980C__00562BB4 __asm__("D_0061980C");
extern "C" f32 D_0067D1FC__00562BB4 __asm__("D_0067D1FC");
extern "C" M2C_UNK D_006A1588__00562BB4 __asm__("D_006A1588");
extern "C" M2C_UNK D_006A1598__00562BB4 __asm__("D_006A1598");
extern "C" M2C_UNK D_006A15A8__00562BB4 __asm__("D_006A15A8");
extern "C" M2C_UNK D_006A15B8__00562BB4 __asm__("D_006A15B8");

extern "C" void func_00562BB4(void *arg0, void *arg1) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    s32 *temp_4_4;
    s32 *temp_4_6;
    s32 *temp_4_8;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 var_16;
    s32 var_16_2;
    s32 var_19;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;
    u32 temp_4_3;
    u32 temp_4_5;
    u32 temp_4_7;
    u32 temp_5_4;
    u32 temp_5_6;
    u32 temp_5_8;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_5;
    void *temp_5_7;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    var_3 = 0;
    temp_4 = M2C_FIELD(arg0, void **, 4);
    temp_5 = arg0 + 0xC;
    if (M2C_FIELD(temp_4, s32 *, 0xFC) & 1) {
        var_3 = M2C_FIELD(temp_4, s32 *, 0xEC) == 0;
    }
    if (var_3 == 0) {
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xC);
        temp_2 = temp_4 + 0x10;
        temp_3 = temp_4 + 0x20;
        temp_f5 = temp_f3 * M2C_FIELD(temp_4, f32 *, 0);
        temp_f4 = temp_f3 * M2C_FIELD(temp_4, f32 *, 8);
        sp30 = temp_f5;
        temp_f3_2 = temp_f3 * M2C_FIELD(temp_4, f32 *, 4);
        sp38 = temp_f4;
        sp34 = temp_f3_2;
        temp_f0 = M2C_FIELD(temp_5, f32 *, 4);
        temp_f1 = temp_f0 * M2C_FIELD(temp_2, f32 *, 8);
        temp_f2 = temp_f0 * M2C_FIELD(temp_4, f32 *, 0x10);
        temp_f4_2 = temp_f4 + temp_f1;
        temp_f0_2 = temp_f0 * M2C_FIELD(temp_2, f32 *, 4);
        temp_f5_2 = temp_f5 + temp_f2;
        sp48 = temp_f1;
        sp28 = temp_f4_2;
        temp_f3_3 = temp_f3_2 + temp_f0_2;
        sp20 = temp_f5_2;
        sp40 = temp_f2;
        sp44 = temp_f0_2;
        sp24 = temp_f3_3;
        temp_f2_2 = M2C_FIELD(temp_5, f32 *, 8);
        temp_f0_3 = temp_f2_2 * M2C_FIELD(temp_4, f32 *, 0x20);
        temp_f1_2 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 8);
        temp_f2_3 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 4);
        sp50 = temp_f0_3;
        sp58 = temp_f1_2;
        sp54 = temp_f2_3;
        sp10 = temp_f5_2 + temp_f0_3;
        sp18 = temp_f4_2 + temp_f1_2;
        sp14 = temp_f3_3 + temp_f2_3;
    } else {
        M2C_ULD(sp10) = M2C_UFIELD(arg0, 0xC);
        sp18 = M2C_FIELD(arg0, f32 *, 0x14);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 8);
    temp_5_2 = arg0 + 0x18;
    var_3_2 = 0;
    if (M2C_FIELD(temp_4_2, s32 *, 0xFC) & 1) {
        var_3_2 = M2C_FIELD(temp_4_2, s32 *, 0xEC) == 0;
    }
    if (var_3_2 == 0) {
        temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x18);
        temp_2_2 = temp_4_2 + 0x10;
        temp_3_2 = temp_4_2 + 0x20;
        temp_f5_3 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 0);
        temp_f4_3 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 8);
        sp70 = temp_f5_3;
        temp_f3_5 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 4);
        sp78 = temp_f4_3;
        sp74 = temp_f3_5;
        temp_f0_4 = M2C_FIELD(temp_5_2, f32 *, 4);
        temp_f1_3 = temp_f0_4 * M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f2_4 = temp_f0_4 * M2C_FIELD(temp_4_2, f32 *, 0x10);
        temp_f4_4 = temp_f4_3 + temp_f1_3;
        temp_f0_5 = temp_f0_4 * M2C_FIELD(temp_2_2, f32 *, 4);
        temp_f5_4 = temp_f5_3 + temp_f2_4;
        sp88 = temp_f1_3;
        sp68 = temp_f4_4;
        temp_f3_6 = temp_f3_5 + temp_f0_5;
        sp60 = temp_f5_4;
        sp80 = temp_f2_4;
        sp84 = temp_f0_5;
        sp64 = temp_f3_6;
        temp_f2_5 = M2C_FIELD(temp_5_2, f32 *, 8);
        temp_f0_6 = temp_f2_5 * M2C_FIELD(temp_4_2, f32 *, 0x20);
        temp_f1_4 = temp_f2_5 * M2C_FIELD(temp_3_2, f32 *, 8);
        temp_f2_6 = temp_f2_5 * M2C_FIELD(temp_3_2, f32 *, 4);
        sp90 = temp_f0_6;
        sp98 = temp_f1_4;
        sp94 = temp_f2_6;
        sp20 = temp_f5_4 + temp_f0_6;
        sp28 = temp_f4_4 + temp_f1_4;
        sp24 = temp_f3_6 + temp_f2_6;
    } else {
        M2C_ULD(sp20) = M2C_UFIELD(arg0, 0x18);
        sp28 = M2C_FIELD(arg0, f32 *, 0x20);
    }
    temp_5_3 = D_0061980C__00562BB4 + 0x178;
    var_2 = (M2C_FIELD(temp_5_3, u32 *, 8) + 3) & ~3;
    temp_4_3 = var_2 + 0x80;
    if ((u32) M2C_FIELD(temp_5_3, u32 *, 4) >= temp_4_3) {
        M2C_FIELD(temp_5_3, u32 *, 8) = temp_4_3;
    } else {
        var_2 = 0;
    }
    var_19 = var_2;
    if (var_2 == 0) {
        temp_6 = temp_5_3 + 0xC;
        var_2_2 = (M2C_FIELD(temp_6, u32 *, 8) - 1 + 4) & -4;
        temp_5_4 = var_2_2 + 0x80;
        if ((u32) M2C_FIELD(temp_6, u32 *, 4) < temp_5_4) {
            var_2_2 = 0;
        } else {
            M2C_FIELD(temp_6, u32 *, 8) = temp_5_4;
        }
        var_19 = var_2_2;
    }
    temp_3_3 = D_0061980C__00562BB4 + 0x19C;
    temp_4_4 = M2C_FIELD(temp_3_3, s32 **, 4);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) + 1);
    if (temp_4_4 != NULL) {
        *temp_4_4 = var_19;
    } else {
        M2C_FIELD(D_0061980C__00562BB4, s32 *, 0x19C) = var_19;
    }
    M2C_FIELD(temp_3_3, s32 **, 4) = (s32 *) var_19;
    M2C_FIELD(var_19, s32 *, 0) = 0;
    func_0056EE94__00562BB4((void *) var_19, M2C_FIELD(arg0, void **, 4), &sp10, M2C_FIELD(arg0, void **, 8), &sp20, &D_006A1598__00562BB4, 1, (s32) (arg0 + 0x24), &D_006A1588__00562BB4);
    M2C_FIELD(var_19, f32 *, 0x40) = -1e7f;
    M2C_FIELD(var_19, f32 *, 0x44) = 1e7f;
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        temp_f20 = EE_MAXS(0.016666668f, M2C_FIELD(arg1, f32 *, 8));
        temp_f0_7 = func_0056CC0C__00562BB4((void *) var_19);
        M2C_FIELD(var_19, s32 *, 0x60) = 0;
        M2C_FIELD(var_19, f32 *, 0x58) = 0.0f;
        M2C_FIELD(var_19, f32 *, 0x5C) = (f32) ((-0.5f / temp_f20) * temp_f0_7);
    } else {
        temp_f0_8 = func_0056CC0C__00562BB4((void *) var_19);
        M2C_FIELD(var_19, s32 *, 0x60) = 0;
        M2C_FIELD(var_19, f32 *, 0x58) = (f32) (temp_f0_8 * D_0067D1FC__00562BB4);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_19;
    temp_5_5 = D_0061980C__00562BB4 + 0x178;
    var_2_3 = (M2C_FIELD(temp_5_5, u32 *, 8) + 3) & ~3;
    temp_4_5 = var_2_3 + 0x80;
    if ((u32) M2C_FIELD(temp_5_5, u32 *, 4) >= temp_4_5) {
        M2C_FIELD(temp_5_5, u32 *, 8) = temp_4_5;
    } else {
        var_2_3 = 0;
    }
    var_16 = var_2_3;
    if (var_2_3 == 0) {
        temp_6_2 = temp_5_5 + 0xC;
        var_2_4 = (M2C_FIELD(temp_6_2, u32 *, 8) - 1 + 4) & -4;
        temp_5_6 = var_2_4 + 0x80;
        if ((u32) M2C_FIELD(temp_6_2, u32 *, 4) < temp_5_6) {
            var_2_4 = 0;
        } else {
            M2C_FIELD(temp_6_2, u32 *, 8) = temp_5_6;
        }
        var_16 = var_2_4;
    }
    temp_3_4 = D_0061980C__00562BB4 + 0x19C;
    temp_4_6 = M2C_FIELD(temp_3_4, s32 **, 4);
    M2C_FIELD(temp_3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_3_4, s32 *, 8) + 1);
    if (temp_4_6 != NULL) {
        *temp_4_6 = var_16;
    } else {
        M2C_FIELD(D_0061980C__00562BB4, s32 *, 0x19C) = var_16;
    }
    M2C_FIELD(temp_3_4, s32 **, 4) = (s32 *) var_16;
    M2C_FIELD(var_16, s32 *, 0) = 0;
    func_0056EE94__00562BB4((void *) var_16, M2C_FIELD(arg0, void **, 4), &sp10, M2C_FIELD(arg0, void **, 8), &sp20, &D_006A15A8__00562BB4, 2, (s32) (arg0 + 0x30), &D_006A1588__00562BB4);
    M2C_FIELD(var_16, f32 *, 0x40) = -1e7f;
    M2C_FIELD(var_16, f32 *, 0x44) = 1e7f;
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        temp_f20_2 = EE_MAXS(0.016666668f, M2C_FIELD(arg1, f32 *, 8));
        temp_f0_9 = func_0056CC0C__00562BB4((void *) var_16);
        M2C_FIELD(var_16, s32 *, 0x60) = 0;
        M2C_FIELD(var_16, f32 *, 0x58) = 0.0f;
        M2C_FIELD(var_16, f32 *, 0x5C) = (f32) ((-0.5f / temp_f20_2) * temp_f0_9);
    } else {
        temp_f0_10 = func_0056CC0C__00562BB4((void *) var_16);
        M2C_FIELD(var_16, s32 *, 0x60) = 0;
        M2C_FIELD(var_16, f32 *, 0x58) = (f32) (temp_f0_10 * D_0067D1FC__00562BB4);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_16;
    temp_5_7 = D_0061980C__00562BB4 + 0x178;
    temp_2_3 = (M2C_FIELD(temp_5_7, u32 *, 8) + 3) & ~3;
    temp_4_7 = temp_2_3 + 0x80;
    if ((u32) M2C_FIELD(temp_5_7, u32 *, 4) >= temp_4_7) {
        M2C_FIELD(temp_5_7, u32 *, 8) = temp_4_7;
        var_4 = temp_2_3;
    } else {
        var_4 = 0;
    }
    var_16_2 = var_4;
    if (var_4 == 0) {
        temp_6_3 = temp_5_7 + 0xC;
        temp_2_4 = (M2C_FIELD(temp_6_3, u32 *, 8) - 1 + 4) & -4;
        temp_5_8 = temp_2_4 + 0x80;
        var_4_2 = 0;
        if ((u32) M2C_FIELD(temp_6_3, u32 *, 4) >= temp_5_8) {
            M2C_FIELD(temp_6_3, u32 *, 8) = temp_5_8;
            var_4_2 = temp_2_4;
        }
        var_16_2 = var_4_2;
    }
    temp_3_5 = D_0061980C__00562BB4 + 0x19C;
    temp_4_8 = M2C_FIELD(temp_3_5, s32 **, 4);
    M2C_FIELD(temp_3_5, s32 *, 8) = (s32) (M2C_FIELD(temp_3_5, s32 *, 8) + 1);
    if (temp_4_8 != NULL) {
        *temp_4_8 = var_16_2;
    } else {
        M2C_FIELD(D_0061980C__00562BB4, s32 *, 0x19C) = var_16_2;
    }
    M2C_FIELD(temp_3_5, s32 **, 4) = (s32 *) var_16_2;
    M2C_FIELD(var_16_2, s32 *, 0) = 0;
    func_0056EE94__00562BB4((void *) var_16_2, M2C_FIELD(arg0, void **, 4), &sp10, M2C_FIELD(arg0, void **, 8), &sp20, &D_006A15B8__00562BB4, 3, (s32) (arg0 + 0x3C), &D_006A1588__00562BB4);
    M2C_FIELD(var_16_2, f32 *, 0x40) = -1e7f;
    M2C_FIELD(var_16_2, f32 *, 0x44) = 1e7f;
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        temp_f20_3 = EE_MAXS(0.016666668f, M2C_FIELD(arg1, f32 *, 8));
        temp_f0_11 = func_0056CC0C__00562BB4((void *) var_16_2);
        M2C_FIELD(var_16_2, f32 *, 0x58) = 0.0f;
        M2C_FIELD(var_16_2, s32 *, 0x60) = 0;
        M2C_FIELD(var_16_2, f32 *, 0x5C) = (f32) ((-0.5f / temp_f20_3) * temp_f0_11);
    } else {
        temp_f0_12 = func_0056CC0C__00562BB4((void *) var_16_2);
        M2C_FIELD(var_16_2, s32 *, 0x60) = 0;
        M2C_FIELD(var_16_2, f32 *, 0x58) = (f32) (temp_f0_12 * D_0067D1FC__00562BB4);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = var_16_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00562BB4);
#endif

/* m2c --context */
extern "C" void func_0056325C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_5 != NULL) {
        temp_f1 = M2C_FIELD(temp_5, f32 *, 0x48);
        temp_f2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), f32 *, 0x48);
        temp_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 0x48);
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)) / (fparg0 * fparg0));
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D1FC);

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005632A4);

/* m2c --context */
extern "C" void func_005647F8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    M2C_FIELD(arg0, void **, 4) = arg1;
    temp_2 = arg0 + 0x18;
    M2C_FIELD(arg0, void **, 8) = arg2;
    temp_3 = arg0 + 0x24;
    temp_4 = arg0 + 0xC;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg5, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg5, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(arg5, f32 *, 8);
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xFC) & 2) || (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xFC) & 2)) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
        M2C_FIELD(arg0, f32 *, 0x34) = fparg1;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = arg6;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg2;
}

struct V3__0056489C { f32 x, y, z; };
struct I__0056489C { u8 pad[0x34]; V3__0056489C v; };
struct O__0056489C { u8 pad[0x4C]; I__0056489C *p; };
extern "C" V3__0056489C func_0056489C(O__0056489C *o) {
    return o->p->v;
}

struct V3__005648C0 { f32 x, y, z; };
struct I__005648C0 { u8 pad[0x1C]; V3__005648C0 v; };
struct O__005648C0 { u8 pad[0x4C]; I__005648C0 *p; };
extern "C" V3__005648C0 func_005648C0(O__005648C0 *o) {
    return o->p->v;
}

extern "C" f32 func_005648E4(void *arg0) {
    return -M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x48);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.56 */
extern "C" f32 func_0056CC0C__005648F4(M2C_UNK *) __asm__("func_0056CC0C");
extern "C" M2C_UNK func_0056EE94__005648F4(M2C_UNK *, void *, f32 *, void *, f32 *, f32 *, M2C_UNK, void *, M2C_UNK *) __asm__("func_0056EE94");
extern "C" M2C_UNK func_0056FDC0__005648F4(M2C_UNK *, f32, f32, f32, f32) __asm__("func_0056FDC0");
extern "C" M2C_UNK func_0056FF44__005648F4(f32 *, M2C_UNK *) __asm__("func_0056FF44");
extern "C" M2C_UNK func_00570114__005648F4(f32 *, M2C_UNK *) __asm__("func_00570114");
extern "C" void *D_0061980C__005648F4 __asm__("D_0061980C");
extern "C" M2C_UNK D_006A1588__005648F4 __asm__("D_006A1588");

extern "C" void func_005648F4(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    f32 *temp_16;
    f32 temp_acc;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f3_9;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 var_f0;
    s32 *temp_4_4;
    s32 *temp_4_6;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 var_16;
    s32 var_18;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_4_3;
    s32 var_4_4;
    u32 temp_4_3;
    u32 temp_4_5;
    u32 temp_5_4;
    u32 temp_5_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_5;
    void *temp_6;
    void *temp_6_2;

    var_3 = 0;
    temp_4 = M2C_FIELD(arg0, void **, 4);
    temp_5 = arg0 + 0x18;
    if (M2C_FIELD(temp_4, s32 *, 0xFC) & 1) {
        var_3 = M2C_FIELD(temp_4, s32 *, 0xEC) == 0;
    }
    if (var_3 == 0) {
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x18);
        temp_2 = temp_4 + 0x10;
        temp_3 = temp_4 + 0x20;
        temp_f5 = temp_f3 * M2C_FIELD(temp_4, f32 *, 0);
        temp_f4 = temp_f3 * M2C_FIELD(temp_4, f32 *, 8);
        spv30.x = temp_f5;
        temp_f3_2 = temp_f3 * M2C_FIELD(temp_4, f32 *, 4);
        spv30.z = temp_f4;
        spv30.y = temp_f3_2;
        temp_f0 = M2C_FIELD(temp_5, f32 *, 4);
        temp_f1 = temp_f0 * M2C_FIELD(temp_2, f32 *, 8);
        temp_f2 = temp_f0 * M2C_FIELD(temp_4, f32 *, 0x10);
        temp_f4_2 = temp_f4 + temp_f1;
        temp_f0_2 = temp_f0 * M2C_FIELD(temp_2, f32 *, 4);
        temp_f5_2 = temp_f5 + temp_f2;
        spv40.z = temp_f1;
        spv20.z = temp_f4_2;
        temp_f3_3 = temp_f3_2 + temp_f0_2;
        spv20.x = temp_f5_2;
        spv40.x = temp_f2;
        spv40.y = temp_f0_2;
        spv20.y = temp_f3_3;
        temp_f2_2 = M2C_FIELD(temp_5, f32 *, 8);
        temp_f0_3 = temp_f2_2 * M2C_FIELD(temp_4, f32 *, 0x20);
        temp_f1_2 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 8);
        temp_f2_3 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 4);
        spv50.x = temp_f0_3;
        spv50.z = temp_f1_2;
        spv50.y = temp_f2_3;
        spv10.x = temp_f5_2 + temp_f0_3;
        spv10.z = temp_f4_2 + temp_f1_2;
        spv10.y = temp_f3_3 + temp_f2_3;
    } else {
        M2C_ULD(spv10.x) = M2C_UFIELD(arg0, 0x18);
        spv10.z = M2C_FIELD(arg0, f32 *, 0x20);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 8);
    temp_5_2 = arg0 + 0x24;
    var_3_2 = 0;
    if (M2C_FIELD(temp_4_2, s32 *, 0xFC) & 1) {
        var_3_2 = M2C_FIELD(temp_4_2, s32 *, 0xEC) == 0;
    }
    if (var_3_2 == 0) {
        temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x24);
        temp_2_2 = temp_4_2 + 0x10;
        temp_3_2 = temp_4_2 + 0x20;
        temp_f5_3 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 0);
        temp_f4_3 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 8);
        spv70.x = temp_f5_3;
        temp_f3_5 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 4);
        spv70.z = temp_f4_3;
        spv70.y = temp_f3_5;
        temp_f0_4 = M2C_FIELD(temp_5_2, f32 *, 4);
        temp_f1_3 = temp_f0_4 * M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f2_4 = temp_f0_4 * M2C_FIELD(temp_4_2, f32 *, 0x10);
        temp_f4_4 = temp_f4_3 + temp_f1_3;
        temp_f0_5 = temp_f0_4 * M2C_FIELD(temp_2_2, f32 *, 4);
        temp_f5_4 = temp_f5_3 + temp_f2_4;
        spv80.z = temp_f1_3;
        spv60.z = temp_f4_4;
        temp_f3_6 = temp_f3_5 + temp_f0_5;
        spv60.x = temp_f5_4;
        spv80.x = temp_f2_4;
        spv80.y = temp_f0_5;
        spv60.y = temp_f3_6;
        temp_f2_5 = M2C_FIELD(temp_5_2, f32 *, 8);
        temp_f0_6 = temp_f2_5 * M2C_FIELD(temp_4_2, f32 *, 0x20);
        temp_f1_4 = temp_f2_5 * M2C_FIELD(temp_3_2, f32 *, 8);
        temp_f2_6 = temp_f2_5 * M2C_FIELD(temp_3_2, f32 *, 4);
        spv90.x = temp_f0_6;
        spv90.z = temp_f1_4;
        spv90.y = temp_f2_6;
        spv20.x = temp_f5_4 + temp_f0_6;
        spv20.z = temp_f4_4 + temp_f1_4;
        spv20.y = temp_f3_6 + temp_f2_6;
    } else {
        M2C_ULD(spv20.x) = M2C_UFIELD(arg0, 0x24);
        spv20.z = M2C_FIELD(arg0, f32 *, 0x2C);
    }
    temp_5_3 = D_0061980C__005648F4 + 0x178;
    temp_2_3 = (M2C_FIELD(temp_5_3, u32 *, 8) + 3) & ~3;
    temp_4_3 = temp_2_3 + 0x80;
    if ((u32) M2C_FIELD(temp_5_3, u32 *, 4) >= temp_4_3) {
        M2C_FIELD(temp_5_3, u32 *, 8) = temp_4_3;
        var_4 = temp_2_3;
    } else {
        var_4 = 0;
    }
    var_18 = var_4;
    if (var_4 == 0) {
        temp_6 = temp_5_3 + 0xC;
        temp_2_4 = (M2C_FIELD(temp_6, u32 *, 8) - 1 + 4) & -4;
        temp_5_4 = temp_2_4 + 0x80;
        var_4_2 = 0;
        if ((u32) M2C_FIELD(temp_6, u32 *, 4) >= temp_5_4) {
            M2C_FIELD(temp_6, u32 *, 8) = temp_5_4;
            var_4_2 = temp_2_4;
        }
        var_18 = var_4_2;
    }
    temp_3_3 = D_0061980C__005648F4 + 0x19C;
    temp_4_4 = M2C_FIELD(temp_3_3, s32 **, 4);
    M2C_FIELD(temp_3_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3_3, s32 *, 8) + 1);
    if (temp_4_4 != NULL) {
        *temp_4_4 = var_18;
    } else {
        M2C_FIELD(D_0061980C__005648F4, s32 *, 0x19C) = var_18;
    }
    M2C_FIELD(temp_3_3, s32 **, 4) = (s32 *) var_18;
    temp_16 = arg0 + 0xC;
    M2C_FIELD(var_18, s32 *, 0) = 0;
    func_0056EE94__005648F4((M2C_UNK *) var_18, M2C_FIELD(arg0, void **, 4), &spv10.x, M2C_FIELD(arg0, void **, 8), &spv20.x, temp_16, 0, arg0 + 0x44, &D_006A1588__005648F4);
    M2C_FIELD(var_18, s32 *, 0x44) = 0;
    M2C_FIELD(var_18, f32 *, 0x40) = -1e7f;
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        func_0056FDC0__005648F4((M2C_UNK *) var_18, M2C_FIELD(arg0, f32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x3C), M2C_FIELD(arg1, f32 *, 8), (f32)0);
    } else {
        temp_f1_5 = 0.02f - func_0056CC0C__005648F4((M2C_UNK *) var_18);
        M2C_FIELD(var_18, f32 *, 0x58) = temp_f1_5;
        if (temp_f1_5 < 0.0f) {
            M2C_FIELD(var_18, f32 *, 0x58) = (f32) (temp_f1_5 * 0.7f);
        }
        M2C_FIELD(var_18, f32 *, 0x60) = 0.0f;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_18;
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        func_00570114__005648F4(&spv30.x, (M2C_UNK *) var_18);
        temp_f6 = M2C_FIELD(arg0, f32 *, 0xC);
        temp_f5_5 = (spv30.x * temp_f6) + (spv30.y * M2C_FIELD(temp_16, f32 *, 4)) + (spv30.z * M2C_FIELD(temp_16, f32 *, 8));
        M2C_FIELD(arg0, f32 *, 0x40) = EE_MAXS(temp_f5_5, 0.0f);
        if (!(M2C_FIELD(arg0, f32 *, 0x30) < 0.00001f)) {
            temp_f2_7 = temp_f5_5 * temp_f6;
            temp_f3_7 = temp_f5_5 * M2C_FIELD(temp_16, f32 *, 4);
            temp_f0_7 = spv30.x - temp_f2_7;
            temp_f4_5 = temp_f5_5 * M2C_FIELD(temp_16, f32 *, 8);
            spv40.x = temp_f2_7;
            temp_f1_6 = spv30.y - temp_f3_7;
            spv30.x = temp_f0_7;
            temp_f2_8 = spv30.z - temp_f4_5;
            spv40.y = temp_f3_7;
            spv40.z = temp_f4_5;
            spv30.y = temp_f1_6;
            var_f0 = sqrtf((temp_f0_7 * temp_f0_7) + (temp_f1_6 * temp_f1_6) + (temp_f2_8 * temp_f2_8));
            spv30.z = temp_f2_8;
            if (var_f0 < 0.0001f) {
                func_0056FF44__005648F4(&spv40.x, (M2C_UNK *) var_18);
                temp_f3_8 = M2C_FIELD(temp_16, f32 *, 8);
                temp_f2_9 = M2C_FIELD(arg0, f32 *, 0xC);
                temp_f6_2 = M2C_FIELD(temp_16, f32 *, 4);
                temp_f0_8 = (spv40.x * temp_f2_9) + (spv40.y * temp_f6_2) + (spv40.z * temp_f3_8);
                temp_f3_9 = temp_f0_8 * temp_f3_8;
                temp_f2_10 = temp_f0_8 * temp_f2_9;
                temp_f1_7 = spv40.z - temp_f3_9;
                temp_f0_9 = temp_f0_8 * temp_f6_2;
                temp_f4_6 = spv40.x - temp_f2_10;
                spv40.z = temp_f3_9;
                spv30.z = temp_f1_7;
                temp_f5_6 = spv40.y - temp_f0_9;
                temp_acc = temp_f4_6 * temp_f4_6;
                spv40.y = temp_f0_9;
                spv40.x = temp_f2_10;
                spv30.x = temp_f4_6;
                spv30.y = temp_f5_6;
                var_f0 = sqrtf(temp_acc + (temp_f5_6 * temp_f5_6) + (temp_f1_7 * temp_f1_7));
            }
            if (var_f0 > 0.0001f) {
                temp_f1_8 = 1.0f / var_f0;
                temp_5_5 = D_0061980C__005648F4 + 0x178;
                spv30.x *= temp_f1_8;
                spv30.z *= temp_f1_8;
                spv30.y *= temp_f1_8;
                temp_2_5 = (M2C_FIELD(temp_5_5, u32 *, 8) + 3) & ~3;
                temp_4_5 = temp_2_5 + 0x80;
                if ((u32) M2C_FIELD(temp_5_5, u32 *, 4) >= temp_4_5) {
                    M2C_FIELD(temp_5_5, u32 *, 8) = temp_4_5;
                    var_4_3 = temp_2_5;
                } else {
                    var_4_3 = 0;
                }
                var_16 = var_4_3;
                if (var_4_3 == 0) {
                    temp_6_2 = temp_5_5 + 0xC;
                    temp_2_6 = (M2C_FIELD(temp_6_2, u32 *, 8) - 1 + 4) & -4;
                    temp_5_6 = temp_2_6 + 0x80;
                    var_4_4 = 0;
                    if ((u32) M2C_FIELD(temp_6_2, u32 *, 4) >= temp_5_6) {
                        M2C_FIELD(temp_6_2, u32 *, 8) = temp_5_6;
                        var_4_4 = temp_2_6;
                    }
                    var_16 = var_4_4;
                }
                temp_3_4 = D_0061980C__005648F4 + 0x19C;
                temp_4_6 = M2C_FIELD(temp_3_4, s32 **, 4);
                M2C_FIELD(temp_3_4, s32 *, 8) = (s32) (M2C_FIELD(temp_3_4, s32 *, 8) + 1);
                if (temp_4_6 != NULL) {
                    *temp_4_6 = var_16;
                } else {
                    M2C_FIELD(D_0061980C__005648F4, s32 *, 0x19C) = var_16;
                }
                M2C_FIELD(temp_3_4, s32 **, 4) = (s32 *) var_16;
                M2C_FIELD(var_16, s32 *, 0) = 0;
                func_0056EE94__005648F4((M2C_UNK *) var_16, M2C_FIELD(arg0, void **, 4), &spv10.x, M2C_FIELD(arg0, void **, 8), &spv20.x, &spv30.x, 0, arg0 + 0x50, &D_006A1588__005648F4);
                M2C_FIELD(var_16, s32 *, 0x58) = 0;
                M2C_FIELD(var_16, s32 *, 0x60) = 0;
                M2C_FIELD(var_16, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
                M2C_FIELD(var_16, s32 *, 0x6C) = (s32) (M2C_FIELD(var_16, s32 *, 0x6C) | 0x20);
                M2C_FIELD(var_16, s32 *, 0x70) = var_18;
                M2C_FIELD(var_16, s32 *, 0x44) = 0;
                M2C_FIELD(var_16, s32 *, 0x40) = 0;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005648F4);
#endif

/* m2c --context */
extern "C" void func_00564F38(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, f32 fparg0, f32 fparg1) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    temp_3 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x30) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.31 */
/* m2c --context */
extern "C" f32 func_0056CC0C__00564F94(void *) __asm__("func_0056CC0C");
extern "C" void func_0056EE94__00564F94(void *, void *, void *, void *, void *, void *, s32, s32, void *) __asm__("func_0056EE94");
extern "C" void func_0056FDC0__00564F94(void *, s32, f32, f32, f32) __asm__("func_0056FDC0");
extern "C" s32 func_0056FF44__00564F94(void *, void *) __asm__("func_0056FF44");
extern "C" s32 func_00570114__00564F94(void *, void *) __asm__("func_00570114");
extern "C" void *D_0061980C__00564F94 __asm__("D_0061980C");
extern "C" M2C_UNK D_006A1588__00564F94 __asm__("D_006A1588");

extern "C" void func_00564F94(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    f32 temp_acc;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_15;
    f32 temp_f0_16;
    f32 temp_f0_17;
    f32 temp_f0_18;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f3_9;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f5_7;
    f32 var_f2;
    f32 var_f6;
    s32 *temp_4_4;
    s32 *temp_5_7;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_3_6;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_4_3;
    s32 var_4_4;
    s32 var_4_5;
    s32 var_4_6;
    u32 temp_4_3;
    u32 temp_4_5;
    u32 temp_5_4;
    u32 temp_5_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_6;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_5;
    void *temp_6;
    void *temp_6_2;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        if ((M2C_FIELD(arg1, s32 *, 4) != 0) || (M2C_FIELD(arg0, s32 *, 0x38) != 0)) {
            temp_4 = M2C_FIELD(arg0, void **, 4);
            temp_5 = arg0 + 0xC;
            var_3 = 0;
            if (M2C_FIELD(temp_4, s32 *, 0xFC) & 1) {
                var_3 = M2C_FIELD(temp_4, s32 *, 0xEC) == 0;
            }
            if (var_3 == 0) {
                temp_f3 = M2C_FIELD(arg0, f32 *, 0xC);
                temp_2 = temp_4 + 0x10;
                temp_3 = temp_4 + 0x20;
                temp_f5 = temp_f3 * M2C_FIELD(temp_4, f32 *, 0);
                temp_f4 = temp_f3 * M2C_FIELD(temp_4, f32 *, 8);
                spv30.x = temp_f5;
                temp_f3_2 = temp_f3 * M2C_FIELD(temp_4, f32 *, 4);
                spv30.y = temp_f3_2;
                spv30.z = temp_f4;
                temp_f0 = M2C_FIELD(temp_5, f32 *, 4);
                temp_f1 = temp_f0 * M2C_FIELD(temp_2, f32 *, 8);
                temp_f2 = temp_f0 * M2C_FIELD(temp_4, f32 *, 0x10);
                temp_f4_2 = temp_f4 + temp_f1;
                temp_f0_2 = temp_f0 * M2C_FIELD(temp_2, f32 *, 4);
                temp_f5_2 = temp_f5 + temp_f2;
                spv40.z = temp_f1;
                spv20.z = temp_f4_2;
                temp_f3_3 = temp_f3_2 + temp_f0_2;
                spv20.x = temp_f5_2;
                spv40.x = temp_f2;
                spv40.y = temp_f0_2;
                spv20.y = temp_f3_3;
                temp_f2_2 = M2C_FIELD(temp_5, f32 *, 8);
                temp_f0_3 = temp_f2_2 * M2C_FIELD(temp_4, f32 *, 0x20);
                temp_f1_2 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 8);
                temp_f2_3 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 4);
                spv50.x = temp_f0_3;
                spv50.y = temp_f2_3;
                spv50.z = temp_f1_2;
                spv10.x = temp_f5_2 + temp_f0_3;
                spv10.y = temp_f3_3 + temp_f2_3;
                spv10.z = temp_f4_2 + temp_f1_2;
            } else {
                M2C_ULD(spv10.x) = M2C_UFIELD(arg0, 0xC);
                spv10.z = M2C_FIELD(arg0, f32 *, 0x14);
            }
            temp_4_2 = M2C_FIELD(arg0, void **, 8);
            temp_5_2 = arg0 + 0x18;
            var_3_2 = 0;
            if (M2C_FIELD(temp_4_2, s32 *, 0xFC) & 1) {
                var_3_2 = M2C_FIELD(temp_4_2, s32 *, 0xEC) == 0;
            }
            if (var_3_2 == 0) {
                temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x18);
                temp_2_2 = temp_4_2 + 0x10;
                temp_3_2 = temp_4_2 + 0x20;
                temp_f5_3 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 0);
                temp_f4_3 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 8);
                spv70.x = temp_f5_3;
                temp_f3_5 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 4);
                spv70.y = temp_f3_5;
                spv70.z = temp_f4_3;
                temp_f0_4 = M2C_FIELD(temp_5_2, f32 *, 4);
                temp_f1_3 = temp_f0_4 * M2C_FIELD(temp_2_2, f32 *, 8);
                temp_f2_4 = temp_f0_4 * M2C_FIELD(temp_4_2, f32 *, 0x10);
                temp_f4_4 = temp_f4_3 + temp_f1_3;
                temp_f0_5 = temp_f0_4 * M2C_FIELD(temp_2_2, f32 *, 4);
                temp_f5_4 = temp_f5_3 + temp_f2_4;
                spv80.z = temp_f1_3;
                spv60.z = temp_f4_4;
                temp_f3_6 = temp_f3_5 + temp_f0_5;
                spv60.x = temp_f5_4;
                spv80.x = temp_f2_4;
                spv80.y = temp_f0_5;
                spv60.y = temp_f3_6;
                temp_f2_5 = M2C_FIELD(temp_5_2, f32 *, 8);
                temp_f0_6 = temp_f2_5 * M2C_FIELD(temp_4_2, f32 *, 0x20);
                temp_f1_4 = temp_f2_5 * M2C_FIELD(temp_3_2, f32 *, 8);
                temp_f2_6 = temp_f2_5 * M2C_FIELD(temp_3_2, f32 *, 4);
                spv90.x = temp_f0_6;
                spv90.y = temp_f2_6;
                spv90.z = temp_f1_4;
                spv20.x = temp_f5_4 + temp_f0_6;
                spv20.y = temp_f3_6 + temp_f2_6;
                spv20.z = temp_f4_4 + temp_f1_4;
            } else {
                M2C_ULD(spv20.x) = M2C_UFIELD(arg0, 0x18);
                spv20.z = M2C_FIELD(arg0, f32 *, 0x20);
            }
            temp_3_3 = M2C_FIELD(arg0, void **, 8);
            var_4 = 0;
            if (M2C_FIELD(temp_3_3, s32 *, 0xFC) & 1) {
                var_4 = M2C_FIELD(temp_3_3, s32 *, 0xEC) == 0;
            }
            if (var_4 == 0) {
                temp_2_3 = temp_3_3 + 0x30;
                spv40.x = M2C_FIELD(temp_3_3, f32 *, 0x30) + spv20.x;
                spv40.y = M2C_FIELD(temp_2_3, f32 *, 4) + spv20.y;
                spv40.z = M2C_FIELD(temp_2_3, f32 *, 8) + spv20.z;
            } else {
                M2C_ULD(spv40.x) = M2C_ULD(spv20.x);
                spv40.z = spv20.z;
            }
            temp_3_4 = M2C_FIELD(arg0, void **, 4);
            var_4_2 = 0;
            if (M2C_FIELD(temp_3_4, s32 *, 0xFC) & 1) {
                var_4_2 = M2C_FIELD(temp_3_4, s32 *, 0xEC) == 0;
            }
            if (var_4_2 == 0) {
                temp_2_4 = temp_3_4 + 0x30;
                spv50.x = M2C_FIELD(temp_3_4, f32 *, 0x30) + spv10.x;
                spv50.y = M2C_FIELD(temp_2_4, f32 *, 4) + M2C_FIELD(&spv10.x, f32 *, 4);
                spv50.z = M2C_FIELD(temp_2_4, f32 *, 8) + M2C_FIELD(&spv10.x, f32 *, 8);
            } else {
                M2C_ULD(spv50.x) = M2C_ULD(spv10.x);
                spv50.z = spv10.z;
            }
            temp_f1_5 = spv40.x - spv50.x;
            temp_f2_7 = spv40.y - spv50.y;
            spv30.x = temp_f1_5;
            temp_f0_7 = spv40.z - spv50.z;
            temp_f1_6 = (temp_f1_5 * temp_f1_5) + (temp_f2_7 * temp_f2_7) + (temp_f0_7 * temp_f0_7);
            spv30.y = temp_f2_7;
            spv30.z = temp_f0_7;
            if (temp_f1_6 < 0.0000010000001f) {
                M2C_FIELD(arg0, s32 *, 0x38) = 0;
                M2C_FIELD(arg0, f32 *, 0x24) = -1.0f;
            } else if (M2C_FIELD(arg1, s32 *, 4) != 0) {
                temp_f2_8 = M2C_FIELD(arg0, f32 *, 0x28);
                temp_f3_7 = M2C_FIELD(arg0, f32 *, 0x30);
                var_2 = 3;
                if (temp_f3_7 <= temp_f2_8) {
                    M2C_FIELD(arg0, f32 *, 0x24) = temp_f2_8;
                    goto block_41;
                }
                var_2 = 1;
                if (temp_f1_6 <= (temp_f2_8 * temp_f2_8)) {
                    M2C_FIELD(arg0, f32 *, 0x24) = temp_f2_8;
                    goto block_41;
                }
                var_2 = 2;
                if (!((temp_f3_7 * temp_f3_7) <= temp_f1_6)) {
                    M2C_FIELD(arg0, s32 *, 0x38) = 0;
                    M2C_FIELD(arg0, f32 *, 0x24) = -1.0f;
                } else {
                    M2C_FIELD(arg0, f32 *, 0x24) = temp_f3_7;
block_41:
                    M2C_FIELD(arg0, s32 *, 0x38) = var_2;
                    goto block_42;
                }
            } else {
block_42:
                temp_f0_8 = 1.0f / sqrtf(temp_f1_6);
                temp_5_3 = D_0061980C__00564F94 + 0x178;
                spv40.x = temp_f0_8 * spv30.x;
                spv40.y = temp_f0_8 * spv30.y;
                spv40.z = temp_f0_8 * spv30.z;
                temp_2_5 = (M2C_FIELD(temp_5_3, u32 *, 8) + 3) & ~3;
                temp_4_3 = temp_2_5 + 0x80;
                if ((u32) M2C_FIELD(temp_5_3, u32 *, 4) >= temp_4_3) {
                    M2C_FIELD(temp_5_3, u32 *, 8) = temp_4_3;
                    var_4_3 = temp_2_5;
                } else {
                    var_4_3 = 0;
                }
                var_16 = var_4_3;
                if (var_4_3 == 0) {
                    temp_6 = temp_5_3 + 0xC;
                    temp_2_6 = (M2C_FIELD(temp_6, u32 *, 8) - 1 + 4) & -4;
                    temp_5_4 = temp_2_6 + 0x80;
                    var_4_4 = 0;
                    if ((u32) M2C_FIELD(temp_6, u32 *, 4) >= temp_5_4) {
                        M2C_FIELD(temp_6, u32 *, 8) = temp_5_4;
                        var_4_4 = temp_2_6;
                    }
                    var_16 = var_4_4;
                }
                temp_3_5 = D_0061980C__00564F94 + 0x19C;
                temp_4_4 = M2C_FIELD(temp_3_5, s32 **, 4);
                M2C_FIELD(temp_3_5, s32 *, 8) = (s32) (M2C_FIELD(temp_3_5, s32 *, 8) + 1);
                if (temp_4_4 != NULL) {
                    *temp_4_4 = var_16;
                } else {
                    M2C_FIELD(D_0061980C__00564F94, s32 *, 0x19C) = var_16;
                }
                M2C_FIELD(temp_3_5, s32 **, 4) = (s32 *) var_16;
                M2C_FIELD(var_16, s32 *, 0) = 0;
                var_f6 = 1.0f;
                temp_f0_9 = M2C_FIELD(arg0, f32 *, 0x24);
                temp_f4_5 = temp_f0_9 * spv40.x;
                temp_f5_5 = temp_f0_9 * spv40.y;
                temp_f0_10 = temp_f0_9 * spv40.z;
                spv60.x = temp_f4_5;
                spv60.y = temp_f5_5;
                spv60.z = temp_f0_10;
                spv50.x = spv20.x - temp_f4_5;
                spv50.y = spv20.y - temp_f5_5;
                spv50.z = spv20.z - temp_f0_10;
                if (M2C_FIELD(arg0, s32 *, 0x38) == 2) {
                    var_f6 = -1.0f;
                }
                spv70.x = var_f6 * spv40.x;
                spv70.y = var_f6 * spv40.y;
                spv70.z = var_f6 * spv40.z;
                func_0056EE94__00564F94((void *) var_16, M2C_FIELD(arg0, void **, 4), &spv10.x, M2C_FIELD(arg0, void **, 8), &spv50.x, &spv70.x, 0, (s32) (arg0 + 0x40), &D_006A1588__00564F94);
                temp_3_6 = M2C_FIELD(arg0, s32 *, 0x38);
                if ((u32) (temp_3_6 - 1) < 2U) {
                    M2C_FIELD(var_16, f32 *, 0x44) = 0.0f;
                    M2C_FIELD(var_16, f32 *, 0x40) = -1e7f;
                    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
                        temp_f12 = M2C_FIELD(var_16, f32 *, 0x44);
                        func_0056FDC0__00564F94((void *) var_16, arg1, temp_f12, temp_f12, M2C_FIELD(arg1, f32 *, 8));
                    } else {
                        temp_f1_7 = 0.02f - func_0056CC0C__00564F94((void *) var_16);
                        M2C_FIELD(var_16, f32 *, 0x58) = temp_f1_7;
                        if (temp_f1_7 < 0.0f) {
                            M2C_FIELD(var_16, f32 *, 0x58) = (f32) (temp_f1_7 * 0.7f);
                        }
                        M2C_FIELD(var_16, M2C_UNK32 *, 0x60) = 0;
                    }
                } else if (temp_3_6 == 3) {
                    M2C_FIELD(var_16, f32 *, 0x40) = -1e7f;
                    M2C_FIELD(var_16, f32 *, 0x44) = 1e7f;
                    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
                        temp_f20 = EE_MAXS(0.016666668f, M2C_FIELD(arg1, f32 *, 8));
                        temp_f0_11 = func_0056CC0C__00564F94((void *) var_16);
                        M2C_FIELD(var_16, f32 *, 0x58) = 0.0f;
                        M2C_FIELD(var_16, M2C_UNK32 *, 0x60) = 0;
                        M2C_FIELD(var_16, f32 *, 0x5C) = (f32) ((-0.5f / temp_f20) * temp_f0_11);
                    } else {
                        temp_f0_12 = func_0056CC0C__00564F94((void *) var_16);
                        M2C_FIELD(var_16, M2C_UNK32 *, 0x60) = 0;
                        M2C_FIELD(var_16, f32 *, 0x58) = (f32) (temp_f0_12 * -0.7f);
                    }
                }
                if (M2C_FIELD(arg1, s32 *, 0) != 0) {
                    M2C_FIELD(var_16, f32 *, 0x58) = (f32) (M2C_FIELD(var_16, f32 *, 0x58) + ((M2C_FIELD(arg0, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0x2C)) / M2C_FIELD(arg1, f32 *, 8)));
                    if (M2C_FIELD(arg0, f32 *, 0x34) > 0.01f) {
                        func_00570114__00564F94(&spv50.x, (void *) var_16);
                        temp_f0_13 = (spv50.x * spv40.x) + (spv50.y * spv40.y) + (spv50.z * spv40.z);
                        temp_f1_8 = temp_f0_13 * spv40.z;
                        temp_f3_8 = temp_f0_13 * spv40.x;
                        temp_f2_9 = spv50.z - temp_f1_8;
                        temp_f0_14 = temp_f0_13 * spv40.y;
                        temp_f4_6 = spv50.x - temp_f3_8;
                        spv60.z = temp_f1_8;
                        spv50.z = temp_f2_9;
                        temp_f5_6 = spv50.y - temp_f0_14;
                        spv60.x = temp_f3_8;
                        spv60.y = temp_f0_14;
                        spv50.x = temp_f4_6;
                        var_f2 = sqrtf((temp_f4_6 * temp_f4_6) + (temp_f5_6 * temp_f5_6) + (temp_f2_9 * temp_f2_9));
                        spv50.y = temp_f5_6;
                        if (var_f2 < 0.0001f) {
                            func_0056FF44__00564F94(&spv60.x, (void *) var_16);
                            temp_f0_15 = (spv60.x * spv40.x) + (spv60.y * spv40.y) + (spv60.z * spv40.z);
                            temp_f1_9 = temp_f0_15 * spv40.z;
                            temp_f3_9 = temp_f0_15 * spv40.x;
                            temp_f2_10 = spv60.z - temp_f1_9;
                            temp_f0_16 = temp_f0_15 * spv40.y;
                            temp_f4_7 = spv60.x - temp_f3_9;
                            spv60.z = temp_f1_9;
                            spv50.z = temp_f2_10;
                            temp_f5_7 = spv60.y - temp_f0_16;
                            temp_acc = temp_f4_7 * temp_f4_7;
                            spv60.x = temp_f3_9;
                            spv60.y = temp_f0_16;
                            spv50.x = temp_f4_7;
                            spv50.y = temp_f5_7;
                            var_f2 = sqrtf(temp_acc + (temp_f5_7 * temp_f5_7) + (temp_f2_10 * temp_f2_10));
                        }
                        if (var_f2 > 0.0001f) {
                            temp_f1_10 = 1.0f / var_f2;
                            temp_5_5 = D_0061980C__00564F94 + 0x178;
                            spv50.z *= temp_f1_10;
                            spv50.x *= temp_f1_10;
                            spv50.y *= temp_f1_10;
                            temp_2_7 = (M2C_FIELD(temp_5_5, u32 *, 8) + 3) & ~3;
                            temp_4_5 = temp_2_7 + 0x80;
                            if ((u32) M2C_FIELD(temp_5_5, u32 *, 4) >= temp_4_5) {
                                M2C_FIELD(temp_5_5, u32 *, 8) = temp_4_5;
                                var_4_5 = temp_2_7;
                            } else {
                                var_4_5 = 0;
                            }
                            var_16_2 = var_4_5;
                            if (var_4_5 == 0) {
                                temp_6_2 = temp_5_5 + 0xC;
                                temp_2_8 = (M2C_FIELD(temp_6_2, u32 *, 8) - 1 + 4) & -4;
                                temp_5_6 = temp_2_8 + 0x80;
                                var_4_6 = 0;
                                if ((u32) M2C_FIELD(temp_6_2, u32 *, 4) >= temp_5_6) {
                                    M2C_FIELD(temp_6_2, u32 *, 8) = temp_5_6;
                                    var_4_6 = temp_2_8;
                                }
                                var_16_2 = var_4_6;
                            }
                            temp_4_6 = D_0061980C__00564F94 + 0x19C;
                            temp_5_7 = M2C_FIELD(temp_4_6, s32 **, 4);
                            M2C_FIELD(temp_4_6, s32 *, 8) = (s32) (M2C_FIELD(temp_4_6, s32 *, 8) + 1);
                            if (temp_5_7 != NULL) {
                                *temp_5_7 = var_16_2;
                            } else {
                                M2C_FIELD(D_0061980C__00564F94, s32 *, 0x19C) = var_16_2;
                            }
                            M2C_FIELD(temp_4_6, s32 **, 4) = (s32 *) var_16_2;
                            M2C_FIELD(var_16_2, s32 *, 0) = 0;
                            temp_f1_11 = M2C_FIELD(arg0, f32 *, 0x24);
                            temp_f0_17 = temp_f1_11 * spv40.x;
                            temp_f4_8 = temp_f1_11 * spv40.y;
                            temp_f1_12 = temp_f1_11 * spv40.z;
                            spv70.x = temp_f0_17;
                            spv70.z = temp_f1_12;
                            spv60.y = spv20.y - temp_f4_8;
                            spv70.y = temp_f4_8;
                            spv60.x = spv20.x - temp_f0_17;
                            spv60.z = spv20.z - temp_f1_12;
                            func_0056EE94__00564F94((void *) var_16_2, M2C_FIELD(arg0, void **, 4), &spv10.x, M2C_FIELD(arg0, void **, 8), &spv60.x, &spv50.x, 0, (s32) (arg0 + 0x4C), &D_006A1588__00564F94);
                            temp_f22 = M2C_FIELD(arg1, f32 *, 8);
                            temp_f21 = 1.0f / (temp_f22 * M2C_FIELD(arg0, f32 *, 0x34));
                            temp_f0_18 = func_0056CC0C__00564F94((void *) var_16_2);
                            M2C_FIELD(var_16_2, f32 *, 0x60) = temp_f21;
                            M2C_FIELD(var_16_2, f32 *, 0x40) = -1e7f;
                            M2C_FIELD(var_16_2, f32 *, 0x44) = 1e7f;
                            M2C_FIELD(var_16_2, f32 *, 0x64) = (f32) (M2C_FIELD(var_16_2, f32 *, 0x64) + temp_f21);
                            M2C_FIELD(var_16_2, f32 *, 0x58) = (f32) ((-0.0f / temp_f22) * temp_f0_18);
                        }
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00564F94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" void func_0056C4F4__005659E8(s32, s32, s32) __asm__("func_0056C4F4");
extern "C" f32 func_0056CC0C__005659E8(void *) __asm__("func_0056CC0C");
extern "C" void func_0056EE94__005659E8(void *, void *, void *, void *, void *, void *, s32, s32, void *) __asm__("func_0056EE94");
extern "C" void *D_0061980C__005659E8 __asm__("D_0061980C");
extern "C" f32 D_0067D284__005659E8 __asm__("D_0067D284");
extern "C" M2C_UNK D_006A1588__005659E8 __asm__("D_006A1588");

extern "C" void func_005659E8(void *arg0, void *arg1, f32 fparg0) {
    M2C_UNK sp10[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[8];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    s32 *temp_5_3;
    s32 *temp_5_6;
    s32 *temp_5_9;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    u32 temp_4;
    u32 temp_4_2;
    u32 temp_4_4;
    u32 temp_5_2;
    u32 temp_5_5;
    u32 temp_5_8;
    void *temp_20;
    void *temp_3;
    void *temp_4_3;
    void *temp_4_5;
    void *temp_5;
    void *temp_5_4;
    void *temp_5_7;
    void *temp_6;
    void *temp_7;
    void *temp_7_2;

    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg1, s32 *, 0) != 0)) {
        temp_20 = M2C_FIELD(arg0, void **, 8);
        func_0056C4F4__005659E8((s32) sp10, M2C_FIELD(arg0, s32 *, 4), (s32) (arg0 + 0x20));
        temp_5 = D_0061980C__005659E8 + 0x178;
        var_2 = (M2C_FIELD(temp_5, u32 *, 8) + 3) & ~3;
        temp_4 = var_2 + 0x80;
        if ((u32) M2C_FIELD(temp_5, u32 *, 4) >= temp_4) {
            M2C_FIELD(temp_5, u32 *, 8) = temp_4;
        } else {
            var_2 = 0;
        }
        var_4 = var_2;
        if (var_2 == 0) {
            temp_6 = temp_5 + 0xC;
            var_2_2 = (M2C_FIELD(temp_6, u32 *, 8) - 1 + 4) & -4;
            temp_5_2 = var_2_2 + 0x80;
            if ((u32) M2C_FIELD(temp_6, u32 *, 4) < temp_5_2) {
                var_2_2 = 0;
            } else {
                M2C_FIELD(temp_6, u32 *, 8) = temp_5_2;
            }
            var_4 = var_2_2;
        }
        temp_3 = D_0061980C__005659E8 + 0x19C;
        temp_5_3 = M2C_FIELD(temp_3, s32 **, 4);
        M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) + 1);
        if (temp_5_3 != NULL) {
            *temp_5_3 = var_4;
        } else {
            M2C_FIELD(D_0061980C__005659E8, s32 *, 0x19C) = var_4;
        }
        M2C_FIELD(temp_3, s32 **, 4) = (s32 *) var_4;
        M2C_FIELD(var_4, s32 *, 0) = 0;
        func_0056EE94__005659E8((void *) var_4, (void *) M2C_FIELD(arg0, s32 *, 4), sp10, M2C_FIELD(arg0, void **, 8), temp_20, sp20, 4, (s32) (arg0 + 0x60), &D_006A1588__005659E8);
        temp_f0 = M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0xC) * M2C_FIELD(arg0, f32 *, 0x10);
        M2C_FIELD(var_4, f32 *, 0x44) = temp_f0;
        M2C_FIELD(var_4, f32 *, 0x40) = (f32) -temp_f0;
        temp_f20 = M2C_FIELD(arg1, f32 *, 8);
        temp_f0_2 = func_0056CC0C__005659E8((void *) var_4);
        M2C_FIELD(var_4, s32 *, 0x60) = 0;
        temp_5_4 = D_0061980C__005659E8 + 0x178;
        M2C_FIELD(var_4, f32 *, 0x58) = (f32) ((D_0067D284__005659E8 / temp_f20) * temp_f0_2);
        var_2_3 = (M2C_FIELD(temp_5_4, u32 *, 8) + 3) & ~3;
        temp_4_2 = var_2_3 + 0x80;
        if ((u32) M2C_FIELD(temp_5_4, u32 *, 4) >= temp_4_2) {
            M2C_FIELD(temp_5_4, u32 *, 8) = temp_4_2;
        } else {
            var_2_3 = 0;
        }
        var_3 = var_2_3;
        if (var_2_3 == 0) {
            temp_7 = temp_5_4 + 0xC;
            var_2_4 = (M2C_FIELD(temp_7, u32 *, 8) - 1 + 4) & -4;
            temp_5_5 = var_2_4 + 0x80;
            if ((u32) M2C_FIELD(temp_7, u32 *, 4) < temp_5_5) {
                var_2_4 = 0;
            } else {
                M2C_FIELD(temp_7, u32 *, 8) = temp_5_5;
            }
            var_3 = var_2_4;
        }
        temp_4_3 = D_0061980C__005659E8 + 0x19C;
        temp_5_6 = M2C_FIELD(temp_4_3, s32 **, 4);
        M2C_FIELD(temp_4_3, s32 *, 8) = (s32) (M2C_FIELD(temp_4_3, s32 *, 8) + 1);
        if (temp_5_6 != NULL) {
            *temp_5_6 = var_3;
        } else {
            M2C_FIELD(D_0061980C__005659E8, s32 *, 0x19C) = var_3;
        }
        M2C_FIELD(temp_4_3, s32 **, 4) = (s32 *) var_3;
        M2C_FIELD(var_3, s32 *, 0) = 0;
        func_0056EE94__005659E8((void *) var_3, (void *) M2C_FIELD(arg0, s32 *, 4), sp20, M2C_FIELD(arg0, void **, 8), temp_20 + 0x10, sp30, 4, (s32) (arg0 + 0x6C), &D_006A1588__005659E8);
        temp_f0_3 = M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0xC) * M2C_FIELD(arg0, f32 *, 0x10);
        M2C_FIELD(var_3, f32 *, 0x44) = temp_f0_3;
        M2C_FIELD(var_3, f32 *, 0x40) = (f32) -temp_f0_3;
        temp_f20_2 = M2C_FIELD(arg1, f32 *, 8);
        temp_f0_4 = func_0056CC0C__005659E8((void *) var_3);
        M2C_FIELD(var_3, s32 *, 0x60) = 0;
        temp_5_7 = D_0061980C__005659E8 + 0x178;
        M2C_FIELD(var_3, f32 *, 0x58) = (f32) ((D_0067D284__005659E8 / temp_f20_2) * temp_f0_4);
        var_2_5 = (M2C_FIELD(temp_5_7, u32 *, 8) + 3) & ~3;
        temp_4_4 = var_2_5 + 0x80;
        if ((u32) M2C_FIELD(temp_5_7, u32 *, 4) >= temp_4_4) {
            M2C_FIELD(temp_5_7, u32 *, 8) = temp_4_4;
        } else {
            var_2_5 = 0;
        }
        var_3_2 = var_2_5;
        if (var_2_5 == 0) {
            temp_7_2 = temp_5_7 + 0xC;
            var_2_6 = (M2C_FIELD(temp_7_2, u32 *, 8) - 1 + 4) & -4;
            temp_5_8 = var_2_6 + 0x80;
            if ((u32) M2C_FIELD(temp_7_2, u32 *, 4) < temp_5_8) {
                var_2_6 = 0;
            } else {
                M2C_FIELD(temp_7_2, u32 *, 8) = temp_5_8;
            }
            var_3_2 = var_2_6;
        }
        temp_4_5 = D_0061980C__005659E8 + 0x19C;
        temp_5_9 = M2C_FIELD(temp_4_5, s32 **, 4);
        M2C_FIELD(temp_4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_4_5, s32 *, 8) + 1);
        if (temp_5_9 != NULL) {
            *temp_5_9 = var_3_2;
        } else {
            M2C_FIELD(D_0061980C__005659E8, s32 *, 0x19C) = var_3_2;
        }
        M2C_FIELD(temp_4_5, s32 **, 4) = (s32 *) var_3_2;
        M2C_FIELD(var_3_2, s32 *, 0) = 0;
        func_0056EE94__005659E8((void *) var_3_2, (void *) M2C_FIELD(arg0, s32 *, 4), sp30, M2C_FIELD(arg0, void **, 8), temp_20 + 0x20, sp10, 4, (s32) (arg0 + 0x78), &D_006A1588__005659E8);
        temp_f0_5 = M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0xC) * M2C_FIELD(arg0, f32 *, 0x10);
        M2C_FIELD(var_3_2, f32 *, 0x44) = temp_f0_5;
        M2C_FIELD(var_3_2, f32 *, 0x40) = (f32) -temp_f0_5;
        temp_f20_3 = M2C_FIELD(arg1, f32 *, 8);
        temp_f0_6 = func_0056CC0C__005659E8((void *) var_3_2);
        M2C_FIELD(var_3_2, s32 *, 0x60) = 0;
        M2C_FIELD(var_3_2, f32 *, 0x58) = (f32) ((D_0067D284__005659E8 / temp_f20_3) * temp_f0_6);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005659E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D28C__00565DF8 __asm__("D_0067D28C");
extern "C" M2C_UNK D_006A1588__00565DF8 __asm__("D_006A1588");
extern "C" M2C_UNK D_006A1598__00565DF8 __asm__("D_006A1598");
extern "C" M2C_UNK D_006A15A8__00565DF8 __asm__("D_006A15A8");
extern "C" M2C_UNK D_006A15B8__00565DF8 __asm__("D_006A15B8");

extern "C" void func_00565DF8__def(s32 arg0, s32 arg1) __asm__("func_00565DF8");
extern "C" void func_00565DF8__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1588__00565DF8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1598__00565DF8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A15A8__00565DF8, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A15B8__00565DF8, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A15B8__00565DF8, f32 *, 8) = (f32) D_0067D28C__00565DF8;
        M2C_FIELD(&D_006A15A8__00565DF8, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A15B8__00565DF8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1588__00565DF8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1598__00565DF8, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A15A8__00565DF8, f32 *, 4) = (f32) D_0067D28C__00565DF8;
        M2C_FIELD(&D_006A1598__00565DF8, f32 *, 0) = (f32) D_0067D28C__00565DF8;
        M2C_FIELD(&D_006A1588__00565DF8, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00565DF8);
#endif

extern "C" M2C_UNK func_00565DF8(M2C_UNK, M2C_UNK);

extern "C" void func_00565E70(void) {
    func_00565DF8(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D284);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D28C);

#ifdef NON_MATCHING
/* equivalent: eq 1650/1650 seeds, cover 0.98; arm 24/24 states, cover 0.04 */
/* m2c --context */
extern "C" f32 func_0056CC0C__00565E90(void *) __asm__("func_0056CC0C");
extern "C" void func_0056EE94__00565E90(void *, void *, void *, void *, void *, void *, s32, s32, void *) __asm__("func_0056EE94");
extern "C" void func_0056FDC0__00565E90(void *, s32, f32, f32, f32) __asm__("func_0056FDC0");
extern "C" s32 func_0056FF44__00565E90(void *, void *) __asm__("func_0056FF44");
extern "C" s32 func_00570114__00565E90(void *, void *) __asm__("func_00570114");
extern "C" void *D_0061980C__00565E90 __asm__("D_0061980C");
extern "C" f32 D_0067D2BC__00565E90 __asm__("D_0067D2BC");
extern "C" M2C_UNK D_006A15C8__00565E90 __asm__("D_006A15C8");

extern "C" void func_00565E90(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    struct { f32 x, y, z; } spvA0;
    struct { f32 x, y, z; } spvB0;
    struct { f32 x, y, z; } spvC0;
    struct { f32 x, y, z; } spvD0;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_15;
    f32 temp_f0_16;
    f32 temp_f0_17;
    f32 temp_f0_18;
    f32 temp_f0_19;
    f32 temp_f0_20;
    f32 temp_f0_21;
    f32 temp_f0_22;
    f32 temp_f0_23;
    f32 temp_f0_24;
    f32 temp_f0_25;
    f32 temp_f0_26;
    f32 temp_f0_27;
    f32 temp_f0_28;
    f32 temp_f0_29;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f15;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_14;
    f32 temp_f1_15;
    f32 temp_f1_16;
    f32 temp_f1_17;
    f32 temp_f1_18;
    f32 temp_f1_19;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_14;
    f32 temp_f2_15;
    f32 temp_f2_16;
    f32 temp_f2_17;
    f32 temp_f2_18;
    f32 temp_f2_19;
    f32 temp_f2_20;
    f32 temp_f2_21;
    f32 temp_f2_22;
    f32 temp_f2_23;
    f32 temp_f2_24;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_10;
    f32 temp_f3_11;
    f32 temp_f3_12;
    f32 temp_f3_13;
    f32 temp_f3_14;
    f32 temp_f3_15;
    f32 temp_f3_16;
    f32 temp_f3_17;
    f32 temp_f3_18;
    f32 temp_f3_19;
    f32 temp_f3_20;
    f32 temp_f3_21;
    f32 temp_f3_22;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f3_9;
    f32 temp_f4;
    f32 temp_f4_10;
    f32 temp_f4_11;
    f32 temp_f4_12;
    f32 temp_f4_13;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f4_9;
    f32 temp_f5;
    f32 temp_f5_10;
    f32 temp_f5_11;
    f32 temp_f5_12;
    f32 temp_f5_13;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f5_7;
    f32 temp_f5_8;
    f32 temp_f5_9;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 var_f20;
    s32 *temp_4_12;
    s32 *temp_4_9;
    s32 *temp_5_16;
    s32 *temp_5_7;
    s32 temp_2_11;
    s32 temp_2_12;
    s32 temp_2_14;
    s32 temp_2_15;
    s32 temp_2_16;
    s32 temp_2_17;
    s32 temp_2_6;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_3_11;
    s32 var_16;
    s32 var_16_2;
    s32 var_18;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_3_4;
    s32 var_3_5;
    s32 var_3_6;
    s32 var_4;
    s32 var_4_10;
    s32 var_4_2;
    s32 var_4_3;
    s32 var_4_4;
    s32 var_4_5;
    s32 var_4_6;
    s32 var_4_7;
    s32 var_4_8;
    s32 var_4_9;
    u32 temp_4_11;
    u32 temp_4_13;
    u32 temp_4_5;
    u32 temp_4_8;
    u32 temp_5_10;
    u32 temp_5_13;
    u32 temp_5_15;
    u32 temp_5_6;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_13;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_10;
    void *temp_4_14;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_5;
    void *temp_5_11;
    void *temp_5_12;
    void *temp_5_14;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_8;
    void *temp_5_9;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) & ~4);
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
    }
    temp_5 = arg0 + 0x30;
    if (M2C_FIELD(arg0, s32 *, 0x8C) & 1) {
        temp_4 = M2C_FIELD(arg0, void **, 4);
        var_3 = 0;
        if (M2C_FIELD(temp_4, s32 *, 0xFC) & 1) {
            var_3 = M2C_FIELD(temp_4, s32 *, 0xEC) == 0;
        }
        if (var_3 == 0) {
            temp_f3 = M2C_FIELD(arg0, f32 *, 0x30);
            temp_2 = temp_4 + 0x10;
            temp_3 = temp_4 + 0x20;
            temp_f5 = temp_f3 * M2C_FIELD(temp_4, f32 *, 0);
            temp_f4 = temp_f3 * M2C_FIELD(temp_4, f32 *, 8);
            spv30.x = temp_f5;
            temp_f3_2 = temp_f3 * M2C_FIELD(temp_4, f32 *, 4);
            spv30.y = temp_f3_2;
            spv30.z = temp_f4;
            temp_f0 = M2C_FIELD(temp_5, f32 *, 4);
            temp_f1 = temp_f0 * M2C_FIELD(temp_2, f32 *, 8);
            temp_f2 = temp_f0 * M2C_FIELD(temp_4, f32 *, 0x10);
            temp_f4_2 = temp_f4 + temp_f1;
            temp_f0_2 = temp_f0 * M2C_FIELD(temp_2, f32 *, 4);
            temp_f5_2 = temp_f5 + temp_f2;
            spv40.z = temp_f1;
            spv20.z = temp_f4_2;
            temp_f3_3 = temp_f3_2 + temp_f0_2;
            spv20.x = temp_f5_2;
            spv40.x = temp_f2;
            spv40.y = temp_f0_2;
            spv20.y = temp_f3_3;
            temp_f2_2 = M2C_FIELD(temp_5, f32 *, 8);
            temp_f0_3 = temp_f2_2 * M2C_FIELD(temp_4, f32 *, 0x20);
            temp_f1_2 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 8);
            temp_f2_3 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 4);
            spv50.x = temp_f0_3;
            spv50.y = temp_f2_3;
            spv50.z = temp_f1_2;
            spv10.x = temp_f5_2 + temp_f0_3;
            spv10.y = temp_f3_3 + temp_f2_3;
            spv10.z = temp_f4_2 + temp_f1_2;
        } else {
            M2C_ULD(spv10.x) = M2C_UFIELD(arg0, 0x30);
            spv10.z = M2C_FIELD(arg0, f32 *, 0x38);
        }
        temp_4_2 = M2C_FIELD(arg0, void **, 4);
        temp_5_2 = arg0 + 0x24;
        var_3_2 = 0;
        if (M2C_FIELD(temp_4_2, s32 *, 0xFC) & 1) {
            var_3_2 = M2C_FIELD(temp_4_2, s32 *, 0xEC) == 0;
        }
        if (var_3_2 == 0) {
            temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x24);
            temp_2_2 = temp_4_2 + 0x10;
            temp_3_2 = temp_4_2 + 0x20;
            temp_f5_3 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 0);
            temp_f4_3 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 8);
            spv70.x = temp_f5_3;
            temp_f3_5 = temp_f3_4 * M2C_FIELD(temp_4_2, f32 *, 4);
            spv70.y = temp_f3_5;
            spv70.z = temp_f4_3;
            temp_f0_4 = M2C_FIELD(temp_5_2, f32 *, 4);
            temp_f1_3 = temp_f0_4 * M2C_FIELD(temp_2_2, f32 *, 8);
            temp_f2_4 = temp_f0_4 * M2C_FIELD(temp_4_2, f32 *, 0x10);
            temp_f4_4 = temp_f4_3 + temp_f1_3;
            temp_f0_5 = temp_f0_4 * M2C_FIELD(temp_2_2, f32 *, 4);
            temp_f5_4 = temp_f5_3 + temp_f2_4;
            spv80.z = temp_f1_3;
            spv60.z = temp_f4_4;
            temp_f3_6 = temp_f3_5 + temp_f0_5;
            spv60.x = temp_f5_4;
            spv80.x = temp_f2_4;
            spv80.y = temp_f0_5;
            spv60.y = temp_f3_6;
            temp_f2_5 = M2C_FIELD(temp_5_2, f32 *, 8);
            temp_f0_6 = temp_f2_5 * M2C_FIELD(temp_4_2, f32 *, 0x20);
            temp_f1_4 = temp_f2_5 * M2C_FIELD(temp_3_2, f32 *, 8);
            temp_f2_6 = temp_f2_5 * M2C_FIELD(temp_3_2, f32 *, 4);
            spv90.x = temp_f0_6;
            spv90.y = temp_f2_6;
            spv90.z = temp_f1_4;
            spv30.x = temp_f5_4 + temp_f0_6;
            spv30.y = temp_f3_6 + temp_f2_6;
            spv30.z = temp_f4_4 + temp_f1_4;
        } else {
            M2C_ULD(spv30.x) = M2C_UFIELD(arg0, 0x24);
            spv30.z = M2C_FIELD(arg0, f32 *, 0x2C);
        }
        temp_f2_7 = M2C_FIELD(arg0, f32 *, 0x48);
        temp_5_3 = arg0 + 0xC;
        temp_f0_7 = temp_f2_7 * spv10.x;
        temp_f1_5 = temp_f2_7 * M2C_FIELD(&spv10.x, f32 *, 4);
        temp_f2_8 = temp_f2_7 * M2C_FIELD(&spv10.x, f32 *, 8);
        spv40.x = temp_f0_7;
        spv40.y = temp_f1_5;
        spv40.z = temp_f2_8;
        temp_4_3 = M2C_FIELD(arg0, void **, 8);
        spv20.x = spv30.x + temp_f0_7;
        spv20.y = spv30.y + temp_f1_5;
        spv20.z = spv30.z + temp_f2_8;
        var_3_3 = 0;
        if (M2C_FIELD(temp_4_3, s32 *, 0xFC) & 1) {
            var_3_3 = M2C_FIELD(temp_4_3, s32 *, 0xEC) == 0;
        }
        if (var_3_3 == 0) {
            temp_f3_7 = M2C_FIELD(arg0, f32 *, 0xC);
            temp_2_3 = temp_4_3 + 0x10;
            temp_3_3 = temp_4_3 + 0x20;
            temp_f5_5 = temp_f3_7 * M2C_FIELD(temp_4_3, f32 *, 0);
            temp_f4_5 = temp_f3_7 * M2C_FIELD(temp_4_3, f32 *, 8);
            spv50.x = temp_f5_5;
            temp_f3_8 = temp_f3_7 * M2C_FIELD(temp_4_3, f32 *, 4);
            spv50.y = temp_f3_8;
            spv50.z = temp_f4_5;
            temp_f0_8 = M2C_FIELD(temp_5_3, f32 *, 4);
            temp_f1_6 = temp_f0_8 * M2C_FIELD(temp_2_3, f32 *, 8);
            temp_f2_9 = temp_f0_8 * M2C_FIELD(temp_4_3, f32 *, 0x10);
            temp_f4_6 = temp_f4_5 + temp_f1_6;
            temp_f0_9 = temp_f0_8 * M2C_FIELD(temp_2_3, f32 *, 4);
            temp_f5_6 = temp_f5_5 + temp_f2_9;
            spv60.z = temp_f1_6;
            spv40.z = temp_f4_6;
            temp_f3_9 = temp_f3_8 + temp_f0_9;
            spv40.x = temp_f5_6;
            spv60.x = temp_f2_9;
            spv60.y = temp_f0_9;
            spv40.y = temp_f3_9;
            temp_f2_10 = M2C_FIELD(temp_5_3, f32 *, 8);
            temp_f0_10 = temp_f2_10 * M2C_FIELD(temp_4_3, f32 *, 0x20);
            temp_f1_7 = temp_f2_10 * M2C_FIELD(temp_3_3, f32 *, 8);
            temp_f2_11 = temp_f2_10 * M2C_FIELD(temp_3_3, f32 *, 4);
            spv70.x = temp_f0_10;
            spv70.y = temp_f2_11;
            spv70.z = temp_f1_7;
            spv30.x = temp_f5_6 + temp_f0_10;
            spv30.y = temp_f3_9 + temp_f2_11;
            spv30.z = temp_f4_6 + temp_f1_7;
        } else {
            M2C_ULD(spv30.x) = M2C_UFIELD(arg0, 0xC);
            spv30.z = M2C_FIELD(arg0, f32 *, 0x14);
        }
        temp_3_4 = M2C_FIELD(arg0, void **, 4);
        var_4 = 0;
        if (M2C_FIELD(temp_3_4, s32 *, 0xFC) & 1) {
            var_4 = M2C_FIELD(temp_3_4, s32 *, 0xEC) == 0;
        }
        if (var_4 == 0) {
            temp_2_4 = temp_3_4 + 0x30;
            spv50.x = M2C_FIELD(temp_3_4, f32 *, 0x30) + spv20.x;
            spv50.y = M2C_FIELD(temp_2_4, f32 *, 4) + spv20.y;
            spv50.z = M2C_FIELD(temp_2_4, f32 *, 8) + spv20.z;
        } else {
            M2C_ULD(spv50.x) = M2C_ULD(spv20.x);
            spv50.z = spv20.z;
        }
        temp_3_5 = M2C_FIELD(arg0, void **, 8);
        var_4_2 = 0;
        if (M2C_FIELD(temp_3_5, s32 *, 0xFC) & 1) {
            var_4_2 = M2C_FIELD(temp_3_5, s32 *, 0xEC) == 0;
        }
        if (var_4_2 == 0) {
            temp_2_5 = temp_3_5 + 0x30;
            spv60.x = M2C_FIELD(temp_3_5, f32 *, 0x30) + spv30.x;
            spv60.y = M2C_FIELD(temp_2_5, f32 *, 4) + spv30.y;
            spv60.z = M2C_FIELD(temp_2_5, f32 *, 8) + spv30.z;
        } else {
            M2C_ULD(spv60.x) = M2C_ULD(spv30.x);
            spv60.z = spv30.z;
        }
        temp_f1_8 = spv50.x - spv60.x;
        temp_f3_10 = spv50.y - spv60.y;
        temp_f0_11 = spv50.z - spv60.z;
        var_f20 = (temp_f1_8 * spv10.x) + (temp_f3_10 * M2C_FIELD(&spv10.x, f32 *, 4)) + (temp_f0_11 * M2C_FIELD(&spv10.x, f32 *, 8));
        spv40.x = temp_f1_8;
        spv40.y = temp_f3_10;
        spv40.z = temp_f0_11;
        if (var_f20 < 0.0f) {
            var_f20 = 0.0f;
        }
        temp_2_6 = M2C_FIELD(arg0, s32 *, 0x8C);
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            if (M2C_FIELD(arg0, f32 *, 0x5C) <= var_f20) {
                var_2 = temp_2_6 | 2;
            } else {
                var_2 = temp_2_6 & ~2;
            }
            M2C_FIELD(arg0, s32 *, 0x8C) = var_2;
        }
        temp_5_4 = arg0 + 0x18;
        if (M2C_FIELD(arg0, s32 *, 0x8C) & 2) {
            temp_4_4 = M2C_FIELD(arg0, void **, 8);
            var_3_4 = 0;
            if (M2C_FIELD(temp_4_4, s32 *, 0xFC) & 1) {
                var_3_4 = M2C_FIELD(temp_4_4, s32 *, 0xEC) == 0;
            }
            if (var_3_4 == 0) {
                temp_f3_11 = M2C_FIELD(arg0, f32 *, 0x18);
                temp_2_7 = temp_4_4 + 0x10;
                temp_3_6 = temp_4_4 + 0x20;
                temp_f5_7 = temp_f3_11 * M2C_FIELD(temp_4_4, f32 *, 0);
                temp_f4_7 = temp_f3_11 * M2C_FIELD(temp_4_4, f32 *, 8);
                spvB0.x = temp_f5_7;
                temp_f3_12 = temp_f3_11 * M2C_FIELD(temp_4_4, f32 *, 4);
                spvB0.y = temp_f3_12;
                spvB0.z = temp_f4_7;
                temp_f0_12 = M2C_FIELD(temp_5_4, f32 *, 4);
                temp_f1_9 = temp_f0_12 * M2C_FIELD(temp_2_7, f32 *, 8);
                temp_f2_12 = temp_f0_12 * M2C_FIELD(temp_4_4, f32 *, 0x10);
                temp_f4_8 = temp_f4_7 + temp_f1_9;
                temp_f0_13 = temp_f0_12 * M2C_FIELD(temp_2_7, f32 *, 4);
                temp_f5_8 = temp_f5_7 + temp_f2_12;
                spvC0.z = temp_f1_9;
                spvA0.z = temp_f4_8;
                temp_f3_13 = temp_f3_12 + temp_f0_13;
                spvA0.x = temp_f5_8;
                spvC0.x = temp_f2_12;
                spvC0.y = temp_f0_13;
                spvA0.y = temp_f3_13;
                temp_f2_13 = M2C_FIELD(temp_5_4, f32 *, 8);
                temp_f0_14 = temp_f2_13 * M2C_FIELD(temp_4_4, f32 *, 0x20);
                temp_f1_10 = temp_f2_13 * M2C_FIELD(temp_3_6, f32 *, 8);
                temp_f2_14 = temp_f2_13 * M2C_FIELD(temp_3_6, f32 *, 4);
                spvD0.x = temp_f0_14;
                spvD0.y = temp_f2_14;
                spvD0.z = temp_f1_10;
                spv60.x = temp_f5_8 + temp_f0_14;
                spv60.y = temp_f3_13 + temp_f2_14;
                spv60.z = temp_f4_8 + temp_f1_10;
            } else {
                M2C_ULD(spv60.x) = M2C_UFIELD(arg0, 0x18);
                spv60.z = M2C_FIELD(arg0, f32 *, 0x20);
            }
            temp_5_5 = D_0061980C__00565E90 + 0x178;
            spv50.x = -spv60.x;
            spv50.y = -spv60.y;
            spv50.z = -spv60.z;
            temp_2_8 = (M2C_FIELD(temp_5_5, u32 *, 8) + 3) & ~3;
            temp_4_5 = temp_2_8 + 0x80;
            if ((u32) M2C_FIELD(temp_5_5, u32 *, 4) >= temp_4_5) {
                M2C_FIELD(temp_5_5, u32 *, 8) = temp_4_5;
                var_4_3 = temp_2_8;
            } else {
                var_4_3 = 0;
            }
            var_16 = var_4_3;
            if (var_4_3 == 0) {
                temp_6 = temp_5_5 + 0xC;
                temp_2_9 = (M2C_FIELD(temp_6, u32 *, 8) - 1 + 4) & -4;
                temp_5_6 = temp_2_9 + 0x80;
                var_4_4 = 0;
                if ((u32) M2C_FIELD(temp_6, u32 *, 4) >= temp_5_6) {
                    M2C_FIELD(temp_6, u32 *, 8) = temp_5_6;
                    var_4_4 = temp_2_9;
                }
                var_16 = var_4_4;
            }
            temp_4_6 = D_0061980C__00565E90 + 0x19C;
            temp_5_7 = M2C_FIELD(temp_4_6, s32 **, 4);
            M2C_FIELD(temp_4_6, s32 *, 8) = (s32) (M2C_FIELD(temp_4_6, s32 *, 8) + 1);
            if (temp_5_7 != NULL) {
                *temp_5_7 = var_16;
            } else {
                M2C_FIELD(D_0061980C__00565E90, s32 *, 0x19C) = var_16;
            }
            M2C_FIELD(temp_4_6, s32 **, 4) = (s32 *) var_16;
            M2C_FIELD(var_16, s32 *, 0) = 0;
            temp_f2_15 = M2C_FIELD(arg0, f32 *, 0x5C);
            temp_f4_9 = temp_f2_15 * M2C_FIELD(&spv10.x, f32 *, 4);
            temp_f3_14 = temp_f2_15 * spv10.x;
            temp_f2_16 = temp_f2_15 * M2C_FIELD(&spv10.x, f32 *, 8);
            spv70.x = temp_f3_14;
            spv60.y = spv20.y - temp_f4_9;
            spv70.y = temp_f4_9;
            spv70.z = temp_f2_16;
            spv60.x = spv20.x - temp_f3_14;
            spv60.z = spv20.z - temp_f2_16;
            func_0056EE94__00565E90((void *) var_16, M2C_FIELD(arg0, void **, 4), &spv60.x, M2C_FIELD(arg0, void **, 8), &spv30.x, &spv50.x, 0, (s32) (arg0 + 0x90), &D_006A15C8__00565E90);
            M2C_FIELD(var_16, f32 *, 0x44) = 0.0f;
            M2C_FIELD(var_16, f32 *, 0x40) = -1e7f;
            if (M2C_FIELD(arg1, s32 *, 0) != 0) {
                temp_f12 = M2C_FIELD(var_16, f32 *, 0x44);
                func_0056FDC0__00565E90((void *) var_16, arg1, temp_f12, temp_f12, M2C_FIELD(arg1, f32 *, 8));
            } else {
                temp_f1_11 = 0.02f - func_0056CC0C__00565E90((void *) var_16);
                M2C_FIELD(var_16, f32 *, 0x58) = temp_f1_11;
                if (temp_f1_11 < 0.0f) {
                    M2C_FIELD(var_16, f32 *, 0x58) = (f32) (temp_f1_11 * 0.7f);
                }
                M2C_FIELD(var_16, f32 *, 0x60) = 0.0f;
            }
        }
        temp_5_8 = arg0 + 0x18;
        if (M2C_FIELD(arg1, s32 *, 0) != 0) {
            temp_4_7 = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(arg0, f32 *, 0x80) = EE_MINS(var_f20, M2C_FIELD(arg0, f32 *, 0x5C));
            var_3_5 = 0;
            if (M2C_FIELD(temp_4_7, s32 *, 0xFC) & 1) {
                var_3_5 = M2C_FIELD(temp_4_7, s32 *, 0xEC) == 0;
            }
            if (var_3_5 == 0) {
                temp_f3_15 = M2C_FIELD(arg0, f32 *, 0x18);
                temp_2_10 = temp_4_7 + 0x10;
                temp_3_7 = temp_4_7 + 0x20;
                temp_f5_9 = temp_f3_15 * M2C_FIELD(temp_4_7, f32 *, 0);
                temp_f4_10 = temp_f3_15 * M2C_FIELD(temp_4_7, f32 *, 8);
                spv80.x = temp_f5_9;
                temp_f3_16 = temp_f3_15 * M2C_FIELD(temp_4_7, f32 *, 4);
                spv80.y = temp_f3_16;
                spv80.z = temp_f4_10;
                temp_f0_15 = M2C_FIELD(temp_5_8, f32 *, 4);
                temp_f1_12 = temp_f0_15 * M2C_FIELD(temp_2_10, f32 *, 8);
                temp_f2_17 = temp_f0_15 * M2C_FIELD(temp_4_7, f32 *, 0x10);
                temp_f4_11 = temp_f4_10 + temp_f1_12;
                temp_f0_16 = temp_f0_15 * M2C_FIELD(temp_2_10, f32 *, 4);
                temp_f5_10 = temp_f5_9 + temp_f2_17;
                spv90.z = temp_f1_12;
                spv70.z = temp_f4_11;
                temp_f3_17 = temp_f3_16 + temp_f0_16;
                spv70.x = temp_f5_10;
                spv90.x = temp_f2_17;
                spv90.y = temp_f0_16;
                spv70.y = temp_f3_17;
                temp_f2_18 = M2C_FIELD(temp_5_8, f32 *, 8);
                temp_f0_17 = temp_f2_18 * M2C_FIELD(temp_4_7, f32 *, 0x20);
                temp_f1_13 = temp_f2_18 * M2C_FIELD(temp_3_7, f32 *, 8);
                temp_f2_19 = temp_f2_18 * M2C_FIELD(temp_3_7, f32 *, 4);
                spvA0.x = temp_f0_17;
                spvA0.y = temp_f2_19;
                spvA0.z = temp_f1_13;
                spv60.x = temp_f5_10 + temp_f0_17;
                spv60.y = temp_f3_17 + temp_f2_19;
                spv60.z = temp_f4_11 + temp_f1_13;
            } else {
                M2C_ULD(spv60.x) = M2C_UFIELD(arg0, 0x18);
                spv60.z = M2C_FIELD(arg0, f32 *, 0x20);
            }
            temp_f6 = -spv60.x;
            temp_f7 = -spv60.y;
            temp_f8 = -spv60.z;
            temp_5_9 = D_0061980C__00565E90 + 0x178;
            temp_f0_18 = (spv40.x * temp_f6) + (spv40.y * temp_f7) + (spv40.z * temp_f8);
            temp_f1_14 = -M2C_FIELD(arg0, f32 *, 0x60);
            temp_f15 = temp_f0_18 * temp_f8;
            temp_f14 = temp_f0_18 * temp_f6;
            temp_f0_19 = temp_f0_18 * temp_f7;
            spv50.x = temp_f6;
            spv50.y = temp_f7;
            spv50.z = temp_f8;
            spv60.z = temp_f1_14 * M2C_FIELD(&spv10.x, f32 *, 8);
            spv30.z -= temp_f15;
            spv30.x -= temp_f14;
            spv30.y -= temp_f0_19;
            spv60.x = temp_f1_14 * spv10.x;
            spv60.y = temp_f1_14 * M2C_FIELD(&spv10.x, f32 *, 4);
            spv20.x -= temp_f14;
            spv20.y -= temp_f0_19;
            spv20.z -= temp_f15;
            temp_2_11 = (M2C_FIELD(temp_5_9, u32 *, 8) + 3) & ~3;
            temp_4_8 = temp_2_11 + 0x80;
            if ((u32) M2C_FIELD(temp_5_9, u32 *, 4) >= temp_4_8) {
                M2C_FIELD(temp_5_9, u32 *, 8) = temp_4_8;
                var_4_5 = temp_2_11;
            } else {
                var_4_5 = 0;
            }
            var_19 = var_4_5;
            if (var_4_5 == 0) {
                temp_6_2 = temp_5_9 + 0xC;
                temp_2_12 = (M2C_FIELD(temp_6_2, u32 *, 8) - 1 + 4) & -4;
                temp_5_10 = temp_2_12 + 0x80;
                var_4_6 = 0;
                if ((u32) M2C_FIELD(temp_6_2, u32 *, 4) >= temp_5_10) {
                    M2C_FIELD(temp_6_2, u32 *, 8) = temp_5_10;
                    var_4_6 = temp_2_12;
                }
                var_19 = var_4_6;
            }
            temp_3_8 = D_0061980C__00565E90 + 0x19C;
            temp_4_9 = M2C_FIELD(temp_3_8, s32 **, 4);
            M2C_FIELD(temp_3_8, s32 *, 8) = (s32) (M2C_FIELD(temp_3_8, s32 *, 8) + 1);
            if (temp_4_9 != NULL) {
                *temp_4_9 = var_19;
            } else {
                M2C_FIELD(D_0061980C__00565E90, s32 *, 0x19C) = var_19;
            }
            M2C_FIELD(temp_3_8, s32 **, 4) = (s32 *) var_19;
            M2C_FIELD(var_19, s32 *, 0) = 0;
            func_0056EE94__00565E90((void *) var_19, M2C_FIELD(arg0, void **, 4), &spv20.x, M2C_FIELD(arg0, void **, 8), &spv30.x, &spv50.x, 0, (s32) (arg0 + 0x9C), &spv60.x);
            M2C_FIELD(var_19, s32 *, 0x44) = 0;
            M2C_FIELD(var_19, f32 *, 0x40) = -1e7f;
            temp_f22 = M2C_FIELD(arg1, f32 *, 8);
            temp_f20 = temp_f22 * (temp_f22 * M2C_FIELD(arg0, f32 *, 0x54));
            temp_f21 = 1.0f / (temp_f20 + (temp_f22 * M2C_FIELD(arg0, f32 *, 0x58)));
            temp_f20_2 = temp_f20 * temp_f21;
            temp_f0_20 = func_0056CC0C__00565E90((void *) var_19);
            temp_5_11 = arg0 + 0x3C;
            M2C_FIELD(var_19, f32 *, 0x60) = temp_f21;
            M2C_FIELD(var_19, f32 *, 0x64) = (f32) (M2C_FIELD(var_19, f32 *, 0x64) + temp_f21);
            M2C_FIELD(var_19, f32 *, 0x58) = (f32) ((-temp_f20_2 / temp_f22) * temp_f0_20);
            M2C_FIELD(arg0, s32 *, 0xA4) = var_19;
            temp_4_10 = M2C_FIELD(arg0, void **, 4);
            var_3_6 = 0;
            if (M2C_FIELD(temp_4_10, s32 *, 0xFC) & 1) {
                var_3_6 = M2C_FIELD(temp_4_10, s32 *, 0xEC) == 0;
            }
            if (var_3_6 == 0) {
                temp_f3_18 = M2C_FIELD(arg0, f32 *, 0x3C);
                temp_2_13 = temp_4_10 + 0x10;
                temp_3_9 = temp_4_10 + 0x20;
                temp_f5_11 = temp_f3_18 * M2C_FIELD(temp_4_10, f32 *, 0);
                temp_f4_12 = temp_f3_18 * M2C_FIELD(temp_4_10, f32 *, 8);
                spv90.x = temp_f5_11;
                temp_f3_19 = temp_f3_18 * M2C_FIELD(temp_4_10, f32 *, 4);
                spv90.y = temp_f3_19;
                spv90.z = temp_f4_12;
                temp_f0_21 = M2C_FIELD(temp_5_11, f32 *, 4);
                temp_f1_15 = temp_f0_21 * M2C_FIELD(temp_2_13, f32 *, 8);
                temp_f2_20 = temp_f0_21 * M2C_FIELD(temp_4_10, f32 *, 0x10);
                temp_f4_13 = temp_f4_12 + temp_f1_15;
                temp_f0_22 = temp_f0_21 * M2C_FIELD(temp_2_13, f32 *, 4);
                temp_f5_12 = temp_f5_11 + temp_f2_20;
                spvA0.z = temp_f1_15;
                spv80.z = temp_f4_13;
                temp_f3_20 = temp_f3_19 + temp_f0_22;
                spv80.x = temp_f5_12;
                spvA0.x = temp_f2_20;
                spvA0.y = temp_f0_22;
                spv80.y = temp_f3_20;
                temp_f2_21 = M2C_FIELD(temp_5_11, f32 *, 8);
                temp_f0_23 = temp_f2_21 * M2C_FIELD(temp_4_10, f32 *, 0x20);
                temp_f1_16 = temp_f2_21 * M2C_FIELD(temp_3_9, f32 *, 8);
                temp_f2_22 = temp_f2_21 * M2C_FIELD(temp_3_9, f32 *, 4);
                spvB0.x = temp_f0_23;
                spvB0.y = temp_f2_22;
                spvB0.z = temp_f1_16;
                spv70.x = temp_f5_12 + temp_f0_23;
                spv70.y = temp_f3_20 + temp_f2_22;
                spv70.z = temp_f4_13 + temp_f1_16;
            } else {
                M2C_ULD(spv70.x) = M2C_UFIELD(arg0, 0x3C);
                spv70.z = M2C_FIELD(arg0, f32 *, 0x44);
            }
            temp_f0_24 = (spv70.x * spv50.x) + (spv70.y * spv50.y) + (spv70.z * spv50.z);
            temp_f1_17 = temp_f0_24 * spv50.z;
            temp_f2_23 = temp_f0_24 * spv50.x;
            temp_f3_21 = spv70.z - temp_f1_17;
            temp_f0_25 = temp_f0_24 * spv50.y;
            temp_f5_13 = spv70.x - temp_f2_23;
            spv90.x = temp_f2_23;
            spv90.z = temp_f1_17;
            temp_f6_2 = spv70.y - temp_f0_25;
            spv90.y = temp_f0_25;
            spv80.x = temp_f5_13;
            spv80.z = temp_f3_21;
            temp_f1_18 = sqrtf((temp_f5_13 * temp_f5_13) + (temp_f6_2 * temp_f6_2) + (temp_f3_21 * temp_f3_21));
            spv80.y = temp_f6_2;
            if (temp_f1_18 > 0.001f) {
                temp_f0_26 = 1.0f / temp_f1_18;
                spv80.x = temp_f5_13 * temp_f0_26;
                spv80.y = temp_f6_2 * temp_f0_26;
                spv80.z = temp_f3_21 * temp_f0_26;
                temp_5_12 = D_0061980C__00565E90 + 0x178;
                temp_2_14 = (M2C_FIELD(temp_5_12, u32 *, 8) + 3) & ~3;
                temp_4_11 = temp_2_14 + 0x80;
                if ((u32) M2C_FIELD(temp_5_12, u32 *, 4) >= temp_4_11) {
                    M2C_FIELD(temp_5_12, u32 *, 8) = temp_4_11;
                    var_4_7 = temp_2_14;
                } else {
                    var_4_7 = 0;
                }
                var_18 = var_4_7;
                if (var_4_7 == 0) {
                    temp_6_3 = temp_5_12 + 0xC;
                    temp_2_15 = (M2C_FIELD(temp_6_3, u32 *, 8) - 1 + 4) & -4;
                    temp_5_13 = temp_2_15 + 0x80;
                    var_4_8 = 0;
                    if ((u32) M2C_FIELD(temp_6_3, u32 *, 4) >= temp_5_13) {
                        M2C_FIELD(temp_6_3, u32 *, 8) = temp_5_13;
                        var_4_8 = temp_2_15;
                    }
                    var_18 = var_4_8;
                }
                temp_3_10 = D_0061980C__00565E90 + 0x19C;
                temp_4_12 = M2C_FIELD(temp_3_10, s32 **, 4);
                M2C_FIELD(temp_3_10, s32 *, 8) = (s32) (M2C_FIELD(temp_3_10, s32 *, 8) + 1);
                if (temp_4_12 != NULL) {
                    *temp_4_12 = var_18;
                } else {
                    M2C_FIELD(D_0061980C__00565E90, s32 *, 0x19C) = var_18;
                }
                M2C_FIELD(temp_3_10, s32 **, 4) = (s32 *) var_18;
                M2C_FIELD(var_18, s32 *, 0) = 0;
                func_0056EE94__00565E90((void *) var_18, M2C_FIELD(arg0, void **, 4), &spv20.x, M2C_FIELD(arg0, void **, 8), &spv30.x, &spv80.x, 0, (s32) (arg0 + 0xA8), &spv60.x);
                M2C_FIELD(var_18, s32 *, 0x58) = 0;
                M2C_FIELD(var_18, s32 *, 0x60) = 0;
                temp_f0_27 = (spv80.y * spv50.z) - (spv80.z * spv50.y);
                M2C_FIELD(arg0, s32 *, 0xB0) = var_18;
                temp_f1_19 = (spv80.z * spv50.x) - (spv80.x * spv50.z);
                temp_f2_24 = (spv80.x * spv50.y) - (spv80.y * spv50.x);
                spvA0.x = temp_f0_27;
                spvA0.y = temp_f1_19;
                spvA0.z = temp_f2_24;
                spv90.x = -temp_f0_27;
                spv90.y = -temp_f1_19;
                spv90.z = -temp_f2_24;
                func_00570114__00565E90(&spvA0.x, (void *) var_19);
                temp_3_11 = M2C_FIELD(arg0, s32 *, 0x88);
                M2C_FIELD(arg0, f32 *, 0x74) = (f32) (((spvA0.x * spv90.x) + (spvA0.y * spv90.y) + (spvA0.z * spv90.z)) / M2C_FIELD(arg0, f32 *, 0x48));
                switch (temp_3_11) {
                case 0:
                    if (!(M2C_FIELD(arg0, f32 *, 0x6C) < 0.0001f)) {
                        if (temp_3_11 == 1) {
                        case 1:
                            if (M2C_FIELD(arg0, f32 *, 0x70) < 0.0001f) {
                                goto block_108;
                            }
                            goto block_110;
                        }
                    default:
block_110:
                        M2C_FIELD(var_18, M2C_UNK32 *, 0x40) = 0xCB189680;
                        M2C_FIELD(var_18, M2C_UNK32 *, 0x44) = 0x4B189680;
                        temp_5_14 = D_0061980C__00565E90 + 0x178;
                        M2C_FIELD(var_18, s32 *, 0x6C) = (s32) (M2C_FIELD(var_18, s32 *, 0x6C) | 8);
                        M2C_FIELD(var_18, s32 *, 0x70) = var_19;
                        M2C_FIELD(var_18, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
                        temp_2_16 = (M2C_FIELD(temp_5_14, u32 *, 8) + 3) & ~3;
                        temp_4_13 = temp_2_16 + 0x80;
                        if ((u32) M2C_FIELD(temp_5_14, u32 *, 4) >= temp_4_13) {
                            M2C_FIELD(temp_5_14, u32 *, 8) = temp_4_13;
                            var_4_9 = temp_2_16;
                        } else {
                            var_4_9 = 0;
                        }
                        var_16_2 = var_4_9;
                        if (var_4_9 == 0) {
                            temp_6_4 = temp_5_14 + 0xC;
                            temp_2_17 = (M2C_FIELD(temp_6_4, u32 *, 8) - 1 + 4) & -4;
                            temp_5_15 = temp_2_17 + 0x80;
                            var_4_10 = 0;
                            if ((u32) M2C_FIELD(temp_6_4, u32 *, 4) >= temp_5_15) {
                                M2C_FIELD(temp_6_4, u32 *, 8) = temp_5_15;
                                var_4_10 = temp_2_17;
                            }
                            var_16_2 = var_4_10;
                        }
                        temp_4_14 = D_0061980C__00565E90 + 0x19C;
                        temp_5_16 = M2C_FIELD(temp_4_14, s32 **, 4);
                        M2C_FIELD(temp_4_14, s32 *, 8) = (s32) (M2C_FIELD(temp_4_14, s32 *, 8) + 1);
                        if (temp_5_16 != NULL) {
                            *temp_5_16 = var_16_2;
                        } else {
                            M2C_FIELD(D_0061980C__00565E90, s32 *, 0x19C) = var_16_2;
                        }
                        M2C_FIELD(temp_4_14, s32 **, 4) = (s32 *) var_16_2;
                        M2C_FIELD(var_16_2, s32 *, 0) = 0;
                        func_0056EE94__00565E90((void *) var_16_2, M2C_FIELD(arg0, void **, 4), &spv20.x, M2C_FIELD(arg0, void **, 8), &spv30.x, &spv90.x, 0, (s32) (arg0 + 0xB4), &spv60.x);
                        M2C_FIELD(arg0, s32 *, 0xBC) = var_16_2;
                        if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
                            M2C_FIELD(var_16_2, f32 *, 0x58) = 0.0f;
                            M2C_FIELD(var_16_2, f32 *, 0x60) = 0.0f;
                            temp_f0_28 = M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x70);
                            M2C_FIELD(var_16_2, f32 *, 0x44) = temp_f0_28;
                            M2C_FIELD(var_16_2, f32 *, 0x40) = (f32) -temp_f0_28;
                        } else {
                            temp_f8_2 = M2C_FIELD(arg0, f32 *, 0x64);
                            temp_f0_29 = M2C_FIELD(arg0, f32 *, 0x48);
                            temp_f8_3 = temp_f8_2 * M2C_FIELD(arg0, f32 *, 0x68);
                            M2C_FIELD(var_16_2, f32 *, 0x58) = (f32) (temp_f0_29 * temp_f8_3);
                            temp_f3_22 = 1.0f / ((M2C_FIELD(arg1, f32 *, 8) * (temp_f8_2 * M2C_FIELD(arg0, f32 *, 0x6C))) / (temp_f0_29 * temp_f0_29));
                            M2C_FIELD(var_16_2, f32 *, 0x60) = temp_f3_22;
                            M2C_FIELD(var_16_2, f32 *, 0x64) = (f32) (M2C_FIELD(var_16_2, f32 *, 0x64) + temp_f3_22);
                            if (temp_f8_3 > 0.0001f) {
                                M2C_FIELD(var_16_2, f32 *, 0x40) = 0.0f;
                                M2C_FIELD(var_16_2, f32 *, 0x44) = 1e7f;
                            } else if (temp_f8_3 < D_0067D2BC__00565E90) {
                                M2C_FIELD(var_16_2, f32 *, 0x44) = 0.0f;
                                M2C_FIELD(var_16_2, f32 *, 0x40) = -1e7f;
                            } else {
                                M2C_FIELD(var_16_2, f32 *, 0x40) = -1e7f;
                                M2C_FIELD(var_16_2, f32 *, 0x44) = 1e7f;
                            }
                        }
                        M2C_FIELD(var_16_2, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x4C);
                        M2C_FIELD(var_16_2, s32 *, 0x70) = var_18;
                        M2C_FIELD(var_16_2, s32 *, 0x6C) = (s32) (M2C_FIELD(var_16_2, s32 *, 0x6C) | 0x58);
                        func_0056FF44__00565E90(&spvA0.x, (void *) var_16_2);
                        M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((spvA0.x * spv90.x) + (spvA0.y * spv90.y) + (spvA0.z * spv90.z));
                    } else {
block_108:
                        M2C_FIELD(var_18, f32 *, 0x68) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
                        M2C_FIELD(var_18, s32 *, 0x70) = var_19;
                        M2C_FIELD(var_18, s32 *, 0x6C) = (s32) (M2C_FIELD(var_18, s32 *, 0x6C) | 0x20);
                        M2C_FIELD(var_18, M2C_UNK32 *, 0x44) = 0;
                        M2C_FIELD(var_18, M2C_UNK32 *, 0x40) = 0;
                        return;
                    }
                    break;
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00565E90);
#endif

/* m2c --context */
extern "C" f32 func_005702F0__00566FF8(void *) __asm__("func_005702F0");
extern "C" void func_00566FF8(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0xA4);
    if (temp_2 == NULL) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(temp_2, f32 *, 0x48) / fparg0);
block_2:
    temp_3 = M2C_FIELD(arg0, void **, 0xB0);
    if (temp_3 == NULL) {
        goto block_11;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_2_2 != NULL) {
        goto block_5;
    }
    goto block_9;
block_5:
    if (!(M2C_FIELD(temp_2_2, s32 *, 0x6C) & 0x100)) {
        goto block_8;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) | 4);
block_8:
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + ((func_005702F0__00566FF8(M2C_FIELD(arg0, void **, 0xBC)) * M2C_FIELD(arg0, f32 *, 0x78)) / M2C_FIELD(arg0, f32 *, 0x48)));
    goto block_11;
block_9:
    if (!(M2C_FIELD(temp_3, s32 *, 0x6C) & 0x80)) {
        goto block_11;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) | 4);
block_11:
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) (M2C_FIELD(arg0, f32 *, 0x7C) + (fparg0 * M2C_FIELD(arg0, f32 *, 0x74)));
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D2D4__005670D0 __asm__("D_0067D2D4");
extern "C" M2C_UNK D_006A15C8__005670D0 __asm__("D_006A15C8");
extern "C" M2C_UNK D_006A15D8__005670D0 __asm__("D_006A15D8");
extern "C" M2C_UNK D_006A15E8__005670D0 __asm__("D_006A15E8");
extern "C" M2C_UNK D_006A15F8__005670D0 __asm__("D_006A15F8");

extern "C" void func_005670D0__def(s32 arg0, s32 arg1) __asm__("func_005670D0");
extern "C" void func_005670D0__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A15C8__005670D0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A15D8__005670D0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A15E8__005670D0, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A15F8__005670D0, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A15F8__005670D0, f32 *, 8) = (f32) D_0067D2D4__005670D0;
        M2C_FIELD(&D_006A15E8__005670D0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A15F8__005670D0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A15C8__005670D0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A15D8__005670D0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A15E8__005670D0, f32 *, 4) = (f32) D_0067D2D4__005670D0;
        M2C_FIELD(&D_006A15D8__005670D0, f32 *, 0) = (f32) D_0067D2D4__005670D0;
        M2C_FIELD(&D_006A15C8__005670D0, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005670D0);
#endif

extern "C" M2C_UNK func_005670D0(M2C_UNK, M2C_UNK);

extern "C" void func_00567148(void) {
    func_005670D0(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D2BC);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D2D4);

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" float D_0067D2E8__00567168 __asm__("D_0067D2E8");
extern "C" float func_00584030__00567168(float) __asm__("func_00584030");
extern "C" float func_00584220__00567168(float) __asm__("func_00584220");

extern "C" void func_00567168(float *arg0, const float *arg1, float angle) {
    float x = arg1[0];
    float y = arg1[1];
    float z = arg1[2];
    float len2 = EE_CLAMP(EE_CLAMP(EE_CLAMP(x * x) + EE_CLAMP(y * y)) + EE_CLAMP(z * z));
    float tmp[3];
    if (len2 > 9.99999944e-11f) {
        float inv = EE_RSQRT(D_0067D2E8__00567168, len2);
        tmp[0] = EE_CLAMP(x * inv);
        tmp[1] = EE_CLAMP(y * inv);
        tmp[2] = EE_CLAMP(z * inv);
    } else {
        M2C_UCOPY(tmp, 0, arg1, 0, 8);
        tmp[2] = arg1[2];
    }
    arg0[0] = tmp[0];
    arg0[1] = tmp[1];
    arg0[2] = tmp[2];
    arg0[3] = func_00584030__00567168(angle);
    arg0[4] = func_00584220__00567168(angle);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00567168);
#endif

extern "C" void func_00567240(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_2 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    temp_3 = arg0 + 0x18;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D2E8);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 func_00584030__00567288(f32) __asm__("func_00584030");
extern "C" f32 func_00584220__00567288(f32) __asm__("func_00584220");
extern "C" void func_0056C720__00567288(void *, void *, f32, f32) __asm__("func_0056C720");
extern "C" f32 D_0067D30C__00567288 __asm__("D_0067D30C");
extern "C" f32 D_0067D310__00567288 __asm__("D_0067D310");
extern "C" f32 D_0067D314__00567288 __asm__("D_0067D314");
extern "C" f32 D_0067D318__00567288 __asm__("D_0067D318");

static inline void unit_00567288(f32 *to, f32 *v, f32 eps, f32 *one) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    f32 d2 = x * x + y * y + z * z;
    if (eps < d2) {
        f32 k = EE_RSQRT(*one, d2);
        x *= k;
        y *= k;
        z *= k;
    }
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void turn_00567288(f32 *to, f32 *axis, f32 *v, f32 angle, f32 tiny, f32 eps, f32 *one) {
    f32 m[16];
    f32 a[4];
    f32 r[4];
    f32 len = EE_SQRT(axis[0] * axis[0] + axis[1] * axis[1] + axis[2] * axis[2]);
    s32 i;
    if (len < tiny) {
        for (i = 0; i < 16; i++) m[i] = 0.0f;
        m[0] = *one;
        m[5] = *one;
        m[10] = *one;
        m[15] = *one;
    } else {
        f32 k = EE_DIV(*one, len);
        f32 s;
        a[2] = k * axis[2];
        a[0] = k * axis[0];
        a[1] = k * axis[1];
        len *= angle;
        s = func_00584030__00567288(len);
        func_0056C720__00567288(m, a, s, func_00584220__00567288(len));
    }
    for (i = 0; i < 3; i++) {
        volatile f32 p = v[0] * m[i];             /* each product and sum rounds on its own, as in the original */
        volatile f32 q = v[1] * m[4 + i];
        volatile f32 w = v[2] * m[8 + i];
        volatile f32 sum = p + q;
        r[i] = sum + w;
    }
    unit_00567288(to, r, eps, one);
}
extern "C" void func_00567288(u8 *self, f32 *axis, f32 *hinge, f32 *aim, f32 *rest, f32 low, f32 high) {
    f32 *a = (f32 *)(self + 0xB8);
    f32 *side = (f32 *)(self + 0xD0);
    f32 *up = (f32 *)(self + 0xDC);
    f32 x, y, z, len, k;

    unit_00567288(a, axis, D_0067D30C__00567288, &D_0067D310__00567288);
    unit_00567288((f32 *)(self + 0xC4), hinge, D_0067D30C__00567288, &D_0067D310__00567288);
    unit_00567288((f32 *)(self + 0xE8), aim, D_0067D30C__00567288, &D_0067D310__00567288);
    *(s32 *)(self + 0x24) |= 0x10;
    x = 0.0f;
    y = a[2];
    z = -a[1];
    len = EE_SQRT(y * y + z * z);
    if (len < D_0067D314__00567288) {
        x = -a[2];
        y = 0.0f;
        z = a[0];
        len = EE_SQRT(x * x + z * z);
        if (len < D_0067D314__00567288) {
            x = a[1];
            y = -a[0];
            z = 0.0f;
            len = EE_SQRT(x * x + y * y);
        }
    }
    k = EE_DIV(D_0067D310__00567288, len);
    side[0] = x * k;
    side[1] = y * k;
    side[2] = z * k;
    x = a[1] * side[2] - a[2] * side[1];
    y = a[2] * side[0] - a[0] * side[2];
    z = a[0] * side[1] - a[1] * side[0];
    up[0] = x;
    up[1] = y;
    up[2] = z;
    turn_00567288((f32 *)(self + 0xF4), (f32 *)(self + 0xC4), rest, low, D_0067D318__00567288, D_0067D30C__00567288, &D_0067D310__00567288);
    turn_00567288((f32 *)(self + 0x100), (f32 *)(self + 0xC4), rest, high, D_0067D318__00567288, D_0067D30C__00567288, &D_0067D310__00567288);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00567288);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0056C720__00567A6C(void *, void *, f32, f32) __asm__("func_0056C720");
extern "C" f32 func_00584030__00567A6C(f32) __asm__("func_00584030");
extern "C" f32 func_00584220__00567A6C(f32) __asm__("func_00584220");
extern "C" f32 D_0067D31C__00567A6C __asm__("D_0067D31C");
extern "C" f32 D_0067D320__00567A6C __asm__("D_0067D320");
extern "C" f32 D_0067D324__00567A6C __asm__("D_0067D324");

static inline void put_00567A6C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00567A6C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00567A6C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00567A6C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
struct Work_00567A6C {
    f32 v[4], m[16], way[4], sum[4], x[4], y[4], z[4];
};
static inline void unit_00567A6C(f32 *to, f32 *tmp, f32 *v) {
    f32 n = dot_00567A6C(v, v);
    if (D_0067D31C__00567A6C < n) {
        n = EE_RSQRT(D_0067D320__00567A6C, n);
        times_00567A6C(tmp, v, n);
    } else {
        put_00567A6C(tmp, v);
    }
    put_00567A6C(to, tmp);
}
/* a direction, turned about an axis by its own length times so much */
static inline void turned_00567A6C(f32 *to, Work_00567A6C *f, f32 *axis, f32 *v, f32 by) {
    f32 n = EE_SQRT(dot_00567A6C(axis, axis)), k;
    s32 i;
    if (n < D_0067D324__00567A6C) {
        for (i = 0; i < 16; i++) f->m[i] = i % 5 == 0 ? D_0067D320__00567A6C : 0.0f;
    } else {
        k = EE_DIV(D_0067D320__00567A6C, n);
        times_00567A6C(f->way, axis, k);
        n = n * by;
        k = func_00584030__00567A6C(n);
        func_0056C720__00567A6C(f->m, f->way, k, func_00584220__00567A6C(n));
    }
    times_00567A6C(f->x, f->m, v[0]);
    times_00567A6C(f->y, f->m + 4, v[1]);
    add_00567A6C(f->sum, f->x, f->y);
    times_00567A6C(f->z, f->m + 8, v[2]);
    add_00567A6C(f->way, f->sum, f->z);
    unit_00567A6C(to, f->v, f->way);
}
/* sets a joint's limits: where it points, what it turns about, and how far each way */
extern "C" void func_00567A6C(u8 *self, f32 *ahead, f32 *axis, f32 *up, f32 *v, f32 low, f32 high) {
    Work_00567A6C f __attribute__((aligned(16)));
    f32 *about = (f32 *)(self + 0xC4);
    unit_00567A6C((f32 *)(self + 0xB8), f.v, ahead);
    unit_00567A6C(about, f.v, axis);
    unit_00567A6C((f32 *)(self + 0xE8), f.v, up);
    *(s32 *)(self + 0x24) |= 0x20;
    turned_00567A6C((f32 *)(self + 0xF4), &f, about, v, low);
    turned_00567A6C((f32 *)(self + 0x100), &f, about, v, high);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00567A6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_005680F0 {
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
extern "C" void func_00567168__005680F0(s32, s32, f32) __asm__("func_00567168");

extern "C" void func_005680F0(void *param_1,s32 param_2,s32 param_3,s32 param_4,float param_5) {
  s32 lVar1;
  
  if (*(int *)((int)param_1 + 0x164) < 4) {
    lVar1 = (s32)(*(int *)((int)param_1 + 0x160) + *(int *)((int)param_1 + 0x164) * 0x14);
    *(int *)((int)param_1 + 0x164) = *(int *)((int)param_1 + 0x164) + 1;
  }
  else {
    lVar1 = 0;
  }
  func_00567168__005680F0(lVar1,param_2,param_5);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005680F0);
#endif

extern "C" void func_00568144(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x170) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x100);
}

#ifdef NON_MATCHING
/* equivalent: eq 615/615 seeds, cover 1.00; arm 24/24 states, cover 0.85 (drafted by LLM) */
struct Vec_00568158 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" f32 func_00568158(void *arg0) {
    u8 *obj = (u8 *)arg0;
    u8 *mat;
    f32 *m;
    f32 *v;
    s32 flag;
    Vec_00568158 diff;
    Vec_00568158 posA;
    Vec_00568158 rotA;
    Vec_00568158 posB;
    Vec_00568158 rotB;

    mat = *(u8 **)(obj + 4);
    flag = 0;
    if (*(s32 *)(mat + 0xFC) & 1) {
        flag = *(u32 *)(mat + 0xEC) < 1;
    }
    if (flag) {
        rotA = *(Vec_00568158 *)(obj + 0xC);
    } else {
        m = (f32 *)mat;
        v = (f32 *)(obj + 0xC);
        f32 x = v[0];
        f32 x0 = x * m[0];
        f32 x2 = x * m[2];
        f32 x1 = x * m[1];
        f32 y = v[1];
        f32 y2 = y * m[6];
        f32 y0 = y * m[4];
        f32 y1 = y * m[5];
        f32 s2 = x2 + y2;
        f32 s0 = x0 + y0;
        f32 s1 = x1 + y1;
        f32 z = v[2];
        f32 z2 = z * m[10];
        f32 z0 = z * m[8];
        f32 z1 = z * m[9];
        rotA.z = s2 + z2;
        rotA.x = s0 + z0;
        rotA.y = s1 + z1;
    }

    flag = 0;
    if (*(s32 *)(mat + 0xFC) & 1) {
        flag = *(u32 *)(mat + 0xEC) < 1;
    }
    if (flag) {
        posA = rotA;
    } else {
        m = (f32 *)mat;
        posA.x = m[12] + rotA.x;
        posA.y = m[13] + rotA.y;
        posA.z = m[14] + rotA.z;
    }

    mat = *(u8 **)(obj + 8);
    flag = 0;
    if (*(s32 *)(mat + 0xFC) & 1) {
        flag = *(u32 *)(mat + 0xEC) < 1;
    }
    if (flag) {
        rotB = *(Vec_00568158 *)(obj + 0x18);
    } else {
        m = (f32 *)mat;
        v = (f32 *)(obj + 0x18);
        f32 x = v[0];
        f32 x0 = x * m[0];
        f32 x2 = x * m[2];
        f32 x1 = x * m[1];
        f32 y = v[1];
        f32 y2 = y * m[6];
        f32 y0 = y * m[4];
        f32 y1 = y * m[5];
        f32 s2 = x2 + y2;
        f32 s0 = x0 + y0;
        f32 s1 = x1 + y1;
        f32 z = v[2];
        f32 z2 = z * m[10];
        f32 z0 = z * m[8];
        f32 z1 = z * m[9];
        rotB.z = s2 + z2;
        rotB.x = s0 + z0;
        rotB.y = s1 + z1;
    }

    flag = 0;
    if (*(s32 *)(mat + 0xFC) & 1) {
        flag = *(u32 *)(mat + 0xEC) < 1;
    }
    if (flag) {
        posB = rotB;
    } else {
        m = (f32 *)mat;
        posB.x = m[12] + rotB.x;
        posB.y = m[13] + rotB.y;
        posB.z = m[14] + rotB.z;
    }

    diff.x = posA.x - posB.x;
    u8 *dst = *(u8 **)(obj + 8);
    diff.y = posA.y - posB.y;
    diff.z = posA.z - posB.z;

    *(f32 *)(dst + 0x30) = *(f32 *)(dst + 0x30) + diff.x;
    *(f32 *)(dst + 0x34) = *(f32 *)(dst + 0x34) + diff.y;
    *(f32 *)(dst + 0x38) = *(f32 *)(dst + 0x38) + diff.z;

    return diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00568158);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005684A8);

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D35C__0056AA40 __asm__("D_0067D35C");
extern "C" M2C_UNK D_006A1608__0056AA40 __asm__("D_006A1608");
extern "C" M2C_UNK D_006A1618__0056AA40 __asm__("D_006A1618");
extern "C" M2C_UNK D_006A1628__0056AA40 __asm__("D_006A1628");
extern "C" M2C_UNK D_006A1638__0056AA40 __asm__("D_006A1638");

extern "C" void func_0056AA40__def(s32 arg0, s32 arg1) __asm__("func_0056AA40");
extern "C" void func_0056AA40__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1608__0056AA40, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1618__0056AA40, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1628__0056AA40, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1638__0056AA40, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1638__0056AA40, f32 *, 8) = (f32) D_0067D35C__0056AA40;
        M2C_FIELD(&D_006A1628__0056AA40, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1638__0056AA40, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1608__0056AA40, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1618__0056AA40, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1628__0056AA40, f32 *, 4) = (f32) D_0067D35C__0056AA40;
        M2C_FIELD(&D_006A1618__0056AA40, f32 *, 0) = (f32) D_0067D35C__0056AA40;
        M2C_FIELD(&D_006A1608__0056AA40, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056AA40);
#endif

extern "C" M2C_UNK func_0056AA40(M2C_UNK, M2C_UNK);

extern "C" void func_0056AAB8(void) {
    func_0056AA40(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0056AAD8(...);

extern "C" void func_0056AAD8(int param_1,int param_2) {
  int iVar1;
  u32 *puVar2;
  
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_1 + 0x2c);
      puVar2 = (u32 *)0x0;
      if (iVar1 < 10) {
        *(int *)(param_1 + 0x2c) = iVar1 + 1;
        puVar2 = (u32 *)(*(int *)(param_1 + 0x28) + iVar1 * 4);
      }
      *puVar2 = 0;
      if (*(int *)(param_1 + 0x5c) < 10) {
        puVar2 = (u32 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x5c) * 4);
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      }
      else {
        puVar2 = (u32 *)0x0;
      }
      param_2 = param_2 + -1;
      *puVar2 = 0;
    } while (param_2 != 0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056AAD8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D35C);

/* m2c --context */
extern "C" void func_0056AB6C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
    M2C_FIELD(arg0, s32 *, 0x44C) = 0;
    M2C_FIELD(arg0, f32 *, 0x454) = 1000.0f;
    M2C_FIELD(arg0, s32 *, 0x448) = 0;
    M2C_FIELD(arg0, s32 *, 0x458) = 0;
}

extern "C" M2C_UNK func_0056AB6C__ext() __asm__("func_0056AB6C");

extern "C" M2C_UNK func_0056AB6C__0056AB90(void *) __asm__("func_0056AB6C");
extern "C" void func_0056AB90(void *arg0) {
    func_0056AB6C__0056AB90(arg0);
    M2C_FIELD(arg0, s32 *, 0x46C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* ghidra */
typedef void code__0056ABB8(...);
extern "C" float D_0067D370__0056ABB8 __asm__("D_0067D370");
extern "C" f32 func_00568158__0056ABB8(void *) __asm__("func_00568158");

extern "C" void func_0056ABB8(int param_1) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  piVar2 = *(int **)(param_1 + 0x58);
  fVar5 = D_0067D370__0056ABB8;
  while( true ) {
    piVar3 = piVar2 + *(int *)(param_1 + 0x5c);
    fVar6 = 0.0;
    if (piVar3 != piVar2) {
      iVar1 = *piVar2;
      while( true ) {
        if ((iVar1 != 0) && (fVar4 = (float)func_00568158__0056ABB8(iVar1), fVar6 < fVar4)) {
          fVar6 = fVar4;
        }
        piVar2 = piVar2 + 1;
        if (piVar3 == piVar2) break;
        iVar1 = *piVar2;
      }
    }
    if (fVar6 <= fVar5) break;
    piVar2 = *(int **)(param_1 + 0x58);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056ABB8);
#endif

/* m2c --context */
extern "C" s32 func_0055D5E0__0056AC5C(void *) __asm__("func_0055D5E0");
extern "C" s32 func_0056AC5C(void *arg0, s32 arg1) {
    s32 r = func_0055D5E0__0056AC5C(M2C_FIELD(arg0, void **, 0x440));
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x28) + (arg1 << 2)) = r;
    return r;
}

/* m2c --context */
extern "C" s32 func_0055D79C__0056ACA4(void *) __asm__("func_0055D79C");
extern "C" s32 func_0056ACA4(void *arg0, s32 arg1) {
    s32 r = func_0055D79C__0056ACA4(M2C_FIELD(arg0, void **, 0x440));
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x58) + (arg1 << 2)) = r;
    return r;
}

#ifdef NON_MATCHING
extern "C" void func_0056AE5C__0056ACEC(s32, s32, s32, f32*, f32*) __asm__("func_0056AE5C");

extern "C" void func_0056ACEC(s32 a0, s32 a1, s32 a2, const f32* a3) {
    s32 m2 = *(s32*)(*(s32*)(a0 + 0x28) + a2 * 4);
    if (m2 == 0) {
        return;
    }
    f32 v1[4];
    f32 v2[4];
    f32 dx = a3[0] - *(f32*)(a1 + 0x30);
    f32 dy = a3[1] - *(f32*)(a1 + 0x34);
    f32 dz = a3[2] - *(f32*)(a1 + 0x38);
    v1[0] = dx * *(f32*)(a1 + 0x0) + dy * *(f32*)(a1 + 0x4) + dz * *(f32*)(a1 + 0x8);
    v1[1] = dx * *(f32*)(a1 + 0x10) + dy * *(f32*)(a1 + 0x14) + dz * *(f32*)(a1 + 0x18);
    v1[2] = dx * *(f32*)(a1 + 0x20) + dy * *(f32*)(a1 + 0x24) + dz * *(f32*)(a1 + 0x28);
    f32 dx2 = a3[0] - *(f32*)(m2 + 0x30);
    f32 dy2 = a3[1] - *(f32*)(m2 + 0x34);
    f32 dz2 = a3[2] - *(f32*)(m2 + 0x38);
    v2[0] = dx2 * *(f32*)(m2 + 0x0) + dy2 * *(f32*)(m2 + 0x4) + dz2 * *(f32*)(m2 + 0x8);
    v2[1] = dx2 * *(f32*)(m2 + 0x10) + dy2 * *(f32*)(m2 + 0x14) + dz2 * *(f32*)(m2 + 0x18);
    v2[2] = dx2 * *(f32*)(m2 + 0x20) + dy2 * *(f32*)(m2 + 0x24) + dz2 * *(f32*)(m2 + 0x28);
    func_0056AE5C__0056ACEC(a0, a1, a2, v1, v2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056ACEC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 318/318 seeds, cover 0.96; arm 24/24 states, cover 0.92 */
/* ghidra */
struct code_0056AE5C {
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
extern "C" int func_0055D3D8__0056AE5C(int, s32) __asm__("func_0055D3D8");
extern "C" u32 * func_0055D41C__0056AE5C(int, s32) __asm__("func_0055D41C");
extern "C" int func_0055D6BC__0056AE5C(int) __asm__("func_0055D6BC");
extern "C" void func_00562B60__0056AE5C(void *, s32, s32, void *, void *) __asm__("func_00562B60");

extern "C" void func_0056AE5C(int param_1,s32 param_2,int param_3,s32 param_4,s32 param_5) {
  int iVar1;
  s32 uVar2;
  int *piVar3;
  int *piVar4;
  u32 *puVar5;
  int iVar6;
  
  if (*(int *)(*(int *)(param_1 + 0x28) + param_3 * 4) != 0) {
    iVar1 = func_0055D3D8__0056AE5C(*(u32 *)(param_1 + 0x440), (s32)param_2);
    if (iVar1 == 0) {
      iVar1 = func_0055D41C__0056AE5C(*(u32 *)(param_1 + 0x440),param_2);
    }
    uVar2 = func_0055D6BC__0056AE5C(*(u32 *)(param_1 + 0x440));
    func_00562B60__0056AE5C(uVar2,*(u32 *)(*(int *)(param_1 + 0x28) + param_3 * 4),iVar1,param_5,
                  param_4);
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x8c)) {
      piVar4 = *(int **)(param_1 + 0x88);
      piVar3 = piVar4;
      do {
        if (*piVar3 == iVar1) goto LAB_0056af44;
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x8c));
    }
    piVar4 = (int *)0x0;
LAB_0056af44:
    if (piVar4 == (int *)0x0) {
      if (*(int *)(param_1 + 0x8c) < 10) {
        piVar4 = (int *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x8c) * 4);
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
      }
      else {
        piVar4 = (int *)0x0;
      }
      *piVar4 = iVar1;
    }
    if (*(int *)(param_1 + 0xbc) < 10) {
      puVar5 = (u32 *)(*(int *)(param_1 + 0xb8) + *(int *)(param_1 + 0xbc) * 4);
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
    }
    else {
      puVar5 = (u32 *)0x0;
    }
    *puVar5 = (int)uVar2;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056AE5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code_0056AFE8 {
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
extern "C" void func_0055DACC__0056AFE8(void *, s32) __asm__("func_0055DACC");

extern "C" void func_0056AFE8(void *param_1) {
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)((int)param_1 + 0x88);
  piVar3 = piVar2 + *(int *)((int)param_1 + 0x8c);
  if (piVar3 != piVar2) {
    iVar1 = *piVar2;
    while( true ) {
      if ((s32)iVar1 != 0) {
        func_0055DACC__0056AFE8(*(void **)((int)param_1 + 0x440),(s32)iVar1);
      }
      piVar2 = piVar2 + 1;
      if (piVar3 == piVar2) break;
      iVar1 = *piVar2;
    }
  }
  iVar1 = *(int *)((int)param_1 + 0x8c);
  if (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(u32 *)((int)param_1 + 0x8c) = 0;
  iVar1 = *(int *)((int)param_1 + 0xbc);
  if (iVar1 < 1) {
    *(u32 *)((int)param_1 + 0xbc) = 0;
  }
  else {
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(u32 *)((int)param_1 + 0xbc) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056AFE8);
#endif

extern "C" void func_0042C01C__0056B0B8(s32, s32, void *) __asm__("func_0042C01C");
struct E__0056B0B8 { u8 pad[0x40]; s32 a; s32 idx; };
struct In__0056B0B8 { u8 pad[0x320]; E__0056B0B8 *arr[0x15]; s32 n; };
struct O__0056B0B8 { u8 pad[0x28]; s32 *tbl; u8 pad2[0xC0 - 0x2C]; In__0056B0B8 in; };
extern "C" void func_0056B0B8(O__0056B0B8 *arg0) {
    In__0056B0B8 *in = &arg0->in;
    E__0056B0B8 **p = &arg0->in.arr[0];
    u32 off = in->n << 2; E__0056B0B8 **end = (E__0056B0B8 **)(off + (u32)in + 0x320);
    for (; end != p; p++) {
        E__0056B0B8 *e = *p;
        s32 t = *(s32 *)((char *)arg0->tbl + (e->idx << 2));
        if (t != 0) {
            func_0042C01C__0056B0B8(e->a, t, e);
        }
    }
}

extern "C" void func_0042C038__0056B13C(s32, s32, void *) __asm__("func_0042C038");
struct E__0056B13C { u8 pad[0x40]; s32 a; s32 idx; };
struct In__0056B13C { u8 pad[0x320]; E__0056B13C *arr[0x15]; s32 n; };
struct O__0056B13C { u8 pad[0x28]; s32 *tbl; u8 pad2[0xC0 - 0x2C]; In__0056B13C in; };
extern "C" void func_0056B13C(O__0056B13C *arg0) {
    In__0056B13C *in = &arg0->in;
    E__0056B13C **p = &arg0->in.arr[0];
    u32 off = in->n << 2; E__0056B13C **end = (E__0056B13C **)(off + (u32)in + 0x320);
    for (; end != p; p++) {
        E__0056B13C *e = *p;
        s32 t = *(s32 *)((char *)arg0->tbl + (e->idx << 2));
        if (t != 0) {
            func_0042C038__0056B13C(e->a, t, e);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.88 */
/* ghidra */
struct code__0056B1C0 {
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
extern "C" float D_0067D374__0056B1C0 __asm__("D_0067D374");
extern "C" float D_0067D378__0056B1C0 __asm__("D_0067D378");
extern "C" float D_0067D37C__0056B1C0 __asm__("D_0067D37C");

extern "C" void func_0056B1C0(float param_1,int param_2) {
  bool bVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  piVar6 = *(int **)(param_2 + 0x28);
  piVar4 = piVar6 + *(int *)(param_2 + 0x2c);
  iVar2 = 0;
  while (piVar4 != piVar6) {
    iVar5 = *piVar6;
    piVar6 = piVar6 + 1;
    if (iVar5 != 0) {
      iVar2 = iVar2 + 1;
    }
  }
  piVar6 = *(int **)(param_2 + 0x28);
  fVar7 = (float)iVar2;
  *(u32 *)(param_2 + 0x454) = 0;
  piVar4 = piVar6 + *(int *)(param_2 + 0x2c);
  *(u32 *)(param_2 + 0x458) = 0;
  fVar3 = D_0067D374__0056B1C0;
  if (piVar4 != piVar6) {
    iVar5 = *piVar6;
    while( true ) {
      if (iVar5 != 0) {
        fVar8 = *(float *)(param_2 + 0x458);
        *(float *)(param_2 + 0x454) = *(float *)(param_2 + 0x454) + *(float *)(iVar5 + 0x124);
        if (0 < *(int *)(iVar5 + 0x10c)) {
          fVar8 = fVar8 + fVar3;
        }
        *(float *)(param_2 + 0x458) = fVar8;
      }
      piVar6 = piVar6 + 1;
      if (piVar4 == piVar6) break;
      iVar5 = *piVar6;
    }
  }
  piVar6 = *(int **)(param_2 + 0x28);
  *(u32 *)(param_2 + 0x450) = 0;
  piVar4 = piVar6 + *(int *)(param_2 + 0x2c);
  *(float *)(param_2 + 0x454) = EE_DIV(*(float *)(param_2 + 0x454), fVar7);
  *(float *)(param_2 + 0x458) = EE_DIV(*(float *)(param_2 + 0x458), fVar7);
  if (piVar4 != piVar6) {
    iVar5 = *piVar6;
    while( true ) {
      piVar6 = piVar6 + 1;
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x11c) != 0)) {
        *(int *)(param_2 + 0x450) = *(int *)(param_2 + 0x450) + 1;
      }
      if (piVar4 == piVar6) break;
      iVar5 = *piVar6;
    }
  }
  *(float *)(param_2 + 0x45c) = EE_DIV((float)*(int *)(param_2 + 0x450), fVar7);
  if (*(int *)(param_2 + 0x450) == iVar2) {
    *(u32 *)(param_2 + 0x44c) = 1;
  }
  else {
    *(u32 *)(param_2 + 0x44c) = 0;
  }
  if (fVar7 * D_0067D378__0056B1C0 <= (float)*(int *)(param_2 + 0x450)) {
    if ((*(int *)(param_2 + 0x444) == 0) &&
       ((param_1 = *(float *)(param_2 + 0x448) + param_1, bVar1 = D_0067D37C__0056B1C0 <= param_1,
        *(float *)(param_2 + 0x448) = param_1, bVar1 || (*(int *)(param_2 + 0x44c) != 0)))) {
      *(u32 *)(param_2 + 0x444) = 1;
    }
    return;
  }
  *(u32 *)(param_2 + 0x444) = 0;
  *(u32 *)(param_2 + 0x448) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B1C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0056B380(...);
extern "C" float D_0067D380__0056B380 __asm__("D_0067D380");
extern "C" void func_005619D8__0056B380(void *, s32, void *, void *) __asm__("func_005619D8");

extern "C" void func_0056B380(int param_1) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  if (*(int *)(param_1 + 0x46c) != 0) {
    *(int *)(param_1 + 0x46c) = *(int *)(param_1 + 0x46c) + -1;
    func_005619D8__0056B380(*(u32 *)(param_1 + 0x28),*(u32 *)(param_1 + 0x2c),param_1 + 0x460,
                  afStack_20);
    if (afStack_20[0] < D_0067D380__0056B380) {
      *(u32 *)(param_1 + 0x46c) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B380);
#endif

struct V_56B3 { f32 x, y, z; };
extern "C" void func_00561884__0056B3E4(void *, s32, V_56B3 *, V_56B3 *, s32) __asm__("func_00561884");
extern "C" void func_0056B3E4(void *arg0, V_56B3 *arg1, V_56B3 *arg2, s32 arg3) {
    V_56B3 a, b;
    func_00561884__0056B3E4(M2C_FIELD(arg0, void **, 0x28), M2C_FIELD(arg0, s32 *, 0x2C), &a, &b, arg3);
    arg1->x = a.x;
    arg1->y = a.y;
    arg1->z = a.z;
    arg2->x = b.x;
    arg2->y = b.y;
    arg2->z = b.z;
}

extern "C" void func_005629A4__0056B458(s32, s32, M2C_UNK) __asm__("func_005629A4");
extern "C" void func_0056AB6C__0056B458(void *) __asm__("func_0056AB6C");

extern "C" void func_0056B458(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_18;

    temp_18 = arg1 * 4;
    if (*(s32 *)(M2C_FIELD(arg0, s32 *, 0x28) + temp_18) != 0) {
        func_0056AB6C__0056B458(arg0);
        func_005629A4__0056B458(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x28) + temp_18), arg2, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D390__0056B4C0 __asm__("D_0067D390");
extern "C" M2C_UNK D_006A1648__0056B4C0 __asm__("D_006A1648");
extern "C" M2C_UNK D_006A1658__0056B4C0 __asm__("D_006A1658");
extern "C" M2C_UNK D_006A1668__0056B4C0 __asm__("D_006A1668");
extern "C" M2C_UNK D_006A1678__0056B4C0 __asm__("D_006A1678");

extern "C" void func_0056B4C0__def(s32 arg0, s32 arg1) __asm__("func_0056B4C0");
extern "C" void func_0056B4C0__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1648__0056B4C0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1658__0056B4C0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1668__0056B4C0, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1678__0056B4C0, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1678__0056B4C0, f32 *, 8) = (f32) D_0067D390__0056B4C0;
        M2C_FIELD(&D_006A1668__0056B4C0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1678__0056B4C0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1648__0056B4C0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1658__0056B4C0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1668__0056B4C0, f32 *, 4) = (f32) D_0067D390__0056B4C0;
        M2C_FIELD(&D_006A1658__0056B4C0, f32 *, 0) = (f32) D_0067D390__0056B4C0;
        M2C_FIELD(&D_006A1648__0056B4C0, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B4C0);
#endif

extern "C" M2C_UNK func_0056B4C0(M2C_UNK, M2C_UNK);

extern "C" void func_0056B538(void) {
    func_0056B4C0(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D380);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D390);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00562718__0056B558(void *) __asm__("func_00562718");
extern "C" M2C_UNK D_006A1688__0056B558 __asm__("D_006A1688");

extern "C" s32 *func_0056B558(void *arg0) {
    void *temp_10;
    void *temp_11;
    void *temp_12;
    void *temp_13;
    void *temp_14;
    void *temp_2;
    void *temp_3;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_00562718__0056B558(arg0);
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    temp_2 = arg0 + 0x130;
    temp_3 = arg0 + 0x13C;
    temp_5 = arg0 + 0x148;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    temp_6 = arg0 + 0x154;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    temp_7 = arg0 + 0x160;
    temp_8 = arg0 + 0x16C;
    temp_9 = arg0 + 0x178;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    temp_10 = arg0 + 0x184;
    temp_11 = arg0 + 0x190;
    temp_12 = arg0 + 0x19C;
    M2C_FIELD(temp_3, s32 *, 8) = 0;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    temp_13 = arg0 + 0xA4;
    temp_14 = arg0 + 0xB0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(temp_7, s32 *, 8) = 0;
    M2C_FIELD(temp_7, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(temp_8, s32 *, 8) = 0;
    M2C_FIELD(temp_8, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(temp_9, s32 *, 8) = 0;
    M2C_FIELD(temp_9, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(temp_10, s32 *, 8) = 0;
    M2C_FIELD(temp_10, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(temp_11, s32 *, 8) = 0;
    M2C_FIELD(temp_11, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_12, s32 *, 8) = 0;
    M2C_FIELD(temp_12, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) M2C_FIELD(&D_006A1688__0056B558, f32 *, 0);
    M2C_FIELD(temp_13, f32 *, 4) = (f32) M2C_FIELD(&D_006A1688__0056B558, f32 *, 4);
    M2C_FIELD(temp_13, f32 *, 8) = (f32) M2C_FIELD(&D_006A1688__0056B558, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) M2C_FIELD(&D_006A1688__0056B558, f32 *, 0);
    M2C_FIELD(temp_14, f32 *, 4) = (f32) M2C_FIELD(&D_006A1688__0056B558, f32 *, 4);
    M2C_FIELD(temp_14, f32 *, 8) = (f32) M2C_FIELD(&D_006A1688__0056B558, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = (s32) (M2C_FIELD(arg0, s32 *, 0xFC) | 1);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B558);
#endif

extern "C" int func_0056B6C0(void) {
    return 4;
}

extern "C" s32 func_0056B6C8(s32 arg0, s32 arg1) {
    return (arg0 << 7) + (arg1 * 0x24) + 0x80;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0056B6C0__0056B6E0(void) __asm__("func_0056B6C0"); extern "C" s32 func_0056B6E0(void *arg0) { s32 r = func_0056B6C0__0056B6E0(); s32 m = 16; if (r < m) r = m; return r; }
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B6E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* ghidra */
struct code_0056B708 {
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
extern "C" s32 func_0056B6C0__0056B708() __asm__("func_0056B6C0");
extern "C" s32 func_0056B6C8__0056B708(s32, s32) __asm__("func_0056B6C8");
extern "C" s32 func_0056B6E0__0056B708() __asm__("func_0056B6E0");

extern "C" s32 func_0056B708(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  s32 lVar4;
  s32 lVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  iVar1 = *(int *)((int)param_1 + 8);
  iVar7 = *(int *)((int)param_1 + 0xc) * 0x130 + 0x1b0 + *(int *)param_1 * 0x30 +
          *(int *)((int)param_1 + 0x14) * 0x68 + *(int *)((int)param_1 + 4) * 0x5c + iVar1 * 0x48;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)(iVar6 * 0x2c + (int)param_2);
      iVar6 = iVar6 + 1;
      iVar7 = (iVar7 + 0xfU & 0xfffffff0) +
              *piVar2 * ((((((piVar2[1] * 0x48 + piVar2[2] * 0x18 + 0x117U & 0xfffffff0) +
                             piVar2[3] * 0x138 + 0xf & 0xfffffff0) + piVar2[4] * 0x138 +
                            piVar2[5] * 0x54 + piVar2[6] * 0xe8 + piVar2[7] * 0x60 + 0xf &
                           0xfffffff0) + piVar2[8] * 0x188 + piVar2[9] * 200 + 0xf & 0xfffffff0) +
                          piVar2[10] * 0x98 + 0xf & 0xfffffff0) + 8);
    } while (iVar6 < iVar1);
  }
  lVar3 = func_0056B6C0__0056B708();
  lVar4 = func_0056B6C8__0056B708((s32)*(int *)((int)param_1 + 0x10),(s32)*(int *)param_1);
  lVar5 = func_0056B6E0__0056B708();
  return (s32)((iVar7 + -1 + (int)lVar3 & -(int)lVar3) + (int)lVar4 + -1 + (int)lVar5 & -(int)lVar5
               );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056B708);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_0056B558__0056BA10(void *) __asm__("func_0056B558");
extern "C" void func_0055C75C__0056BA10(void *) __asm__("func_0055C75C");
extern "C" s32 func_0056B6C8__0056BA10(s32, s32) __asm__("func_0056B6C8");
extern "C" s32 func_0056B6C0__0056BA10(void) __asm__("func_0056B6C0");

struct Arena_0056BA10 {
    u32 base;
    u32 end;
    u32 at;
};
struct Pool_0056BA10 {
    u8 *items;
    s32 room;
    s32 count;
};
static inline u32 up_0056BA10(u32 v, u32 n) {
    return (v + n - 1) & -n;
}
static inline u8 *take_0056BA10(Arena_0056BA10 *arena, u32 align, s32 bytes) {
    u32 p = up_0056BA10(arena->at, align);
    u32 last = p + bytes;
    if (arena->end < last) return 0;
    arena->at = last;
    return (u8 *)p;
}
static inline void pool_0056BA10(Pool_0056BA10 *pool, Arena_0056BA10 *arena, s32 room, u32 align, s32 size) {
    if (room > 0) {
        pool->room = room;
        pool->items = take_0056BA10(arena, align, room * size);
        pool->count = 0;
    }
}
extern "C" u8 *func_0056BA10(s32 *spec, u8 *kinds, Arena_0056BA10 *arena) {
    u8 *world = take_0056BA10(arena, 16, 0x1B0);
    Pool_0056BA10 *sets;
    s32 i, j, bytes, align;

    if (world != 0) world = func_0056B558__0056BA10(world);
    pool_0056BA10((Pool_0056BA10 *)(world + 0x13C), arena, spec[3], 16, 0x130);
    pool_0056BA10((Pool_0056BA10 *)(world + 0x148), arena, spec[0], 4, 0x30);
    pool_0056BA10((Pool_0056BA10 *)(world + 0x154), arena, spec[5], 4, 0x68);
    pool_0056BA10((Pool_0056BA10 *)(world + 0x160), arena, spec[1], 4, 0x5C);
    sets = (Pool_0056BA10 *)(world + 0x16C);
    if (spec[2] > 0) {
        sets->room = spec[2];
        sets->items = take_0056BA10(arena, 4, spec[2] * 0x48);
        for (i = 0; i < sets->count; i++) {
            s32 *set = (s32 *)(sets->items + i * 0x48);
            for (j = 0; j < 7; j++) set[j] = 0;
        }
        sets->count = 0;
    }
    for (i = 0; i < spec[2]; i++) {
        s32 *n = (s32 *)(kinds + i * 0x2C);
        s32 *set = 0;
        u32 size;
        s32 many;
        if (sets->count < sets->room) {
            set = (s32 *)(sets->items + sets->count * 0x48);
            sets->count++;
            if (set != 0) {
                for (j = 0; j < 7; j++) set[j] = 0;
                func_0055C75C__0056BA10(set + 7);
            }
        }
        for (j = 0; j < 11; j++) set[7 + j] = n[j];
        many = set[7];
        /* one island: a header, then its lists */
        size = up_0056BA10(0x108 + n[1] * 0x48, 4) + n[2] * 0x18;
        size = up_0056BA10(size, 16) + n[3] * 0x138;
        size = up_0056BA10(size, 16) + n[4] * 0x138;
        size = up_0056BA10(size, 4) + n[5] * 0x54;
        size = up_0056BA10(size, 4) + n[6] * 0xE8;
        size = up_0056BA10(size, 4) + n[7] * 0x60;
        size = up_0056BA10(size, 16) + n[8] * 0x188;
        size = up_0056BA10(size, 4) + n[9] * 0xC8;
        size = up_0056BA10(size, 16) + n[10] * 0x98;
        size = up_0056BA10(size, 16);
        if (many > 0) {
            u8 *mem;
            set[0] = size;
            set[1] = 16;
            set[5] = many;
            mem = take_0056BA10(arena, 16, (size + 8) * many);
            set[2] = (s32)mem;
            set[3] = (s32)(mem + set[0] * many);
            set[4] = set[3] + many * 4;
            for (j = 0; j < set[5]; j++) {
                ((s32 *)set[4])[j] = j;
                ((s32 *)set[3])[j] = set[2] + set[0] * j;
            }
            set[6] = 0;
        }
    }
    bytes = func_0056B6C8__0056BA10(spec[4], spec[0]);
    align = func_0056B6C0__0056BA10();
    *(s32 *)(world + 0x178) = 0x70000000;
    *(s32 *)(world + 0x17C) = 0x70004000;
    *(s32 *)(world + 0x180) = *(s32 *)(world + 0x178);
    bytes -= 0x4000;
    if (bytes > 0) {
        u8 *mem = take_0056BA10(arena, align, bytes);
        *(u8 **)(world + 0x18C) = mem;
        *(u8 **)(world + 0x188) = mem + bytes;
        *(u8 **)(world + 0x184) = mem;
    }
    return world;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056BA10);
#endif

extern "C" M2C_UNK func_0056C36C__0056C204(void *, M2C_UNK) __asm__("func_0056C36C");

extern "C" void func_0056C204(void *arg0) {
    func_0056C36C__0056C204(arg0, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0056C220 {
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
extern "C" int D_00619810__0056C220 __asm__("D_00619810");
extern "C" u32 D_00619814__0056C220 __asm__("D_00619814");
extern "C" u32 D_0061980C__0056C220 __asm__("D_0061980C");
extern "C" s32 func_004D34D4__0056C220(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0056B6E0__0056C220() __asm__("func_0056B6E0");
extern "C" s32 func_0056B708__0056C220() __asm__("func_0056B708");
extern "C" s32 * func_0056BA10__0056C220(void *, s32, void *) __asm__("func_0056BA10");

extern "C" void func_0056C220__def(s32 param_1,s32 param_2) __asm__("func_0056C220");
extern "C" void func_0056C220__def(s32 param_1,s32 param_2) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x4);
  int &iStack_38 = *(int *)(_frame + 0x8);
  
  D_00619810__0056C220 = func_0056B708__0056C220();
  uVar1 = func_0056B6E0__0056C220();
  D_00619814__0056C220 = (u32)uVar1;
  iStack_40 = func_004D34D4__0056C220(D_00619810__0056C220,uVar1,0);
  iStack_3c = iStack_40 + D_00619810__0056C220;
  iStack_38 = iStack_40;
  D_0061980C__0056C220 = func_0056BA10__0056C220(param_1,param_2,&iStack_40);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C220);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004D3514__0056C2B0(s32) __asm__("func_004D3514");
extern "C" void func_0056C204__0056C2B0(void *) __asm__("func_0056C204");
extern "C" void *D_0061980C__0056C2B0 __asm__("D_0061980C");
extern "C" s32 D_00619810__0056C2B0 __asm__("D_00619810");
extern "C" s32 D_00619814__0056C2B0 __asm__("D_00619814");

extern "C" void func_0056C2B0__def() __asm__("func_0056C2B0");
extern "C" void func_0056C2B0__def() {
    func_0056C204__0056C2B0(D_0061980C__0056C2B0);
    func_004D3514__0056C2B0((s32) D_0061980C__0056C2B0);
    D_0061980C__0056C2B0 = NULL;
    D_00619810__0056C2B0 = 0;
    D_00619814__0056C2B0 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C2B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_006A1688__0056C2F4 __asm__("D_006A1688");
extern "C" M2C_UNK D_006A1698__0056C2F4 __asm__("D_006A1698");
extern "C" M2C_UNK D_006A16A8__0056C2F4 __asm__("D_006A16A8");
extern "C" M2C_UNK D_006A16B8__0056C2F4 __asm__("D_006A16B8");

extern "C" void func_0056C2F4__def(s32 arg0, s32 arg1) __asm__("func_0056C2F4");
extern "C" void func_0056C2F4__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1698__0056C2F4, f32 *, 0) = 1.0f;
        M2C_FIELD(&D_006A1688__0056C2F4, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1698__0056C2F4, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A16A8__0056C2F4, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A16B8__0056C2F4, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A16B8__0056C2F4, f32 *, 8) = 1.0f;
        M2C_FIELD(&D_006A16A8__0056C2F4, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A16B8__0056C2F4, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1688__0056C2F4, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1698__0056C2F4, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A16A8__0056C2F4, f32 *, 4) = 1.0f;
        M2C_FIELD(&D_006A1688__0056C2F4, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C2F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003C7EF0__0056C36C(void *) __asm__("func_003C7EF0");

extern "C" void func_0056C36C(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    s32 off;

    for (i = 0, off = 0; i < *(s32 *)(p + 0x174); i++, off += 0x48) {
        u8 *elem = *(u8 **)(p + 0x16C) + off;
        *(s32 *)(elem + 0x18) = 0;
        *(s32 *)(elem + 0x0) = 0;
        *(s32 *)(elem + 0x4) = 0;
        *(s32 *)(elem + 0x10) = 0;
        *(s32 *)(elem + 0x8) = 0;
        *(s32 *)(elem + 0x14) = 0;
        *(s32 *)(elem + 0xC) = 0;
    }

    *(s32 *)(p + 0x174) = 0;
    *(s32 *)(p + 0x16C) = 0;
    *(s32 *)(p + 0x170) = 0;

    *(s32 *)(p + 0x168) = 0;
    *(s32 *)(p + 0x160) = 0;
    *(s32 *)(p + 0x164) = 0;

    *(s32 *)(p + 0x15C) = 0;
    *(s32 *)(p + 0x154) = 0;
    *(s32 *)(p + 0x158) = 0;

    *(s32 *)(p + 0x150) = 0;
    *(s32 *)(p + 0x148) = 0;
    *(s32 *)(p + 0x14C) = 0;

    *(s32 *)(p + 0x144) = 0;
    *(s32 *)(p + 0x13C) = 0;
    *(s32 *)(p + 0x140) = 0;

    if (arg1 & 1) {
        func_003C7EF0__0056C36C(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C36C);
#endif

extern "C" M2C_UNK func_0056C2F4(M2C_UNK, M2C_UNK);

extern "C" void func_0056C4D4(void) {
    func_0056C2F4(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0056C4F4 {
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

extern "C" void func_0056C4F4(s32 param_1,s32 param_2,s32 param_3) {
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_a0 = *(float *)(_frame + 0x0);
  float &fStack_9c = *(float *)(_frame + 0x4);
  float &fStack_98 = *(float *)(_frame + 0x8);
  float &fStack_94 = *(float *)(_frame + 0xC);
  float &fStack_90 = *(float *)(_frame + 0x10);
  float &fStack_8c = *(float *)(_frame + 0x14);
  float &fStack_88 = *(float *)(_frame + 0x18);
  float &fStack_84 = *(float *)(_frame + 0x1C);
  float &fStack_80 = *(float *)(_frame + 0x20);
  float &fStack_7c = *(float *)(_frame + 0x24);
  float &fStack_78 = *(float *)(_frame + 0x28);
  float &fStack_74 = *(float *)(_frame + 0x2C);
  float &fStack_70 = *(float *)(_frame + 0x30);
  float &fStack_6c = *(float *)(_frame + 0x34);
  float &fStack_68 = *(float *)(_frame + 0x38);
  float &fStack_64 = *(float *)(_frame + 0x3C);
  
  pfVar2 = (float *)param_1;
  if (param_1 == param_2) {
    fStack_a0 = *pfVar2;
    fStack_9c = pfVar2[1];
    fStack_98 = pfVar2[2];
    fStack_94 = pfVar2[3];
    fStack_90 = pfVar2[4];
    fStack_8c = pfVar2[5];
    fStack_88 = pfVar2[6];
    fStack_84 = pfVar2[7];
    fStack_80 = pfVar2[8];
    fStack_7c = pfVar2[9];
    fStack_78 = pfVar2[10];
    fStack_74 = pfVar2[0xb];
    fStack_70 = pfVar2[0xc];
    fStack_6c = pfVar2[0xd];
    fStack_68 = pfVar2[0xe];
    fStack_64 = pfVar2[0xf];
    func_0056C4F4(param_1,&fStack_a0,param_3);
  }
  else {
    pfVar3 = (float *)param_3;
    fVar5 = *pfVar3;
    pfVar1 = (float *)param_2;
    fVar8 = pfVar3[1];
    fVar6 = pfVar3[2];
    fVar9 = pfVar1[2];
    fVar7 = pfVar1[6];
    fVar4 = pfVar1[10];
    fVar11 = pfVar1[1];
    fVar12 = pfVar1[5];
    fVar10 = pfVar1[9];
    *pfVar2 = fVar6 * pfVar1[8] + fVar8 * pfVar1[4] + fVar5 * *pfVar1;
    pfVar2[2] = fVar6 * fVar4 + fVar8 * fVar7 + fVar5 * fVar9;
    pfVar2[1] = fVar6 * fVar10 + fVar8 * fVar12 + fVar5 * fVar11;
    fVar6 = pfVar3[4];
    fVar7 = pfVar1[1];
    fVar8 = pfVar3[5];
    fVar10 = pfVar1[5];
    fVar4 = pfVar1[2];
    fVar9 = pfVar1[6];
    fVar12 = pfVar1[9];
    fVar5 = pfVar3[6];
    fVar11 = pfVar1[10];
    pfVar2[4] = fVar6 * *pfVar1 + fVar8 * pfVar1[4] + fVar5 * pfVar1[8];
    pfVar2[6] = fVar6 * fVar4 + fVar8 * fVar9 + fVar5 * fVar11;
    pfVar2[5] = fVar6 * fVar7 + fVar8 * fVar10 + fVar5 * fVar12;
    fVar7 = pfVar3[8];
    fVar8 = pfVar3[9];
    fVar12 = pfVar1[6];
    fVar4 = pfVar1[1];
    fVar5 = pfVar1[2];
    fVar9 = pfVar1[5];
    fVar11 = pfVar1[9];
    fVar6 = pfVar3[10];
    fVar10 = pfVar1[10];
    pfVar2[8] = fVar7 * *pfVar1 + fVar8 * pfVar1[4] + fVar6 * pfVar1[8];
    pfVar2[9] = fVar7 * fVar4 + fVar8 * fVar9 + fVar6 * fVar11;
    pfVar2[10] = fVar7 * fVar5 + fVar8 * fVar12 + fVar6 * fVar10;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C4F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0056C720(...);
extern "C" float D_0067D3AC__0056C720 __asm__("D_0067D3AC");

extern "C" void func_0056C720(float param_1,float param_2,float *param_3,float *param_4) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = D_0067D3AC__0056C720;
  fVar4 = param_4[2];
  fVar3 = *param_4;
  fVar1 = param_4[1];
  param_3[0xf] = D_0067D3AC__0056C720;
  fVar2 = fVar2 - param_1;
  fVar7 = fVar3 * fVar1 * fVar2;
  fVar6 = fVar1 * fVar4 * fVar2;
  fVar5 = fVar3 * fVar4 * fVar2;
  param_3[0xc] = 0.0;
  param_3[0xd] = 0.0;
  param_3[0xe] = 0.0;
  param_3[3] = 0.0;
  param_3[7] = 0.0;
  param_3[0xb] = 0.0;
  param_3[1] = fVar7 + fVar4 * param_2;
  param_3[2] = fVar5 - fVar1 * param_2;
  param_3[6] = fVar6 + fVar3 * param_2;
  param_3[10] = fVar4 * fVar4 * fVar2 + param_1;
  *param_3 = fVar3 * fVar3 * fVar2 + param_1;
  param_3[5] = fVar1 * fVar1 * fVar2 + param_1;
  param_3[4] = fVar7 - fVar4 * param_2;
  param_3[8] = fVar5 + fVar1 * param_2;
  param_3[9] = fVar6 - fVar3 * param_2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C720);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0067D3B0__0056C7E0 __asm__("D_0067D3B0");
extern "C" M2C_UNK D_006A16C8__0056C7E0 __asm__("D_006A16C8");
extern "C" M2C_UNK D_006A16D8__0056C7E0 __asm__("D_006A16D8");
extern "C" M2C_UNK D_006A16E8__0056C7E0 __asm__("D_006A16E8");
extern "C" M2C_UNK D_006A16F8__0056C7E0 __asm__("D_006A16F8");

extern "C" void func_0056C7E0__def(s32 arg0, s32 arg1) __asm__("func_0056C7E0");
extern "C" void func_0056C7E0__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A16C8__0056C7E0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A16D8__0056C7E0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A16E8__0056C7E0, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A16F8__0056C7E0, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A16F8__0056C7E0, f32 *, 8) = (f32) D_0067D3B0__0056C7E0;
        M2C_FIELD(&D_006A16E8__0056C7E0, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A16F8__0056C7E0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A16C8__0056C7E0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A16D8__0056C7E0, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A16E8__0056C7E0, f32 *, 4) = (f32) D_0067D3B0__0056C7E0;
        M2C_FIELD(&D_006A16D8__0056C7E0, f32 *, 0) = (f32) D_0067D3B0__0056C7E0;
        M2C_FIELD(&D_006A16C8__0056C7E0, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C7E0);
#endif

extern "C" M2C_UNK func_0056C7E0(M2C_UNK, M2C_UNK);

extern "C" void func_0056C858(void) {
    func_0056C7E0(1, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 878/878 seeds, cover 0.99; arm 24/24 states, cover 0.83 (drafted by LLM) */
extern "C" f32 func_0056C878(void *arg)
{
    u8 *p = (u8 *)arg;
    s32 mode = *(s32 *)(p + 0x6C) & 7;
    f32 v[2][3];
    f32 value[2];
    s32 i;

    if (mode == 0) {
        for (i = 0; i < 2; i++) {
            u8 *obj = *(u8 **)(p + 0x74 + i * 4);
            if (obj) {
                u8 *body = *(u8 **)(obj + 0x20);
                u8 *r = p + 0x10 + i * 12;
                f32 rx = *(f32 *)(r + 0x00);
                f32 ry = *(f32 *)(r + 0x04);
                f32 rz = *(f32 *)(r + 0x08);
                f32 wx = *(f32 *)(body + 0xB0);
                f32 wy = *(f32 *)(body + 0xB4);
                f32 wz = *(f32 *)(body + 0xB8);
                f32 x = wy * rz - wz * ry;
                f32 z = wx * ry - wy * rx;
                f32 y = wz * rx - wx * rz;
                v[i][0] = *(f32 *)(body + 0xA4) + x;
                v[i][2] = *(f32 *)(body + 0xAC) + z;
                v[i][1] = *(f32 *)(body + 0xA8) + y;
            } else {
                *(s32 *)&v[i][0] = *(s32 *)(p + 0x34);
                *(s32 *)&v[i][1] = *(s32 *)(p + 0x38);
                *(s32 *)&v[i][2] = *(s32 *)(p + 0x3C);
            }
        }
    } else if (mode <= 3) {
        for (i = 0; i < 2; i++) {
            u8 *obj = *(u8 **)(p + 0x74 + i * 4);
            if (obj) {
                u8 *body = *(u8 **)(obj + 0x20);
                u8 *r = p + 0x10 + i * 12;
                if (mode == 1) {
                    value[i] = *(f32 *)(body + 0xA4)
                        + (*(f32 *)(body + 0xB4) * *(f32 *)(r + 0x08)
                        - *(f32 *)(r + 0x04) * *(f32 *)(body + 0xB8));
                } else if (mode == 2) {
                    value[i] = *(f32 *)(body + 0xA8)
                        + (-*(f32 *)(body + 0xB0) * *(f32 *)(r + 0x08)
                        + *(f32 *)(r + 0x00) * *(f32 *)(body + 0xB8));
                } else {
                    value[i] = *(f32 *)(body + 0xAC)
                        + (*(f32 *)(body + 0xB0) * *(f32 *)(r + 0x04)
                        - *(f32 *)(r + 0x00) * *(f32 *)(body + 0xB4));
                }
            } else {
                value[i] = *(f32 *)(p + 0x30 + mode * 4);
            }
        }
        return value[0] - value[1];
    } else {
        u8 *a = *(u8 **)(p + 0x74);
        u8 *b = *(u8 **)(p + 0x78);
        u8 *va = a ? *(u8 **)(a + 0x20) + 0xB0 : p + 0x34;
        u8 *vb = b ? *(u8 **)(b + 0x20) + 0xB0 : p + 0x34;
        f32 z = *(f32 *)(va + 0x08) - *(f32 *)(vb + 0x08);
        f32 x = *(f32 *)(va + 0x00) - *(f32 *)(vb + 0x00);
        f32 y = *(f32 *)(va + 0x04) - *(f32 *)(vb + 0x04);
        return x * *(f32 *)(p + 0x04)
             + y * *(f32 *)(p + 0x08)
             + z * *(f32 *)(p + 0x0C);
    }

    f32 x = v[0][0] - v[1][0];
    f32 y = v[0][1] - v[1][1];
    f32 z = v[0][2] - v[1][2];
    return x * *(f32 *)(p + 0x04)
         + y * *(f32 *)(p + 0x08)
         + z * *(f32 *)(p + 0x0C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056C878);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 657/657 seeds, cover 0.97; arm 24/24 states, cover 0.67 (drafted by LLM) */
struct Words3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Frame {
    f32 d[4];
    f32 a[4];
    f32 b[4];
};

extern "C" f32 func_0056CC0C(void *obj)
{
    u8 *p = (u8 *)obj;
    s32 mode = *(s32 *)(p + 0x6C) & 7;
    Frame f;

    switch (mode) {
    case 0: {
        if (*(u8 **)(p + 0x74) != 0) {
            u8 *m = *(u8 **)(*(u8 **)(p + 0x74) + 0x20);
            f32 *v = (f32 *)(p + 0x10);
            f.a[2] = v[2] + *(f32 *)(m + 0x38);
            f.a[1] = v[1] + *(f32 *)(m + 0x34);
            f.a[0] = v[0] + *(f32 *)(m + 0x30);
        } else {
            *(Words3 *)f.a = *(Words3 *)(p + 0x1C);
        }
        if (*(u8 **)(p + 0x78) != 0) {
            u8 *m = *(u8 **)(*(u8 **)(p + 0x78) + 0x20);
            f32 *v = (f32 *)(p + 0x1C);
            f.b[2] = v[2] + *(f32 *)(m + 0x38);
            f.b[1] = v[1] + *(f32 *)(m + 0x34);
            f.b[0] = v[0] + *(f32 *)(m + 0x30);
        } else {
            *(Words3 *)f.b = *(Words3 *)(p + 0x1C);
        }
        f32 *n = (f32 *)(p + 4);
        f.d[0] = f.a[0] - f.b[0];
        f.d[1] = f.a[1] - f.b[1];
        f.d[2] = f.a[2] - f.b[2];
        return f.d[0] * n[0] + f.d[1] * n[1] + f.d[2] * n[2];
    }
    case 1: {
        f32 a;
        f32 b;
        if (*(u8 **)(p + 0x74) != 0) {
            u8 *m = *(u8 **)(*(u8 **)(p + 0x74) + 0x20);
            a = *(f32 *)(p + 0x10) + *(f32 *)(m + 0x30);
            b = *(f32 *)(p + 0x1C);
        } else {
            a = *(f32 *)(p + 0x1C);
            b = a;
        }
        if (*(u8 **)(p + 0x78) != 0) {
            u8 *m = *(u8 **)(*(u8 **)(p + 0x78) + 0x20);
            b = b + *(f32 *)(m + 0x30);
        }
        return a - b;
    }
    case 2: {
        f32 a;
        f32 b;
        if (*(u8 **)(p + 0x74) != 0) {
            u8 *m = *(u8 **)(*(u8 **)(p + 0x74) + 0x20);
            a = *(f32 *)(p + 0x14) + *(f32 *)(m + 0x34);
        } else {
            a = *(f32 *)(p + 0x20);
        }
        b = *(f32 *)(p + 0x20);
        if (*(u8 **)(p + 0x78) != 0) {
            u8 *m = *(u8 **)(*(u8 **)(p + 0x78) + 0x20);
            b = b + *(f32 *)(m + 0x34);
        }
        return a - b;
    }
    case 3: {
        f32 a;
        f32 b;
        if (*(u8 **)(p + 0x74) != 0) {
            u8 *m = *(u8 **)(*(u8 **)(p + 0x74) + 0x20);
            a = *(f32 *)(p + 0x18) + *(f32 *)(m + 0x38);
        } else {
            a = *(f32 *)(p + 0x24);
        }
        b = *(f32 *)(p + 0x24);
        if (*(u8 **)(p + 0x78) != 0) {
            u8 *m = *(u8 **)(*(u8 **)(p + 0x78) + 0x20);
            b = b + *(f32 *)(m + 0x38);
        }
        return a - b;
    }
    default: {
        f32 *u = (f32 *)(p + 0x10);
        f32 *w = (f32 *)(p + 0x1C);
        if (*(u8 **)(p + 0x74) == 0) {
            u = w;
        }
        f32 *n = (f32 *)(p + 4);
        f.d[0] = u[1] * w[2] - u[2] * w[1];
        f.d[2] = u[0] * w[1] - u[1] * w[0];
        f.d[1] = u[2] * w[0] - u[0] * w[2];
        return -(f.d[0] * n[0] + f.d[1] * n[1] + f.d[2] * n[2]);
    }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056CC0C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D3B0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* m2c --context */
extern "C" void func_0056CEB4(void *arg0, s32 arg1) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_14;
    f32 temp_f1_15;
    f32 temp_f1_16;
    f32 temp_f1_17;
    f32 temp_f1_18;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 var_f1;
    f32 var_f3;
    f32 var_f5;
    f32 var_f6;
    s32 temp_2;
    s32 temp_6_3;
    s32 temp_7;
    s32 temp_cond;
    s32 var_2;
    s32 var_6;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_24;
    void *temp_2_25;
    void *temp_2_26;
    void *temp_2_27;
    void *temp_2_28;
    void *temp_2_29;
    void *temp_2_2;
    void *temp_2_30;
    void *temp_2_31;
    void *temp_2_32;
    void *temp_2_33;
    void *temp_2_34;
    void *temp_2_35;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_4;
    void *temp_7_2;
    void *temp_8;

    var_f3 = M2C_FIELD(arg0, f32 *, 0x48);
    if (M2C_FIELD(arg0, s32 *, 0x6C) & 0x20) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x68) * fabsf(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), f32 *, 0x48));
        M2C_FIELD(arg0, f32 *, 0x44) = temp_f1;
        M2C_FIELD(arg0, f32 *, 0x40) = (f32) -temp_f1;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x40);
    if (!(var_f3 < temp_f0)) {
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x44);
        temp_2 = M2C_FIELD(arg0, s32 *, 0x6C);
        if (temp_f0_2 < var_f3) {
            var_f3 = temp_f0_2;
            var_2 = temp_2 | 0x80;
        } else {
            var_2 = temp_2 & ~0x80;
        }
    } else {
        var_f3 = temp_f0;
        var_2 = M2C_FIELD(arg0, s32 *, 0x6C) | 0x80;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = var_2;
    M2C_FIELD(arg0, f32 *, 0x48) = var_f3;
    temp_2_2 = arg0 + 0x28;
    temp_f2 = var_f3 * M2C_FIELD(arg0, f32 *, 0x28);
    temp_2_3 = M2C_FIELD(arg0, void **, 0x74);
    temp_f1_2 = var_f3 * M2C_FIELD(temp_2_2, f32 *, 8);
    temp_3 = temp_2_3 + 0x10;
    spv0.x = temp_f2;
    spv0.y = var_f3 * M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = temp_f1_2;
    M2C_FIELD(temp_2_3, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_3, f32 *, 0x10) + temp_f2);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) + spv0.y);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) + temp_f1_2);
    temp_6 = M2C_FIELD(arg0, void **, 0x78);
    temp_2_4 = arg0 + 0x34;
    if (temp_6 != NULL) {
        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x48);
        temp_3_2 = temp_6 + 0x10;
        temp_f1_3 = temp_f2_2 * M2C_FIELD(temp_2_4, f32 *, 8);
        spv0.z = temp_f1_3;
        temp_f2_3 = temp_f2_2 * M2C_FIELD(arg0, f32 *, 0x34);
        spv0.y = temp_f2_2 * M2C_FIELD(temp_2_4, f32 *, 4);
        spv0.x = temp_f2_3;
        M2C_FIELD(temp_6, f32 *, 0x10) = (f32) (M2C_FIELD(temp_6, f32 *, 0x10) - temp_f2_3);
        M2C_FIELD(temp_3_2, f32 *, 4) = (f32) (M2C_FIELD(temp_3_2, f32 *, 4) - spv0.y);
        M2C_FIELD(temp_3_2, f32 *, 8) = (f32) (M2C_FIELD(temp_3_2, f32 *, 8) - temp_f1_3);
    }
    switch (arg1) {
    case 0:
        temp_2_5 = M2C_FIELD(arg0, void **, 0x74);
        temp_6_2 = arg0 + 4;
        temp_3_3 = temp_2_5 + 4;
        temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(temp_2_5, f32 *, 0x1C);
        temp_f2_4 = temp_f1_4 * M2C_FIELD(arg0, f32 *, 4);
        spv0.z = temp_f1_4 * M2C_FIELD(temp_6_2, f32 *, 8);
        temp_f1_5 = temp_f1_4 * M2C_FIELD(temp_6_2, f32 *, 4);
        spv0.x = temp_f2_4;
        spv0.y = temp_f1_5;
        M2C_FIELD(temp_2_5, f32 *, 4) = (f32) (M2C_FIELD(temp_2_5, f32 *, 4) + temp_f2_4);
        M2C_FIELD(temp_3_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3_3, f32 *, 4) + temp_f1_5);
        M2C_FIELD(temp_3_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3_3, f32 *, 8) + spv0.z);
        temp_3_4 = M2C_FIELD(arg0, void **, 0x78);
        temp_2_6 = temp_3_4 + 4;
        if (temp_3_4 != NULL) {
            temp_f1_6 = M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(temp_3_4, f32 *, 0x1C);
            temp_f2_5 = temp_f1_6 * M2C_FIELD(arg0, f32 *, 4);
            spv0.z = temp_f1_6 * M2C_FIELD(temp_6_2, f32 *, 8);
            temp_f1_7 = temp_f1_6 * M2C_FIELD(temp_6_2, f32 *, 4);
            spv0.x = temp_f2_5;
            spv0.y = temp_f1_7;
            M2C_FIELD(temp_3_4, f32 *, 4) = (f32) (M2C_FIELD(temp_3_4, f32 *, 4) - temp_f2_5);
            M2C_FIELD(temp_2_6, f32 *, 4) = (f32) (M2C_FIELD(temp_2_6, f32 *, 4) - temp_f1_7);
            M2C_FIELD(temp_2_6, f32 *, 8) = (f32) (M2C_FIELD(temp_2_6, f32 *, 8) - spv0.z);
        }
        break;
    case 3:
        temp_2_7 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(temp_2_7, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_7, f32 *, 0xC) + (M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(temp_2_7, f32 *, 0x1C)));
        temp_2_8 = M2C_FIELD(arg0, void **, 0x78);
        if (temp_2_8 != NULL) {
            M2C_FIELD(temp_2_8, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_8, f32 *, 0xC) - (M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(temp_2_8, f32 *, 0x1C)));
        }
        break;
    case 1:
        temp_2_9 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(temp_2_9, f32 *, 4) = (f32) (M2C_FIELD(temp_2_9, f32 *, 4) + (M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(temp_2_9, f32 *, 0x1C)));
        temp_2_10 = M2C_FIELD(arg0, void **, 0x78);
        if (temp_2_10 != NULL) {
            M2C_FIELD(temp_2_10, f32 *, 4) = (f32) (M2C_FIELD(temp_2_10, f32 *, 4) - (M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(temp_2_10, f32 *, 0x1C)));
        }
        break;
    case 2:
        temp_2_11 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(temp_2_11, f32 *, 8) = (f32) (M2C_FIELD(temp_2_11, f32 *, 8) + (M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(temp_2_11, f32 *, 0x1C)));
        temp_2_12 = M2C_FIELD(arg0, void **, 0x78);
        if (temp_2_12 != NULL) {
            M2C_FIELD(temp_2_12, f32 *, 8) = (f32) (M2C_FIELD(temp_2_12, f32 *, 8) - (M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(temp_2_12, f32 *, 0x1C)));
        }
        break;
    }
    temp_6_3 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_6_3 & 0x10) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x70);
        temp_f1_8 = M2C_FIELD(arg0, f32 *, 0x68);
        temp_f4 = M2C_FIELD(arg0, f32 *, 0x48);
        temp_f0_3 = M2C_FIELD(temp_3_5, f32 *, 0x48) * (temp_f1_8 / M2C_FIELD(temp_3_5, f32 *, 0x68));
        temp_f3 = fabsf(temp_f1_8 * M2C_FIELD(M2C_FIELD(temp_3_5, void **, 0x70), f32 *, 0x48));
        temp_f0_4 = (temp_f0_3 * temp_f0_3) + (temp_f4 * temp_f4);
        if ((temp_f3 * temp_f3) < temp_f0_4) {
            temp_f2_6 = sqrtf(temp_f0_4);
            temp_cond = temp_f2_6 > 0.00001f;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (temp_6_3 | 0x100);
            var_f1 = 1.0f;
            if (temp_cond) {
                var_f1 = temp_f3 / temp_f2_6;
            }
            var_6 = 1;
            var_f6 = var_f1 * temp_f4;
            var_f5 = var_f1 * M2C_FIELD(temp_3_5, f32 *, 0x48);
        } else {
            var_f6 = temp_f4;
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (temp_6_3 & ~0x100);
            var_6 = 0;
            var_f5 = M2C_FIELD(temp_3_5, f32 *, 0x48);
        }
        if (var_6 != 0) {
            temp_8 = M2C_FIELD(arg0, void **, 0x70);
            temp_2_13 = temp_8 + 0x28;
            temp_f4_2 = var_f5 - M2C_FIELD(temp_8, f32 *, 0x48);
            temp_7 = M2C_FIELD(temp_8, s32 *, 0x6C) & 7;
            temp_f2_7 = temp_f4_2 * M2C_FIELD(temp_8, f32 *, 0x28);
            temp_f1_9 = temp_f4_2 * M2C_FIELD(temp_2_13, f32 *, 8);
            spv0.x = temp_f2_7;
            spv0.y = temp_f4_2 * M2C_FIELD(temp_2_13, f32 *, 4);
            spv0.z = temp_f1_9;
            temp_2_14 = M2C_FIELD(temp_8, void **, 0x74);
            temp_3_6 = temp_2_14 + 0x10;
            M2C_FIELD(temp_2_14, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_14, f32 *, 0x10) + temp_f2_7);
            M2C_FIELD(temp_3_6, f32 *, 4) = (f32) (M2C_FIELD(temp_3_6, f32 *, 4) + spv0.y);
            M2C_FIELD(temp_3_6, f32 *, 8) = (f32) (M2C_FIELD(temp_3_6, f32 *, 8) + temp_f1_9);
            temp_2_15 = temp_8 + 0x34;
            if (M2C_FIELD(temp_8, void **, 0x78) != NULL) {
                temp_f2_8 = temp_f4_2 * M2C_FIELD(temp_8, f32 *, 0x34);
                temp_f1_10 = temp_f4_2 * M2C_FIELD(temp_2_15, f32 *, 4);
                spv0.x = temp_f2_8;
                spv0.z = temp_f4_2 * M2C_FIELD(temp_2_15, f32 *, 8);
                spv0.y = temp_f1_10;
                temp_2_16 = M2C_FIELD(temp_8, void **, 0x78);
                temp_3_7 = temp_2_16 + 0x10;
                M2C_FIELD(temp_2_16, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_16, f32 *, 0x10) - temp_f2_8);
                M2C_FIELD(temp_3_7, f32 *, 4) = (f32) (M2C_FIELD(temp_3_7, f32 *, 4) - temp_f1_10);
                M2C_FIELD(temp_3_7, f32 *, 8) = (f32) (M2C_FIELD(temp_3_7, f32 *, 8) - spv0.z);
            }
            switch (temp_7) {
            case 0:
                temp_7_2 = temp_8 + 4;
                temp_f0_5 = temp_f4_2 * M2C_FIELD(M2C_FIELD(temp_8, void **, 0x74), f32 *, 0x1C);
                temp_f2_9 = temp_f0_5 * M2C_FIELD(temp_8, f32 *, 4);
                temp_f1_11 = temp_f0_5 * M2C_FIELD(temp_7_2, f32 *, 8);
                spv0.x = temp_f2_9;
                spv0.z = temp_f1_11;
                spv0.y = temp_f0_5 * M2C_FIELD(temp_7_2, f32 *, 4);
                temp_2_17 = M2C_FIELD(temp_8, void **, 0x74);
                temp_3_8 = temp_2_17 + 4;
                M2C_FIELD(temp_2_17, f32 *, 4) = (f32) (M2C_FIELD(temp_2_17, f32 *, 4) + temp_f2_9);
                M2C_FIELD(temp_3_8, f32 *, 4) = (f32) (M2C_FIELD(temp_3_8, f32 *, 4) + spv0.y);
                M2C_FIELD(temp_3_8, f32 *, 8) = (f32) (M2C_FIELD(temp_3_8, f32 *, 8) + temp_f1_11);
                temp_2_18 = M2C_FIELD(temp_8, void **, 0x78);
                if (temp_2_18 != NULL) {
                    temp_f0_6 = temp_f4_2 * M2C_FIELD(temp_2_18, f32 *, 0x1C);
                    temp_f2_10 = temp_f0_6 * M2C_FIELD(temp_8, f32 *, 4);
                    temp_f1_12 = temp_f0_6 * M2C_FIELD(temp_7_2, f32 *, 8);
                    spv0.x = temp_f2_10;
                    spv0.z = temp_f1_12;
                    spv0.y = temp_f0_6 * M2C_FIELD(temp_7_2, f32 *, 4);
                    temp_2_19 = M2C_FIELD(temp_8, void **, 0x78);
                    temp_3_9 = temp_2_19 + 4;
                    M2C_FIELD(temp_2_19, f32 *, 4) = (f32) (M2C_FIELD(temp_2_19, f32 *, 4) - temp_f2_10);
                    M2C_FIELD(temp_3_9, f32 *, 4) = (f32) (M2C_FIELD(temp_3_9, f32 *, 4) - spv0.y);
                    M2C_FIELD(temp_3_9, f32 *, 8) = (f32) (M2C_FIELD(temp_3_9, f32 *, 8) - temp_f1_12);
                }
                break;
            case 3:
                temp_2_20 = M2C_FIELD(temp_8, void **, 0x74);
                M2C_FIELD(temp_2_20, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_20, f32 *, 0xC) + (temp_f4_2 * M2C_FIELD(temp_2_20, f32 *, 0x1C)));
                temp_2_21 = M2C_FIELD(temp_8, void **, 0x78);
                if (temp_2_21 != NULL) {
                    M2C_FIELD(temp_2_21, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_21, f32 *, 0xC) - (temp_f4_2 * M2C_FIELD(temp_2_21, f32 *, 0x1C)));
                }
                break;
            case 1:
                temp_2_22 = M2C_FIELD(temp_8, void **, 0x74);
                M2C_FIELD(temp_2_22, f32 *, 4) = (f32) (M2C_FIELD(temp_2_22, f32 *, 4) + (temp_f4_2 * M2C_FIELD(temp_2_22, f32 *, 0x1C)));
                temp_2_23 = M2C_FIELD(temp_8, void **, 0x78);
                if (temp_2_23 != NULL) {
                    M2C_FIELD(temp_2_23, f32 *, 4) = (f32) (M2C_FIELD(temp_2_23, f32 *, 4) - (temp_f4_2 * M2C_FIELD(temp_2_23, f32 *, 0x1C)));
                }
                break;
            case 2:
                temp_2_24 = M2C_FIELD(temp_8, void **, 0x74);
                M2C_FIELD(temp_2_24, f32 *, 8) = (f32) (M2C_FIELD(temp_2_24, f32 *, 8) + (temp_f4_2 * M2C_FIELD(temp_2_24, f32 *, 0x1C)));
                temp_2_25 = M2C_FIELD(temp_8, void **, 0x78);
                if (temp_2_25 != NULL) {
                    M2C_FIELD(temp_2_25, f32 *, 8) = (f32) (M2C_FIELD(temp_2_25, f32 *, 8) - (temp_f4_2 * M2C_FIELD(temp_2_25, f32 *, 0x1C)));
                }
                break;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), f32 *, 0x48) = var_f5;
            temp_f4_3 = var_f6 - M2C_FIELD(arg0, f32 *, 0x48);
            temp_2_26 = M2C_FIELD(arg0, void **, 0x74);
            temp_3_10 = temp_2_26 + 0x10;
            temp_f1_13 = temp_f4_3 * M2C_FIELD(arg0, f32 *, 0x28);
            spv0.x = temp_f1_13;
            spv0.y = temp_f4_3 * M2C_FIELD(temp_2_2, f32 *, 4);
            spv0.z = temp_f4_3 * M2C_FIELD(temp_2_2, f32 *, 8);
            M2C_FIELD(temp_2_26, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_26, f32 *, 0x10) + temp_f1_13);
            M2C_FIELD(temp_3_10, f32 *, 4) = (f32) (M2C_FIELD(temp_3_10, f32 *, 4) + spv0.y);
            M2C_FIELD(temp_3_10, f32 *, 8) = (f32) (M2C_FIELD(temp_3_10, f32 *, 8) + spv0.z);
            temp_6_4 = M2C_FIELD(arg0, void **, 0x78);
            temp_2_27 = arg0 + 0x34;
            if (temp_6_4 != NULL) {
                temp_3_11 = temp_6_4 + 0x10;
                temp_f2_11 = temp_f4_3 * M2C_FIELD(arg0, f32 *, 0x34);
                temp_f1_14 = temp_f4_3 * M2C_FIELD(temp_2_27, f32 *, 4);
                spv0.x = temp_f2_11;
                spv0.z = temp_f4_3 * M2C_FIELD(temp_2_27, f32 *, 8);
                spv0.y = temp_f1_14;
                M2C_FIELD(temp_6_4, f32 *, 0x10) = (f32) (M2C_FIELD(temp_6_4, f32 *, 0x10) - temp_f2_11);
                M2C_FIELD(temp_3_11, f32 *, 4) = (f32) (M2C_FIELD(temp_3_11, f32 *, 4) - temp_f1_14);
                M2C_FIELD(temp_3_11, f32 *, 8) = (f32) (M2C_FIELD(temp_3_11, f32 *, 8) - spv0.z);
            }
            switch (arg1) {
            case 0:
                temp_2_28 = M2C_FIELD(arg0, void **, 0x74);
                temp_5 = arg0 + 4;
                temp_3_12 = temp_2_28 + 4;
                temp_f1_15 = temp_f4_3 * M2C_FIELD(temp_2_28, f32 *, 0x1C);
                temp_f2_12 = temp_f1_15 * M2C_FIELD(arg0, f32 *, 4);
                spv0.x = temp_f2_12;
                temp_f1_16 = temp_f1_15 * M2C_FIELD(temp_5, f32 *, 4);
                spv0.z = temp_f1_15 * M2C_FIELD(temp_5, f32 *, 8);
                spv0.y = temp_f1_16;
                M2C_FIELD(temp_2_28, f32 *, 4) = (f32) (M2C_FIELD(temp_2_28, f32 *, 4) + temp_f2_12);
                M2C_FIELD(temp_3_12, f32 *, 4) = (f32) (M2C_FIELD(temp_3_12, f32 *, 4) + temp_f1_16);
                M2C_FIELD(temp_3_12, f32 *, 8) = (f32) (M2C_FIELD(temp_3_12, f32 *, 8) + spv0.z);
                temp_3_13 = M2C_FIELD(arg0, void **, 0x78);
                temp_2_29 = temp_3_13 + 4;
                if (temp_3_13 != NULL) {
                    temp_f1_17 = temp_f4_3 * M2C_FIELD(temp_3_13, f32 *, 0x1C);
                    temp_f2_13 = temp_f1_17 * M2C_FIELD(arg0, f32 *, 4);
                    spv0.x = temp_f2_13;
                    temp_f1_18 = temp_f1_17 * M2C_FIELD(temp_5, f32 *, 4);
                    spv0.z = temp_f1_17 * M2C_FIELD(temp_5, f32 *, 8);
                    spv0.y = temp_f1_18;
                    M2C_FIELD(temp_3_13, f32 *, 4) = (f32) (M2C_FIELD(temp_3_13, f32 *, 4) - temp_f2_13);
                    M2C_FIELD(temp_2_29, f32 *, 4) = (f32) (M2C_FIELD(temp_2_29, f32 *, 4) - temp_f1_18);
                    M2C_FIELD(temp_2_29, f32 *, 8) = (f32) (M2C_FIELD(temp_2_29, f32 *, 8) - spv0.z);
                }
                break;
            case 3:
                temp_2_30 = M2C_FIELD(arg0, void **, 0x74);
                M2C_FIELD(temp_2_30, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_30, f32 *, 0xC) + (temp_f4_3 * M2C_FIELD(temp_2_30, f32 *, 0x1C)));
                temp_2_31 = M2C_FIELD(arg0, void **, 0x78);
                if (temp_2_31 != NULL) {
                    M2C_FIELD(temp_2_31, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_31, f32 *, 0xC) - (temp_f4_3 * M2C_FIELD(temp_2_31, f32 *, 0x1C)));
                }
                break;
            case 1:
                temp_2_32 = M2C_FIELD(arg0, void **, 0x74);
                M2C_FIELD(temp_2_32, f32 *, 4) = (f32) (M2C_FIELD(temp_2_32, f32 *, 4) + (temp_f4_3 * M2C_FIELD(temp_2_32, f32 *, 0x1C)));
                temp_2_33 = M2C_FIELD(arg0, void **, 0x78);
                if (temp_2_33 != NULL) {
                    M2C_FIELD(temp_2_33, f32 *, 4) = (f32) (M2C_FIELD(temp_2_33, f32 *, 4) - (temp_f4_3 * M2C_FIELD(temp_2_33, f32 *, 0x1C)));
                }
                break;
            case 2:
                temp_2_34 = M2C_FIELD(arg0, void **, 0x74);
                M2C_FIELD(temp_2_34, f32 *, 8) = (f32) (M2C_FIELD(temp_2_34, f32 *, 8) + (temp_f4_3 * M2C_FIELD(temp_2_34, f32 *, 0x1C)));
                temp_2_35 = M2C_FIELD(arg0, void **, 0x78);
                if (temp_2_35 != NULL) {
                    M2C_FIELD(temp_2_35, f32 *, 8) = (f32) (M2C_FIELD(temp_2_35, f32 *, 8) - (temp_f4_3 * M2C_FIELD(temp_2_35, f32 *, 0x1C)));
                }
                break;
            }
            M2C_FIELD(arg0, f32 *, 0x48) = var_f6;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056CEB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 18/18 states, cover 1.00 */
struct V3_0056D7B4 { f32 x, y, z; };
struct Node_0056D7B4 { Node_0056D7B4 *next; V3_0056D7B4 a, b; };
extern "C" u8 *D_0061980C__0056D7B4 __asm__("D_0061980C");
extern "C" V3_0056D7B4 D_006A1708__0056D7B4 __asm__("D_006A1708");
extern "C" void func_0056CEB4__0056D7B4(int *, int) __asm__("func_0056CEB4");

extern "C" void func_0056D7B4() {
    V3_0056D7B4 *v = &D_006A1708__0056D7B4;
    for (Node_0056D7B4 *n = *(Node_0056D7B4 **)(D_0061980C__0056D7B4 + 0x190); n != 0; n = n->next) {
        n->a.x = v->x;
        n->a.y = v->y;
        n->a.z = v->z;
        n->b.x = v->x;
        n->b.y = v->y;
        n->b.z = v->z;
    }
    for (int *p = *(int **)(D_0061980C__0056D7B4 + 0x19C); p != 0; p = (int *)*p)
        func_0056CEB4__0056D7B4(p, p[0x1B] & 7);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056D7B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM not tested: no state finishes there */
extern "C" void func_00562A18__0056D868(void *, void *, void *, f32) __asm__("func_00562A18");
extern "C" f32 func_0056C878__0056D868(void *) __asm__("func_0056C878");
extern "C" void func_0056CEB4__0056D868(void *, s32) __asm__("func_0056CEB4");
extern "C" void func_0056DE7C__0056D868(s32, s32, f32, f32) __asm__("func_0056DE7C");
extern "C" void *D_0061980C__0056D868 __asm__("D_0061980C");
extern "C" M2C_UNK D_006A1708__0056D868 __asm__("D_006A1708");

extern "C" void func_0056D868(void *arg0, f32 fparg0) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 r_f;
    s32 r_i;
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f7_2;
    void *temp_10;
    void *temp_11;
    void *temp_12;
    void *temp_13;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_8;
    void *temp_9;
    void *var_14;
    void *var_16;
    void *var_16_2;
    void *var_4;

    var_14 = M2C_FIELD(D_0061980C__0056D868, void **, 0x190);
    if (var_14 != NULL) {
        do {
            temp_3 = M2C_FIELD(var_14, void **, 0x20);
            temp_12 = var_14 + 4;
            temp_13 = var_14 + 0x10;
            temp_7 = temp_3 + 0xBC;
            temp_2 = temp_3 + 0xD4;
            temp_4 = temp_3 + 0xA4;
            temp_6 = temp_3 + 0xC8;
            temp_5 = temp_3 + 0x8C;
            temp_8 = temp_3 + 0x40;
            temp_2_2 = temp_3 + 0xE0;
            temp_f0 = M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(temp_7, f32 *, 4);
            temp_9 = temp_3 + 0x50;
            temp_f6 = M2C_FIELD(temp_3, f32 *, 0xD4) + M2C_FIELD(temp_3, f32 *, 0xBC);
            temp_10 = temp_3 + 0x60;
            temp_f1 = fparg0 * M2C_FIELD(temp_3, f32 *, 0xF0);
            temp_11 = temp_3 + 0xB0;
            temp_f5 = M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(temp_7, f32 *, 8);
            sp14 = temp_f0;
            sp10 = temp_f6;
            sp18 = temp_f5;
            r_f = temp_f1 * temp_f6;
            sp0 = r_f;
            sp4 = temp_f1 * temp_f0;
            sp8 = temp_f1 * temp_f5;
            M2C_FIELD(temp_3, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_3, f32 *, 0xA4) + r_f);
            M2C_FIELD(temp_4, f32 *, 4) = (f32) (M2C_FIELD(temp_4, f32 *, 4) + sp4);
            M2C_FIELD(temp_4, f32 *, 8) = (f32) (M2C_FIELD(temp_4, f32 *, 8) + sp8);
            temp_f4 = M2C_FIELD(temp_3, f32 *, 0xE0) + M2C_FIELD(temp_3, f32 *, 0xC8);
            temp_f2 = M2C_FIELD(temp_2_2, f32 *, 4) + M2C_FIELD(temp_6, f32 *, 4);
            sp40 = temp_f4;
            temp_f1_2 = M2C_FIELD(temp_2_2, f32 *, 8) + M2C_FIELD(temp_6, f32 *, 8);
            temp_f5_2 = fparg0 * temp_f2;
            temp_f4_2 = fparg0 * temp_f4;
            sp44 = temp_f2;
            temp_f0_2 = fparg0 * temp_f1_2;
            sp48 = temp_f1_2;
            sp30 = temp_f4_2;
            sp34 = temp_f5_2;
            sp38 = temp_f0_2;
            temp_f7 = M2C_FIELD(temp_5, f32 *, 8) + temp_f0_2;
            temp_f3 = M2C_FIELD(temp_5, f32 *, 4) + temp_f5_2;
            temp_f2_2 = M2C_FIELD(temp_3, f32 *, 0x8C) + temp_f4_2;
            sp28 = temp_f7;
            sp24 = temp_f3;
            sp20 = temp_f2_2;
            temp_f5_3 = temp_f2_2 * M2C_FIELD(temp_8, f32 *, 8);
            temp_f6_2 = temp_f2_2 * M2C_FIELD(temp_8, f32 *, 4);
            sp68 = temp_f5_3;
            temp_f2_3 = temp_f2_2 * M2C_FIELD(temp_3, f32 *, 0x40);
            sp64 = temp_f6_2;
            sp60 = temp_f2_3;
            temp_f0_3 = temp_f3 * M2C_FIELD(temp_9, f32 *, 8);
            temp_f1_3 = temp_f3 * M2C_FIELD(temp_9, f32 *, 4);
            temp_f5_4 = temp_f5_3 + temp_f0_3;
            temp_f3_2 = temp_f3 * M2C_FIELD(temp_3, f32 *, 0x50);
            temp_f6_3 = temp_f6_2 + temp_f1_3;
            sp78 = temp_f0_3;
            sp58 = temp_f5_4;
            temp_f2_4 = temp_f2_3 + temp_f3_2;
            sp54 = temp_f6_3;
            sp74 = temp_f1_3;
            sp70 = temp_f3_2;
            sp50 = temp_f2_4;
            temp_f0_4 = temp_f7 * M2C_FIELD(temp_10, f32 *, 8);
            temp_f1_4 = temp_f7 * M2C_FIELD(temp_10, f32 *, 4);
            temp_f7_2 = temp_f7 * M2C_FIELD(temp_3, f32 *, 0x60);
            sp88 = temp_f0_4;
            sp84 = temp_f1_4;
            sp8 = temp_f5_4 + temp_f0_4;
            sp4 = temp_f6_3 + temp_f1_4;
            sp80 = temp_f7_2;
            sp0 = temp_f2_4 + temp_f7_2;
            M2C_FIELD(temp_3, f32 *, 0xB0) = sp0;
            M2C_FIELD(temp_11, f32 *, 4) = sp4;
            M2C_FIELD(temp_11, f32 *, 8) = sp8;
            M2C_FIELD(temp_3, f32 *, 0xBC) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 0);
            M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 4);
            M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 8);
            M2C_FIELD(temp_3, f32 *, 0xC8) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 0);
            M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 4);
            M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 8);
            M2C_FIELD(var_14, f32 *, 4) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 0);
            M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 4);
            M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 8);
            M2C_FIELD(var_14, f32 *, 0x10) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 0);
            M2C_FIELD(temp_13, f32 *, 4) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 4);
            M2C_FIELD(temp_13, f32 *, 8) = (f32) M2C_FIELD(&D_006A1708__0056D868, f32 *, 8);
            var_14 = M2C_FIELD(var_14, void **, 0);
        } while (var_14 != NULL);
    }
    var_16 = M2C_FIELD(D_0061980C__0056D868, void **, 0x19C);
    if (var_16 != NULL) {
        do {
            r_f = func_0056C878__0056D868(var_16);
            r_f = M2C_FIELD(var_16, f32 *, 0x58) - r_f;
            temp_4_2 = M2C_FIELD(var_16, void **, 0x7C);
            M2C_FIELD(var_16, f32 *, 0x58) = r_f;
            if (M2C_FIELD(temp_4_2, s32 *, 0) != (M2C_FIELD(arg0, s32 *, 8) - 1)) {
                M2C_FIELD(temp_4_2, f32 *, 4) = 0.0f;
            }
            r_f = M2C_FIELD(temp_4_2, f32 *, 4);
            r_i = M2C_FIELD(var_16, s32 *, 0x6C) & 7;
            M2C_FIELD(var_16, f32 *, 0x48) = fparg0 * r_f;
            func_0056CEB4__0056D868(var_16, r_i);
            var_16 = M2C_FIELD(var_16, void **, 0);
        } while (var_16 != NULL);
    }
    func_0056DE7C__0056D868(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x24), (f32)fparg0);
    var_4 = M2C_FIELD(D_0061980C__0056D868, void **, 0x19C);
    if (var_4 != NULL) {
        do {
            r_f = M2C_FIELD(var_4, f32 *, 0x48);
            temp_3_2 = M2C_FIELD(var_4, void **, 0x7C);
            M2C_FIELD(temp_3_2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_3_2, f32 *, 4) = (f32) (r_f / fparg0);
            M2C_FIELD(var_4, f32 *, 0x58) = (f32) (M2C_FIELD(var_4, f32 *, 0x58) + M2C_FIELD(var_4, f32 *, 0x5C));
            var_4 = M2C_FIELD(var_4, void **, 0);
        } while (var_4 != NULL);
    }
    func_0056DE7C__0056D868(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x30), (f32)fparg0);
    var_16_2 = M2C_FIELD(D_0061980C__0056D868, void **, 0x190);
    if (var_16_2 != NULL) {
        do {
            temp_3_3 = M2C_FIELD(var_16_2, void **, 0x20);
            temp_5_2 = var_16_2 + 4;
            temp_6_2 = var_16_2 + 0x10;
            temp_2_3 = temp_3_3 + 0xA4;
            temp_4_3 = temp_3_3 + 0xB0;
            M2C_FIELD(temp_3_3, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_3_3, f32 *, 0xA4) + M2C_FIELD(var_16_2, f32 *, 4));
            M2C_FIELD(temp_2_3, f32 *, 4) = (f32) (M2C_FIELD(temp_2_3, f32 *, 4) + M2C_FIELD(temp_5_2, f32 *, 4));
            M2C_FIELD(temp_2_3, f32 *, 8) = (f32) (M2C_FIELD(temp_2_3, f32 *, 8) + M2C_FIELD(temp_5_2, f32 *, 8));
            M2C_FIELD(temp_3_3, f32 *, 0xB0) = (f32) (M2C_FIELD(temp_3_3, f32 *, 0xB0) + M2C_FIELD(var_16_2, f32 *, 0x10));
            M2C_FIELD(temp_4_3, f32 *, 4) = (f32) (M2C_FIELD(temp_4_3, f32 *, 4) + M2C_FIELD(temp_6_2, f32 *, 4));
            M2C_FIELD(temp_4_3, f32 *, 8) = (f32) (M2C_FIELD(temp_4_3, f32 *, 8) + M2C_FIELD(temp_6_2, f32 *, 8));
            temp_4_4 = M2C_FIELD(var_16_2, void **, 0x20);
            func_00562A18__0056D868(temp_4_4 + 0x118, temp_4_4, temp_6_2, fparg0);
            var_16_2 = M2C_FIELD(var_16_2, void **, 0);
        } while (var_16_2 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056D868);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 309/309 seeds, cover 1.00; arm 24/24 states, cover 0.86 */
extern "C" void func_0056DE7C__0056DC7C(u32, u32, f32) __asm__("func_0056DE7C");
extern "C" f32 func_00584030__0056DC7C(f32) __asm__("func_00584030");
extern "C" f32 func_00584220__0056DC7C(f32) __asm__("func_00584220");
extern "C" void func_0056C720__0056DC7C(void *, void *, f32, f32) __asm__("func_0056C720");
extern "C" void func_0056C4F4__0056DC7C(void *, void *, void *) __asm__("func_0056C4F4");
extern "C" u8 *D_0061980C__0056DC7C __asm__("D_0061980C");
extern "C" f32 D_006A1708__0056DC7C[3] __asm__("D_006A1708");

extern "C" void func_0056DC7C(u8 *a0) {
    u8 *node = *(u8 **)(D_0061980C__0056DC7C + 0x190);
    while (node != 0) {
        *(f32 *)(node + 0x04) = D_006A1708__0056DC7C[0];
        *(f32 *)(node + 0x08) = D_006A1708__0056DC7C[1];
        *(f32 *)(node + 0x0C) = D_006A1708__0056DC7C[2];
        *(f32 *)(node + 0x10) = D_006A1708__0056DC7C[0];
        *(f32 *)(node + 0x14) = D_006A1708__0056DC7C[1];
        *(f32 *)(node + 0x18) = D_006A1708__0056DC7C[2];
        node = *(u8 **)node;
    }
    func_0056DE7C__0056DC7C(*(u32 *)(a0 + 0x34), *(u32 *)(a0 + 0x38), *(f32 *)(a0 + 0x3C));
    node = *(u8 **)(D_0061980C__0056DC7C + 0x190);
    while (node != 0) {
        u8 *body = *(u8 **)(node + 0x20);
        *(f32 *)(body + 0x30) += *(f32 *)(node + 0x04);
        *(f32 *)(body + 0x34) += *(f32 *)(node + 0x08);
        *(f32 *)(body + 0x38) += *(f32 *)(node + 0x0C);
        f32 ax = *(f32 *)(node + 0x10);
        f32 ay = *(f32 *)(node + 0x14);
        f32 az = *(f32 *)(node + 0x18);
        f32 sq = ax * ax + ay * ay + az * az;
        f32 len;
#ifdef SM2_PORT
        len = (sq <= 0.0f) ? 0.0f : __builtin_sqrtf(sq);
#else
        __asm__("sqrt.s %0, %1" : "=f"(len) : "f"(sq));
#endif
        f32 mat[16];
        if (len < 9.999999747e-06f) {
            for (s32 i = 0; i < 16; i++) {
                mat[i] = 0.0f;
            }
            mat[0] = 1.0f;
            mat[5] = 1.0f;
            mat[10] = 1.0f;
            mat[15] = 1.0f;
        } else {
            f32 inv = 1.0f / len;
            f32 axis[3];
            axis[0] = inv * ax;
            axis[1] = inv * ay;
            axis[2] = inv * az;
            f32 s = func_00584030__0056DC7C(len);
            f32 c = func_00584220__0056DC7C(len);
            func_0056C720__0056DC7C(mat, axis, s, c);
        }
        func_0056C4F4__0056DC7C(body, mat, body);
        node = *(u8 **)node;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056DC7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 117/117 seeds, cover 0.84 */
extern "C" M2C_UNK func_0056D7B4__0056DE7C(M2C_UNK, void *) __asm__("func_0056D7B4");
extern "C" void *D_0061980C__0056DE7C __asm__("D_0061980C");

extern "C" void func_0056DE7C(s32 arg0, s32 arg1, f32 fparg0) {
    u8 _sm2f[0x50] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_15;
    f32 temp_f0_16;
    f32 temp_f0_17;
    f32 temp_f0_18;
    f32 temp_f0_19;
    f32 temp_f0_20;
    f32 temp_f0_21;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_14;
    f32 temp_f1_15;
    f32 temp_f1_16;
    f32 temp_f1_17;
    f32 temp_f1_18;
    f32 temp_f1_19;
    f32 temp_f1_20;
    f32 temp_f1_21;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_14;
    f32 temp_f2_15;
    f32 temp_f2_16;
    f32 temp_f2_17;
    f32 temp_f2_18;
    f32 temp_f2_19;
    f32 temp_f2_20;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f2;
    f32 var_f3;
    f32 var_f4;
    f32 var_f5;
    f32 var_f5_2;
    f32 var_f6;
    s32 temp_12;
    s32 temp_2_56;
    s32 temp_3_10;
    s32 temp_6;
    s32 temp_7;
    s32 temp_cond;
    s32 var_10;
    s32 var_16;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_3;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_24;
    void *temp_2_25;
    void *temp_2_26;
    void *temp_2_27;
    void *temp_2_28;
    void *temp_2_29;
    void *temp_2_2;
    void *temp_2_30;
    void *temp_2_31;
    void *temp_2_32;
    void *temp_2_33;
    void *temp_2_34;
    void *temp_2_35;
    void *temp_2_36;
    void *temp_2_37;
    void *temp_2_38;
    void *temp_2_39;
    void *temp_2_3;
    void *temp_2_40;
    void *temp_2_41;
    void *temp_2_42;
    void *temp_2_43;
    void *temp_2_44;
    void *temp_2_45;
    void *temp_2_46;
    void *temp_2_47;
    void *temp_2_48;
    void *temp_2_49;
    void *temp_2_4;
    void *temp_2_50;
    void *temp_2_51;
    void *temp_2_52;
    void *temp_2_53;
    void *temp_2_54;
    void *temp_2_55;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_19;
    void *temp_3_20;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_6_2;
    void *temp_6_3;
    void *var_3_2;
    void *var_5;

    var_16 = 0;
    var_17 = 0;
    sp38 = 0.0f;
    sp34 = 0.0f;
    sp30 = 100.0f;
    goto loop_153;
block_1:
    var_16 += 1;
    temp_12 = arg1 < var_16;
    var_17 += 1;
    if (temp_12 == 0) {
        goto block_3;
    }
    sp38 = 0.0f;
    sp34 = 0.0f;
block_3:
    sp30 = 0.0f;
    var_5 = M2C_FIELD(D_0061980C__0056DE7C, void **, 0x19C);
    if (var_5 == NULL) {
        goto block_145;
    }
loop_5:
    temp_7 = M2C_FIELD(var_5, s32 *, 0x6C) & 7;
    M2C_FIELD(var_5, f32 *, 0x54) = (f32) M2C_FIELD(var_5, f32 *, 0x50);
    if (temp_7 == 1) {
        goto block_14;
    }
    if (temp_7 >= 2) {
        goto block_9;
    }
    temp_2 = M2C_FIELD(var_5, void **, 0x74);
    if (temp_7 == 0) {
        goto block_12;
    }
    goto block_22;
block_9:
    temp_2_2 = M2C_FIELD(var_5, void **, 0x74);
    if (temp_7 == 2) {
        goto block_16;
    }
    if (temp_7 == 3) {
        goto block_18;
    }
    goto block_22;
block_12:
    temp_3 = var_5 + 0x10;
    temp_f0 = M2C_FIELD(var_5, f32 *, 0x10);
    temp_f4 = M2C_FIELD(temp_2, f32 *, 0x10);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f5 = M2C_FIELD(temp_3, f32 *, 4);
    temp_2_3 = temp_2 + 0x10;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f6 = (temp_f4 * temp_f5) - (temp_f3 * temp_f0);
    temp_f4_2 = (temp_f2 * temp_f0) - (temp_f4 * temp_f1);
    temp_f2_2 = (temp_f3 * temp_f1) - (temp_f2 * temp_f5);
    sp18 = temp_f6;
    sp14 = temp_f4_2;
    sp10 = temp_f2_2;
    temp_2_4 = M2C_FIELD(var_5, void **, 0x74);
    temp_2_5 = temp_2_4 + 4;
    temp_f7 = M2C_FIELD(temp_2_4, f32 *, 4) + temp_f2_2;
    temp_f8 = M2C_FIELD(temp_2_5, f32 *, 8) + temp_f6;
    temp_f9 = M2C_FIELD(temp_2_5, f32 *, 4) + temp_f4_2;
    sp0 = temp_f7;
    sp8 = temp_f8;
    sp4 = temp_f9;
    temp_3_2 = M2C_FIELD(var_5, void **, 0x78);
    temp_2_6 = var_5 + 0x1C;
    if (temp_3_2 == NULL) {
        goto block_24;
    }
    temp_f4_3 = M2C_FIELD(temp_3_2, f32 *, 0x10);
    temp_f0_2 = M2C_FIELD(var_5, f32 *, 0x1C);
    temp_f5_2 = M2C_FIELD(temp_2_6, f32 *, 4);
    temp_3_3 = temp_3_2 + 0x10;
    temp_f1_2 = M2C_FIELD(temp_2_6, f32 *, 8);
    temp_f2_3 = M2C_FIELD(temp_3_3, f32 *, 4);
    temp_f3_2 = M2C_FIELD(temp_3_3, f32 *, 8);
    temp_f6_2 = (temp_f4_3 * temp_f5_2) - (temp_f2_3 * temp_f0_2);
    temp_f4_4 = (temp_f3_2 * temp_f0_2) - (temp_f4_3 * temp_f1_2);
    temp_f3_3 = (temp_f2_3 * temp_f1_2) - (temp_f3_2 * temp_f5_2);
    sp28 = temp_f6_2;
    sp24 = temp_f4_4;
    sp20 = temp_f3_3;
    temp_2_7 = M2C_FIELD(var_5, void **, 0x78);
    temp_f0_3 = M2C_FIELD(temp_2_7, f32 *, 4) + temp_f3_3;
    temp_2_8 = temp_2_7 + 4;
    temp_f1_3 = M2C_FIELD(temp_2_8, f32 *, 8) + temp_f6_2;
    temp_f2_4 = M2C_FIELD(temp_2_8, f32 *, 4) + temp_f4_4;
    sp10 = temp_f0_3;
    sp18 = temp_f1_3;
    sp14 = temp_f2_4;
    sp0 = temp_f7 - temp_f0_3;
    sp8 = temp_f8 - temp_f1_3;
    sp4 = temp_f9 - temp_f2_4;
    goto block_24;
block_14:
    temp_4 = M2C_FIELD(var_5, void **, 0x74);
    temp_2_9 = var_5 + 0x10;
    temp_3_4 = temp_4 + 0x10;
    temp_4_2 = M2C_FIELD(var_5, void **, 0x78);
    var_f5 = M2C_FIELD(temp_4, f32 *, 4) + ((M2C_FIELD(temp_3_4, f32 *, 4) * M2C_FIELD(temp_2_9, f32 *, 8)) - (M2C_FIELD(temp_2_9, f32 *, 4) * M2C_FIELD(temp_3_4, f32 *, 8)));
    if (temp_4_2 == NULL) {
        goto block_21;
    }
    temp_2_10 = temp_4_2 + 0x10;
    var_f0 = M2C_FIELD(temp_4_2, f32 *, 4);
    temp_3_5 = var_5 + 0x1C;
    var_f1 = (M2C_FIELD(temp_2_10, f32 *, 4) * M2C_FIELD(temp_3_5, f32 *, 8)) - (M2C_FIELD(temp_3_5, f32 *, 4) * M2C_FIELD(temp_2_10, f32 *, 8));
    goto block_20;
block_16:
    temp_2_11 = M2C_FIELD(var_5, void **, 0x78);
    var_f5 = M2C_FIELD(temp_2_2, f32 *, 8) + ((-M2C_FIELD(temp_2_2, f32 *, 0x10) * M2C_FIELD(var_5, f32 *, 0x18)) + (M2C_FIELD(var_5, f32 *, 0x10) * M2C_FIELD(temp_2_2, f32 *, 0x18)));
    if (temp_2_11 == NULL) {
        goto block_21;
    }
    var_f5 -= M2C_FIELD(temp_2_11, f32 *, 8) + ((-M2C_FIELD(temp_2_11, f32 *, 0x10) * M2C_FIELD(var_5, f32 *, 0x24)) + (M2C_FIELD(var_5, f32 *, 0x1C) * M2C_FIELD(temp_2_11, f32 *, 0x18)));
    goto block_21;
block_18:
    temp_2_12 = M2C_FIELD(var_5, void **, 0x78);
    var_f5 = M2C_FIELD(temp_2_2, f32 *, 0xC) + ((M2C_FIELD(temp_2_2, f32 *, 0x10) * M2C_FIELD(var_5, f32 *, 0x14)) - (M2C_FIELD(var_5, f32 *, 0x10) * M2C_FIELD(temp_2_2, f32 *, 0x14)));
    if (temp_2_12 == NULL) {
        goto block_21;
    }
    var_f1 = (M2C_FIELD(temp_2_12, f32 *, 0x10) * M2C_FIELD(var_5, f32 *, 0x20)) - (M2C_FIELD(var_5, f32 *, 0x1C) * M2C_FIELD(temp_2_12, f32 *, 0x14));
    var_f0 = M2C_FIELD(temp_2_12, f32 *, 0xC);
block_20:
    var_f5 -= var_f0 + var_f1;
block_21:
    var_f4 = var_f5;
    goto block_25;
block_22:
    M2C_ULD(sp0) = M2C_UFIELD(M2C_FIELD(var_5, void **, 0x74), 0x10);
    sp8 = M2C_FIELD(M2C_FIELD(var_5, void **, 0x74), f32 *, 0x18);
    temp_2_13 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_13 == NULL) {
        goto block_24;
    }
    temp_2_14 = temp_2_13 + 0x10;
    sp0 -= M2C_FIELD(temp_2_13, f32 *, 0x10);
    sp4 -= M2C_FIELD(temp_2_14, f32 *, 4);
    sp8 -= M2C_FIELD(temp_2_14, f32 *, 8);
block_24:
    temp_2_15 = var_5 + 4;
    var_f4 = (sp0 * M2C_FIELD(var_5, f32 *, 4)) + (sp4 * M2C_FIELD(temp_2_15, f32 *, 4)) + (sp8 * M2C_FIELD(temp_2_15, f32 *, 8));
block_25:
    temp_f2_5 = M2C_FIELD(var_5, f32 *, 0x48);
    M2C_FIELD(var_5, f32 *, 0x4C) = temp_f2_5;
    temp_f0_4 = (var_f4 + (M2C_FIELD(var_5, f32 *, 0x60) * temp_f2_5)) - M2C_FIELD(var_5, f32 *, 0x58);
    M2C_FIELD(var_5, f32 *, 0x50) = temp_f0_4;
    temp_f3_4 = temp_f2_5 - EE_DIV(temp_f0_4, M2C_FIELD(var_5, f32 *, 0x64));
    if (!(M2C_FIELD(var_5, s32 *, 0x6C) & 0x20)) {
        goto block_27;
    }
    temp_f1_4 = M2C_FIELD(var_5, f32 *, 0x68) * fabsf(M2C_FIELD(M2C_FIELD(var_5, void **, 0x70), f32 *, 0x48));
    M2C_FIELD(var_5, f32 *, 0x44) = temp_f1_4;
    M2C_FIELD(var_5, f32 *, 0x40) = (f32) -temp_f1_4;
block_27:
    temp_f0_5 = M2C_FIELD(var_5, f32 *, 0x40);
    var_f1_2 = temp_f0_5;
    if (!(temp_f3_4 < temp_f0_5)) {
        goto block_29;
    }
    var_2 = M2C_FIELD(var_5, s32 *, 0x6C) | 0x80;
    goto block_32;
block_29:
    temp_f0_6 = M2C_FIELD(var_5, f32 *, 0x44);
    var_f1_2 = temp_f0_6;
    if (!(temp_f0_6 < temp_f3_4)) {
        goto block_31;
    }
    var_2 = M2C_FIELD(var_5, s32 *, 0x6C) | 0x80;
    goto block_32;
block_31:
    var_f1_2 = temp_f3_4;
    var_2 = M2C_FIELD(var_5, s32 *, 0x6C) & ~0x80;
block_32:
    M2C_FIELD(var_5, s32 *, 0x6C) = var_2;
    temp_2_16 = var_5 + 0x28;
    M2C_FIELD(var_5, f32 *, 0x48) = var_f1_2;
    temp_f4_5 = var_f1_2 - M2C_FIELD(var_5, f32 *, 0x4C);
    temp_f2_6 = temp_f4_5 * M2C_FIELD(var_5, f32 *, 0x28);
    temp_f1_5 = temp_f4_5 * M2C_FIELD(temp_2_16, f32 *, 8);
    sp0 = temp_f2_6;
    sp4 = temp_f4_5 * M2C_FIELD(temp_2_16, f32 *, 4);
    sp8 = temp_f1_5;
    temp_2_17 = M2C_FIELD(var_5, void **, 0x74);
    temp_3_6 = temp_2_17 + 0x10;
    M2C_FIELD(temp_2_17, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_17, f32 *, 0x10) + temp_f2_6);
    M2C_FIELD(temp_3_6, f32 *, 4) = (f32) (M2C_FIELD(temp_3_6, f32 *, 4) + sp4);
    M2C_FIELD(temp_3_6, f32 *, 8) = (f32) (M2C_FIELD(temp_3_6, f32 *, 8) + temp_f1_5);
    temp_2_18 = var_5 + 0x34;
    if (M2C_FIELD(var_5, void **, 0x78) == NULL) {
        goto block_34;
    }
    temp_f2_7 = temp_f4_5 * M2C_FIELD(var_5, f32 *, 0x34);
    temp_f1_6 = temp_f4_5 * M2C_FIELD(temp_2_18, f32 *, 4);
    sp0 = temp_f2_7;
    sp8 = temp_f4_5 * M2C_FIELD(temp_2_18, f32 *, 8);
    sp4 = temp_f1_6;
    temp_2_19 = M2C_FIELD(var_5, void **, 0x78);
    temp_3_7 = temp_2_19 + 0x10;
    M2C_FIELD(temp_2_19, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_19, f32 *, 0x10) - temp_f2_7);
    M2C_FIELD(temp_3_7, f32 *, 4) = (f32) (M2C_FIELD(temp_3_7, f32 *, 4) - temp_f1_6);
    M2C_FIELD(temp_3_7, f32 *, 8) = (f32) (M2C_FIELD(temp_3_7, f32 *, 8) - sp8);
block_34:
    if (temp_7 == 1) {
        goto block_49;
    }
    if (temp_7 >= 2) {
        goto block_40;
    }
    if (temp_7 != 0) {
        goto block_38;
    }
    goto block_47;
block_38:
    goto block_55;
block_40:
    if (temp_7 != 2) {
        goto block_42;
    }
    temp_2_20 = M2C_FIELD(var_5, void **, 0x74);
    goto block_51;
block_42:
    if (temp_7 != 3) {
        goto block_45;
    }
    temp_2_21 = M2C_FIELD(var_5, void **, 0x74);
    goto block_53;
block_45:
    goto block_55;
block_47:
    temp_4_3 = var_5 + 4;
    temp_f0_7 = temp_f4_5 * M2C_FIELD(M2C_FIELD(var_5, void **, 0x74), f32 *, 0x1C);
    temp_f2_8 = temp_f0_7 * M2C_FIELD(var_5, f32 *, 4);
    temp_f1_7 = temp_f0_7 * M2C_FIELD(temp_4_3, f32 *, 8);
    sp0 = temp_f2_8;
    sp8 = temp_f1_7;
    sp4 = temp_f0_7 * M2C_FIELD(temp_4_3, f32 *, 4);
    temp_2_22 = M2C_FIELD(var_5, void **, 0x74);
    temp_3_8 = temp_2_22 + 4;
    M2C_FIELD(temp_2_22, f32 *, 4) = (f32) (M2C_FIELD(temp_2_22, f32 *, 4) + temp_f2_8);
    M2C_FIELD(temp_3_8, f32 *, 4) = (f32) (M2C_FIELD(temp_3_8, f32 *, 4) + sp4);
    M2C_FIELD(temp_3_8, f32 *, 8) = (f32) (M2C_FIELD(temp_3_8, f32 *, 8) + temp_f1_7);
    temp_2_23 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_23 == NULL) {
        goto block_55;
    }
    temp_f0_8 = temp_f4_5 * M2C_FIELD(temp_2_23, f32 *, 0x1C);
    temp_f2_9 = temp_f0_8 * M2C_FIELD(var_5, f32 *, 4);
    temp_f1_8 = temp_f0_8 * M2C_FIELD(temp_4_3, f32 *, 8);
    sp0 = temp_f2_9;
    sp8 = temp_f1_8;
    sp4 = temp_f0_8 * M2C_FIELD(temp_4_3, f32 *, 4);
    temp_2_24 = M2C_FIELD(var_5, void **, 0x78);
    temp_3_9 = temp_2_24 + 4;
    M2C_FIELD(temp_2_24, f32 *, 4) = (f32) (M2C_FIELD(temp_2_24, f32 *, 4) - temp_f2_9);
    M2C_FIELD(temp_3_9, f32 *, 4) = (f32) (M2C_FIELD(temp_3_9, f32 *, 4) - sp4);
    M2C_FIELD(temp_3_9, f32 *, 8) = (f32) (M2C_FIELD(temp_3_9, f32 *, 8) - temp_f1_8);
    goto block_55;
block_49:
    temp_2_25 = M2C_FIELD(var_5, void **, 0x74);
    M2C_FIELD(temp_2_25, f32 *, 4) = (f32) (M2C_FIELD(temp_2_25, f32 *, 4) + (temp_f4_5 * M2C_FIELD(temp_2_25, f32 *, 0x1C)));
    temp_2_26 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_26 == NULL) {
        goto block_55;
    }
    M2C_FIELD(temp_2_26, f32 *, 4) = (f32) (M2C_FIELD(temp_2_26, f32 *, 4) - (temp_f4_5 * M2C_FIELD(temp_2_26, f32 *, 0x1C)));
    goto block_55;
block_51:
    M2C_FIELD(temp_2_20, f32 *, 8) = (f32) (M2C_FIELD(temp_2_20, f32 *, 8) + (temp_f4_5 * M2C_FIELD(temp_2_20, f32 *, 0x1C)));
    temp_2_27 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_27 == NULL) {
        goto block_55;
    }
    M2C_FIELD(temp_2_27, f32 *, 8) = (f32) (M2C_FIELD(temp_2_27, f32 *, 8) - (temp_f4_5 * M2C_FIELD(temp_2_27, f32 *, 0x1C)));
    goto block_55;
block_53:
    M2C_FIELD(temp_2_21, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_21, f32 *, 0xC) + (temp_f4_5 * M2C_FIELD(temp_2_21, f32 *, 0x1C)));
    temp_2_28 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_28 == NULL) {
        goto block_55;
    }
    M2C_FIELD(temp_2_28, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_28, f32 *, 0xC) - (temp_f4_5 * M2C_FIELD(temp_2_28, f32 *, 0x1C)));
block_55:
    temp_3_10 = M2C_FIELD(var_5, s32 *, 0x6C);
    if (!(temp_3_10 & 0x10)) {
        goto block_112;
    }
    temp_4_4 = M2C_FIELD(var_5, void **, 0x70);
    temp_f2_10 = M2C_FIELD(var_5, f32 *, 0x68);
    temp_f4_6 = M2C_FIELD(var_5, f32 *, 0x48);
    temp_f0_9 = M2C_FIELD(temp_4_4, f32 *, 0x48) * EE_DIV(temp_f2_10, M2C_FIELD(temp_4_4, f32 *, 0x68));
    temp_f2_11 = fabsf(temp_f2_10 * M2C_FIELD(M2C_FIELD(temp_4_4, void **, 0x70), f32 *, 0x48));
    temp_f0_10 = (temp_f0_9 * temp_f0_9) + (temp_f4_6 * temp_f4_6);
    if (!((temp_f2_11 * temp_f2_11) < temp_f0_10)) {
        goto block_60;
    }
    temp_f1_9 = sqrtf(temp_f0_10);
    temp_cond = temp_f1_9 > 0.00001f;
    M2C_FIELD(var_5, s32 *, 0x6C) = (s32) (temp_3_10 | 0x100);
    var_f3 = 1.0f;
    if (!temp_cond) {
        goto block_59;
    }
    var_f3 = EE_DIV(temp_f2_11, temp_f1_9);
block_59:
    var_3 = 1;
    var_f6 = var_f3 * temp_f4_6;
    var_f5_2 = var_f3 * M2C_FIELD(temp_4_4, f32 *, 0x48);
    goto block_61;
block_60:
    var_f6 = temp_f4_6;
    M2C_FIELD(var_5, s32 *, 0x6C) = (s32) (temp_3_10 & ~0x100);
    var_3 = 0;
    var_f5_2 = M2C_FIELD(temp_4_4, f32 *, 0x48);
block_61:
    temp_2_29 = temp_4_4 + 0x28;
    if (var_3 == 0) {
        goto block_109;
    }
    temp_f4_7 = var_f5_2 - M2C_FIELD(temp_4_4, f32 *, 0x48);
    temp_6 = M2C_FIELD(temp_4_4, s32 *, 0x6C) & 7;
    temp_f1_10 = temp_f4_7 * M2C_FIELD(temp_4_4, f32 *, 0x28);
    sp0 = temp_f1_10;
    sp4 = temp_f4_7 * M2C_FIELD(temp_2_29, f32 *, 4);
    sp8 = temp_f4_7 * M2C_FIELD(temp_2_29, f32 *, 8);
    temp_2_30 = M2C_FIELD(temp_4_4, void **, 0x74);
    temp_3_11 = temp_2_30 + 0x10;
    M2C_FIELD(temp_2_30, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_30, f32 *, 0x10) + temp_f1_10);
    M2C_FIELD(temp_3_11, f32 *, 4) = (f32) (M2C_FIELD(temp_3_11, f32 *, 4) + sp4);
    M2C_FIELD(temp_3_11, f32 *, 8) = (f32) (M2C_FIELD(temp_3_11, f32 *, 8) + sp8);
    temp_2_31 = temp_4_4 + 0x34;
    if (M2C_FIELD(temp_4_4, void **, 0x78) == NULL) {
        goto block_64;
    }
    temp_f2_12 = temp_f4_7 * M2C_FIELD(temp_4_4, f32 *, 0x34);
    temp_f1_11 = temp_f4_7 * M2C_FIELD(temp_2_31, f32 *, 4);
    sp0 = temp_f2_12;
    sp8 = temp_f4_7 * M2C_FIELD(temp_2_31, f32 *, 8);
    sp4 = temp_f1_11;
    temp_2_32 = M2C_FIELD(temp_4_4, void **, 0x78);
    temp_3_12 = temp_2_32 + 0x10;
    M2C_FIELD(temp_2_32, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_32, f32 *, 0x10) - temp_f2_12);
    M2C_FIELD(temp_3_12, f32 *, 4) = (f32) (M2C_FIELD(temp_3_12, f32 *, 4) - temp_f1_11);
    M2C_FIELD(temp_3_12, f32 *, 8) = (f32) (M2C_FIELD(temp_3_12, f32 *, 8) - sp8);
block_64:
    if (temp_6 == 1) {
        goto block_79;
    }
    if (temp_6 >= 2) {
        goto block_70;
    }
    if (temp_6 != 0) {
        goto block_68;
    }
    goto block_77;
block_68:
    goto block_85;
block_70:
    if (temp_6 != 2) {
        goto block_72;
    }
    temp_2_33 = M2C_FIELD(temp_4_4, void **, 0x74);
    goto block_81;
block_72:
    if (temp_6 != 3) {
        goto block_75;
    }
    temp_2_34 = M2C_FIELD(temp_4_4, void **, 0x74);
    goto block_83;
block_75:
    goto block_85;
block_77:
    temp_6_2 = temp_4_4 + 4;
    temp_f0_11 = temp_f4_7 * M2C_FIELD(M2C_FIELD(temp_4_4, void **, 0x74), f32 *, 0x1C);
    temp_f2_13 = temp_f0_11 * M2C_FIELD(temp_4_4, f32 *, 4);
    temp_f1_12 = temp_f0_11 * M2C_FIELD(temp_6_2, f32 *, 8);
    sp0 = temp_f2_13;
    sp8 = temp_f1_12;
    sp4 = temp_f0_11 * M2C_FIELD(temp_6_2, f32 *, 4);
    temp_2_35 = M2C_FIELD(temp_4_4, void **, 0x74);
    temp_3_13 = temp_2_35 + 4;
    M2C_FIELD(temp_2_35, f32 *, 4) = (f32) (M2C_FIELD(temp_2_35, f32 *, 4) + temp_f2_13);
    M2C_FIELD(temp_3_13, f32 *, 4) = (f32) (M2C_FIELD(temp_3_13, f32 *, 4) + sp4);
    M2C_FIELD(temp_3_13, f32 *, 8) = (f32) (M2C_FIELD(temp_3_13, f32 *, 8) + temp_f1_12);
    temp_2_36 = M2C_FIELD(temp_4_4, void **, 0x78);
    if (temp_2_36 == NULL) {
        goto block_85;
    }
    temp_f0_12 = temp_f4_7 * M2C_FIELD(temp_2_36, f32 *, 0x1C);
    temp_f2_14 = temp_f0_12 * M2C_FIELD(temp_4_4, f32 *, 4);
    temp_f1_13 = temp_f0_12 * M2C_FIELD(temp_6_2, f32 *, 8);
    sp0 = temp_f2_14;
    sp8 = temp_f1_13;
    sp4 = temp_f0_12 * M2C_FIELD(temp_6_2, f32 *, 4);
    temp_2_37 = M2C_FIELD(temp_4_4, void **, 0x78);
    temp_3_14 = temp_2_37 + 4;
    M2C_FIELD(temp_2_37, f32 *, 4) = (f32) (M2C_FIELD(temp_2_37, f32 *, 4) - temp_f2_14);
    M2C_FIELD(temp_3_14, f32 *, 4) = (f32) (M2C_FIELD(temp_3_14, f32 *, 4) - sp4);
    M2C_FIELD(temp_3_14, f32 *, 8) = (f32) (M2C_FIELD(temp_3_14, f32 *, 8) - temp_f1_13);
    goto block_85;
block_79:
    temp_2_38 = M2C_FIELD(temp_4_4, void **, 0x74);
    M2C_FIELD(temp_2_38, f32 *, 4) = (f32) (M2C_FIELD(temp_2_38, f32 *, 4) + (temp_f4_7 * M2C_FIELD(temp_2_38, f32 *, 0x1C)));
    temp_2_39 = M2C_FIELD(temp_4_4, void **, 0x78);
    if (temp_2_39 == NULL) {
        goto block_85;
    }
    M2C_FIELD(temp_2_39, f32 *, 4) = (f32) (M2C_FIELD(temp_2_39, f32 *, 4) - (temp_f4_7 * M2C_FIELD(temp_2_39, f32 *, 0x1C)));
    goto block_85;
block_81:
    M2C_FIELD(temp_2_33, f32 *, 8) = (f32) (M2C_FIELD(temp_2_33, f32 *, 8) + (temp_f4_7 * M2C_FIELD(temp_2_33, f32 *, 0x1C)));
    temp_2_40 = M2C_FIELD(temp_4_4, void **, 0x78);
    if (temp_2_40 == NULL) {
        goto block_85;
    }
    M2C_FIELD(temp_2_40, f32 *, 8) = (f32) (M2C_FIELD(temp_2_40, f32 *, 8) - (temp_f4_7 * M2C_FIELD(temp_2_40, f32 *, 0x1C)));
    goto block_85;
block_83:
    M2C_FIELD(temp_2_34, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_34, f32 *, 0xC) + (temp_f4_7 * M2C_FIELD(temp_2_34, f32 *, 0x1C)));
    temp_2_41 = M2C_FIELD(temp_4_4, void **, 0x78);
    if (temp_2_41 == NULL) {
        goto block_85;
    }
    M2C_FIELD(temp_2_41, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_41, f32 *, 0xC) - (temp_f4_7 * M2C_FIELD(temp_2_41, f32 *, 0x1C)));
block_85:
    M2C_FIELD(temp_4_4, f32 *, 0x48) = var_f5_2;
    temp_2_42 = var_5 + 0x28;
    temp_f4_8 = var_f6 - M2C_FIELD(var_5, f32 *, 0x48);
    temp_f1_14 = temp_f4_8 * M2C_FIELD(var_5, f32 *, 0x28);
    sp0 = temp_f1_14;
    sp4 = temp_f4_8 * M2C_FIELD(temp_2_42, f32 *, 4);
    sp8 = temp_f4_8 * M2C_FIELD(temp_2_42, f32 *, 8);
    temp_2_43 = M2C_FIELD(var_5, void **, 0x74);
    temp_3_15 = temp_2_43 + 0x10;
    M2C_FIELD(temp_2_43, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_43, f32 *, 0x10) + temp_f1_14);
    M2C_FIELD(temp_3_15, f32 *, 4) = (f32) (M2C_FIELD(temp_3_15, f32 *, 4) + sp4);
    M2C_FIELD(temp_3_15, f32 *, 8) = (f32) (M2C_FIELD(temp_3_15, f32 *, 8) + sp8);
    temp_2_44 = var_5 + 0x34;
    if (M2C_FIELD(var_5, void **, 0x78) == NULL) {
        goto block_87;
    }
    temp_f2_15 = temp_f4_8 * M2C_FIELD(var_5, f32 *, 0x34);
    temp_f1_15 = temp_f4_8 * M2C_FIELD(temp_2_44, f32 *, 4);
    sp0 = temp_f2_15;
    sp8 = temp_f4_8 * M2C_FIELD(temp_2_44, f32 *, 8);
    sp4 = temp_f1_15;
    temp_2_45 = M2C_FIELD(var_5, void **, 0x78);
    temp_3_16 = temp_2_45 + 0x10;
    M2C_FIELD(temp_2_45, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_45, f32 *, 0x10) - temp_f2_15);
    M2C_FIELD(temp_3_16, f32 *, 4) = (f32) (M2C_FIELD(temp_3_16, f32 *, 4) - temp_f1_15);
    M2C_FIELD(temp_3_16, f32 *, 8) = (f32) (M2C_FIELD(temp_3_16, f32 *, 8) - sp8);
block_87:
    if (temp_7 == 1) {
        goto block_102;
    }
    if (temp_7 >= 2) {
        goto block_93;
    }
    if (temp_7 != 0) {
        goto block_91;
    }
    goto block_100;
block_91:
    goto block_108;
block_93:
    if (temp_7 != 2) {
        goto block_95;
    }
    temp_2_46 = M2C_FIELD(var_5, void **, 0x74);
    goto block_104;
block_95:
    if (temp_7 != 3) {
        goto block_98;
    }
    temp_2_47 = M2C_FIELD(var_5, void **, 0x74);
    goto block_106;
block_98:
    goto block_108;
block_100:
    temp_4_5 = var_5 + 4;
    temp_f0_13 = temp_f4_8 * M2C_FIELD(M2C_FIELD(var_5, void **, 0x74), f32 *, 0x1C);
    temp_f2_16 = temp_f0_13 * M2C_FIELD(var_5, f32 *, 4);
    temp_f1_16 = temp_f0_13 * M2C_FIELD(temp_4_5, f32 *, 8);
    sp0 = temp_f2_16;
    sp8 = temp_f1_16;
    sp4 = temp_f0_13 * M2C_FIELD(temp_4_5, f32 *, 4);
    temp_2_48 = M2C_FIELD(var_5, void **, 0x74);
    temp_3_17 = temp_2_48 + 4;
    M2C_FIELD(temp_2_48, f32 *, 4) = (f32) (M2C_FIELD(temp_2_48, f32 *, 4) + temp_f2_16);
    M2C_FIELD(temp_3_17, f32 *, 4) = (f32) (M2C_FIELD(temp_3_17, f32 *, 4) + sp4);
    M2C_FIELD(temp_3_17, f32 *, 8) = (f32) (M2C_FIELD(temp_3_17, f32 *, 8) + temp_f1_16);
    temp_2_49 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_49 == NULL) {
        goto block_108;
    }
    temp_f0_14 = temp_f4_8 * M2C_FIELD(temp_2_49, f32 *, 0x1C);
    temp_f2_17 = temp_f0_14 * M2C_FIELD(var_5, f32 *, 4);
    temp_f1_17 = temp_f0_14 * M2C_FIELD(temp_4_5, f32 *, 8);
    sp0 = temp_f2_17;
    sp8 = temp_f1_17;
    sp4 = temp_f0_14 * M2C_FIELD(temp_4_5, f32 *, 4);
    temp_2_50 = M2C_FIELD(var_5, void **, 0x78);
    temp_3_18 = temp_2_50 + 4;
    M2C_FIELD(temp_2_50, f32 *, 4) = (f32) (M2C_FIELD(temp_2_50, f32 *, 4) - temp_f2_17);
    M2C_FIELD(temp_3_18, f32 *, 4) = (f32) (M2C_FIELD(temp_3_18, f32 *, 4) - sp4);
    M2C_FIELD(temp_3_18, f32 *, 8) = (f32) (M2C_FIELD(temp_3_18, f32 *, 8) - temp_f1_17);
    goto block_108;
block_102:
    temp_2_51 = M2C_FIELD(var_5, void **, 0x74);
    M2C_FIELD(temp_2_51, f32 *, 4) = (f32) (M2C_FIELD(temp_2_51, f32 *, 4) + (temp_f4_8 * M2C_FIELD(temp_2_51, f32 *, 0x1C)));
    temp_2_52 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_52 == NULL) {
        goto block_108;
    }
    M2C_FIELD(temp_2_52, f32 *, 4) = (f32) (M2C_FIELD(temp_2_52, f32 *, 4) - (temp_f4_8 * M2C_FIELD(temp_2_52, f32 *, 0x1C)));
    goto block_108;
block_104:
    M2C_FIELD(temp_2_46, f32 *, 8) = (f32) (M2C_FIELD(temp_2_46, f32 *, 8) + (temp_f4_8 * M2C_FIELD(temp_2_46, f32 *, 0x1C)));
    temp_2_53 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_53 == NULL) {
        goto block_108;
    }
    M2C_FIELD(temp_2_53, f32 *, 8) = (f32) (M2C_FIELD(temp_2_53, f32 *, 8) - (temp_f4_8 * M2C_FIELD(temp_2_53, f32 *, 0x1C)));
    goto block_108;
block_106:
    M2C_FIELD(temp_2_47, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_47, f32 *, 0xC) + (temp_f4_8 * M2C_FIELD(temp_2_47, f32 *, 0x1C)));
    temp_2_54 = M2C_FIELD(var_5, void **, 0x78);
    if (temp_2_54 == NULL) {
        goto block_108;
    }
    M2C_FIELD(temp_2_54, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_54, f32 *, 0xC) - (temp_f4_8 * M2C_FIELD(temp_2_54, f32 *, 0x1C)));
block_108:
    M2C_FIELD(var_5, f32 *, 0x48) = var_f6;
block_109:
    temp_f0_15 = (M2C_FIELD(var_5, f32 *, 0x48) - M2C_FIELD(var_5, f32 *, 0x4C)) * M2C_FIELD(var_5, f32 *, 0x64);
    temp_f0_16 = temp_f0_15 * temp_f0_15;
    if (!(sp30 < temp_f0_16)) {
        goto block_111;
    }
    sp30 = temp_f0_16;
block_111:
    temp_2_55 = M2C_FIELD(var_5, void **, 0x70);
    var_f2 = M2C_FIELD(temp_2_55, f32 *, 0x64);
    var_f0_2 = M2C_FIELD(temp_2_55, f32 *, 0x48) - M2C_FIELD(temp_2_55, f32 *, 0x4C);
    goto block_114;
block_112:
    if (temp_3_10 & 8) {
        goto block_116;
    }
    var_f2 = M2C_FIELD(var_5, f32 *, 0x64);
    var_f0_2 = M2C_FIELD(var_5, f32 *, 0x48) - M2C_FIELD(var_5, f32 *, 0x4C);
block_114:
    temp_f0_17 = var_f0_2 * var_f2;
    temp_f0_18 = temp_f0_17 * temp_f0_17;
    if (!(sp30 < temp_f0_18)) {
        goto block_116;
    }
    sp30 = temp_f0_18;
block_116:
    if (temp_12 == 0) {
        goto block_144;
    }
    temp_2_56 = M2C_FIELD(var_5, s32 *, 0x6C);
    if (!(temp_2_56 & 0x10)) {
        goto block_136;
    }
    temp_6_3 = M2C_FIELD(var_5, void **, 0x70);
    temp_f1_18 = M2C_FIELD(temp_6_3, f32 *, 0x48);
    var_2_2 = 0;
    if (!((M2C_FIELD(temp_6_3, f32 *, 0x40) + 0.2f) < temp_f1_18)) {
        goto block_121;
    }
    if (!(temp_f1_18 < (M2C_FIELD(temp_6_3, f32 *, 0x44) - 0.2f))) {
        goto block_121;
    }
    var_2_2 = 1;
block_121:
    if (var_2_2 == 0) {
        goto block_128;
    }
    temp_f0_19 = M2C_FIELD(var_5, f32 *, 0x48);
    var_2_3 = 0;
    if (!((M2C_FIELD(var_5, f32 *, 0x40) + 0.2f) < temp_f0_19)) {
        goto block_125;
    }
    if (!(temp_f0_19 < (M2C_FIELD(var_5, f32 *, 0x44) - 0.2f))) {
        goto block_125;
    }
    var_2_3 = 1;
block_125:
    if (var_2_3 == 0) {
        goto block_127;
    }
    goto block_129;
block_127:
block_128:
    var_2_4 = 0;
    goto block_133;
block_129:
    temp_f2_18 = M2C_FIELD(var_5, f32 *, 0x68);
    temp_f2_19 = fabsf(temp_f2_18 * M2C_FIELD(M2C_FIELD(M2C_FIELD(var_5, void **, 0x70), void **, 0x70), f32 *, 0x48)) - 0.2f;
    var_10 = 0;
    if (!(temp_f2_19 > 0.0f)) {
        goto block_132;
    }
    temp_f0_20 = M2C_FIELD(temp_6_3, f32 *, 0x48) * EE_DIV(temp_f2_18, M2C_FIELD(temp_6_3, f32 *, 0x68));
    if (!(((temp_f0_20 * temp_f0_20) + (temp_f0_19 * temp_f0_19)) < (temp_f2_19 * temp_f2_19))) {
        goto block_132;
    }
    var_10 = 1;
block_132:
    var_2_4 = var_10;
block_133:
    if (var_2_4 == 0) {
        goto block_135;
    }
    temp_f0_21 = M2C_FIELD(var_5, f32 *, 0x54);
    M2C_FIELD(var_5, s32 *, 0x6C) = (s32) (temp_2_56 | 0x200);
    temp_f1_19 = M2C_FIELD(var_5, f32 *, 0x50) - temp_f0_21;
    sp38 += temp_f1_19 * temp_f0_21;
    sp34 += temp_f1_19 * temp_f1_19;
    temp_3_19 = M2C_FIELD(var_5, void **, 0x70);
    M2C_FIELD(temp_3_19, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_3_19, s32 *, 0x6C) | 0x200);
    temp_4_6 = M2C_FIELD(var_5, void **, 0x70);
    var_f0_3 = M2C_FIELD(temp_4_6, f32 *, 0x54);
    var_f1_3 = M2C_FIELD(temp_4_6, f32 *, 0x50) - var_f0_3;
    goto block_142;
block_135:
    temp_3_20 = M2C_FIELD(var_5, void **, 0x70);
    M2C_FIELD(var_5, s32 *, 0x6C) = (s32) (temp_2_56 & ~0x200);
    M2C_FIELD(temp_3_20, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_3_20, s32 *, 0x6C) & ~0x200);
    goto block_144;
block_136:
    if (temp_2_56 & 8) {
        goto block_144;
    }
    temp_f1_20 = M2C_FIELD(var_5, f32 *, 0x48);
    var_2_5 = 0;
    if (!((M2C_FIELD(var_5, f32 *, 0x40) + 0.2f) < temp_f1_20)) {
        goto block_140;
    }
    if (!(temp_f1_20 < (M2C_FIELD(var_5, f32 *, 0x44) - 0.2f))) {
        goto block_140;
    }
    var_2_5 = 1;
block_140:
    if (var_2_5 == 0) {
        goto block_143;
    }
    var_f0_3 = M2C_FIELD(var_5, f32 *, 0x54);
    M2C_FIELD(var_5, s32 *, 0x6C) = (s32) (temp_2_56 | 0x200);
    var_f1_3 = M2C_FIELD(var_5, f32 *, 0x50) - var_f0_3;
block_142:
    sp38 += var_f1_3 * var_f0_3;
    sp34 += var_f1_3 * var_f1_3;
    goto block_144;
block_143:
    M2C_FIELD(var_5, s32 *, 0x6C) = (s32) (temp_2_56 & ~0x200);
block_144:
    var_5 = M2C_FIELD(var_5, void **, 0);
    if (var_5 != NULL) {
        goto loop_5;
    }
block_145:
    if (temp_12 == 0) {
        goto loop_153;
    }
    if (!(sp34 >= 1e-7f)) {
        goto loop_153;
    }
    temp_f2_20 = EE_DIV(-sp38, sp34) - 1.0f;
    if (!(temp_f2_20 >= 1.0f)) {
        goto loop_153;
    }
    var_3_2 = M2C_FIELD(D_0061980C__0056DE7C, void **, 0x19C);
    if (var_3_2 == NULL) {
        goto block_152;
    }
loop_149:
    if (!(M2C_FIELD(var_3_2, s32 *, 0x6C) & 0x200)) {
        goto block_151;
    }
    temp_f1_21 = M2C_FIELD(var_3_2, f32 *, 0x4C);
    M2C_FIELD(var_3_2, f32 *, 0x48) = (f32) (temp_f1_21 + (temp_f2_20 * (M2C_FIELD(var_3_2, f32 *, 0x48) - temp_f1_21)));
block_151:
    var_3_2 = M2C_FIELD(var_3_2, void **, 0);
    if (var_3_2 != NULL) {
        goto loop_149;
    }
block_152:
    var_16 = 0;
    func_0056D7B4__0056DE7C(0, var_5);
loop_153:
    if (arg0 < var_17) {
        goto block_155;
    }
    if (fparg0 < sp30) {
        goto block_1;
    }
block_155:
    if (var_16 <= 0) {
        goto block_1;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056DE7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 1863/1863 seeds, cover 0.78; arm 80/80 states, cover 0.77 (drafted by LLM) */
extern "C" void func_0056EE94(u8 *out, u8 *a, u8 *pa, u8 *b, u8 *pb, u8 *normal, s32 mode, s32 arg, u8 *offset)
{
    u8 *handle;
    s32 side;

    handle = *(u8 **)(a + 0x100);
    if (handle == 0) {
        if (mode == 0 || mode == 4) {
            f32 neg_normal[3];
            neg_normal[2] = -*(f32 *)(normal + 0x8);
            neg_normal[0] = -*(f32 *)(normal + 0x0);
            neg_normal[1] = -*(f32 *)(normal + 0x4);
            func_0056EE94(out, b, pb, a, pa, (u8 *)neg_normal, mode, arg, offset);
        } else {
            func_0056EE94(out, b, pb, a, pa, normal, mode, arg, offset);
        }
        return;
    }

    *(u8 **)(out + 0x74) = handle;
    *(f32 *)(out + 0x10) = *(f32 *)(pa + 0x0);
    *(f32 *)(out + 0x14) = *(f32 *)(pa + 0x4);
    *(f32 *)(out + 0x18) = *(f32 *)(pa + 0x8);

    handle = *(u8 **)(b + 0x100);
    *(u8 **)(out + 0x78) = handle;

    if (handle == 0) {
        if ((*(s32 *)(b + 0xFC) & 1) != 0 && *(s32 *)(b + 0xEC) == 0) {
            *(f32 *)(out + 0x34) = *(f32 *)(b + 0xA4);
            *(f32 *)(out + 0x38) = *(f32 *)(b + 0xA8);
            *(f32 *)(out + 0x3C) = *(f32 *)(b + 0xAC);
            *(f32 *)(out + 0x1C) = *(f32 *)(pb + 0x0);
            *(f32 *)(out + 0x20) = *(f32 *)(pb + 0x4);
            *(f32 *)(out + 0x24) = *(f32 *)(pb + 0x8);
        } else if (mode == 4) {
            *(f32 *)(out + 0x34) = *(f32 *)(b + 0xB0);
            *(f32 *)(out + 0x38) = *(f32 *)(b + 0xB4);
            *(f32 *)(out + 0x3C) = *(f32 *)(b + 0xB8);
            *(f32 *)(out + 0x1C) = *(f32 *)(pb + 0x0);
            *(f32 *)(out + 0x20) = *(f32 *)(pb + 0x4);
            *(f32 *)(out + 0x24) = *(f32 *)(pb + 0x8);
        } else {
            f32 px = *(f32 *)(pb + 0x0);
            f32 py = *(f32 *)(pb + 0x4);
            f32 pz = *(f32 *)(pb + 0x8);
            f32 wx = *(f32 *)(b + 0xB0);
            f32 wy = *(f32 *)(b + 0xB4);
            f32 wz = *(f32 *)(b + 0xB8);
            f32 cx = wy * pz - wz * py;
            f32 cy = wz * px - wx * pz;
            f32 cz = wx * py - wy * px;

            *(f32 *)(out + 0x34) = *(f32 *)(b + 0xA4) + cx;
            *(f32 *)(out + 0x38) = *(f32 *)(b + 0xA8) + cy;
            *(f32 *)(out + 0x3C) = *(f32 *)(b + 0xAC) + cz;

            *(f32 *)(out + 0x1C) = *(f32 *)(pb + 0x0) + *(f32 *)(b + 0x30);
            *(f32 *)(out + 0x20) = *(f32 *)(pb + 0x4) + *(f32 *)(b + 0x34);
            *(f32 *)(out + 0x24) = *(f32 *)(pb + 0x8) + *(f32 *)(b + 0x38);
        }
    } else {
        *(f32 *)(out + 0x1C) = *(f32 *)(pb + 0x0);
        *(f32 *)(out + 0x20) = *(f32 *)(pb + 0x4);
        *(f32 *)(out + 0x24) = *(f32 *)(pb + 0x8);
    }

    *(f32 *)(out + 0x04) = *(f32 *)(normal + 0x0);
    *(f32 *)(out + 0x08) = *(f32 *)(normal + 0x4);
    *(f32 *)(out + 0x0C) = *(f32 *)(normal + 0x8);
    *(s32 *)(out + 0x7C) = arg;
    *(s32 *)(out + 0x48) = 0;
    *(s32 *)(out + 0x4C) = 0;
    *(s32 *)(out + 0x50) = 0;
    *(s32 *)(out + 0x54) = 0;
    *(s32 *)(out + 0x68) = 0;
    *(s32 *)(out + 0x70) = 0;
    *(s32 *)(out + 0x40) = 0;
    *(s32 *)(out + 0x44) = 0;
    *(s32 *)(out + 0x58) = 0;
    *(s32 *)(out + 0x60) = 0;
    *(s32 *)(out + 0x5C) = 0;
    *(s32 *)(out + 0x6C) = mode;

    for (side = 0; side < 2; side++) {
        u8 *p = out + 0x10 + side * 0x0C;
        u8 *dst = out + 0x28 + side * 0x0C;
        u8 *h = *(u8 **)(out + 0x74 + side * 4);
        u8 *body;
        f32 x, y, z;
        f32 rx, ry, rz;
        f32 value;

        if (side != 0 && h == 0) {
            return;
        }

        body = *(u8 **)(h + 0x20);

        if (mode == 0) {
            f32 px = *(f32 *)(p + 0x0);
            f32 py = *(f32 *)(p + 0x4);
            f32 pz = *(f32 *)(p + 0x8);
            f32 nx = *(f32 *)(out + 0x04);
            f32 ny = *(f32 *)(out + 0x08);
            f32 nz = *(f32 *)(out + 0x0C);

            if (side == 0) {
                px = px + *(f32 *)(offset + 0x0);
                py = py + *(f32 *)(offset + 0x4);
                pz = pz + *(f32 *)(offset + 0x8);
            }

            x = py * nz - pz * ny;
            y = pz * nx - px * nz;
            z = px * ny - py * nx;
        } else if (mode == 1) {
            x = 0.0f;
            y = *(f32 *)(p + 0x8);
            z = -*(f32 *)(p + 0x4);
        } else if (mode == 2) {
            x = -*(f32 *)(p + 0x8);
            y = 0.0f;
            z = *(f32 *)(p + 0x0);
        } else if (mode == 3) {
            x = *(f32 *)(p + 0x4);
            y = -*(f32 *)(p + 0x0);
            z = 0.0f;
        } else {
            x = *(f32 *)(out + 0x04);
            y = *(f32 *)(out + 0x08);
            z = *(f32 *)(out + 0x0C);
        }

        if ((*(s32 *)(body + 0xFC) & 0x10) != 0) {
            f32 scale = *(f32 *)(body + 0x80);
            rx = (mode == 1) ? 0.0f : scale * x;
            ry = (mode == 2) ? 0.0f : scale * y;
            rz = (mode == 3) ? 0.0f : scale * z;
        } else if (mode == 1) {
            rx = y * *(f32 *)(body + 0x50) + z * *(f32 *)(body + 0x60);
            ry = y * *(f32 *)(body + 0x54) + z * *(f32 *)(body + 0x64);
            rz = y * *(f32 *)(body + 0x58) + z * *(f32 *)(body + 0x68);
        } else if (mode == 2) {
            rx = x * *(f32 *)(body + 0x40) + z * *(f32 *)(body + 0x60);
            ry = x * *(f32 *)(body + 0x44) + z * *(f32 *)(body + 0x64);
            rz = x * *(f32 *)(body + 0x48) + z * *(f32 *)(body + 0x68);
        } else if (mode == 3) {
            rx = x * *(f32 *)(body + 0x40) + y * *(f32 *)(body + 0x50);
            ry = x * *(f32 *)(body + 0x44) + y * *(f32 *)(body + 0x54);
            rz = x * *(f32 *)(body + 0x48) + y * *(f32 *)(body + 0x58);
        } else {
            rx = (x * *(f32 *)(body + 0x40) + y * *(f32 *)(body + 0x50)) + z * *(f32 *)(body + 0x60);
            ry = (x * *(f32 *)(body + 0x44) + y * *(f32 *)(body + 0x54)) + z * *(f32 *)(body + 0x64);
            rz = (x * *(f32 *)(body + 0x48) + y * *(f32 *)(body + 0x58)) + z * *(f32 *)(body + 0x68);
        }

        *(f32 *)(dst + 0x0) = rx;
        *(f32 *)(dst + 0x4) = ry;
        *(f32 *)(dst + 0x8) = rz;

        if (mode == 0) {
            f32 px = *(f32 *)(p + 0x0);
            f32 py = *(f32 *)(p + 0x4);
            f32 pz = *(f32 *)(p + 0x8);
            f32 cx = ry * pz - rz * py;
            f32 cy = rz * px - rx * pz;
            f32 cz = rx * py - ry * px;
            f32 dot = (cx * *(f32 *)(out + 0x04) + cy * *(f32 *)(out + 0x08)) + cz * *(f32 *)(out + 0x0C);
            value = *(f32 *)(body + 0xF0) + dot;
        } else if (mode == 1) {
            value = *(f32 *)(body + 0xF0) + (ry * *(f32 *)(p + 0x8) - *(f32 *)(p + 0x4) * rz);
        } else if (mode == 2) {
            value = *(f32 *)(body + 0xF0) + ((-rx) * *(f32 *)(p + 0x8) + *(f32 *)(p + 0x0) * rz);
        } else if (mode == 3) {
            value = *(f32 *)(body + 0xF0) + (rx * *(f32 *)(p + 0x4) - *(f32 *)(p + 0x0) * ry);
        } else {
            value = (rx * *(f32 *)(out + 0x04) + ry * *(f32 *)(out + 0x08)) + rz * *(f32 *)(out + 0x0C);
        }

        if (side == 0) {
            *(f32 *)(out + 0x64) = value;
        } else {
            *(f32 *)(out + 0x64) = *(f32 *)(out + 0x64) + value;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056EE94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.91 */
/* m2c --context */
extern "C" f32 func_0056C878__0056FDC0(void *) __asm__("func_0056C878");
extern "C" f32 func_0056CC0C__0056FDC0(void *) __asm__("func_0056CC0C");
extern "C" void func_0056FDC0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f1;

    temp_f2 = (0.02f - func_0056CC0C__0056FDC0(arg0)) / EE_MAXS(0.016666668f, fparg2);
    M2C_FIELD(arg0, f32 *, 0x5C) = temp_f2;
    if (!(temp_f2 < 0.0f)) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (temp_f2 * 0.3f);
block_2:
    if (!(M2C_FIELD(arg0, f32 *, 0x5C) < -5.0f)) {
        goto block_4;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = -5.0f;
block_4:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x5C);
    if (temp_f0 >= 0.0f) {
        goto block_6;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    goto block_8;
block_6:
    M2C_FIELD(arg0, f32 *, 0x58) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
block_8:
    if (!(fparg0 > 0.00001f)) {
        goto block_19;
    }
    if (!(fparg1 > 0.00001f)) {
        goto block_19;
    }
    temp_f0_2 = func_0056C878__0056FDC0(arg0);
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x20), f32 *, 0xF4) < temp_f0_2)) {
        goto block_19;
    }
    var_f1 = temp_f0_2 * fparg0;
    if (!(fparg1 < var_f1)) {
        goto block_13;
    }
    var_f1 = fparg1;
block_13:
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x5C);
    if (temp_f2_2 <= -0.00001f) {
        goto block_15;
    }
    goto block_18;
block_15:
    temp_f0_3 = -var_f1;
    if (!(temp_f0_3 < temp_f2_2)) {
        goto block_19;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = temp_f0_3;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    goto block_19;
block_18:
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) - var_f1);
block_19:
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056FDC0);
#endif

#ifdef NON_MATCHING
/* eq 321/321 (1.00), arm 24/24 (1.00) */
extern "C" f32* func_0056FF44(f32* out, s32 a1) {
    f32 rx, ry, rz;
    if ((*(s32*)(a1 + 0x6C) & 7) == 4) {
        rx = *(f32*)(a1 + 0x28);
        ry = *(f32*)(a1 + 0x2C);
        rz = *(f32*)(a1 + 0x30);
        if (*(s32*)(a1 + 0x78) != 0) {
            rx += *(f32*)(a1 + 0x34);
            ry += *(f32*)(a1 + 0x38);
            rz += *(f32*)(a1 + 0x3C);
        }
    } else {
        s32 o1 = *(s32*)(a1 + 0x74);
        f32 s1 = *(f32*)(*(s32*)(o1 + 0x20) + 0xF0);
        f32 nx = *(f32*)(a1 + 0x4);
        f32 ny = *(f32*)(a1 + 0x8);
        f32 nz = *(f32*)(a1 + 0xC);
        f32 sx = s1 * nx;
        f32 sy = s1 * ny;
        f32 sz = s1 * nz;
        f32 ax = *(f32*)(a1 + 0x10);
        f32 ay = *(f32*)(a1 + 0x14);
        f32 az = *(f32*)(a1 + 0x18);
        f32 bx = *(f32*)(a1 + 0x28);
        f32 by = *(f32*)(a1 + 0x2C);
        f32 bz = *(f32*)(a1 + 0x30);
        rx = sx + (by * az - bz * ay);
        ry = sy + (bz * ax - bx * az);
        rz = sz + (bx * ay - by * ax);
        s32 o2 = *(s32*)(a1 + 0x78);
        if (o2 != 0) {
            f32 s2 = *(f32*)(*(s32*)(o2 + 0x20) + 0xF0);
            f32 sx2 = s2 * nx;
            f32 sy2 = s2 * ny;
            f32 sz2 = s2 * nz;
            f32 ax2 = *(f32*)(a1 + 0x1C);
            f32 ay2 = *(f32*)(a1 + 0x20);
            f32 az2 = *(f32*)(a1 + 0x24);
            f32 bx2 = *(f32*)(a1 + 0x34);
            f32 by2 = *(f32*)(a1 + 0x38);
            f32 bz2 = *(f32*)(a1 + 0x3C);
            rx += sx2 + (by2 * az2 - bz2 * ay2);
            ry += sy2 + (bz2 * ax2 - bx2 * az2);
            rz += sz2 + (bx2 * ay2 - by2 * ax2);
        }
    }
    out[0] = rx;
    out[1] = ry;
    out[2] = rz;
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0056FF44);
#endif

#ifdef NON_MATCHING
/* eq 436/436 (1.00), arm 24/24 (0.81) */
extern "C" f32* func_00570114(f32* out, s32 a1) {
    if ((*(s32*)(a1 + 0x6C) & 7) == 4) {
        s32 o1 = *(s32*)(a1 + 0x74);
        f32* p1 = (o1 != 0) ? (f32*)(*(s32*)(o1 + 0x20) + 0xB0) : (f32*)(a1 + 0x34);
        s32 o2 = *(s32*)(a1 + 0x78);
        f32* p2 = (o2 != 0) ? (f32*)(*(s32*)(o2 + 0x20) + 0xB0) : (f32*)(a1 + 0x34);
        out[0] = p1[0] - p2[0];
        out[1] = p1[1] - p2[1];
        out[2] = p1[2] - p2[2];
        return out;
    }
    f32 v1x, v1y, v1z;
    s32 o1 = *(s32*)(a1 + 0x74);
    if (o1 != 0) {
        s32 b1 = *(s32*)(o1 + 0x20);
        f32 rx = *(f32*)(a1 + 0x10);
        f32 ry = *(f32*)(a1 + 0x14);
        f32 rz = *(f32*)(a1 + 0x18);
        f32 wx = *(f32*)(b1 + 0xB0);
        f32 wy = *(f32*)(b1 + 0xB4);
        f32 wz = *(f32*)(b1 + 0xB8);
        v1x = *(f32*)(b1 + 0xA4) + (wy * rz - wz * ry);
        v1y = *(f32*)(b1 + 0xA8) + (wz * rx - wx * rz);
        v1z = *(f32*)(b1 + 0xAC) + (wx * ry - wy * rx);
    } else {
        v1x = *(f32*)(a1 + 0x34);
        v1y = *(f32*)(a1 + 0x38);
        v1z = *(f32*)(a1 + 0x3C);
    }
    f32 v2x, v2y, v2z;
    s32 o2 = *(s32*)(a1 + 0x78);
    if (o2 != 0) {
        s32 b2 = *(s32*)(o2 + 0x20);
        f32 rx = *(f32*)(a1 + 0x1C);
        f32 ry = *(f32*)(a1 + 0x20);
        f32 rz = *(f32*)(a1 + 0x24);
        f32 wx = *(f32*)(b2 + 0xB0);
        f32 wy = *(f32*)(b2 + 0xB4);
        f32 wz = *(f32*)(b2 + 0xB8);
        v2x = *(f32*)(b2 + 0xA4) + (wy * rz - wz * ry);
        v2y = *(f32*)(b2 + 0xA8) + (wz * rx - wx * rz);
        v2z = *(f32*)(b2 + 0xAC) + (wx * ry - wy * rx);
    } else {
        v2x = *(f32*)(a1 + 0x34);
        v2y = *(f32*)(a1 + 0x38);
        v2z = *(f32*)(a1 + 0x3C);
    }
    out[0] = v1x - v2x;
    out[1] = v1y - v2y;
    out[2] = v1z - v2z;
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00570114);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" f32 func_005702F0(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    f32 var_f2;
    f32 var_f5;
    s32 temp_2_12;
    s32 temp_4;
    s32 var_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_6;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C) & 7;
    if (temp_4 == 1) {
        goto block_11;
    }
    if (temp_4 >= 2) {
        goto block_6;
    }
    if (temp_4 != 0) {
        goto block_4;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x74);
    goto block_9;
block_4:
    goto block_19;
block_6:
    if (temp_4 == 2) {
        goto block_13;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x74);
    if (temp_4 == 3) {
        goto block_15;
    }
    goto block_19;
block_9:
    temp_2_2 = arg0 + 0x10;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_f4 = M2C_FIELD(temp_2_2, f32 *, 4);
    temp_3 = temp_4_2 + 0x10;
    temp_f6 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f3 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_3, f32 *, 4);
    temp_2_3 = temp_4_2 + 4;
    temp_f1 = M2C_FIELD(temp_4_2, f32 *, 0x10);
    temp_6 = M2C_FIELD(arg0, void **, 0x78);
    temp_f5 = (temp_f0 * temp_f6) - (temp_f3 * temp_f4);
    temp_f0_2 = (temp_f1 * temp_f4) - (temp_f0 * temp_f2);
    temp_f1_2 = (temp_f3 * temp_f2) - (temp_f1 * temp_f6);
    spv10.x = temp_f5;
    spv10.z = temp_f0_2;
    spv10.y = temp_f1_2;
    temp_f7 = M2C_FIELD(temp_4_2, f32 *, 4) + temp_f5;
    temp_f8 = M2C_FIELD(temp_2_3, f32 *, 8) + temp_f0_2;
    temp_f9 = M2C_FIELD(temp_2_3, f32 *, 4) + temp_f1_2;
    spv0.x = temp_f7;
    spv0.z = temp_f8;
    spv0.y = temp_f9;
    if (temp_6 == NULL) {
        goto block_21;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x1C);
    temp_3_2 = temp_6 + 0x10;
    temp_f4_2 = M2C_FIELD(temp_6, f32 *, 0x10);
    temp_2_4 = arg0 + 0x1C;
    temp_f2_2 = M2C_FIELD(temp_3_2, f32 *, 4);
    temp_4_3 = temp_6 + 4;
    temp_f5_2 = M2C_FIELD(temp_2_4, f32 *, 4);
    temp_f1_3 = M2C_FIELD(temp_2_4, f32 *, 8);
    temp_f3_2 = M2C_FIELD(temp_3_2, f32 *, 8);
    temp_f6_2 = (temp_f4_2 * temp_f5_2) - (temp_f2_2 * temp_f0_3);
    temp_f4_3 = (temp_f3_2 * temp_f0_3) - (temp_f4_2 * temp_f1_3);
    temp_f3_3 = (temp_f2_2 * temp_f1_3) - (temp_f3_2 * temp_f5_2);
    spv20.z = temp_f6_2;
    spv20.y = temp_f4_3;
    spv20.x = temp_f3_3;
    temp_f0_4 = M2C_FIELD(temp_6, f32 *, 4) + temp_f3_3;
    temp_f1_4 = M2C_FIELD(temp_4_3, f32 *, 8) + temp_f6_2;
    temp_f2_3 = M2C_FIELD(temp_4_3, f32 *, 4) + temp_f4_3;
    spv10.x = temp_f0_4;
    spv10.z = temp_f1_4;
    spv10.y = temp_f2_3;
    spv0.x = temp_f7 - temp_f0_4;
    spv0.z = temp_f8 - temp_f1_4;
    spv0.y = temp_f9 - temp_f2_3;
    goto block_21;
block_11:
    temp_4_4 = M2C_FIELD(arg0, void **, 0x74);
    temp_2_5 = arg0 + 0x10;
    temp_3_3 = temp_4_4 + 0x10;
    temp_4_5 = M2C_FIELD(arg0, void **, 0x78);
    var_f5 = M2C_FIELD(temp_4_4, f32 *, 4) + ((M2C_FIELD(temp_3_3, f32 *, 4) * M2C_FIELD(temp_2_5, f32 *, 8)) - (M2C_FIELD(temp_2_5, f32 *, 4) * M2C_FIELD(temp_3_3, f32 *, 8)));
    if (temp_4_5 == NULL) {
        goto block_18;
    }
    temp_2_6 = temp_4_5 + 0x10;
    var_f0_2 = M2C_FIELD(temp_4_5, f32 *, 4);
    temp_3_4 = arg0 + 0x1C;
    var_f1 = (M2C_FIELD(temp_2_6, f32 *, 4) * M2C_FIELD(temp_3_4, f32 *, 8)) - (M2C_FIELD(temp_3_4, f32 *, 4) * M2C_FIELD(temp_2_6, f32 *, 8));
    goto block_17;
block_13:
    temp_2_7 = M2C_FIELD(arg0, void **, 0x74);
    temp_2_8 = M2C_FIELD(arg0, void **, 0x78);
    var_f5 = M2C_FIELD(temp_2_7, f32 *, 8) + ((-M2C_FIELD(temp_2_7, f32 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x18)) + (M2C_FIELD(arg0, f32 *, 0x10) * M2C_FIELD(temp_2_7, f32 *, 0x18)));
    if (temp_2_8 == NULL) {
        goto block_18;
    }
    var_f5 -= M2C_FIELD(temp_2_8, f32 *, 8) + ((-M2C_FIELD(temp_2_8, f32 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x24)) + (M2C_FIELD(arg0, f32 *, 0x1C) * M2C_FIELD(temp_2_8, f32 *, 0x18)));
    goto block_18;
block_15:
    temp_2_9 = M2C_FIELD(arg0, void **, 0x78);
    var_f5 = M2C_FIELD(temp_2, f32 *, 0xC) + ((M2C_FIELD(temp_2, f32 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x14)) - (M2C_FIELD(arg0, f32 *, 0x10) * M2C_FIELD(temp_2, f32 *, 0x14)));
    if (temp_2_9 == NULL) {
        goto block_18;
    }
    var_f1 = (M2C_FIELD(temp_2_9, f32 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x20)) - (M2C_FIELD(arg0, f32 *, 0x1C) * M2C_FIELD(temp_2_9, f32 *, 0x14));
    var_f0_2 = M2C_FIELD(temp_2_9, f32 *, 0xC);
block_17:
    var_f5 -= var_f0_2 + var_f1;
block_18:
    var_f2 = var_f5;
    goto block_22;
block_19:
    temp_3_5 = M2C_FIELD(arg0, void **, 0x78);
    M2C_ULD(spv0.x) = M2C_UFIELD(M2C_FIELD(arg0, void **, 0x74), 0x10);
    spv0.z = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), f32 *, 0x18);
    temp_2_10 = temp_3_5 + 0x10;
    if (temp_3_5 == NULL) {
        goto block_21;
    }
    spv0.x -= M2C_FIELD(temp_3_5, f32 *, 0x10);
    spv0.y -= M2C_FIELD(temp_2_10, f32 *, 4);
    spv0.z -= M2C_FIELD(temp_2_10, f32 *, 8);
block_21:
    temp_2_11 = arg0 + 4;
    var_f2 = (spv0.x * M2C_FIELD(arg0, f32 *, 4)) + (spv0.y * M2C_FIELD(temp_2_11, f32 *, 4)) + (spv0.z * M2C_FIELD(temp_2_11, f32 *, 8));
block_22:
    temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_f3_5 = temp_f3_4 + (((M2C_FIELD(arg0, f32 *, 0x58) - var_f2) - (M2C_FIELD(arg0, f32 *, 0x60) * temp_f3_4)) / M2C_FIELD(arg0, f32 *, 0x64));
    if (!(M2C_FIELD(arg0, s32 *, 0x6C) & 0x20)) {
        goto block_24;
    }
    temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x68) * fabsf(M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), f32 *, 0x48));
    M2C_FIELD(arg0, f32 *, 0x44) = temp_f1_5;
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) -temp_f1_5;
block_24:
    var_f0 = M2C_FIELD(arg0, f32 *, 0x40);
    if (temp_f3_5 < var_f0) {
        goto block_26;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x44);
    goto block_28;
block_26:
    var_2 = M2C_FIELD(arg0, s32 *, 0x6C) | 0x80;
    goto block_31;
block_28:
    temp_2_12 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (!(var_f0 < temp_f3_5)) {
        goto block_30;
    }
    var_2 = temp_2_12 | 0x80;
    goto block_31;
block_30:
    var_f0 = temp_f3_5;
    var_2 = temp_2_12 & ~0x80;
block_31:
    M2C_FIELD(arg0, s32 *, 0x6C) = var_2;
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_005702F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_006A1708__00570664 __asm__("D_006A1708");
extern "C" M2C_UNK D_006A1718__00570664 __asm__("D_006A1718");
extern "C" M2C_UNK D_006A1728__00570664 __asm__("D_006A1728");
extern "C" M2C_UNK D_006A1738__00570664 __asm__("D_006A1738");

extern "C" void func_00570664__def(s32 arg0, s32 arg1) __asm__("func_00570664");
extern "C" void func_00570664__def(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006A1718__00570664, f32 *, 0) = 1.0f;
        M2C_FIELD(&D_006A1708__00570664, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1718__00570664, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1728__00570664, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1738__00570664, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_006A1738__00570664, f32 *, 8) = 1.0f;
        M2C_FIELD(&D_006A1728__00570664, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_006A1738__00570664, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1708__00570664, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1718__00570664, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_006A1728__00570664, f32 *, 4) = 1.0f;
        M2C_FIELD(&D_006A1708__00570664, f32 *, 0) = 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00570664);
#endif

extern "C" M2C_UNK func_00570664(M2C_UNK, M2C_UNK);

extern "C" void func_005706DC(void) {
    func_00570664(1, 0xFFFF);
}

extern "C" s32 D_00619818__005706FC __asm__("D_00619818");
extern "C" s32 func_005706FC() {
    s32 v = D_00619818__005706FC;
    return v < 0 ? -v : v;
}

/* m2c --context */
extern "C" s32 D_00619818__00570714 __asm__("D_00619818");

extern "C" void func_00570714(s32 arg0) {
    s32 var_4;

    var_4 = arg0;
    s32 sm2_b7 = var_4 < 0;
    if (sm2_b7) {
        var_4 = -var_4;
    }
    D_00619818__00570714 = -var_4;
}

#ifdef NON_MATCHING
/* equivalent: eq 93/93 seeds, cover 0.81 */
/* equivalent: eq 146/146 seeds, cover 0.97 */
/* m2c --context */
extern "C" M2C_UNK D_00619820__0057072C __asm__("D_00619820");
extern "C" s32 D_00619930__0057072C __asm__("D_00619930");
extern "C" u32 D_00619934__0057072C __asm__("D_00619934");
extern "C" u32 D_00619938__0057072C __asm__("D_00619938");
extern "C" M2C_UNK D_00619940__0057072C __asm__("D_00619940");
extern "C" s32 D_0061AFB8__0057072C __asm__("D_0061AFB8");
extern "C" s32 D_0061AFBC__0057072C __asm__("D_0061AFBC");
extern "C" s32 D_0061AFE8__0057072C __asm__("D_0061AFE8");
extern "C" s32 D_0061AFEC__0057072C __asm__("D_0061AFEC");

extern "C" s32 func_0057072C(s32 arg0) {
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_3;
    s32 var_3_2;
    u32 temp_2;
    u32 temp_4;
    u32 temp_5;
    u32 temp_5_2;
    u32 temp_5_3;
    u32 temp_6;
    u32 temp_7;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 temp_lo_3;
    u32 temp_lo_4;
    u32 temp_lo_5;

    if (D_00619934__0057072C != 0) {
        return -1;
    }
    if (arg0 != 0) {
        M2C_UCOPY(&D_00619820__0057072C, 0, arg0, 0, 16);
    }
    temp_7 = D_00619934__0057072C + 0x1F;
    temp_lo = (u32) (D_00619930__0057072C + D_00619934__0057072C + 0xF) / 16U;
    D_00619934__0057072C = temp_7;
    if (D_00619930__0057072C != 0) {
        var_3 = ((u32) D_00619938__0057072C >= temp_7) ? (temp_lo * 0x10) : 0;
    } else {
        var_3 = 1;
    }
    M2C_FIELD(&D_00619940__0057072C, s32 *, 0) = var_3;
    if (var_3 != 0) {
        temp_lo_2 = (u32) (D_00619930__0057072C + D_00619934__0057072C + 7) / 8U;
        temp_5 = D_00619934__0057072C + (M2C_FIELD(&D_00619820__0057072C, s32 *, 0) * 0xC) + 7;
        D_00619934__0057072C = temp_5;
        if (D_00619930__0057072C != 0) {
            var_2 = ((u32) D_00619938__0057072C < temp_5) ? 0 : (temp_lo_2 * 8);
        } else {
            var_2 = 1;
        }
        D_0061AFB8__0057072C = var_2;
        if (var_2 != 0) {
            temp_lo_3 = (u32) (D_00619930__0057072C + D_00619934__0057072C + 7) / 8U;
            temp_5_2 = D_00619934__0057072C + (M2C_FIELD(&D_00619820__0057072C, s32 *, 0) * 0xC0) + 7;
            D_00619934__0057072C = temp_5_2;
            if (D_00619930__0057072C != 0) {
                var_2_2 = ((u32) D_00619938__0057072C < temp_5_2) ? 0 : (temp_lo_3 * 8);
            } else {
                var_2_2 = 1;
            }
            D_0061AFBC__0057072C = var_2_2;
            if (var_2_2 != 0) {
                temp_lo_4 = (u32) (D_00619930__0057072C + D_00619934__0057072C + 7) / 8U;
                temp_5_3 = D_00619934__0057072C + (M2C_FIELD(&D_00619820__0057072C, s32 *, 4) * 0xC) + 7;
                D_00619934__0057072C = temp_5_3;
                if (D_00619930__0057072C != 0) {
                    var_2_3 = ((u32) D_00619938__0057072C < temp_5_3) ? 0 : (temp_lo_4 * 8);
                } else {
                    var_2_3 = 1;
                }
                D_0061AFE8__0057072C = var_2_3;
                if (var_2_3 != 0) {
                    temp_4 = D_00619934__0057072C + (M2C_FIELD(&D_00619820__0057072C, s32 *, 4) * 0x90) + 7;
                    temp_2 = (u32) (D_00619930__0057072C + D_00619934__0057072C + 7) / 8U;
                    D_00619934__0057072C = temp_4;
                    if (D_00619930__0057072C != 0) {
                        var_2_4 = ((u32) D_00619938__0057072C < temp_4) ? 0 : (temp_2 * 8);
                    } else {
                        var_2_4 = 1;
                    }
                    D_0061AFEC__0057072C = var_2_4;
                    if (var_2_4 != 0) {
                        temp_6 = D_00619934__0057072C + 0x1F;
                        temp_lo_5 = (u32) (D_00619930__0057072C + D_00619934__0057072C + 0xF) / 16U;
                        D_00619934__0057072C = temp_6;
                        if (D_00619930__0057072C != 0) {
                            var_3_2 = ((u32) D_00619938__0057072C >= temp_6) ? (temp_lo_5 * 0x10) : 0;
                        } else {
                            var_3_2 = 1;
                        }
                        M2C_FIELD(&D_00619940__0057072C, s32 *, 4) = var_3_2;
                        if (var_3_2 != 0) {
                            
                            return (s32) D_00619934__0057072C;
                        }
                        goto block_29;
                    }
                    goto block_29;
                }
                goto block_29;
            }
            goto block_29;
        }
        goto block_29;
    }
block_29:
    if (!(D_00619930__0057072C != 0)) {
        return (s32) D_00619934__0057072C;
    }
    return -1;
    return (s32) D_00619934__0057072C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_0057072C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D408);

INCLUDE_RODATA("asm/nonmatchings/cod/0055C6F8", D_0067D418);

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 D_00619930__00570A18 __asm__("D_00619930");
extern "C" s32 D_00619934__00570A18 __asm__("D_00619934");
extern "C" s32 D_00619938__00570A18 __asm__("D_00619938");
extern "C" u8 *D_00619940__00570A18[] __asm__("D_00619940");
extern "C" s32 D_00619820__00570A18[] __asm__("D_00619820");
extern "C" u8 D_0061AF90__00570A18[] __asm__("D_0061AF90");
extern "C" s32 D_0061AFB8__00570A18 __asm__("D_0061AFB8");
extern "C" u8 D_0061AFC0__00570A18[] __asm__("D_0061AFC0");
extern "C" s32 D_0061AFE8__00570A18 __asm__("D_0061AFE8");
extern "C" s32 D_0067D408__00570A18[] __asm__("D_0067D408");
extern "C" s32 D_0067D418__00570A18[] __asm__("D_0067D418");
extern "C" f32 D_0067D428__00570A18[] __asm__("D_0067D428");

extern "C" s32 func_0057072C__00570A18(s32) __asm__("func_0057072C");
extern "C" void func_00576D38__00570A18(u8 *, s32, s32, s32) __asm__("func_00576D38");
extern "C" u8 *func_00571BE8__00570A18(void) __asm__("func_00571BE8");
extern "C" u8 *func_00571BDC__00570A18(void) __asm__("func_00571BDC");
extern "C" s32 func_00574220__00570A18(void) __asm__("func_00574220");
extern "C" void func_00570BAC__00570A18(void) __asm__("func_00570BAC");

extern "C" void func_00570A18(s32 arg0)
{
    u8 *dst;
    u8 *a;
    u8 *b;
    s32 w0, w1, w2, w3;
    f32 one;

    if (D_00619930__00570A18 != 0)
        return;

    D_00619930__00570A18 = arg0;
    D_00619938__00570A18 = D_00619934__00570A18;
    D_00619934__00570A18 = 0;

    if (func_0057072C__00570A18(0) < 0)
        return;

    dst = D_00619940__00570A18[0];
    w0 = D_0067D408__00570A18[0];
    w1 = D_0067D408__00570A18[1];
    w2 = D_0067D408__00570A18[2];
    w3 = D_0067D408__00570A18[3];
    *(s32 *)(dst + 0x00) = w0;
    *(s32 *)(dst + 0x04) = w1;
    *(s32 *)(dst + 0x08) = w2;
    *(s32 *)(dst + 0x0C) = w3;

    dst = D_00619940__00570A18[1];
    w0 = D_0067D418__00570A18[0];
    w1 = D_0067D418__00570A18[1];
    w2 = D_0067D418__00570A18[2];
    w3 = D_0067D418__00570A18[3];
    *(s32 *)(dst + 0x00) = w0;
    *(s32 *)(dst + 0x04) = w1;
    *(s32 *)(dst + 0x08) = w2;
    *(s32 *)(dst + 0x0C) = w3;

    func_00576D38__00570A18(D_0061AF90__00570A18, D_0061AFB8__00570A18, D_00619820__00570A18[0], 0xC);
    func_00576D38__00570A18(D_0061AFC0__00570A18, D_0061AFE8__00570A18, D_00619820__00570A18[1], 0xC);

    a = func_00571BE8__00570A18();
    b = func_00571BDC__00570A18();

    *(s32 *)(a + 0x1C) = 0;
    *(s32 *)(a + 0x18) = 0;
    one = D_0067D428__00570A18[0];
    *(f32 *)(a + 0x08) = one;
    *(f32 *)(a + 0x0C) = one;
    *(f32 *)(b + 0xD0) = one;
    *(f32 *)(b + 0x08) = one;
    *(f32 *)(b + 0x0C) = one;
    *(f32 *)(b + 0xC8) = one;
    *(s32 *)(b + 0xD4) = 0;
    *(s32 *)(b + 0x18) = 0;
    *(s32 *)(b + 0x1C) = 0;
    *(s32 *)(b + 0x54) = 0;
    *(s32 *)(b + 0x58) = 0;
    *(s32 *)(b + 0x5C) = 0;
    *(s32 *)(b + 0xC0) = 0;
    *(s32 *)(b + 0xC4) = 0;
    *(s32 *)(b + 0xCC) = 0;

    func_00574220__00570A18();
    func_00570BAC__00570A18();
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00570A18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0057450C__00570B78(void) __asm__("func_0057450C");
extern "C" s32 D_00619930__00570B78 __asm__("D_00619930");
extern "C" s32 D_00619934__00570B78 __asm__("D_00619934");
extern "C" s32 D_00619938__00570B78 __asm__("D_00619938");

extern "C" void func_00570B78(void *arg0) {
    func_0057450C__00570B78();
    D_00619930__00570B78 = 0;
    D_00619934__00570B78 = 0;
    D_00619938__00570B78 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0055C6F8", func_00570B78);
#endif
