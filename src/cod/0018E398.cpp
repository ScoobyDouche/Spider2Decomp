#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 0.97 */
extern "C" s32 func_001919F8__0018E398(void *, s64 *, f32 *, s32) __asm__("func_001919F8");
extern "C" M2C_UNK func_003B2608__0018E398(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005DF9D4__0018E398 __asm__("D_005DF9D4");
extern "C" s32 D_005DF9D8__0018E398 __asm__("D_005DF9D8");
extern "C" s32 D_005DF9F4__0018E398 __asm__("D_005DF9F4");
extern "C" M2C_UNK D_0062B070__0018E398 __asm__("D_0062B070");
extern "C" M2C_UNK D_0062B080__0018E398 __asm__("D_0062B080");
extern "C" M2C_UNK D_0062B768__0018E398 __asm__("D_0062B768");
extern "C" M2C_UNK D_0062B790__0018E398 __asm__("D_0062B790");
extern "C" M2C_UNK D_0062B7B0__0018E398 __asm__("D_0062B7B0");

extern "C" s32 func_0018E398(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_f0;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s8 var_2_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;

    func_003B2608__0018E398(sp, &D_0062B070__0018E398, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    var_f0 = D_005DF9D4__0018E398;
    goto block_30;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__0018E398(sp, &D_0062B080__0018E398, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    var_f0 = D_005DF9D8__0018E398;
    goto block_30;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__0018E398(sp, &D_0062B768__0018E398, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 != 0) {
        goto block_21;
    }
    goto block_24;
block_21:
    var_2_4 = M2C_FIELD(arg0, s8 *, 0xE2);
    goto block_40;
block_23:
    var_2_5 = 0;
    goto block_28;
block_24:
    func_003B2608__0018E398(sp, &D_0062B790__0018E398, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_25:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_23;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_25;
    }
    var_2_5 = 1;
block_28:
    if (var_2_5 == 0) {
        goto block_32;
    }
    var_f0 = D_005DF9F4__0018E398;
block_30:
    *arg2 = (f32) var_f0;
    return 1;
block_31:
    var_2_6 = 0;
    goto block_36;
block_32:
    func_003B2608__0018E398(sp, &D_0062B7B0__0018E398, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_33:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_31;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_33;
    }
    var_2_6 = 1;
block_36:
    if (var_2_6 != 0) {
        goto block_38;
    }
    goto block_43;
block_38:
    var_2_4 = M2C_FIELD(arg0, s8 *, 0xED);
block_40:
    temp_2 = var_2_4 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_42;
    }
    var_f1 += 4294967296.0f;
block_42:
    *arg2 = var_f1;
    return 1;
block_43:
    return func_001919F8__0018E398(arg0, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018E398);
#endif

extern "C" M2C_UNK func_00182018();
extern "C" M2C_UNK func_00191BE0(s32);

extern "C" void func_0018E5F0(s32 arg0) {
    func_00182018();
    func_00191BE0(arg0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2 on to func_00191C0C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_00181174__0018E61C(void *) __asm__("func_00181174");
extern "C" void func_00191C0C__0018E61C(s32, s32, s32) __asm__("func_00191C0C");

extern "C" void func_0018E61C(s32 param_1, s32 arg1, s32 arg2) {
  int iVar1;
  
  func_00191C0C__0018E61C(param_1, arg1, arg2);
  func_00181174__0018E61C(param_1);
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0xdc) = 0;
  *(u32 *)(iVar1 + 0xb4) = 0;
  *(u8 *)(iVar1 + 0xe2) = 1;
  *(u32 *)(iVar1 + 0xb8) = 0;
  *(u32 *)(iVar1 + 0xbc) = 0;
  *(u32 *)(iVar1 + 0xc0) = 0;
  *(u8 *)(iVar1 + 0xe1) = 0;
  *(u8 *)(iVar1 + 0xec) = 0;
  *(u32 *)(iVar1 + 0xd8) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018E61C);
#endif

extern "C" s32 func_0044F0EC__0018E670(void *) __asm__("func_0044F0EC");
struct S_18E670 { char p[0x58]; void *m58; void *m5C; s32 m60; s32 m64; };
static inline bool chk_18E670(void *o, s32 id) {
    bool b = false;
    if (o != 0) b = func_0044F0EC__0018E670(o) == id;
    return b;
}
extern "C" s32 func_0018E670(S_18E670 *p, s32 id) {
    if (p->m60 == id || p->m64 == id || chk_18E670(p->m5C, id) || chk_18E670(p->m58, id)) return 1;
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.91; arm 24/24 states, cover 0.91 (structured inputs) */
extern "C" s32 func_0044F0EC__0018E700(void *) __asm__("func_0044F0EC");

extern "C" s32 D_005DFAD4__0018E700 __asm__("D_005DFAD4");
extern "C" u8 *D_005DFA60__0018E700 __asm__("D_005DFA60");
extern "C" u8 *D_005DFA5C__0018E700 __asm__("D_005DFA5C");

extern "C" void func_0018E700(s32 a0, void *a1) {
    if (a0 != 0) {
        return;
    }

    s32 target = *(s32 *)((u8 *)a1 + 0x108);
    D_005DFAD4__0018E700 = 0;
    if (target == 0) {
        return;
    }

    u8 *v0 = D_005DFA60__0018E700;
    *(u32 *)(v0 + 0x4) = *(u32 *)(v0 + 0x0);

    u8 *list = D_005DFA5C__0018E700;
    u8 *end = *(u8 **)(list + 0x4);
    u8 *it = *(u8 **)(list + 0x0);
    while (it != end) {
        u8 *obj = *(u8 **)it;
        u8 *vt = *(u8 **)(obj + 0x10);
        s32 ok = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x1AC))(obj + *(s16 *)(vt + 0x1A8), target);
        if (ok == 0) {
            void *sub = *(void **)(*(u8 **)it + 0x5C);
            if (sub != 0 && func_0044F0EC__0018E700(sub) == target) {
                ok = 1;
            }
        }
        if (ok != 0) {
            u8 *obj2 = *(u8 **)it;
            u8 *vt2 = *(u8 **)(obj2 + 0x10);
            ((void (*)(void *))*(u32 *)(vt2 + 0x204))(obj2 + *(s16 *)(vt2 + 0x200));
        }
        it += 4;
    }

    u8 *v1 = D_005DFA60__0018E700;
    *(u32 *)(v1 + 0x4) = *(u32 *)(v1 + 0x0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018E700);
#endif

extern "C" s32 func_0044F0EC(s32);

extern "C" void func_0018E864(void *arg0, s32 arg1) {
    s32 var_2;

    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    if (arg1 != 0) {
        var_2 = func_0044F0EC(arg1);
    } else {
        var_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = var_2;
}

extern "C" s32 D_005E3AA4__0018E8A8 __asm__("D_005E3AA4");
extern "C" s32 D_005E3AAC__0018E8A8 __asm__("D_005E3AAC");
struct C18E { char pad[0x14]; u8 t; };
struct B18E { char pad[0x68]; C18E *c; };
struct A18E { char pad[0x58]; B18E *b; };

extern "C" s32 func_0018E8A8(A18E *arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 v;
        u8 t = arg0->b->c->t;
        if (t == 0 || t == 2) v = 0;
        else v = 1;
        return (v == D_005E3AA4__0018E8A8) ? (D_005E3AAC__0018E8A8 != 2) : (D_005E3AAC__0018E8A8 != 0);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0018EA34__0018E908(void *, s32) __asm__("func_0018EA34");
extern "C" s32 func_001C87AC__0018E908(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__0018E908 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062FD00__0018E908 __asm__("D_0062FD00");
extern "C" M2C_UNK D_006817C8__0018E908 __asm__("D_006817C8");

extern "C" s32 *func_0018E908(void *arg0, s32 arg1, s32 arg2) {
    void *temp_4;
    void *temp_5;

    func_001C87AC__0018E908(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062FD00__0018E908;
    temp_4 = arg0 + 0x68;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    temp_5 = arg0 + 0x74;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) M2C_FIELD(&D_006817C8__0018E908, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0018E908, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0018E908, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(&D_006817C8__0018E908, f32 *, 0);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0018E908, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0018E908, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x94) = 1;
    M2C_FIELD(arg0, s8 *, 0x95) = 0;
    M2C_FIELD(arg0, s8 *, 0x96) = 0;
    M2C_FIELD(arg0, s8 *, 0x97) = 0;
    M2C_FIELD(arg0, f32 *, 0x84) = 40.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 70.0f;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    if (D_005E1CB8__0018E908 == 0) {
        func_0018EA34__0018E908(arg0, (s32) temp_5);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018E908);
#endif

extern "C" M2C_UNK func_0018EC48();
extern "C" M2C_UNK func_001C8888(void *, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0062FD00;

extern "C" void func_0018E9DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062FD00;
    if (D_005E1CB8 == 0) {
        func_0018EC48();
    }
    func_001C8888(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 190/190 seeds, cover 0.80; arm 24/24 states, cover 0.50 */
/* ghidra */
struct code_0018EA34 {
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
extern "C" int * D_005DFA5C__0018EA34 __asm__("D_005DFA5C");
extern "C" int D_00608318__0018EA34 __asm__("D_00608318");
extern "C" int D_005E2710__0018EA34 __asm__("D_005E2710");
extern "C" u32 * D_005DFA60__0018EA34 __asm__("D_005DFA60");
extern "C" void func_001395AC__0018EA34(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__0018EA34(int) __asm__("func_00139810");
extern "C" void func_001A6CB8__0018EA34(int *, u32) __asm__("func_001A6CB8");
extern "C" void func_001A6E20__0018EA34(int *, u32) __asm__("func_001A6E20");
extern "C" s32 func_003C7EA0__0018EA34(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0018EA34(s32) __asm__("func_003C7EF0");
extern "C" void func_003E47A4__0018EA34(s32, int) __asm__("func_003E47A4");
extern "C" s32 * func_0058BAD8__0018EA34(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_0018E700__p0018EA34() __asm__("func_0018E700");
extern "C" void func_0018EA34(int param_1) {
  int *piVar1;
  int *piVar2;
  u32 *puVar3;
  u32 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  s32 uVar8;
  int iStack_4c;
  int aiStack_48 [2];

  if (D_005DFA5C__0018EA34 == (int *)0x0) {
    if (D_00608318__0018EA34 == 0) {
      func_003E47A4__0018EA34(*(u32 *)(D_005E2710__0018EA34 + 0x1c4),((s32)func_0018E700__p0018EA34));
    }
    uVar8 = func_003C7EA0__0018EA34(0x10);
    D_005DFA5C__0018EA34 = (int *)uVar8;
    *D_005DFA5C__0018EA34 = 0;
    D_005DFA5C__0018EA34[1] = 0;
    D_005DFA5C__0018EA34[3] = 0;
    func_001A6CB8__0018EA34(uVar8,0x1e);
  }
  if (D_005DFA60__0018EA34 == (u32 *)0x0) {
    uVar8 = func_003C7EA0__0018EA34(0x10);
    puVar3 = (u32 *)uVar8;
    D_005DFA60__0018EA34 = puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[3] = 0;
    func_001A6E20__0018EA34(uVar8,0x1e);
  }
  piVar2 = D_005DFA5C__0018EA34;
  piVar7 = (int *)D_005DFA5C__0018EA34[1];
  if (piVar7 == (int *)D_005DFA5C__0018EA34[3]) {
    aiStack_48[0] = 1;
    iStack_4c = (int)piVar7 - *D_005DFA5C__0018EA34 >> 2;
    piVar5 = aiStack_48;
    if (iStack_4c != 0) {
      piVar5 = &iStack_4c;
    }
    uVar4 = (iStack_4c + *piVar5) * 4;
    if (iStack_4c + *piVar5 == 0) {
      piVar5 = (int *)0x0;
      uVar4 = 0;
    }
    else if (uVar4 < 0x81) {
      piVar5 = (int *)func_00139810__0018EA34(uVar4);
    }
    else {
      piVar5 = (int *)func_003C7EA0__0018EA34(uVar4);
    }
    piVar1 = (int *)*piVar2;
    if (piVar7 == piVar1) {
      piVar7 = piVar5;
    }
    else {
      iVar6 = func_0058BAD8__0018EA34(piVar5,piVar1,(int)piVar7 - (int)piVar1);
      piVar7 = (int *)(iVar6 + ((int)piVar7 - (int)piVar1));
    }
    for (iVar6 = aiStack_48[0]; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar7 = param_1;
      piVar7 = piVar7 + 1;
    }
    // Release the previous buffer using its capacity in bytes.
    if (*piVar2 != 0) {
      u32 oldBytes = (u32)(piVar2[3] - *piVar2) & ~3u;
      if (oldBytes < 0x81) {
        func_001395AC__0018EA34((void *)*piVar2, oldBytes);
      }
      else {
        func_003C7EF0__0018EA34(*piVar2);
      }
    }
    *piVar2 = (int)piVar5;
    piVar2[3] = uVar4 + (int)piVar5;
    piVar2[1] = (int)piVar7;
  }
  else {
    if (piVar7 != (int *)0x0) {
      *piVar7 = param_1;
    }
    piVar2[1] = piVar2[1] + 4;
  }
  *(u32 *)(param_1 + 0x90) = 0;
  *(u8 *)(param_1 + 0x96) = 0;
  *(u8 *)(param_1 + 0x97) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018EA34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 109/109 seeds, cover 0.89; audit 0.30 (m2c empty-loop off-by-one fixed) */
/* m2c --context */
extern "C" void func_001395AC__0018EC48(void *, s32) __asm__("func_001395AC");
extern "C" void func_0018E700__0018EC48(s32, void *) __asm__("func_0018E700");
extern "C" void func_003C7EF0__0018EC48(s32) __asm__("func_003C7EF0");
extern "C" s32 func_003E4848__0018EC48(s32, s32) __asm__("func_003E4848");
extern "C" M2C_UNK func_0058BAD8__0018EC48(s32 *, void *, s32) __asm__("func_0058BAD8");
extern "C" void *D_005DFA5C__0018EC48 __asm__("D_005DFA5C");
extern "C" void *D_005DFA60__0018EC48 __asm__("D_005DFA60");
extern "C" void *D_005E2710__0018EC48 __asm__("D_005E2710");
extern "C" s32 D_00608318__0018EC48 __asm__("D_00608318");

extern "C" void func_0018EC48__def(s32 arg0) __asm__("func_0018EC48");
extern "C" void func_0018EC48__def(s32 arg0) {
    s32 *temp_6_2;
    s32 *var_4;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_6;
    s32 var_2;
    s32 var_2_2;
    u32 temp_5_3;
    u32 temp_5_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_5_2;

    temp_5 = M2C_FIELD(D_005DFA5C__0018EC48, s32 *, 4);
    var_4 = M2C_FIELD(D_005DFA5C__0018EC48, s32 **, 0);
    if ((s32) (var_4) != (s32) (temp_5)) {
loop_1:
        if (*var_4 != arg0) {
            var_4 += 1;
            if ((s32) (var_4) != (s32) (temp_5)) {
                goto loop_1;
            }
        } else {
            temp_16 = D_005DFA5C__0018EC48;
            temp_5_2 = var_4 + 1;
            temp_6 = M2C_FIELD(temp_16, s32 *, 4);
            if ((s32) (temp_5_2) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5_2)) {
                    func_0058BAD8__0018EC48(var_4, temp_5_2,(s32) (temp_6) - (s32) (temp_5_2));
                }
            }
            M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) - 4);
        }
    }
    temp_16_2 = D_005DFA5C__0018EC48;
    temp_6_2 = M2C_FIELD(temp_16_2, s32 **, 0);
    if ((s32) (temp_6_2) == (s32) (M2C_FIELD(temp_16_2, s32 *, 4))) {
        if (temp_16_2 != NULL) {
            if (temp_6_2 != NULL) {
                temp_5_3 = ((s32) ((s32) (M2C_FIELD(temp_16_2, s32 *, 0xC)) - (s32) (temp_6_2)) >> 2) * 4;
                if (temp_5_3 >= 0x81U) {
                    func_003C7EF0__0018EC48((s32) temp_6_2);
                } else {
                    func_001395AC__0018EC48(temp_6_2, (s32) temp_5_3);
                }
            }
            func_003C7EF0__0018EC48((s32) temp_16_2);
        }
        D_005DFA5C__0018EC48 = NULL;
        if (D_00608318__0018EC48 == 0) {
            func_003E4848__0018EC48(M2C_FIELD(D_005E2710__0018EC48, s32 *, 0x1C4), (s32) func_0018E700__0018EC48);
        }
        if (D_005DFA60__0018EC48 != NULL) {
            temp_4 = M2C_FIELD(D_005DFA60__0018EC48, s32 *, 0);
            temp_3 = M2C_FIELD(D_005DFA60__0018EC48, s32 *, 4);
            var_2 = temp_4;
            if (temp_4 != temp_3) {
                do {
                    var_2 += 0x10;
                } while (var_2 != temp_3);
            }
            M2C_FIELD(D_005DFA60__0018EC48, s32 *, 4) = temp_4;
            temp_16_3 = D_005DFA60__0018EC48;
            if (temp_16_3 != NULL) {
                temp_4_2 = M2C_FIELD(temp_16_3, s32 *, 0);
                temp_3_2 = M2C_FIELD(temp_16_3, s32 *, 4);
                if (temp_4_2 != temp_3_2) {
                    var_2_2 = temp_4_2;
                    do {
                        var_2_2 += 0x10;
                    } while (var_2_2 != temp_3_2);
                }
                if (temp_4_2 != 0) {
                    temp_5_4 = ((s32) (M2C_FIELD(temp_16_3, s32 *, 0xC) - temp_4_2) >> 4) * 0x10;
                    if (temp_5_4 >= 0x81U) {
                        func_003C7EF0__0018EC48(temp_4_2);
                    } else {
                        func_001395AC__0018EC48((void *) temp_4_2, (s32) temp_5_4);
                    }
                }
                func_003C7EF0__0018EC48((s32) temp_16_3);
            }
            D_005DFA60__0018EC48 = NULL;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018EC48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__0018EE28(...);
extern "C" int D_005F2A4C__0018EE28 __asm__("D_005F2A4C");
extern "C" int D_005F2A48__0018EE28 __asm__("D_005F2A48");
extern "C" u32 D_0060A4E4__0018EE28 __asm__("D_0060A4E4");
extern "C" int D_005F2A44__0018EE28 __asm__("D_005F2A44");
extern "C" int D_005E2710__0018EE28 __asm__("D_005E2710");
extern "C" int * D_005DFA54__0018EE28 __asm__("D_005DFA54");
extern "C" u32 D_00608314__0018EE28 __asm__("D_00608314");
extern "C" u32 D_005DFA50__0018EE28 __asm__("D_005DFA50");
extern "C" int D_005DFA4C__0018EE28 __asm__("D_005DFA4C");
extern "C" s32 func_0030AD58__0018EE28(s32) __asm__("func_0030AD58");
extern "C" s32 * func_003E6000__0018EE28(void *, void *, void *) __asm__("func_003E6000");
extern "C" s32 func_003E7534__0018EE28(void *, s32) __asm__("func_003E7534");

extern "C" void func_0018EE28() {
  int *piVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  s32 uVar6;
  
  if (D_005F2A4C__0018EE28 == D_005F2A48__0018EE28) {
    D_0060A4E4__0018EE28 = 1;
  }
  uVar4 = D_005F2A44__0018EE28 + 0x2fU & -D_005F2A44__0018EE28;
  D_005F2A4C__0018EE28 = D_005F2A4C__0018EE28 + uVar4;
  D_005DFA54__0018EE28 = (int *)(D_005F2A4C__0018EE28 - uVar4);
  iVar5 = *(int *)(D_005E2710__0018EE28 + 0x1c8);
  *D_005DFA54__0018EE28 = iVar5;
  if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  else {
    func_0030AD58__0018EE28(iVar5);
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  uVar3 = D_00608314__0018EE28;
  piVar1 = D_005DFA54__0018EE28;
  D_005DFA54__0018EE28[1] = *(int *)(iVar5 + 0x30);
  piVar1[2] = *(int *)(iVar5 + 0x34);
  piVar1[3] = *(int *)(iVar5 + 0x38);
  uVar6 = func_003E7534__0018EE28(uVar3,0);
  iVar5 = (int)uVar6;
  D_005DFA54__0018EE28[4] = iVar5;
  if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  else {
    func_0030AD58__0018EE28(uVar6);
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  piVar1 = D_005DFA54__0018EE28;
  D_005DFA54__0018EE28[5] = *(int *)(iVar5 + 0x30);
  piVar1[6] = *(int *)(iVar5 + 0x34);
  piVar1[7] = *(int *)(iVar5 + 0x38);
  iVar5 = piVar1[4];
  if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  else {
    func_0030AD58__0018EE28(iVar5);
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  iVar2 = D_005E2710__0018EE28;
  piVar1 = D_005DFA54__0018EE28;
  D_005DFA54__0018EE28[8] = *(int *)(iVar5 + 0x20);
  piVar1[9] = *(int *)(iVar5 + 0x24);
  piVar1[10] = *(int *)(iVar5 + 0x28);
  iVar5 = func_003E6000__0018EE28(*(u32 *)(iVar2 + 0x1c4),piVar1 + 5,0);
  D_005DFA54__0018EE28[0xb] = iVar5;
  if (D_005F2A4C__0018EE28 == D_005F2A48__0018EE28) {
    D_0060A4E4__0018EE28 = 1;
  }
  D_005DFA50__0018EE28 = 0;
  uVar4 = D_005F2A44__0018EE28 + 1999U & -D_005F2A44__0018EE28;
  D_005F2A4C__0018EE28 = D_005F2A4C__0018EE28 + uVar4;
  D_005DFA4C__0018EE28 = D_005F2A4C__0018EE28 - uVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018EE28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__0018F000(...);
extern "C" int D_005F2A4C__0018F000 __asm__("D_005F2A4C");
extern "C" int D_005F2A48__0018F000 __asm__("D_005F2A48");
extern "C" u32 D_0060A4E4__0018F000 __asm__("D_0060A4E4");
extern "C" int D_005F2A44__0018F000 __asm__("D_005F2A44");
extern "C" int D_005E2710__0018F000 __asm__("D_005E2710");
extern "C" int * D_005DFA54__0018F000 __asm__("D_005DFA54");
extern "C" u32 D_00608314__0018F000 __asm__("D_00608314");
extern "C" s32 func_0030AD58__0018F000(s32) __asm__("func_0030AD58");
extern "C" s32 * func_003E6000__0018F000(void *, void *, void *) __asm__("func_003E6000");
extern "C" s32 func_003E7534__0018F000(void *, s32) __asm__("func_003E7534");

extern "C" void func_0018F000() {
  int *piVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  s32 uVar6;
  
  if (D_005F2A4C__0018F000 == D_005F2A48__0018F000) {
    D_0060A4E4__0018F000 = 1;
  }
  uVar4 = D_005F2A44__0018F000 + 0x2fU & -D_005F2A44__0018F000;
  D_005F2A4C__0018F000 = D_005F2A4C__0018F000 + uVar4;
  D_005DFA54__0018F000 = (int *)(D_005F2A4C__0018F000 - uVar4);
  iVar5 = *(int *)(D_005E2710__0018F000 + 0x1c8);
  *D_005DFA54__0018F000 = iVar5;
  if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  else {
    func_0030AD58__0018F000(iVar5);
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  uVar3 = D_00608314__0018F000;
  piVar1 = D_005DFA54__0018F000;
  D_005DFA54__0018F000[1] = *(int *)(iVar5 + 0x30);
  piVar1[2] = *(int *)(iVar5 + 0x34);
  piVar1[3] = *(int *)(iVar5 + 0x38);
  uVar6 = func_003E7534__0018F000(uVar3,0);
  iVar5 = (int)uVar6;
  D_005DFA54__0018F000[4] = iVar5;
  if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  else {
    func_0030AD58__0018F000(uVar6);
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  piVar1 = D_005DFA54__0018F000;
  D_005DFA54__0018F000[5] = *(int *)(iVar5 + 0x30);
  piVar1[6] = *(int *)(iVar5 + 0x34);
  piVar1[7] = *(int *)(iVar5 + 0x38);
  iVar5 = piVar1[4];
  if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  else {
    func_0030AD58__0018F000(iVar5);
    iVar5 = *(int *)(iVar5 + 0x30);
  }
  iVar2 = D_005E2710__0018F000;
  piVar1 = D_005DFA54__0018F000;
  D_005DFA54__0018F000[8] = *(int *)(iVar5 + 0x20);
  piVar1[9] = *(int *)(iVar5 + 0x24);
  piVar1[10] = *(int *)(iVar5 + 0x28);
  iVar5 = func_003E6000__0018F000(*(u32 *)(iVar2 + 0x1c4),piVar1 + 5,0);
  D_005DFA54__0018F000[0xb] = iVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018E398", func_0018F000);
#endif

/* m2c --context */
extern "C" s32 D_005DFA54__0018F188 __asm__("D_005DFA54");
extern "C" M2C_UNK D_005F2A40__0018F188 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__0018F188 __asm__("D_0060A4E4");

extern "C" void func_0018F188() {
    s32 temp_4;

    if (D_005DFA54__0018F188 != 0) {
        temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 0xC) - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 4) + 0x2F) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 4));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 0xC) = temp_4;
        if (temp_4 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__0018F188; sm2_s; }), s32 *, 8)) {
            D_0060A4E4__0018F188 = 0;
        }
        D_005DFA54__0018F188 = 0;
    }
}
