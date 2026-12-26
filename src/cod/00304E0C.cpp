#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 292/292 seeds, cover 0.82 */
extern "C" void *func_003050C4__00304E0C(void *, void *) __asm__("func_003050C4");
extern "C" s32 func_0033CC08__00304E0C(M2C_UNK *, s32, u16, void *) __asm__("func_0033CC08");
extern "C" void func_003B239C__00304E0C(M2C_UNK *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00304E0C(M2C_UNK *, void *) __asm__("func_003B23C4");
extern "C" void func_0058C9F8__00304E0C(M2C_UNK *) __asm__("func_0058C9F8");
extern "C" s32 func_0058E6C8__00304E0C(s32, s32) __asm__("func_0058E6C8");
extern "C" s32 D_005E1968__00304E0C __asm__("D_005E1968");
extern "C" M2C_UNK D_00684398__00304E0C __asm__("D_00684398");
extern "C" M2C_UNK func_00304D60__00304E0C __asm__("func_00304D60");

extern "C" void *func_00304E0C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s32 &sp0 = *(s32 *)(_sm2f + 0x0);
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    f32 temp_f1;
    f32 var_f20;
    f32 var_f20_2;
    s32 temp_2_3;
    s32 var_2;
    s32 var_4;
    s32 var_5;
    s32 var_5_2;
    u16 temp_2_4;
    u16 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_4_2;
    void *var_19;

    var_19 = NULL;
    if (D_005E1968__00304E0C != 0) {
        goto block_2;
    }
    func_003B239C__00304E0C(&D_00684398__00304E0C);
    M2C_FIELD(&D_00684398__00304E0C, s32 *, 0x20) = 0;
    M2C_FIELD(&D_00684398__00304E0C, s16 *, 0x24) = 0;
    M2C_FIELD(&D_00684398__00304E0C, s8 *, 0x27) = 0;
    M2C_FIELD(&D_00684398__00304E0C, s8 *, 0x26) = 0;
    func_003B239C__00304E0C(&D_00684398__00304E0C);
    D_005E1968__00304E0C = 1;
    func_0058C9F8__00304E0C(&func_00304D60__00304E0C);
block_2:
    if (arg1 == &D_00684398__00304E0C) {
        goto block_4;
    }
    func_003B23C4__00304E0C(&D_00684398__00304E0C, arg1);
block_4:
    sp0 = -1;
    if (func_0033CC08__00304E0C(&D_00684398__00304E0C, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x10), sp) == 0) {
        goto block_16;
    }
    if (arg2 < 0) {
        goto block_9;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC) + ((u16) sp0 * 0x28);
    if (arg2 >= (s32) M2C_FIELD(temp_4, u16 *, 0x24)) {
        goto block_16;
    }
    var_19 = M2C_FIELD(temp_4, s32 *, 0x20) + ((arg2 & 0xFFFF) << 6);
    goto block_16;
block_8:
    var_19 = temp_2;
    goto block_16;
block_9:
    var_4 = M2C_FIELD(arg0, s32 *, 0xC);
    var_5 = 0;
    temp_2_2 = var_4 + ((u16) sp0 * 0x28);
    temp_3 = M2C_FIELD(temp_2_2, u16 *, 0x24);
    var_f20 = 0.0f;
    if (temp_3 == 0) {
        goto block_12;
    }
    var_4 = M2C_FIELD(temp_2_2, s32 *, 0x20);
loop_11:
    temp_2_3 = (var_5 & 0xFFFF) << 6;
    var_5 += 1;
    var_f20 += M2C_FIELD((var_4 + temp_2_3), f32 *, 0x20);
    if (var_5 < (s32) temp_3) {
        goto loop_11;
    }
block_12:
    var_5_2 = 0;
    temp_f1 = var_f20 * ((f32) func_0058E6C8__00304E0C(var_4, var_5) * 4.656613e-10f);
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC) + ((u16) sp0 * 0x28);
    temp_2_4 = M2C_FIELD(temp_4_2, u16 *, 0x24);
    var_f20_2 = 0.0f;
    if (temp_2_4 == 0) {
        goto block_16;
    }
    var_2 = 0 & 0xFFFF;
