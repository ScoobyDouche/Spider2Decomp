#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0041C818__ext() __asm__("func_0041C818");

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041C698);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00421C60__0041C728(s32, s32) __asm__("func_00421C60");
extern "C" s32 func_00421C84__0041C728(s32, s32) __asm__("func_00421C84");

extern "C" void func_0041C728(void *arg0, s32, void *arg2, s32, s32 *arg4) {
    s32 sp0;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_2;
    u32 temp_2;

    temp_5 = *arg4;
    temp_2 = 4 - (temp_5 & 3);
    if (temp_2 < 4U) {
        *arg4 = temp_5 + temp_2;
    }
    temp_3 = *arg4;
    sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 0));
    temp_3_2 = temp_3 + 4;
    *arg4 = temp_3_2;
    M2C_FIELD(arg0, s32 *, 0) = temp_3_2;
    *arg4 += sp0;
    if (((s32) M2C_FIELD(arg2, s32 *, 0x18) >> 1) & 1) {
        var_2 = func_00421C60__0041C728(M2C_FIELD(arg0, s32 *, 4), temp_5);
    } else {
        var_2 = func_00421C84__0041C728(M2C_FIELD(arg0, s32 *, 4), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041C728);
#endif

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0041C818__ext() __asm__("func_0041C818");
extern "C" M2C_UNK func_00421DE0(s32, M2C_UNK);

extern "C" void func_0041C7C8(s32 arg0, s32 arg1) {
    func_0041C818__ext();
    func_00421DE0(arg0, 2);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_003C7EF0__0041C818(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_003C7F0C__0041C818(s32) __asm__("func_003C7F0C");

extern "C" void func_0041C818(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    if (M2C_FIELD(arg0, s32 *, 0x18) & 1) {
        goto block_6;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 == 0) {
        goto block_3;
    }
    func_003C7F0C__0041C818(temp_4);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
block_3:
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_4_2 == 0) {
        goto block_5;
    }
    func_003C7EF0__0041C818(temp_4_2);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
block_5:
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
block_6:
    return;
}

extern "C" M2C_UNK func_00421E24();

extern "C" void func_0041C880(void) {
    func_00421E24();
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041C89C);

extern "C" s32 func_0041CA48(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + arg1;
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0041CA54(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0041CA54(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0058BA2C__0041CA54(M2C_FIELD(arg0, s32 *, 4), arg1, M2C_FIELD(arg0, s32 *, 0));
    }
    return M2C_FIELD(arg0, s32 *, 0);
}

extern "C" M2C_UNK func_0058BA2C(s32, s32, s32);

extern "C" s32 func_0041CA88(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0058BA2C(arg1, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0));
    }
    return M2C_FIELD(arg0, s32 *, 0);
}

extern "C" M2C_UNK func_0041CADC();

extern "C" void func_0041CAC0(void) {
    func_0041CADC();
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CADC);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CBE0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CD34);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041CF48);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0041CF48__0041D0E0(void *) __asm__("func_0041CF48");
extern "C" M2C_UNK func_0058BA2C__0041D0E0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" void *func_0041D0E0(void *arg0, void *arg1, s32 arg2) {
    s32 temp_17;
    void *temp_16;
    void *temp_18;

    temp_18 = func_0041CF48__0041D0E0(arg0);
    if (arg2 != 0) {
        temp_16 = temp_18 + 0x10;
        temp_17 = M2C_FIELD(arg1, s32 *, 8);
        func_0058BA2C__0041D0E0(M2C_FIELD(temp_16, s32 *, 0x104), arg2, temp_17);
        M2C_FIELD(temp_16, s32 *, 0x104) = (s32) (M2C_FIELD(temp_16, s32 *, 0x104) + temp_17);
    }
    M2C_FIELD(temp_18, s32 *, 0x11C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    return temp_18;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D0E0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D160);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D344);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D44C);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D5F0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D7B0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D874);

