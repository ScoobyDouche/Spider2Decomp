#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B6960__ext() __asm__("func_003B6960");

extern "C" M2C_UNK func_00457AD8__003B6524(void *, M2C_UNK, M2C_UNK *, s32, s32, s32, s32) __asm__("func_00457AD8");

extern "C" s32 func_003B6524(s32 arg0, void *arg1) {
    func_00457AD8__003B6524(arg0, 0, (void *)"%d.%d.%d.%d", M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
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

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6600);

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

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6774);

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

extern "C" M2C_UNK func_003B6930__003B69B8() __asm__("func_003B6930");
extern "C" M2C_UNK func_003B6A04__003B69B8(s32) __asm__("func_003B6A04");
extern "C" s32 func_003B69B8(s32 arg0)
{
  func_003B6930__003B69B8();
  func_003B6A04__003B69B8(arg0);
  return arg0;
}

extern "C" M2C_UNK func_003B6960__ext() __asm__("func_003B6960");

extern "C" void func_003B69E8(void) {
    func_003B6960__ext();
}

/* m2c --context */
extern "C" M2C_UNK func_003B6984__003B6A04() __asm__("func_003B6984");

extern "C" void func_003B6A04(void *arg0) {
    func_003B6984__003B6A04();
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

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6A98);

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
    ~L() { clear(); if (node) func_001395AC(node, sizeof(LN)); }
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

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6C3C);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6D5C);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6E8C);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B6F80);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B7078);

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

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B71F0);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B729C);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B73AC);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B742C);

struct Unk003B749C_0;
struct Unk003B749C_0 {
    int f0;
};

extern "C" int func_003B749C(int, Unk003B749C_0* a5) {
    return a5->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B74A4);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B772C);

INCLUDE_ASM("asm/nonmatchings/cod/003B6524", func_003B7810);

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