loop_14:
    temp_2 = M2C_FIELD(temp_4_2, s32 *, 0x20) + (var_2 << 6);
    var_f20_2 += M2C_FIELD(temp_2, f32 *, 0x20);
    var_5_2 += 1;
    if (temp_f1 <= var_f20_2) {
        goto block_8;
    }
    var_2 = var_5_2 & 0xFFFF;
    if (var_5_2 < (s32) temp_2_4) {
        goto loop_14;
    }
block_16:
    if (var_19 == NULL) {
        goto block_18;
    }
    goto block_21;
block_18:
    if (arg3 == 0) {
        goto block_25;
    }
    var_19 = func_003050C4__00304E0C(arg0, arg1);
    goto block_25;
block_21:
    if (!(M2C_FIELD(var_19, s32 *, 0x28) & 0x01000000)) {
        goto block_25;
    }
    if (arg4 >= 0xA) {
        goto block_24;
    }
    var_19 = func_00304E0C(arg0, var_19, -1, arg3, arg4 + 1);
    goto block_25;
block_24:
    var_19 = NULL;
block_25:
    return var_19;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_00304E0C);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__00305070(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006843C0__00305070 __asm__("D_006843C0");

extern "C" void func_00305070() {
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x2C) != 0) {
        func_003C7EF0__00305070(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x2C));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x30) != 0) {
        func_003C7EF0__00305070(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x30));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006843C0__00305070; sm2_s; }), s32 *, 0x30) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00 */