struct N_0041D954 { char pad[0x140]; N_0041D954 *next; };
struct IB_0041D954 {
    N_0041D954 *node;
    IB_0041D954(N_0041D954 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041D954 &x) const { return node != x.node; }
};
struct I_0041D954 : IB_0041D954 {
    I_0041D954(N_0041D954 *x) : IB_0041D954(x) {}
    I_0041D954(const I_0041D954 &x) : IB_0041D954(x.node) {}
    I_0041D954 &operator++() { incr(); return *this; }
};
extern "C" void func_00422744__0041D954(N_0041D954 *, s32) __asm__("func_00422744");
extern "C" void func_0041D954(void *arg0) {
    I_0041D954 it(M2C_FIELD(arg0, N_0041D954 **, 0x10)); I_0041D954 e(0); for (; it != e; ++it) func_00422744__0041D954(it.node, 1); M2C_FIELD(arg0, u32 *, 0x24) |= 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041D9C0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DA80);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DB5C);

struct P8_41DC04 { s32 a, b; P8_41DC04() {} P8_41DC04 &operator=(const P8_41DC04 &o) { a = o.a; b = o.b; return *this; } };
extern P8_41DC04 func_0042C4EC__0041DC04(void *, const s32 &) __asm__("func_0042C4EC");
extern "C" void func_0041DC04(void *p, s32 a1, s32 a2) {
    P8_41DC04 r;
    M2C_FIELD(p, s32 *, 0x28) = a1;
    r = func_0042C4EC__0041DC04((u8 *)p + 0x2C, a2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DC44);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DD04);

struct N_0041DD88 { char pad[0x13C]; s32 v; N_0041DD88 *next; };
struct IB_0041DD88 {
    N_0041DD88 *node;
    IB_0041DD88(N_0041DD88 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041DD88 &x) const { return node != x.node; }
};
struct I_0041DD88 : IB_0041DD88 {
    I_0041DD88(N_0041DD88 *x) : IB_0041DD88(x) {}
    I_0041DD88(const I_0041DD88 &x) : IB_0041DD88(x.node) {}
    I_0041DD88 &operator++() { incr(); return *this; }
};
extern "C" s32 func_0041DD88(void *arg0, N_0041DD88 *arg1, s32 arg2) {
    I_0041DD88 it(M2C_FIELD(arg0, N_0041DD88 **, 0x10));
    I_0041DD88 e(0);
    for (; it != e; ++it)
        if (it.node == arg1)
            return it.node->v == arg2;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DDE4);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DEC8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041DFC0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E0A0);

extern "C" void func_003C7EF0__0041E158(void *) __asm__("func_003C7EF0");
extern "C" void func_0041EE24__0041E158(void *) __asm__("func_0041EE24");
extern "C" void func_0041EF88__0041E158(void *) __asm__("func_0041EF88");
extern "C" void func_00421DE0__0041E158(void *, M2C_UNK) __asm__("func_00421DE0");

extern "C" void func_0041E158(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) & 2)) {
        func_0041EF88__0041E158(arg0);
    } else {
        func_0041EE24__0041E158(arg0);
    }
    func_00421DE0__0041E158(arg0 + 0x3C, 2);
    if (arg1 & 1) {
        func_003C7EF0__0041E158(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E1C8);

/* m2c --context */
extern "C" void func_004220C0__0041E3D8(s32, s32) __asm__("func_004220C0");
extern "C" void func_0041E3D8(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        do {
            temp_2 = var_16 * 4;
            var_16 += 1;
            func_004220C0__0041E3D8(*(s32 *)(temp_2 + M2C_FIELD(arg0, s32 *, 0x4C)), arg1);
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0x50));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E444);

struct Unk0041E5D8_0;
struct Unk0041E5D8_0 {
    char pad0[0x34];
    int f34;
};

extern "C" int func_0041E5D8(Unk0041E5D8_0* a4) {
    return a4->f34;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E5E0);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E720);

