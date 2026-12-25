#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B6960__ext() __asm__("func_003B6960");

extern "C" M2C_UNK func_00457AD8__003B6524(void *, M2C_UNK, M2C_UNK *, s32, s32, s32, s32, s32) __asm__("func_00457AD8");

extern "C" s32 func_003B6524(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00457AD8__003B6524(arg0, 0, (void *)"%d.%d.%d.%d", M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), arg7);
    return arg0;
}

extern "C" M2C_UNK func_003B64C8();
extern "C" M2C_UNK func_003B65BC__ext(s32) __asm__("func_003B65BC");

extern "C" s32 func_003B6568(s32 arg0) {
    func_003B64C8();
    func_003B65BC__ext(arg0);
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__003B6598(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003B6598(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003B6598(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_003B6508__003B65BC(void *) __asm__("func_003B6508");
extern "C" void func_003B65BC(void *arg0) {
    func_003B6508__003B65BC(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 306/306 seeds, cover 0.98 */
/* m2c --context */
extern "C" void * func_003B64F0__003B6600(void *, s32, s32, s32, s32) __asm__("func_003B64F0");
extern "C" s32 D_005F2BBC__003B6600 __asm__("D_005F2BBC");
extern "C" s32 D_005F2BC0__003B6600 __asm__("D_005F2BC0");
extern "C" s32 D_005F2BC4__003B6600 __asm__("D_005F2BC4");
extern "C" s32 D_005F2BC8__003B6600 __asm__("D_005F2BC8");

extern "C" s32 func_003B6600(void *arg0, s32 arg1) {
    s64 sp[2];
    s32 var_17;
    s32 var_18;
    s32 var_2;
    u32 temp_4;
    u32 temp_4_2;
    u32 temp_4_3;
    u32 temp_4_4;

    var_17 = 0;
    var_18 = 0;
    func_003B64F0__003B6600(sp, D_005F2BBC__003B6600, D_005F2BC0__003B6600, D_005F2BC4__003B6600, D_005F2BC8__003B6600);
    temp_4 = M2C_FIELD(arg0, u32 *, 0);
    if ((*(s32 *)((u8 *)sp + 0x0)) < temp_4) {
        goto block_16;
    }
    if (temp_4 >= (*(s32 *)((u8 *)sp + 0x0))) {
        goto block_3;
    }
    var_18 = 1;
    goto block_17;
block_3:
    temp_4_2 = M2C_FIELD(arg0, u32 *, 4);
    if ((*(s32 *)((u8 *)sp + 0x4)) < temp_4_2) {
        goto block_16;
    }
    if (temp_4_2 >= (*(s32 *)((u8 *)sp + 0x4))) {
        goto block_7;
    }
    var_18 = 1;
    goto block_17;
block_7:
    temp_4_3 = M2C_FIELD(arg0, u32 *, 8);
    if ((*(s32 *)((u8 *)sp + 0x8)) < temp_4_3) {
        goto block_16;
    }
    if (temp_4_3 < (*(s32 *)((u8 *)sp + 0x8))) {
        goto block_11;
    }
    temp_4_4 = M2C_FIELD(arg0, u32 *, 0xC);
    goto block_13;
block_11:
    var_18 = 1;
    goto block_17;
block_13:
    if ((*(s32 *)((u8 *)sp + 0xC)) < temp_4_4) {
        goto block_15;
    }
    var_18 = temp_4_4 < (*(s32 *)((u8 *)sp + 0xC));
    goto block_17;
block_15:
block_16:
    var_17 = 1;
block_17:
    var_2 = 0;
    if (var_17 != 0) {
        goto block_19;
    }
    var_2 = var_18 ^ 1;
block_19:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6600);
#endif

extern "C" M2C_UNK func_003B64C8();
extern "C" M2C_UNK func_003B673C__ext(s32) __asm__("func_003B673C");

extern "C" s32 func_003B66E8(s32 arg0) {
    func_003B64C8();
    func_003B673C__ext(arg0);
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__003B6718(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003B6718(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003B6718(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_003B6508__003B673C(void *) __asm__("func_003B6508");
extern "C" void func_003B673C(void *arg0) {
    func_003B6508__003B673C(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.77 */
extern "C" void func_003B64F0__003B6774(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003B64F0");
extern "C" void func_003B6524__003B6774(void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_003B6524");
extern "C" void func_00457AD8__003B6774(void *, s32, void *, s32, s32, s32, s32, s32) __asm__("func_00457AD8");
extern "C" void func_00457DD0__003B6774(void *, s32) __asm__("func_00457DD0");
extern "C" s32 D_005F2BBC__003B6774 __asm__("D_005F2BBC");
extern "C" s32 D_005F2BC0__003B6774 __asm__("D_005F2BC0");
extern "C" s32 D_005F2BC4__003B6774 __asm__("D_005F2BC4");
extern "C" s32 D_005F2BC8__003B6774 __asm__("D_005F2BC8");
extern "C" u8 D_0065BE60__003B6774 __asm__("D_0065BE60");
extern "C" u8 D_0065BEB0__003B6774 __asm__("D_0065BEB0");

extern "C" s32 func_003B6774(u32 *v, s32 *name, s32 parg2, s32 parg3, s32 parg4, s32 parg5, s32 parg6, s32 parg7) {
    u8 f[0x50] __attribute__((aligned(16)));
    s32 d1 = D_005F2BBC__003B6774, d2 = D_005F2BC0__003B6774, d3 = D_005F2BC4__003B6774, d4 = D_005F2BC8__003B6774;
    func_003B64F0__003B6774(f, d1, d2, d3, d4, parg5, parg6, parg7);
    u32 *c = (u32 *)f;
    s32 newer = 0, older = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (c[i] < v[i]) { newer = 1; break; }
        if (v[i] < c[i]) { older = 1; break; }
    }
    void *fmt;
    u8 *t;
    if (newer) {
        fmt = &D_0065BE60__003B6774;
        t = f + 0x30;
    } else if (older) {
        fmt = &D_0065BEB0__003B6774;
        t = f + 0x40;
    } else {
        return 1;
    }
    s32 nm = *name;
    func_003B6524__003B6774(f + 0x20, v, d2, d3, d4, parg5, parg6, parg7);
    func_003B6524__003B6774(t, f, d2, d3, d4, parg5, parg6, parg7);
    func_00457AD8__003B6774(f + 0x10, 0, fmt, nm, *(s32 *)(f + 0x20), *(s32 *)t, parg6, parg7);
    func_00457DD0__003B6774(t, 2);
    func_00457DD0__003B6774(f + 0x20, 2);
    func_00457DD0__003B6774(f + 0x10, 2);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6774);
#endif

extern "C" M2C_UNK func_003B239C();
extern "C" void func_003B6984(void *arg0);

extern "C" s32 func_003B6930(s32 arg0) {
    func_003B239C();
    func_003B6984(arg0);
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__003B6960(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003B6960(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003B6960(arg0, temp_5);
    }
}

extern "C" s32 func_003B239C__003B6984(void *) __asm__("func_003B239C");
extern "C" void func_003B6984(void *arg0)
{
  func_003B239C__003B6984(arg0);
  *((s32 *) (0x20 + ((s8 *) arg0))) = 0;
  *((s32 *) (0x24 + ((s8 *) arg0))) = 0;
}

extern "C" void func_003B69B0(void) {
}

extern "C" M2C_UNK func_003B6930__003B69B8(s32) __asm__("func_003B6930");
extern "C" M2C_UNK func_003B6A04__003B69B8(s32) __asm__("func_003B6A04");
extern "C" s32 func_003B69B8(s32 arg0)
{
  func_003B6930__003B69B8(arg0);
  func_003B6A04__003B69B8(arg0);
  return arg0;
}

extern "C" M2C_UNK func_003B6960__ext() __asm__("func_003B6960");

extern "C" M2C_UNK func_003B6960__003B69E8(s32, s32) __asm__("func_003B6960");
extern "C" void func_003B69E8(s32 arg0, s32 arg1) {
    func_003B6960__003B69E8(arg0, arg1);
}

/* m2c --context */
extern "C" M2C_UNK func_003B6984__003B6A04(void *) __asm__("func_003B6984");

extern "C" void func_003B6A04(void *arg0) {
    func_003B6984__003B6A04(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}

struct Unk003B6A38_0;
struct Unk003B6A38_0 {
    int f0;
};
extern "C" Unk003B6A38_0 D_0060A524;

extern "C" int func_003B6A38(void) {
    return (&D_0060A524)->f0;
}

extern "C" s32 D_0060A524__003B6A44 __asm__("D_0060A524");
extern "C" void func_003B6A44(s32 arg0)
{
  D_0060A524__003B6A44 = arg0;
}

struct Unk003B6A50_0;
struct Unk003B6A50_0 {
    int f0;
};
extern "C" Unk003B6A50_0 D_0060A520;

extern "C" int func_003B6A50(void) {
    return (&D_0060A520)->f0;
}

extern "C" s32 D_0060A520__003B6A5C __asm__("D_0060A520");
extern "C" void func_003B6A5C(s32 arg0)
{
  D_0060A520__003B6A5C = arg0;
}

struct Unk003B6A68_0;
struct Unk003B6A68_0 {
    int f0;
};
extern "C" Unk003B6A68_0 D_0060A528;

extern "C" int func_003B6A68(void) {
    return (&D_0060A528)->f0;
}

extern "C" s32 D_0060A528__003B6A74 __asm__("D_0060A528");
extern "C" void func_003B6A74(s32 arg0)
{
  D_0060A528__003B6A74 = arg0;
}

struct Unk003B6A80_0;
struct Unk003B6A80_0 {
    int f0;
};
extern "C" Unk003B6A80_0 D_0060A830;

extern "C" int func_003B6A80(void) {
    return (&D_0060A830)->f0;
}

extern "C" s32 D_0060A830__003B6A8C __asm__("D_0060A830");
extern "C" void func_003B6A8C(s32 arg0)
{
  D_0060A830__003B6A8C = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003B6A98(...);
extern "C" u32 D_005E3874__003B6A98 __asm__("D_005E3874");
extern "C" u32 D_005E3878__003B6A98 __asm__("D_005E3878");
extern "C" u32 D_005E387C__003B6A98 __asm__("D_005E387C");
extern "C" u32 D_005E3880__003B6A98 __asm__("D_005E3880");
extern "C" u32 D_005E3884__003B6A98 __asm__("D_005E3884");
extern "C" u32 D_005E3888__003B6A98 __asm__("D_005E3888");
extern "C" u32 D_005E388C__003B6A98 __asm__("D_005E388C");
extern "C" u32 D_005E3890__003B6A98 __asm__("D_005E3890");
extern "C" u32 D_00611D58__003B6A98 __asm__("D_00611D58");
extern "C" u32 D_005E3898__003B6A98 __asm__("D_005E3898");
extern "C" u32 D_005E38A0__003B6A98 __asm__("D_005E38A0");
extern "C" u32 D_005E389C__003B6A98 __asm__("D_005E389C");
extern "C" u32 D_005E38A4__003B6A98 __asm__("D_005E38A4");
extern "C" u32 D_005E3894__003B6A98 __asm__("D_005E3894");
extern "C" u32 D_005E38A8__003B6A98 __asm__("D_005E38A8");
extern "C" u32 D_005E38AC__003B6A98 __asm__("D_005E38AC");
extern "C" u32 D_005E38B0__003B6A98 __asm__("D_005E38B0");
extern "C" s32 func_003B6A38__003B6A98() __asm__("func_003B6A38");
extern "C" s32 func_003B6A50__003B6A98() __asm__("func_003B6A50");
extern "C" s32 func_003B6A68__003B6A98() __asm__("func_003B6A68");
extern "C" s32 func_003B6A80__003B6A98() __asm__("func_003B6A80");
extern "C" s32 func_00513CE8__003B6A98() __asm__("func_00513CE8");
extern "C" s32 func_0051E2CC__003B6A98() __asm__("func_0051E2CC");
extern "C" s32 func_0051E2E4__003B6A98() __asm__("func_0051E2E4");
extern "C" s32 func_0051E2FC__003B6A98() __asm__("func_0051E2FC");

extern "C" void func_003B6A98() {
  s32 lVar1;
  
  lVar1 = func_00513CE8__003B6A98();
  D_005E3874__003B6A98 = (u32)lVar1;
  lVar1 = func_0051E2CC__003B6A98();
  D_005E3878__003B6A98 = (u32)lVar1;
  lVar1 = func_0051E2E4__003B6A98();
  D_005E387C__003B6A98 = (u32)lVar1;
  lVar1 = func_0051E2FC__003B6A98();
  D_005E3880__003B6A98 = (u32)lVar1;
  lVar1 = func_003B6A38__003B6A98();
  D_005E3884__003B6A98 = (u32)lVar1;
  lVar1 = func_003B6A50__003B6A98();
  D_005E3888__003B6A98 = (u32)lVar1;
  lVar1 = func_003B6A68__003B6A98();
  D_005E388C__003B6A98 = (u32)lVar1;
  lVar1 = func_003B6A80__003B6A98();
  D_005E3890__003B6A98 = (int)lVar1;
  D_005E3898__003B6A98 = 0;
  D_005E38A0__003B6A98 = 0;
  D_005E389C__003B6A98 = 0;
  D_005E38A4__003B6A98 = 0;
  D_005E3894__003B6A98 = D_00611D58__003B6A98;
  D_005E38A8__003B6A98 = 0;
  D_005E38AC__003B6A98 = 0;
  D_005E38B0__003B6A98 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6A98);
#endif

extern "C" void func_003B6B58(void) {
}

/* m2c --context */
extern "C" s32 * func_00139810__003B6B60(s32) __asm__("func_00139810");
extern "C" s32 *func_003B6B60(void *arg0) {
    char sm2_pad[24];
    s32 *temp_2;
    void *temp_17;

    temp_17 = arg0 + 0x14;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__003B6B60(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return (s32 *) arg0;
}

struct LN { LN *next; LN *prev; s32 data; };
extern "C" void func_001395AC__003B6BD0(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__003B6BD0(void *) __asm__("func_003C7EF0");
struct L {
    s32 x0; LN *node;
    void clear() __asm__("func_003CA080");
    ~L() { clear(); if (node) func_001395AC__003B6BD0(node, sizeof(LN)); }
};
struct X {
    char pad[0x14];
    L list;
    void f() __asm__("func_003B6C3C");
};
extern "C" void func_003B6BD0(X *x, s32 flags) {
    x->f();
    x->list.~L();
    if (flags & 1) func_003C7EF0__003B6BD0(x);
}

#ifdef NON_MATCHING
/* equivalent: eq 19/19 seeds, cover 1.00 */
extern "C" M2C_UNK func_001395AC__003B6C3C(s32, M2C_UNK) __asm__("func_001395AC");
extern "C" M2C_UNK func_003B7CB0__003B6C3C(void *, M2C_UNK) __asm__("func_003B7CB0");
extern "C" M2C_UNK func_003C7F0C__003B6C3C(void *) __asm__("func_003C7F0C");
extern "C" M2C_UNK func_003CA080__003B6C3C(void *) __asm__("func_003CA080");

extern "C" void func_003B6C3C(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    void *temp_16;
    void *temp_3;
    void *temp_5;
    void *var_16;
    void *var_16_2;
    void *var_17;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_3 == NULL) {
        goto block_9;
    }
    var_17 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) << 6);
    if (temp_3 == var_17) {
        goto block_8;
    }
    var_16 = (var_17 + 0x2C) - 0x40;
loop_3:
    var_17 -= 0x40;
    func_003CA080__003B6C3C(var_17 + 0x34);
    temp_4 = M2C_FIELD(var_16, s32 *, 0xC);
    if (temp_4 == 0) {
        goto block_5;
    }
    func_001395AC__003B6C3C(temp_4, 0xC);
block_5:
    func_003CA080__003B6C3C(var_16);
    temp_4_2 = M2C_FIELD(var_16, s32 *, 4);
    if (temp_4_2 == 0) {
        goto block_7;
    }
    func_001395AC__003B6C3C(temp_4_2, 0xC);
block_7:
    var_16 -= 0x40;
    if (M2C_FIELD(arg0, void **, 0x10) != var_17) {
        goto loop_3;
    }
block_8:
    func_003C7F0C__003B6C3C(M2C_FIELD(arg0, void **, 0x10) - 0x10);
block_9:
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, void **, 0x10) = NULL;
    temp_5 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_5 == NULL) {
        goto block_14;
    }
    temp_16 = temp_5 + (M2C_FIELD(temp_5, s32 *, -0x10) * 0xC);
    if (temp_5 == temp_16) {
        goto block_13;
    }
    var_16_2 = temp_16 - 0xC;
loop_12:
    func_003B7CB0__003B6C3C(var_16_2, 0);
    var_17 = var_16_2;
    var_16_2 -= 0xC;
    if (M2C_FIELD(arg0, void **, 0x20) != var_17) {
        goto loop_12;
    }
block_13:
    func_003C7F0C__003B6C3C(M2C_FIELD(arg0, void **, 0x20) - 0x10);
block_14:
    M2C_FIELD(arg0, void **, 0x20) = NULL;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_003CA080__003B6C3C(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6C3C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003B6C3C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003B6D5C(...);
extern "C" void func_003B6C3C__003B6D5C(int) __asm__("func_003B6C3C");
extern "C" void * func_003B79D0__003B6D5C(void *) __asm__("func_003B79D0");
extern "C" void * func_003B7C9C__003B6D5C(void *) __asm__("func_003B7C9C");
extern "C" void func_003B7D34__003B6D5C(void *, void *) __asm__("func_003B7D34");
extern "C" s32 func_003C7EC8__003B6D5C(s32) __asm__("func_003C7EC8");

extern "C" void func_003B6D5C(int param_1,s32 param_2,s32 param_3,u32 *param_4,u32 param_5) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_2;
  iVar4 = iVar3 + -1;
  func_003B6C3C__003B6D5C(param_1);
  *(int *)(param_1 + 0xc) = iVar3;
  piVar2 = (int *)func_003C7EC8__003B6D5C(iVar3 << 6 | 0x10);
  *piVar2 = iVar3;
  piVar1 = piVar2 + 4;
  if (param_2 != 0) {
    do {
      iVar4 = iVar4 + -1;
      func_003B79D0__003B6D5C(piVar1);
      piVar1 = piVar1 + 0x10;
    } while (iVar4 != -1);
  }
  *(int **)(param_1 + 0x10) = piVar2 + 4;
  iVar4 = (int)param_3;
  *(int *)(param_1 + 0x1c) = iVar4;
  iVar3 = iVar4 + -1;
  piVar2 = (int *)func_003C7EC8__003B6D5C(iVar4 * 0xc + 0x10);
  *piVar2 = iVar4;
  piVar1 = piVar2 + 4;
  if (param_3 != 0) {
    do {
      iVar3 = iVar3 + -1;
      func_003B7C9C__003B6D5C(piVar1);
      piVar1 = piVar1 + 3;
    } while (iVar3 != -1);
  }
  *(int **)(param_1 + 0x20) = piVar2 + 4;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar4 = 0;
    do {
      iVar3 = iVar3 + 1;
      func_003B7D34__003B6D5C(*(int *)(param_1 + 0x20) + iVar4,*param_4);
      param_4 = param_4 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < *(int *)(param_1 + 0x1c));
  }
  *(u32 *)(param_1 + 0x24) = param_5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6D5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 185/185 seeds, cover 1.00; arm 24/24 states, cover 0.97 */
extern "C" void func_003B23C4__003B6E8C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003CA080__003B6E8C(void *) __asm__("func_003CA080");

extern "C" void *func_003B6E8C(u8 *a0, u8 *a1, const u8 *a2, s32 a3) {
    s32 idx = *(s32 *)(a0 + 8);
    *(s32 *)(a0 + 8) = idx + 1;
    u8 *slot = *(u8 **)(a0 + 0x10) + (idx << 6);
    if (a1 != slot) {
        func_003B23C4__003B6E8C(slot, a1);
    }
    for (s32 i = 0; i < 8; i++) {
        slot[0x20 + i] = a2[i];
    }
    func_003CA080__003B6E8C(slot + 0x2C);
    func_003CA080__003B6E8C(slot + 0x34);
    *(s32 *)(slot + 0x28) = -1;
    if (*(s32 *)(a0 + 0x1C) > 0) {
        u8 *arr = *(u8 **)(a0 + 0x20);
        for (s32 i = 0; i < *(s32 *)(a0 + 0x1C); i++) {
            if (*(s32 *)(arr + i * 0xC) == a3) {
                *(s32 *)(slot + 0x28) = i;
                break;
            }
        }
    }
    *(s32 *)(a0 + 4) = 1;
    return slot;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6E8C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK *func_00139810__003B6F80(M2C_UNK, s32, s32) __asm__("func_00139810");
extern "C" void func_003B7A9C__003B6F80(s32, void *) __asm__("func_003B7A9C");
extern "C" void func_003CA080__003B6F80(s32) __asm__("func_003CA080");

extern "C" void func_003B6F80(void *arg0) {
    M2C_UNK *sp10;
    M2C_UNK *temp_2;
    M2C_UNK *temp_3;
    s32 *temp_4_2;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 var_16;
    s32 var_16_2;

    var_16 = 0;
    func_003CA080__003B6F80(arg0 + 0x14);
    if (M2C_FIELD(arg0, s32 *, 8) <= 0) {
        return;
    }
    do {
        temp_4 = var_16 << 6;
        var_16 += 1;
        func_003B7A9C__003B6F80(M2C_FIELD(arg0, s32 *, 0x10) + temp_4, arg0);
    } while (var_16 < M2C_FIELD(arg0, s32 *, 8));
    var_16_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 8) > 0) {
        do {
            temp_6 = M2C_FIELD(arg0, s32 *, 0x10);
            temp_5 = var_16_2 << 6;
            temp_4_2 = M2C_FIELD((temp_5 + temp_6), s32 **, 0x30);
            if ((s32) (*temp_4_2) == (s32) (temp_4_2)) {
                sp10 = M2C_FIELD((arg0 + 0x14), M2C_UNK **, 4);
                temp_2 = func_00139810__003B6F80(0xC, temp_5, temp_6);
                if ((temp_2 + 8) != 0) {
                    M2C_FIELD(temp_2, s32 *, 8) = (s32) (temp_6 + temp_5);
                }
                temp_3 = M2C_FIELD(sp10, M2C_UNK **, 4);
                M2C_FIELD(temp_2, M2C_UNK **, 0) = sp10;
                M2C_FIELD(temp_2, M2C_UNK **, 4) = temp_3;
                *temp_3 = temp_2;
                M2C_FIELD(sp10, M2C_UNK **, 4) = temp_2;
            }
            var_16_2 += 1;
        } while (var_16_2 < M2C_FIELD(arg0, s32 *, 8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6F80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003B51E8__003B7078(void *) __asm__("func_003B51E8");
extern "C" s32 func_003B74A4__003B7078(void *, s32) __asm__("func_003B74A4");
extern "C" void func_003B7078(void *arg0, f32 fparg0) {
    s32 var_17;
    s32 var_18;

    var_17 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 4) != 0)) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
            var_18 = 0;
            do {
                if ((func_003B51E8__003B7078(*(s32 *)(var_18 + M2C_FIELD(arg0, s32 *, 0x20))) == 0) || (func_003B74A4__003B7078(arg0, var_17) != 0)) {
                    M2C_FIELD(arg0, s32 *, 4) = 1;
                }
                var_17 += 1;
                var_18 += 0xC;
            } while (var_17 < M2C_FIELD(arg0, s32 *, 0x1C));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B7078);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_003B51E8__003B711C(void *) __asm__("func_003B51E8");

extern "C" s32 func_003B711C(int *param_1)
{
  int iVar3;
  u32 lVar1;
  int iVar2;
  iVar3 = 0;
  if ((*param_1) != 0)
  {
    if (0 != param_1[1])
    {
      return 0;
    }
    iVar2 = 0;
    if (0 < param_1[7])
    {
      do
      {
        lVar1 = func_003B51E8__003B711C(*((s32 *) (iVar2 + param_1[8])));
        if (0 == lVar1)
        {
          return 0;
        }
        iVar3 = 1 + iVar3;
        iVar2 = 0xc + iVar2;
      }
      while (iVar3 < param_1[7]);
    }
  }
  return 1;
}

/* m2c --context */
extern "C" s32 func_003B71A0(void *arg0, void *arg1) {
    s32 *var_3;
    s32 temp_4;
    s32 var_6;
    void *temp_2;

    temp_2 = (M2C_FIELD(arg1, s32 *, 0x28) * 0xC) + M2C_FIELD(arg0, s32 *, 0x20);
    temp_4 = M2C_FIELD(temp_2, s32 *, 4);
    var_6 = 0;
    if (temp_4 <= 0) {
        goto block_5;
    }
    var_3 = M2C_FIELD(temp_2, s32 **, 8);
loop_2:
    var_6 += 1;
    if ((s32) (*var_3) != (s32) (arg1)) {
        goto block_4;
    }
    return 1;
block_4:
    var_3 += 1;
    if (var_6 < temp_4) {
        goto loop_2;
    }
block_5:
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* ghidra */
struct code__003B71F0 {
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

extern "C" int func_003B71F0(int param_1,s64 *param_2) {
  int *piVar1;
  bool bVar2;
  u32 uVar3;
  int *piVar4;
  s64 *plVar5;
  s64 *plVar6;
  u32 uVar7;
  u32 uVar8;
  
  piVar1 = *(int **)(*(int *)((int)param_2[5] * 0xc + *(int *)(param_1 + 0x20)) + 8);
  piVar4 = (int *)*piVar1;
  uVar3 = piVar1[1] - (int)piVar4 >> 2;
  uVar8 = 0;
  if (uVar3 != 0) {
    do {
      plVar6 = (s64 *)*piVar4;
      if ((int)plVar6[4] != 0) {
        uVar7 = 0;
        plVar5 = param_2;
        do {
          uVar7 = uVar7 + 1;
          if (*plVar6 != *plVar5) {
            bVar2 = false;
            goto LAB_003b726c;
          }
          plVar5 = plVar5 + 1;
          plVar6 = plVar6 + 1;
        } while (uVar7 < 4);
        bVar2 = true;
LAB_003b726c:
        if (bVar2) {
          return *piVar4;
        }
      }
      uVar8 = uVar8 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar8 < uVar3);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B71F0);
#endif

#ifdef NON_MATCHING
extern "C" f32 D_0065BF54__003B729C __asm__("D_0065BF54");

extern "C" void func_003B729C(s32 a0, s32 a1, s32 a2, s32 a3) {
    f32 v = ((f32 (*)(s32))*(s32*)(a0 + 0x24))(a1 + 0x20);
    if (v == D_0065BF54__003B729C) {
        return;
    }
    if (a2 <= 0) {
        return;
    }
    s32 i = 0;
    do {
        s32 cur = *(s32*)(a3 + i * 4);
        s32 insert = (cur == 0);
        if (!insert) {
            f32 f20 = ((f32 (*)(s32))*(s32*)(a0 + 0x24))(cur + 0x20);
            f32 f0 = ((f32 (*)(s32))*(s32*)(a0 + 0x24))(a1 + 0x20);
            insert = (f0 < f20);
        }
        if (insert) {
            if (a1 != *(s32*)(a3 + i * 4)) {
                for (s32 j = a2 - 1; i < j; j--) {
                    *(s32*)(a3 + j * 4) = *(s32*)(a3 + (j - 1) * 4);
                }
                *(s32*)(a3 + i * 4) = a1;
            }
            return;
        }
        i++;
    } while (i < a2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B729C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 121/121 seeds, cover 1.00 */
/* ghidra */
typedef void code__003B73AC(...);
extern "C" s32 * func_003B71F0__003B73AC(void *, void *) __asm__("func_003B71F0");

extern "C" u32 func_003B73AC(s32 param_1,int param_2) {
  int *piVar1;
  u32 *puVar2;
  s32 lVar3;
  
  piVar1 = (int *)**(int **)(param_2 + 0x30);
  if (piVar1 != *(int **)(param_2 + 0x30)) {
    puVar2 = *(u32 **)(param_2 + 0x30);
    for (; piVar1 != puVar2; piVar1 = (int *)*piVar1) {
      lVar3 = func_003B71F0__003B73AC(param_1,piVar1[2]);
      if (lVar3 == 0) {
        return 0;
      }
      if (*(int *)((int)lVar3 + 0x20) != 3) {
        return 0;
      }
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B73AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 1.00 */
/* ghidra */
struct code__003B742C {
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
extern "C" s32 * func_003B71F0__003B742C(void *, void *) __asm__("func_003B71F0");

extern "C" u32 func_003B742C(s32 param_1,int param_2) {
  int *piVar1;
  u32 *puVar2;
  s32 lVar3;
  
  piVar1 = (int *)**(int **)(param_2 + 0x38);
  if (piVar1 != *(int **)(param_2 + 0x38)) {
    puVar2 = *(u32 **)(param_2 + 0x38);
    for (; piVar1 != puVar2; piVar1 = (int *)*piVar1) {
      lVar3 = func_003B71F0__003B742C(param_1,piVar1[2]);
      if (lVar3 != 0) {
        return 0;
      }
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B742C);
#endif

struct Unk003B749C_0;
struct Unk003B749C_0 {
    int f0;
};

extern "C" int func_003B749C(int, Unk003B749C_0* a5) {
    return a5->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 195/195 seeds, cover 0.82; uncovered paths hand-reviewed; stack-local fix (2026-12-19) */
extern "C" M2C_UNK func_003B3FEC__003B74A4(s32, s32, u32, void *) __asm__("func_003B3FEC");
extern "C" M2C_UNK func_003B4288__003B74A4(s32, u32) __asm__("func_003B4288");
extern "C" s32 func_003B71A0__003B74A4(void *, s32) __asm__("func_003B71A0");
extern "C" s32 func_003B71F0__003B74A4(void *, s32) __asm__("func_003B71F0");
extern "C" s32 func_003B73AC__003B74A4(void *, s32) __asm__("func_003B73AC");
extern "C" s32 func_003B742C__003B74A4(void *, s32) __asm__("func_003B742C");
extern "C" s32 func_003B749C__003B74A4(void *, void *) __asm__("func_003B749C");

extern "C" u32 func_003B74A4(void *arg0, s32 arg1) {
    s32 sp[2];
    s32 sp10;
    u32 sp14;
    f32 temp_f20;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_17;
    s32 var_23;
    u32 var_20;
    u32 var_21;
    u32 var_22;
    void *temp_19;
    void *temp_2;
    void *var_2;

    var_21 = -1U;
    sp14 = 0;
    sp10 = 0;
    var_20 = sp14;
    temp_19 = M2C_FIELD(*(s32 *)((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x20)), void **, 8);
    var_22 = -1U;
    if (var_20 < (u32) ((s32) (M2C_FIELD(temp_19, s32 *, 4) - M2C_FIELD(temp_19, s32 *, 0)) >> 2)) {
        var_23 = 0;
        do {
            if (var_22 == -1U) {
                var_22 = (M2C_FIELD(*(s32 *)(M2C_FIELD(temp_19, s32 *, 0) + (var_20 << 2)), s32 *, 0x20) == 0) ? var_20 : var_22;
            }
            temp_2 = *(s32 *)(M2C_FIELD(temp_19, s32 *, 0) + var_23);
            if ((M2C_FIELD(temp_2, s32 *, 0x20) ^ 3) == 0) {
                temp_2_2 = func_003B749C__003B74A4(arg0, temp_2 + 0x74);
                temp_16 = func_003B71A0__003B74A4(arg0, temp_2_2);
                temp_2_3 = func_003B742C__003B74A4(arg0, temp_2_2);
                if ((temp_16 == 0) && (temp_2_3 != 0) && ((var_21 == -1U) || (temp_16_2 = func_003B749C__003B74A4(arg0, *(s32 *)(M2C_FIELD(temp_19, s32 *, 0) + (var_21 << 2)) + 0x74), temp_f20 = M2C_FIELD(arg0, f32 (**)(s32), 0x24)(temp_2_2 + 0x20), (M2C_FIELD(arg0, f32 (**)(s32), 0x24)(temp_16_2 + 0x20) < temp_f20)))) {
                    sp10 = temp_2_2;
                    var_21 = var_20;
                }
            }
            var_20 += 1;
            var_23 += 4;
        } while (var_20 < (u32) ((s32) (M2C_FIELD(temp_19, s32 *, 4) - M2C_FIELD(temp_19, s32 *, 0)) >> 2));
    }
    if (sp10 != 0) {
        func_003B4288__003B74A4(*(s32 *)((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x20)), var_21);
        return 1U;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_5 = arg1 * 0xC;
    var_17 = 0;
    if (M2C_FIELD((temp_5 + temp_4), s32 *, 4) > 0) {
        var_2 = temp_5 + temp_4;
loop_16:
        temp_16_3 = *(s32 *)((var_17 << 2) + M2C_FIELD(var_2, s32 *, 8));
        if ((temp_16_3 != 0) && (func_003B71F0__003B74A4(arg0, temp_16_3) == 0) && (func_003B73AC__003B74A4(arg0, temp_16_3) != 0)) {
            if (var_22 == -1U) {
                sp14 = 1;
                goto block_21;
            }
            sp[0] = temp_16_3;
            sp[1] = 0;
            func_003B3FEC__003B74A4(*(s32 *)(temp_5 + M2C_FIELD(arg0, s32 *, 0x20)), temp_16_3, var_22, sp);
            return 1U;
        }
block_21:
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x20);
        var_17 += 1;
        var_2 = temp_5 + temp_4_2;
        if (var_17 >= M2C_FIELD((temp_5 + temp_4_2), s32 *, 4)) {
            goto block_22;
        }
        goto loop_16;
    }
block_22:
    return sp14;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B74A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" s32 func_003B71A0__003B772C(void *, void *) __asm__("func_003B71A0");
extern "C" void func_003B729C__003B772C(void *, void *, u32, u32) __asm__("func_003B729C");

extern "C" void func_003B772C(u8 *self, u8 *parent) {
    struct Node {
        Node *next;
        Node *prev;
        u8 *child;
    };
    Node **children = (Node **)(parent + 0x38);
    if ((*children)->next == *children || !func_003B71A0__003B772C(self, parent)) return;

    Node *end = *children;
    for (Node *node = end->next; node != end; node = node->next) {
        u8 *child = node->child;
        u32 index = *(u32 *)(child + 0x28);
        u32 *entry = *(u32 **)(self + 0x20) + index * 3;
        func_003B729C__003B772C(self, child, entry[1], entry[2]);
    }
    for (Node *it = (*children)->next; it != end; it = it->next)
        func_003B772C(self, it->child);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B772C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003B729C__003B7810(void *, void *, s32, u32 *) __asm__("func_003B729C");
extern "C" void func_003B772C__003B7810(void *, void *) __asm__("func_003B772C");

extern "C" void func_003B7810(u8 *self) {
    struct Group {
        u32 id;
        s32 count;
        u32 *slots;
    };
    struct Node {
        Node *next;
        Node *prev;
        u8 *child;
    };
    Group **groups = (Group **)(self + 0x20);
    for (s32 i = 0; i < *(s32 *)(self + 0x1C); ++i) {
        for (s32 j = 0; j < (*groups)[i].count; ++j)
            (*groups)[i].slots[j] = 0;
    }

    Node **children = (Node **)(self + 0x18);
    Node *end = *children;
    if (end->next != end) {
        for (Node *node = end->next; node != end; node = node->next) {
            u8 *child = node->child;
            Group *group = *groups + *(u32 *)(child + 0x28);
            func_003B729C__003B7810(self, child, group->count, group->slots);
        }
        for (Node *it = (*children)->next; it != end; it = it->next)
            func_003B772C__003B7810(self, it->child);
    }
    *(u32 *)(self + 4) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B7810);
#endif

extern "C" s64 *func_003B7960(void *arg0, s64 *arg1) {
    s32 i;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 8); i++) {
        s64 *p = M2C_FIELD(arg0, s64 **, 0x10) + i * 8;
        int r;
        u32 j = 0;
        s64 *x = p;
        s64 *y = arg1;
        do { j++; if (*y != *x) { r = 0; goto done; } x++; y++; } while (j < 4U);
        r = 1;
    done:
        if (r) return p;
    }
    return NULL;
}

/* m2c --context */
extern "C" s32 * func_00139810__003B79D0(s32) __asm__("func_00139810");
extern "C" void func_003B239C__003B79D0(void *) __asm__("func_003B239C");
extern "C" void func_003B7A50__003B79D0(void *) __asm__("func_003B7A50");
extern "C" s32 *func_003B79D0(void *arg0) {
    char sm2_pad[56];
    s32 *temp_2;
    s32 *temp_2_2;
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x2C;
    temp_18 = arg0 + 0x34;
    func_003B239C__003B79D0(arg0);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__003B79D0(0xC);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__003B79D0(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2_2;
    func_003B7A50__003B79D0(arg0);
    return (s32 *) arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003B6524", D_0065BF00);

INCLUDE_RODATA("asm/nonmatchings/cod/003B6524", D_0065BF08);

INCLUDE_RODATA("asm/nonmatchings/cod/003B6524", D_0065BF18);

INCLUDE_RODATA("asm/nonmatchings/cod/003B6524", D_0065BF20);

INCLUDE_RODATA("asm/nonmatchings/cod/003B6524", D_0065BF30);

INCLUDE_RODATA("asm/nonmatchings/cod/003B6524", D_0065BF38);

INCLUDE_RODATA("asm/nonmatchings/cod/003B6524", D_0065BF48);

INCLUDE_RODATA("asm/nonmatchings/cod/003B6524", D_0065BF54);
