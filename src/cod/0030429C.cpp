#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00328B3C__0030429C(M2C_UNK *) __asm__("func_00328B3C");
extern "C" M2C_UNK func_003C7EF0__0030429C(void *) __asm__("func_003C7EF0");
extern "C" s32 D_005E1CB8__0030429C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006289A8__0030429C __asm__("D_006289A8");
extern "C" M2C_UNK D_0064BF18__0030429C __asm__("D_0064BF18");

extern "C" void func_0030429C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064BF18__0030429C;
    if (D_005E1CB8__0030429C == 0) {
        func_00328B3C__0030429C((void *)"skeleton_interface::~skeleton_interface()\0\0\0\0\0\0\0void skeleton_interface::initialize(const int &)");
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006289A8__0030429C;
    if (arg1 & 1) {
        func_003C7EF0__0030429C(arg0);
    }
}

extern "C" void func_0030430C(void) {
}

extern "C" void func_00304314(void *arg0, s32 *arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + (*arg1 << 6));
    M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg2, s32 *, 8) | 0x10000000);
}

extern "C" void func_0030433C(void *arg0, s32, void *arg2, s32, s32 *arg4) {
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;
    void *temp_3;

    M2C_FIELD(arg0, void **, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    temp_5 = *arg4;
    temp_2 = 0x10 - (temp_5 & 0xF);
    if (temp_2 < 0x10U) {
        *arg4 = temp_5 + temp_2;
    }
    temp_2_2 = 4 - (*arg4 & 3);
    if (temp_2_2 < 4U) {
        *arg4 += temp_2_2;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) *arg4;
    *arg4 += M2C_FIELD(arg0, s32 *, 0x10) << 6;
    temp_3 = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) | 0x10000000);
}

extern "C" void *func_00304E0C__003043BC(s32, void *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00304E0C");
extern "C" M2C_UNK func_003B2608__003043BC(void *, s32, M2C_UNK) __asm__("func_003B2608");

extern "C" f32 func_003043BC(void **arg0, s32 arg1) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f20;
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    var_f20 = 1.0f;
    var_f0 = 1.0f;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x248)) != 0) {
        temp_3_2 = *arg0;
        temp_16 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x254)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x250));
        func_003B2608__003043BC(sp, arg1, 1);
        temp_2 = func_00304E0C__003043BC(temp_16, sp, -1, 0, 0);
        var_f0 = 1.0f;
        if (temp_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
            if (temp_2_2 != NULL) {
                var_f20 = M2C_FIELD(temp_2_2, f32 *, 0x24);
            }
            var_f0 = var_f20;
        }
    }
    return var_f0;
}

extern "C" f32 func_00304470(s32, void *arg1) {
    f32 var_f0;
    void *temp_5;

    var_f0 = 1.0f;
    if (arg1 != NULL) {
        temp_5 = M2C_FIELD(arg1, void **, 0x30);
        if (temp_5 != NULL) {
            var_f0 = M2C_FIELD(temp_5, f32 *, 0x24);
        }
    }
    return var_f0;
}

extern "C" void func_00304494(void) {
}

extern "C" void func_0030449C(void) {
}

/* ghidra */
typedef void code_003044A4(...);
extern "C" void func_003B239C__003044A4(s32) __asm__("func_003B239C");