struct N_0041E7CC { char pad[0x40]; N_0041E7CC *next; };
struct IB_0041E7CC {
    N_0041E7CC *node;
    IB_0041E7CC(N_0041E7CC *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041E7CC &x) const { return node != x.node; }
};
struct I_0041E7CC : IB_0041E7CC {
    I_0041E7CC(N_0041E7CC *x) : IB_0041E7CC(x) {}
    I_0041E7CC(const I_0041E7CC &x) : IB_0041E7CC(x.node) {}
    I_0041E7CC &operator++() { incr(); return *this; }
};
extern "C" void func_0041E0A0__0041E7CC(N_0041E7CC *) __asm__("func_0041E0A0");
extern "C" void func_0041E7CC(void *arg0) {
    N_0041E7CC **o = M2C_FIELD(arg0, N_0041E7CC ***, 0x58);
    if (o != NULL) {
        I_0041E7CC it(*o);
        I_0041E7CC e(0);
        for (; it != e; ++it)
            func_0041E0A0__0041E7CC(it.node);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E824);

/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EA0__0041E910(s32) __asm__("func_003C7EA0");
extern "C" s32 * func_0041CBE0__0041E910(void *, s32, s32, s32) __asm__("func_0041CBE0");
extern "C" s32 * func_0041CF48__0041E910(void *, s32) __asm__("func_0041CF48");
extern "C" void func_0041F074__0041E910(void *, void *) __asm__("func_0041F074");
extern "C" void func_004220C0__0041E910(s32, s32) __asm__("func_004220C0");
extern "C" s32 func_0058BA2C__0041E910(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" int func_0041E910(s32 param_1,s32 param_2,u32 param_3) {
  int iVar1;
  s32 uVar2;
  int iVar3;
  int aiStack_30 [4];
  
  uVar2 = func_003C7EA0__0041E910(0x4c);
  iVar3 = (int)param_1;
  uVar2 = func_0041CBE0__0041E910(uVar2,param_2,*(u32 *)(iVar3 + 0x48),4);
  aiStack_30[0] = (int)uVar2;
  func_0041F074__0041E910(param_1,uVar2);
  iVar1 = func_0041CF48__0041E910(aiStack_30[0],**(u32 **)(iVar3 + 0x4c));
  int *q = (int *)(iVar1 + 0x10);
  func_0058BA2C__0041E910(q[0x41],aiStack_30,4);
  q[0x41] = q[0x41] + 4;
  *(u32 *)(aiStack_30[0] + 0x1c) = param_3;
  if (*(int *)(aiStack_30[0] + 0x1c) != 0) {
    func_004220C0__0041E910(*(int *)(aiStack_30[0] + 0x1c),*(u32 *)(iVar3 + 0x30));
  }
  return aiStack_30[0];
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041E9C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0041CF48__0041EAC0(s32, s32, s32 *) __asm__("func_0041CF48");
extern "C" M2C_UNK func_0058BA2C__0041EAC0(s32, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0041EAC0(void *arg0, s32 arg1, s32 arg2) {
    s32 v;
    s32 *p;
    s32 r;
    void *t;

    v = arg1;
    p = arg2 + M2C_FIELD(arg0, s32 **, 0x4C);
    r = func_0041CF48__0041EAC0(arg1, *p, p);
    t = (u8 *)r + 0x10;
    func_0058BA2C__0041EAC0(M2C_FIELD(t, s32 *, 0x104), &v, 4);
    M2C_FIELD(t, s32 *, 0x104) += 4;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EAC0);
#endif

struct N_0041EB28 { char pad[0x18]; s32 v; char pad2[0x24]; N_0041EB28 *next; };
struct IB_0041EB28 {
    N_0041EB28 *node;
    IB_0041EB28(N_0041EB28 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041EB28 &x) const { return node != x.node; }
};
struct I_0041EB28 : IB_0041EB28 {
    I_0041EB28(N_0041EB28 *x) : IB_0041EB28(x) {}
    I_0041EB28(const I_0041EB28 &x) : IB_0041EB28(x.node) {}
    I_0041EB28 &operator++() { incr(); return *this; }
};
extern "C" s32 func_0041EB28(void *arg0) {
    N_0041EB28 **o = M2C_FIELD(arg0, N_0041EB28 ***, 0x58);
    if (o != NULL) {
        I_0041EB28 it(*o);
        I_0041EB28 e(0);
        for (; it != e; ++it)
            if (it.node->v != 0)
                return 1;
    }
    return 0;
}

struct N_0041EB80 { char pad[0x40]; N_0041EB80 *next; };
struct IB_0041EB80 {
    N_0041EB80 *node;
    IB_0041EB80(N_0041EB80 *x) : node(x) {}
    void incr() { if (node) node = node->next; }
    bool operator!=(const IB_0041EB80 &x) const { return node != x.node; }
};
struct I_0041EB80 : IB_0041EB80 {
    I_0041EB80(N_0041EB80 *x) : IB_0041EB80(x) {}
    I_0041EB80(const I_0041EB80 &x) : IB_0041EB80(x.node) {}
    I_0041EB80 &operator++() { incr(); return *this; }
};
extern "C" void func_0041D5F0__0041EB80(N_0041EB80 *, s32) __asm__("func_0041D5F0");
extern "C" void func_0041EB80(void *arg0, s32 arg1) {
    for (I_0041EB80 it(*M2C_FIELD(arg0, N_0041EB80 ***, 0x58)); it != I_0041EB80(0); ++it)
        func_0041D5F0__0041EB80(it.node, arg1);
}

extern "C" s32 func_0041EBE4(void *arg0) {
    s32 temp_5;
    void *temp_4;

    temp_4 = *M2C_FIELD(arg0, void ***, 0x4C);
    temp_5 = M2C_FIELD(temp_4, s32 *, 8);
    return (M2C_FIELD(temp_4, s32 *, 0x1C) & 1) ? temp_5 : (temp_5 - 4);
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EC04);

/* m2c --context */
extern "C" void func_0041E444__0041EDE8(void *, f32) __asm__("func_0041E444");
extern "C" void func_0041EE40__0041EDE8(void *) __asm__("func_0041EE40");
extern "C" void func_0041EDE8(void *arg0) {
    func_0041EE40__0041EDE8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5C) & 1) {
        func_0041E444__0041EDE8(arg0, 0.0f);
    }
}

extern "C" M2C_UNK func_0041EE78();

extern "C" void func_0041EE24(void) {
    func_0041EE78();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EA0__0041EE40(s32) __asm__("func_003C7EA0");

extern "C" void func_0041EE40(int param_1)
{
  u32 *puVar1;
  puVar1 = (u32 *) func_003C7EA0__0041EE40(0xc);
  *((u32 **) (0x58 + param_1)) = puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EE78);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041EF88);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" void func_0041F074(int param_1,int param_2) {
  int *piVar1;
  int iVar2;
  
  *(int *)(param_2 + 0x20) = param_1;
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1[1] == 0) {
    iVar2 = *piVar1;
    *(u32 *)(param_2 + 0x44) = 0;
    *(int *)(param_2 + 0x40) = iVar2;
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 0x44) = param_2;
    }
    *piVar1 = param_2;
    if (*(int *)(param_2 + 0x40) != 0) {
      *(int **)(param_2 + 0x48) = piVar1;
      goto LAB_0041f0d0;
    }
    piVar1[1] = param_2;
  }
  else {
    *(int *)(piVar1[1] + 0x40) = param_2;
    iVar2 = piVar1[1];
    *(u32 *)(param_2 + 0x40) = 0;
    *(int *)(param_2 + 0x44) = iVar2;
    piVar1[1] = param_2;
  }
  *(int **)(param_2 + 0x48) = piVar1;
