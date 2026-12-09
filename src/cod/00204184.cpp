#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0013A734__00204184(void *) __asm__("func_0013A734");
extern "C" void func_00204184(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    if (arg4 != 0) {
        M2C_SFIELD(arg0, s8 *, 0x1CE) = 1;
    } else {
        M2C_SFIELD(arg0, s8 *, 0x1CE) = 0;
    }
    if (arg5 != 0) {
        M2C_SFIELD(arg0, s8 *, 0x1CF) = 1;
    } else {
        M2C_SFIELD(arg0, s8 *, 0x1CF) = 0;
    }
    func_0013A734__00204184(arg0 + 0x164);
    M2C_SFIELD(arg0, s32 *, 0x150) = 0;
    temp_2 = arg0 + 0x150;
    M2C_SFIELD(temp_2, s32 *, 4) = 0;
    M2C_SFIELD(arg0, s32 *, 0x158) = 0;
    M2C_SFIELD(temp_2, s32 *, 0xC) = -1;
    M2C_SFIELD(temp_2, s32 *, 0x10) = 0;
    temp_3 = arg0 + 0x2C;
    M2C_SFIELD(arg0, s32 *, 0x150) = arg1;
    M2C_SFIELD(arg0, s32 *, 0x154) = arg3;
    temp_4 = arg0 + 0x40;
    M2C_SFIELD(arg0, s32 *, 0x158) = arg2;
    M2C_SFIELD(arg0, f32 *, 0x2C) = 1.0f;
    M2C_SFIELD(temp_3, s32 *, 0x10) = 0;
    M2C_SFIELD(temp_3, f32 *, 4) = -1.0f;
    M2C_SFIELD(temp_3, s32 *, 8) = 0;
    M2C_SFIELD(temp_3, s32 *, 0xC) = 0;
    M2C_SFIELD(arg0, f32 *, 0x40) = 1.0f;
    M2C_SFIELD(temp_4, f32 *, 4) = -1.0f;
    M2C_SFIELD(temp_4, s32 *, 0x10) = 0;
    M2C_SFIELD(temp_4, s32 *, 8) = 0;
    M2C_SFIELD(temp_4, s32 *, 0xC) = 0;
    M2C_SFIELD(arg0, s8 *, 0x1D1) = 1;
    M2C_SFIELD(arg0, f32 *, 0x1C0) = 1.0f;
    M2C_SFIELD(arg0, s32 *, 0x16C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204184);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204278);

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002042E0);

struct Unk00204348_0;
struct Unk00204348_0 {
    char pad0[0x1C0];
    float f1C0;
};

extern "C" void func_00204348(Unk00204348_0* a4, float f12) {
    a4->f1C0 = f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204350);

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 1.00 */
struct val_002045D8 { s32 a, b, c, d, e; };
struct node_002045D8 { node_002045D8 *next, *prev; val_002045D8 v; };
extern "C" node_002045D8 *func_00139810__002045D8(s32) __asm__("func_00139810");

extern "C" s32 func_002045D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    val_002045D8 v;
    node_002045D8 *end, *n;

    if (arg1 == 0) return 0;
    end = M2C_FIELD(arg0, node_002045D8 **, 0x168);
    v.a = arg1;
    v.d = -1;
    v.b = arg3;
    v.c = arg2;
    v.e = 0;
    n = func_00139810__002045D8(sizeof(node_002045D8));
    if (&n->v != 0) {
        n->v = v;
    }
    n->next = end;
    n->prev = end->prev;
    end->prev->next = n;
    end->prev = n;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002045D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00204678(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_6;
    s32 var_3;
    s32 var_4;

    temp_2 = M2C_FIELD(arg0, s32 **, 0x168);
    var_3 = *temp_2;
    temp_6 = var_3 ^ (s32) temp_2;
    s32 sm2_b10 = temp_6 == 0;
    if (sm2_b10) {
        goto block_9;
    }
    if (arg1 != 0) {
        goto block_3;
    }
block_2:
    return M2C_FIELD(var_3, s32 *, 8);
block_3:
    var_4 = 0;
    if (temp_6 == 0) {
        goto block_8;
    }
    if (arg1 <= 0) {
        goto block_8;
    }
loop_6:
    var_3 = *(s32 *)var_3;
    var_4 += 1;
    if ((s32) (var_3) == (s32) (temp_2)) {
        goto block_8;
    }
    if (var_4 < arg1) {
        goto loop_6;
    }
block_8:
    if ((s32) (var_3) != (s32) (temp_2)) {
        goto block_2;
    }
block_9:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204678);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_002046D8(int param_1) {
  int *piVar1;
  u32 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x168);
  if ((int *)*piVar1 == piVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(u32 *)(piVar1[1] + 8);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002046D8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204704);

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002047A4);

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002087C8);

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00208928);

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00208F9C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 * func_00250348__002091D0(void *, void *, void *) __asm__("func_00250348");

extern "C" bool func_002091D0(int param_1,u32 param_2) {
  int iVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  auStack_20[0] = param_2;
  iVar1 = func_00250348__002091D0(*(u32 *)(param_1 + 0x17c),*(u32 *)(param_1 + 0x180),auStack_20
                       );
  return iVar1 != *(int *)(param_1 + 0x180);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002091D0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00209214);