extern "C" s32 func_003044A4(s32 param_1) {
  int iVar1;
  
  func_003B239C__003044A4(param_1);
  iVar1 = (int)param_1;
  M2C_FIELD(iVar1, u32 *, 0x20) = 0;
  M2C_FIELD(iVar1, u32 *, 0x24) = 0;
  M2C_FIELD(iVar1, u8 *, 0x34) = 0xb4;
  M2C_FIELD(iVar1, u8 *, 0x36) = 0;
  M2C_FIELD(iVar1, u32 *, 0x28) = 0;
  M2C_FIELD(iVar1, u8 *, 0x37) = 0;
  M2C_FIELD(iVar1, u32 *, 0x2c) = 0;
  M2C_FIELD(iVar1, u32 *, 0x30) = 0;
  M2C_FIELD(iVar1, u8 *, 0x35) = 0xb4;
  return param_1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003044F4 {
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
extern "C" float D_00648154__003044F4 __asm__("D_00648154");

extern "C" float func_003044F4(int param_1) {
  return (float)*(u8 *)(param_1 + 0x34) * D_00648154__003044F4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_003044F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00304514 {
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
extern "C" float D_00648158__00304514 __asm__("D_00648158");

extern "C" float func_00304514(int param_1) {
  return (float)*(u8 *)(param_1 + 0x35) * D_00648158__00304514;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304514);
#endif

extern "C" void func_00304494__00304534(s32, s32, s32, void *) __asm__("func_00304494");
extern "C" void func_0030449C__00304534(s32, s32, s32, void *) __asm__("func_0030449C");
struct B_304534 { s32 a; s32 pos; };
struct O_304534 { char pad[0x2C]; s32 p2C; s32 p30; char pad2[3]; u8 fl; };
static inline void al_304534(B_304534 *b, u32 n) {
    u32 d = n - (b->pos & (n - 1));
    if (d < n) b->pos = b->pos + d;
}
extern "C" void func_00304534(O_304534 *arg0, s32 arg1, s32 arg2, s32 arg3, B_304534 *arg4) {
    if (arg0->fl & 2) {
        al_304534(arg4, 8);
        al_304534(arg4, 4);
        arg0->p2C = arg4->pos;
        arg4->pos += 0x28;
        func_00304494__00304534(arg0->p2C, arg1, arg0->p2C, arg4);
    } else {
        arg0->p2C = 0;
    }
    if (arg0->fl & 4) {
        al_304534(arg4, 4);
        arg0->p30 = arg4->pos;
        arg4->pos += 0x34;
        func_0030449C__00304534(arg0->p30, arg1, arg0->p30, arg4);
    } else {
        arg0->p30 = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0030464C {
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
extern "C" s32 func_0041A73C__0030464C(s32) __asm__("func_0041A73C");
extern "C" s32 func_0058B900__0030464C(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__0030464C(s32) __asm__("func_0058B948");
extern "C" s32 func_0058C688__0030464C(s32, s32, s32) __asm__("func_0058C688");
extern "C" s32 func_0058F980__0030464C(s32) __asm__("func_0058F980");

extern "C" s64 func_0030464C(void *param_1) {
  char cVar1;
  s64 *puVar2;
  s64 lVar3;
  u64 uVar4;
  int iVar5;
  u32 uVar6;
  u32 uVar7;
  char *pcVar8;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u8 (&auStack_4c)[20] = *(u8 (*)[20])(_frame + 0x4);
  s64 &uStack_38 = *(s64 *)(_frame + 0x18);
  
  if ((*(u32 *)((int)param_1 + 0x28) & 0x2000000) == 0) {
    uVar4 = 1;
  }
  else {
    iVar5 = 3;
    puVar2 = &uStack_38;
    do {
      *puVar2 = 0;
      iVar5 = iVar5 + -1;
      puVar2 = puVar2 + -1;
    } while (-1 < iVar5);
    uStack_50 = 0;
    cVar1 = *(char *)param_1;
    pcVar8 = param_1;
    while (cVar1 != '\0') {
      uVar6 = uStack_50 << 5;
      uVar7 = uStack_50 >> 0x1b;
      lVar3 = func_0058B900__0030464C(*pcVar8);
      if (lVar3 == 0) {
        uStack_50 = (u32)*pcVar8;
      }
      else {
        uStack_50 = func_0058B948__0030464C(*pcVar8);
      }
      uStack_50 = (uVar7 | uVar6) ^ uStack_50;
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
    }
    func_0058C688__0030464C(auStack_4c,param_1,0x1b);
    func_0058F980__0030464C(auStack_4c);
    lVar3 = func_0041A73C__0030464C((s64)(int)&uStack_50);
    uVar4 = (u64)(lVar3 != 0);
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_0030464C);
#endif

extern "C" M2C_UNK func_002F20A4(s32);

extern "C" void func_0030474C(s32 arg0) {
    func_002F20A4(arg0 + 0x20);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_002F20C8__00304768(s32, s32, s32, s32, s32) __asm__("func_002F20C8");

extern "C" void func_00304768(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 t = arg0 + 0x20;
    func_002F20C8__00304768(t, arg1, t, arg4, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304768);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" int D_005E1CB8;
extern "C" u8 D_0064E938;
extern "C" void func_00328B3C__00304790(void *) __asm__("func_00328B3C");
extern "C" u8 D_00648160;
struct S_00304790 { void *vt; u32 v; u8 a; u8 pad[3]; s32 c; u16 d; u8 e, f; u8 g; };
extern "C" S_00304790 *func_00304790(S_00304790 *p, u32 v) {
  void *vt = &D_0064E938;
  p->a = 1; p->f = 0; p->e = 0; p->g = 0;
  p->v = v;
  p->vt = vt;
  p->c = 0; p->d = 0;
  if (D_005E1CB8 == 0) func_00328B3C__00304790(&D_00648160);
  return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030429C", func_00304790);
#endif