LAB_0041f0d0:
  piVar1[2] = piVar1[2] + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F074);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F0E8);

extern "C" M2C_UNK func_0041F258();
extern "C" M2C_UNK func_0041FAFC__ext(void *) __asm__("func_0041FAFC");

extern "C" void func_0041F1E8(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 2)) {
        func_0041F258();
    } else {
        func_0041FAFC__ext(arg0);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" s32 D_00607224;

extern "C" void func_0041F24C(s32 arg0) {
    D_00607224 = arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F258);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F548);

struct Unk0041F658_0;
struct Unk0041F658_0 {
    char pad0[0x34];
    int f34;
};

extern "C" int func_0041F658(Unk0041F658_0* a4) {
    return a4->f34;
}

extern "C" s32 func_0041F660(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0x2C)[arg1];
}

extern "C" s32 func_0041F674(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0x38)[arg1];
}

extern "C" s32 func_0041F688(void *arg0, s32 arg1) {
    s32 t = M2C_FIELD(arg0, s32 *, 0x20);
    return t + (((u32) arg1 >> 1) * 2);
}

extern "C" M2C_UNK func_0041F6B8();

extern "C" void func_0041F69C(void) {
    func_0041F6B8();
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041F6B8);

/* m2c --context */
extern "C" void func_0041EDE8__0041FA98(void *) __asm__("func_0041EDE8");
extern "C" void func_0041FF74__0041FA98(s32) __asm__("func_0041FF74");
extern "C" void func_0041FA98(void *arg0) {
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    func_0041FF74__0041FA98((s32) arg0);
    if (M2C_FIELD(arg0, s32 *, 0x30) > 0) {
        do {
            temp_2 = var_16 * 4;
            var_16 += 1;
            func_0041EDE8__0041FA98(*(s32 *)(temp_2 + M2C_FIELD(arg0, s32 *, 0x28)));
        } while (var_16 < M2C_FIELD(arg0, s32 *, 0x30));
    }
}