/* ghidra */
struct code_003050C4 {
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
extern "C" int D_005E196C__003050C4 __asm__("D_005E196C");
extern "C" u8 D_006843F7__003050C4 __asm__("D_006843F7");
extern "C" u8 D_006843C0__003050C4 __asm__("D_006843C0");
extern "C" s32 func_003044A4__003050C4(s32) __asm__("func_003044A4");
extern "C" void func_003B23C4__003050C4(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0041A73C__003050C4(s32) __asm__("func_0041A73C");
extern "C" s32 func_0058B900__003050C4(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003050C4(s32) __asm__("func_0058B948");
extern "C" s32 func_0058C688__003050C4(s32, s32, s32) __asm__("func_0058C688");
extern "C" s32 func_0058C9F8__003050C4(s32) __asm__("func_0058C9F8");
extern "C" s32 func_0058F980__003050C4(s32) __asm__("func_0058F980");

extern "C" void func_00305070__p003050C4() __asm__("func_00305070");
extern "C" s64 * func_003050C4(s32 param_1, void *param_2) {
  char cVar1;
  s64 *puVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  s64 *plVar7;
  char *pcVar8;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u8 (&auStack_4c)[20] = *(u8 (*)[20])(_frame + 0x4);
  s64 &uStack_38 = *(s64 *)(_frame + 0x18);
  
  if (D_005E196C__003050C4 == 0) {
    func_003044A4__003050C4(((s32)&D_006843C0__003050C4));
    D_005E196C__003050C4 = 1;
    func_0058C9F8__003050C4(((s32)func_00305070__p003050C4));
  }
  iVar4 = 3;
  puVar2 = &uStack_38;
  do {
    *puVar2 = 0;
    iVar4 = iVar4 + -1;
    puVar2 = puVar2 + -1;
  } while (-1 < iVar4);
  uStack_50 = 0;
  cVar1 = *(char *)param_2;
  pcVar8 = param_2;
  while (cVar1 != '\0') {
    uVar5 = uStack_50 << 5;
    uVar6 = uStack_50 >> 0x1b;
    lVar3 = func_0058B900__003050C4(*pcVar8);
    if (lVar3 == 0) {
      uStack_50 = (u32)*pcVar8;
    }
    else {
      uStack_50 = func_0058B948__003050C4(*pcVar8);
    }
    uStack_50 = (uVar6 | uVar5) ^ uStack_50;
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
  }
  func_0058C688__003050C4(auStack_4c,param_2,0x1b);
  func_0058F980__003050C4(auStack_4c);
  lVar3 = func_0041A73C__003050C4((s64)(int)&uStack_50);
  if (lVar3 == 0) {
    plVar7 = (s64 *)0x0;
  }
  else {
    plVar7 = (s64 *)&D_006843C0__003050C4;
    D_006843F7__003050C4 = D_006843F7__003050C4 | 1;
    if (param_2 != &D_006843C0__003050C4) {
      func_003B23C4__003050C4(&D_006843C0__003050C4,param_2);
    }
  }
  return plVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_003050C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 192/192 seeds, cover 0.98 */
extern "C" M2C_UNK *func_00304E0C__00305208(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00304E0C");
extern "C" M2C_UNK func_00457AB0__00305208(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__00305208(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_004583F4__00305208(void *, void *, s32) __asm__("func_004583F4");
extern "C" M2C_UNK D_005E2EC0__00305208 __asm__("D_005E2EC0");
extern "C" s32 D_005E3B5C__00305208 __asm__("D_005E3B5C");
extern "C" M2C_UNK D_00647668__00305208 __asm__("D_00647668");

extern "C" void *func_00305208(void *arg0, s32 arg1, s32 arg2, s32 *arg3, f32 *arg4, f32 *arg5, s32 *arg6, f32 *arg7, u8 *arg_sp0, u8 *arg_sp8, u8 *arg_sp10) {
    s64 sp[2];
    M2C_UNK *temp_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    u8 *temp_22;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_22 = arg_sp0;
    temp_2 = func_00304E0C__00305208(arg1, arg2, -1, 0, 0);
    if (temp_2 != NULL) {
        if (arg3 != NULL) {
            *arg3 = M2C_FIELD(temp_2, s32 *, 0x24);
        }
        if (arg4 != NULL) {
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
            var_f0 = -1.0f;
            if (temp_2_2 != NULL) {
                var_f0 = M2C_FIELD(temp_2_2, f32 *, 0);
            }
            *arg4 = var_f0;
        }
        if (arg5 != NULL) {
            temp_2_3 = M2C_FIELD(temp_2, void **, 0x30);
            var_f0_2 = -1.0f;
            if (temp_2_3 != NULL) {
                var_f0_2 = M2C_FIELD(temp_2_3, f32 *, 4);
            }
            *arg5 = var_f0_2;
        }
        if (arg6 != NULL) {
            *arg6 = M2C_FIELD(temp_2, s32 *, 0x28);
        }
        if (arg7 != NULL) {
            temp_2_4 = M2C_FIELD(temp_2, void **, 0x30);
            var_f0_3 = 1.0f;
            if (temp_2_4 != NULL) {
                var_f0_3 = M2C_FIELD(temp_2_4, f32 *, 0x14);
            }
            *arg7 = var_f0_3;
        }
        if (temp_22 != NULL) {
            *temp_22 = M2C_FIELD(temp_2, u8 *, 0x34);
        }
        if (arg_sp8 != NULL) {
            *arg_sp8 = M2C_FIELD(temp_2, u8 *, 0x35);
        }
        if (arg_sp10 != NULL) {
            *arg_sp10 = M2C_FIELD(temp_2, u8 *, 0x36);
        }
        if (M2C_FIELD(temp_2, s8 *, 0) != 0) {
            func_00457AB0__00305208(sp, temp_2, -1);
            func_004583F4__00305208(arg0, sp, M2C_FIELD(((u8 *)&D_005E2EC0__00305208 + (D_005E3B5C__00305208 * 0xD4)), s32 *, 4));
            func_00457DD0__00305208(sp, 2);
        } else {
            goto block_25;
        }
    } else {
block_25:
        func_00457AB0__00305208(arg0, &D_00647668__00305208, -1);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_00305208);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: compares four 8-byte values (was 4-byte) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003053D8(...);

extern "C" s32 func_003053D8(void *param_1,void *param_2) {
  bool bVar1;
  s32 lVar2;
  u64 *puVar3;
  u64 *puVar4;
  u32 uVar5;
  
  uVar5 = 0;
  puVar3 = (u64 *)**(int **)param_1;
  puVar4 = (u64 *)**(u32 **)param_2;
  do {
    uVar5 = uVar5 + 1;
    if (*puVar3 != *puVar4) {
      bVar1 = *puVar4 < *puVar3;
      goto LAB_00305410;
    }
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 4);
  bVar1 = false;
LAB_00305410:
  if (bVar1) {
    return 1;
  }
  uVar5 = 0;
  puVar3 = (u64 *)**(int **)param_1;
  puVar4 = (u64 *)**(u32 **)param_2;
  do {
    uVar5 = uVar5 + 1;
    if (*puVar3 != *puVar4) {
      bVar1 = *puVar3 < *puVar4;
      goto LAB_00305474;
    }
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 4);
  bVar1 = false;
LAB_00305474:
  lVar2 = -1;
  if (!bVar1) {
    lVar2 = 0;
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_003053D8);
#endif

/* m2c --context */
extern "C" void func_003C7EF0__00305480(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00684400__00305480 __asm__("D_00684400");

extern "C" void func_00305480() {
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x2C) != 0) {
        func_003C7EF0__00305480(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x2C));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x30) != 0) {
        func_003C7EF0__00305480(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x30));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00684400__00305480; sm2_s; }), s32 *, 0x30) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 343/343 seeds, cover 0.78; arm 24/24 states, cover 0.17 (drafted by LLM) */
extern "C" u8 *D_005E195C__003054D4 __asm__("D_005E195C");
extern "C" s32 D_005E1970__003054D4 __asm__("D_005E1970");
extern "C" s32 D_005E1974__003054D4 __asm__("D_005E1974");
extern "C" u8 D_00684400__003054D4[] __asm__("D_00684400");
extern "C" u8 D_00684440__003054D4[] __asm__("D_00684440");
extern "C" u8 D_0068444C__003054D4[] __asm__("D_0068444C");

extern "C" void func_003044A4__003054D4(void *) __asm__("func_003044A4");
extern "C" s32 func_003053D8__003054D4(void *, void *) __asm__("func_003053D8");
extern "C" void func_00305480__003054D4(void) __asm__("func_00305480");
extern "C" s32 func_0033CD50__003054D4(void *, s32 *, s32, s32, s32 *, s32 (*)(void *, void *)) __asm__("func_0033CD50");
extern "C" void func_003B23C4__003054D4(void *, void *) __asm__("func_003B23C4");
extern "C" u8 *func_0040FEB8__003054D4(void *) __asm__("func_0040FEB8");
extern "C" void func_0058C9F8__003054D4(void (*)(void)) __asm__("func_0058C9F8");

extern "C" s32 *func_003054D4(void *arg0, s32 arg1)
{
    s32 idx;

    if (D_005E195C__003054D4 != 0) {
        if (D_005E1970__003054D4 == 0) {
            func_003044A4__003054D4(D_00684400__003054D4);
            D_005E1970__003054D4 = 1;
            func_0058C9F8__003054D4(func_00305480__003054D4);
        }
        if (D_005E1974__003054D4 == 0) {
            D_005E1974__003054D4 = 1;
            *(s32 *)(D_00684440__003054D4 + 8) = 0;
        }
        *(u8 **)D_00684440__003054D4 = D_00684400__003054D4;
        *(s32 *)(D_00684440__003054D4 + 4) = 0x1C001ACE;
        if (arg0 != (void *)D_00684400__003054D4) {
            func_003B23C4__003054D4(D_00684400__003054D4, arg0);
        }

        u8 *vec = D_005E195C__003054D4;
        s32 *end = *(s32 **)(vec + 4);
        *(u8 **)D_0068444C__003054D4 = D_00684440__003054D4;
        idx = -1;
        s32 *start = *(s32 **)vec;
        s32 count = (s32)((u8 *)end - (u8 *)start) >> 2;

        if (func_0033CD50__003054D4(D_0068444C__003054D4, start, 0, count, &idx, func_003053D8__003054D4) != 0) {
            s32 i = idx;
            if (i < count) {
                s32 *p = (s32 *)((u8 *)start + (i << 2));
                do {
                    u64 *a = *(u64 **)*p;
                    u64 *b = (u64 *)arg0;
                    u32 n = 0;
                    s32 match;
                    for (;;) {
                        if (*a != *b) {
                            match = 0;
                            break;
                        }
                        n++;
                        b++;
                        a++;
                        if (!(n < 4)) {
                            match = 1;
                            break;
                        }
                    }
                    if (!match) {
                        break;
                    }
                    u8 *r = func_0040FEB8__003054D4((u8 *)*p + 8);
                    i++;
                    if (r != 0) {
                        if (*(u16 *)(r + 0xD4) == *(u16 *)((u8 *)arg1 + 0xD0 + 4)) {
                            return (s32 *)*p;
                        }
                    }
                    p++;
                } while (i < count);
                i = idx;
            }
            if (i >= 0) {
                s32 *p = (s32 *)((u8 *)start + (i << 2));
                do {
                    u64 *a = *(u64 **)*p;
                    u64 *b = (u64 *)arg0;
                    u32 n = 0;
                    s32 match;
                    for (;;) {
                        if (*a != *b) {
                            match = 0;
                            break;
                        }
                        n++;
                        b++;
                        a++;
                        if (!(n < 4)) {
                            match = 1;
                            break;
                        }
                    }
                    if (!match) {
                        return 0;
                    }
                    u8 *r = func_0040FEB8__003054D4((u8 *)*p + 8);
                    i--;
                    if (r != 0) {
                        if (*(u16 *)(r + 0xD4) == *(u16 *)((u8 *)arg1 + 0xD0 + 4)) {
                            return (s32 *)*p;
                        }
                    }
                    p--;
                } while (i >= 0);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_003054D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* ghidra */
typedef void code_00305710(...);
extern "C" int * D_005E195C__00305710 __asm__("D_005E195C");
extern "C" void func_001395AC__00305710(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00305710(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00305710(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00305710(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__00305710(s32, s32, s32) __asm__("func_0058BAD8");
extern "C" s32 func_0058DCD8__00305710(s32, s32, s32, s32) __asm__("func_0058DCD8");

extern "C" void func_003053D8__p00305710() __asm__("func_003053D8");
extern "C" void func_00305710(s32 param_1,s32 param_2) {
  u32 *puVar1;
  u32 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  s32 *plVar7;
  int iVar8;
  u32 uVar9;
  u32 uVar10;
  s32 *plVar11;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_4c = *(int *)(_frame + 0x4);
  int (&aiStack_48)[2] = *(int (*)[2])(_frame + 0x8);
  
  if (D_005E195C__00305710 == (int *)0x0) {
    piVar4 = (int *)func_003C7EA0__00305710(0x10);
    D_005E195C__00305710 = piVar4;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[3] = 0;
  }
  piVar4 = D_005E195C__00305710;
  puVar1 = (u32 *)D_005E195C__00305710[1];
  if (puVar1 == (u32 *)D_005E195C__00305710[3]) {
    aiStack_48[0] = 1;
    iStack_4c = (int)puVar1 - *D_005E195C__00305710 >> 2;
    piVar5 = aiStack_48;
    if (iStack_4c != 0) {
      piVar5 = &iStack_4c;
    }
    iVar6 = (iStack_4c + *piVar5) * 4;
    uVar9 = (u32)iVar6;
    if (iStack_4c + *piVar5 == 0) {
      plVar7 = (s32 *)0x0;
      iVar6 = 0;
    }
    else if (uVar9 < 0x81) {
      plVar7 = func_00139810__00305710(uVar9);
    }
    else {
      plVar7 = (s32 *)func_003C7EA0__00305710(uVar9);
    }
    puVar2 = (u32 *)*piVar4;
    if (puVar1 == puVar2) {
      plVar11 = plVar7;
    }
    else {
      iVar8 = func_0058BAD8__00305710(plVar7,puVar2,(int)puVar1 - (int)puVar2);
      plVar11 = (s32 *)(iVar8 + ((int)puVar1 - (int)puVar2));
    }
    for (iVar8 = aiStack_48[0]; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(int *)plVar11 = (int)param_2;
      plVar11 = (s32 *)((int)plVar11 + 4);
    }
    pvVar3 = (void *)*piVar4;
    if ((s32)(int)pvVar3 != 0) {
      uVar9 = (u32)((piVar4[3] - (int)pvVar3 >> 2) << 2);
      if (uVar9 < 0x81) {
        func_001395AC__00305710(pvVar3,uVar9);
      }
      else {
        func_003C7EF0__00305710((s32)(int)pvVar3);
      }
    }
    *piVar4 = (int)plVar7;
    piVar4[3] = iVar6 + (int)plVar7;
    piVar4[1] = (int)plVar11;
  }
  else {
    if (puVar1 != (u32 *)0x0) {
      *puVar1 = (int)param_2;
    }
    piVar4[1] = piVar4[1] + 4;
  }
  uVar10 = D_005E195C__00305710[1] - *D_005E195C__00305710 >> 2;
  if (1 < uVar10) {
    func_0058DCD8__00305710(*D_005E195C__00305710,uVar10,4,((s32)func_003053D8__p00305710));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00304E0C", func_00305710);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648210);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648220);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648230);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648240);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648250);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648260);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648270);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648280);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648290);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482C0);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482D0);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482E0);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_006482F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648300);

INCLUDE_RODATA("asm/nonmatchings/cod/00304E0C", D_00648310);