extern "C" void func_00328A90__0041FAFC(void *) __asm__("func_00328A90");
extern "C" void func_0041EE24__0041FAFC(s32) __asm__("func_0041EE24");
extern "C" void func_0041FF7C__0041FAFC(void *) __asm__("func_0041FF7C");
extern "C" void func_0041FAFC(char *arg0) {
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0x30); i++)
        func_0041EE24__0041FAFC((*(s32 **)(arg0 + 0x28))[i]);
    func_0041FF7C__0041FAFC(arg0);
    func_00328A90__0041FAFC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FB68);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FCD8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FDA8);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FE9C);

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FF20);

extern "C" void func_0041FF74(void) {
}

extern "C" void func_0041FF7C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0041FF84);

extern "C" void func_001395AC__00420130(void *, M2C_UNK) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00420130(void *) __asm__("func_003C7EF0");
extern "C" void func_004202FC__00420130(void *) __asm__("func_004202FC");
extern "C" void func_0042C334__00420130(void *, s32) __asm__("func_0042C334");
extern "C" void func_0042CA34__00420130(void *) __asm__("func_0042CA34");
extern "C" void func_0042CA9C__00420130(void *, s32) __asm__("func_0042CA9C");
extern "C" void func_0042CB00__00420130(void *, s32) __asm__("func_0042CB00");
extern "C" s32 D_0060722C__00420130 __asm__("D_0060722C");
extern "C" void *D_00607230__00420130 __asm__("D_00607230");
extern "C" void *D_00607240__00420130 __asm__("D_00607240");
extern "C" void *D_00607244__00420130 __asm__("D_00607244");
extern "C" void *D_0060724C__00420130 __asm__("D_0060724C");
extern "C" void *D_00607250__00420130 __asm__("D_00607250");

extern "C" void func_00420130(void *arg0) {
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;

    func_004202FC__00420130(arg0);
    temp_16 = D_00607240__00420130;
    if (temp_16 != NULL) {
        func_0042CA34__00420130(temp_16);
        temp_4 = M2C_FIELD(temp_16, void **, 4);
        if (temp_4 != NULL) {
            func_001395AC__00420130(temp_4, 0xC);
        }
        func_003C7EF0__00420130(temp_16);
        D_00607240__00420130 = NULL;
    }
    temp_16_2 = D_00607244__00420130;
    if (temp_16_2 != NULL) {
        func_0042CA34__00420130(temp_16_2);
        temp_4_2 = M2C_FIELD(temp_16_2, void **, 4);
        if (temp_4_2 != NULL) {
            func_001395AC__00420130(temp_4_2, 0xC);
        }
        func_003C7EF0__00420130(temp_16_2);
        D_00607244__00420130 = NULL;
    }
    temp_16_3 = D_00607230__00420130;
    if (temp_16_3 != NULL) {
        if (M2C_FIELD(temp_16_3, s32 *, 8) != 0) {
            func_0042CA9C__00420130(temp_16_3, M2C_FIELD(M2C_FIELD(temp_16_3, void **, 4), s32 *, 4));
            temp_2 = M2C_FIELD(temp_16_3, void **, 4);
            M2C_FIELD(temp_2, void **, 8) = temp_2;
            M2C_FIELD(M2C_FIELD(temp_16_3, void **, 4), s32 *, 4) = 0;
            temp_2_2 = M2C_FIELD(temp_16_3, void **, 4);
            M2C_FIELD(temp_2_2, void **, 0xC) = temp_2_2;
            M2C_FIELD(temp_16_3, s32 *, 8) = 0;
        }
        temp_4_3 = M2C_FIELD(temp_16_3, void **, 4);
        if (temp_4_3 != NULL) {
            func_001395AC__00420130(temp_4_3, 0x60);
        }
        func_003C7EF0__00420130(temp_16_3);
        D_00607230__00420130 = NULL;
    }
    temp_16_4 = D_0060724C__00420130;
    if (temp_16_4 != NULL) {
        if (M2C_FIELD(temp_16_4, s32 *, 8) != 0) {
            func_0042C334__00420130(temp_16_4, M2C_FIELD(M2C_FIELD(temp_16_4, void **, 4), s32 *, 4));
            temp_2_3 = M2C_FIELD(temp_16_4, void **, 4);
            M2C_FIELD(temp_2_3, void **, 8) = temp_2_3;
            M2C_FIELD(M2C_FIELD(temp_16_4, void **, 4), s32 *, 4) = 0;
            temp_2_4 = M2C_FIELD(temp_16_4, void **, 4);
            M2C_FIELD(temp_2_4, void **, 0xC) = temp_2_4;
            M2C_FIELD(temp_16_4, s32 *, 8) = 0;
        }
        temp_4_4 = M2C_FIELD(temp_16_4, void **, 4);
        if (temp_4_4 != NULL) {
            func_001395AC__00420130(temp_4_4, 0x20);
        }
        func_003C7EF0__00420130(temp_16_4);
        D_0060724C__00420130 = NULL;
    }
    temp_16_5 = D_00607250__00420130;
    if (temp_16_5 != NULL) {
        if (M2C_FIELD(temp_16_5, s32 *, 8) != 0) {
            func_0042CB00__00420130(temp_16_5, M2C_FIELD(M2C_FIELD(temp_16_5, void **, 4), s32 *, 4));
            temp_2_5 = M2C_FIELD(temp_16_5, void **, 4);
            M2C_FIELD(temp_2_5, void **, 8) = temp_2_5;
            M2C_FIELD(M2C_FIELD(temp_16_5, void **, 4), s32 *, 4) = 0;
            temp_2_6 = M2C_FIELD(temp_16_5, void **, 4);
            M2C_FIELD(temp_2_6, void **, 0xC) = temp_2_6;
            M2C_FIELD(temp_16_5, s32 *, 8) = 0;
        }
        temp_4_5 = M2C_FIELD(temp_16_5, void **, 4);
        if (temp_4_5 != NULL) {
            func_001395AC__00420130(temp_4_5, 0x14);
        }
        func_003C7EF0__00420130(temp_16_5);
        D_00607250__00420130 = NULL;
    }
    D_0060722C__00420130 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_004202FC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_00607250;
extern "C" s32 func_0042CC90__00420440(void *, void *, void *) __asm__("func_0042CC90");

extern "C" void func_00420440(u32 param_1) {
  u8 auStack_30 [16];
  u32 auStack_20 [4];
  
  auStack_20[0] = param_1;
  func_0042CC90__00420440(auStack_30,D_00607250,auStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_00420440);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_0042047C);

struct RN_004205AC { s32 color; RN_004205AC *parent; RN_004205AC *left; RN_004205AC *right; };
extern "C" RN_004205AC *func_0033D2E8__004205AC(RN_004205AC *) __asm__("func_0033D2E8");
struct RIB_004205AC {
    RN_004205AC *node;
    RIB_004205AC(RN_004205AC *x) : node(x) {}
    void incr() { node = func_0033D2E8__004205AC(node); }
    bool operator!=(const RIB_004205AC &x) const { return node != x.node; }
};
struct RI_004205AC : RIB_004205AC {
    RI_004205AC(RN_004205AC *x) : RIB_004205AC(x) {}
    RI_004205AC(const RI_004205AC &x) : RIB_004205AC(x.node) {}
    RI_004205AC &operator++() { incr(); return *this; }
};
struct RT_004205AC { s32 a; RN_004205AC *header; RI_004205AC begin() { return header->left; } RI_004205AC end() { return header; } };
extern "C" RT_004205AC *D_0060724C__004205AC __asm__("D_0060724C");
extern "C" void func_0041DFC0__004205AC(void *, s32, s32) __asm__("func_0041DFC0");
extern "C" void func_004205AC(void *arg0) {
    RT_004205AC *t = D_0060724C__004205AC; RI_004205AC it = t->begin(); RI_004205AC e = t->end(); for (; it != e; ++it) func_0041DFC0__004205AC(arg0, M2C_FIELD(it.node, s32 *, 0x10), M2C_FIELD(it.node, s32 *, 0x14));
}

INCLUDE_ASM("asm/nonmatchings/cod/0041C698", func_00420614);
