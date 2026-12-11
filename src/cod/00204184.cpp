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

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00204278(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x2C, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = 1.0f;
    arg0 = (u8 *)arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00204278);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002042E0(void *arg0, void *arg1) {
    void *temp_2;

    if (arg1 != NULL) {
        M2C_UCOPY(arg0, 0x40, arg1, 0, 16);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
    arg0 = (u8 *)arg0 + 0x40;
    M2C_FIELD(arg0, f32 *, 4) = -1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002042E0);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 18/18 seeds, cover 0.92 */
extern "C" f32 D_00638D2C__002087C8 __asm__("D_00638D2C");
extern "C" f32 D_00638D30__002087C8 __asm__("D_00638D30");
extern "C" void func_0010B8AC__002087C8(s32, s32, void *) __asm__("func_0010B8AC");
extern "C" void func_00126698__002087C8(void *, s32, s32, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__002087C8(void *, s32) __asm__("func_0012676C");
extern "C" void func_003B239C__002087C8(s32) __asm__("func_003B239C");
extern "C" void func_003B2608__002087C8(s32, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__002087C8(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_00419D04__002087C8(void *) __asm__("func_00419D04");
extern "C" void func_00457AB0__002087C8(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002087C8(void *, s32) __asm__("func_00457DD0");
typedef s32 (*vfn_002087C8)(void *, s32, s32, s32);

extern "C" void func_002087C8(u8 *p, s32 param_2, s32 parg2, s32 parg3) {
  u8 fr[0x90] __attribute__((aligned(16)));
  u8 *vt = *(u8 **)(p + 0x10);
  s32 r = ((vfn_002087C8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), param_2, parg2, parg3);
  func_00126698__002087C8(fr, r, 9, parg3, D_00638D2C__002087C8, D_00638D30__002087C8);
  vt = *(u8 **)(p + 0x10);
  *(s32 *)(fr + 0x3c) = *(s32 *)(p + 0x170);
  u8 *o = (u8 *)((vfn_002087C8)*(void **)(vt + 0x6c))(p + *(s16 *)(vt + 0x68), (s32)vt, 9, parg3);
  u8 *vt2 = *(u8 **)o;
  s32 fn = *(s32 *)(vt2 + 0x48c);
  s32 a1 = *(s32 *)(p + 0x174);
  *(s32 *)(fr + 0x80) = ((vfn_002087C8)fn)(o + *(s16 *)(vt2 + 0x488), a1, fn, parg3);
  u8 *q = func_00419D04__002087C8(fr + 0x80);
  s32 a2 = 0;
  if (q != 0) {
    u8 *vt3 = *(u8 **)(q + 0x70);
    ((void (*)(void *, u8 *, u8 *, s32))*(void **)(vt3 + 0x54))(fr + 0x60, q + *(s16 *)(vt3 + 0x50), q, parg3);
    func_00457AB0__002087C8(fr + 0x50, fr + 0x60, -1);
    if (*(s32 *)(fr + 0xc) == 0) {
      s32 m = func_003C7EA0__002087C8(0x20);
      func_003B239C__002087C8(m);
      *(s32 *)(fr + 0xc) = m;
    }
    func_003B2608__002087C8(*(s32 *)(fr + 0xc), *(s32 *)(fr + 0x50), 0x30);
    func_00457DD0__002087C8(fr + 0x50, 2);
    a1 = 2; a2 = 0x30;
  }
  vt = *(u8 **)(p + 0x10);
  r = ((vfn_002087C8)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), a1, a2, parg3);
  func_0010B8AC__002087C8(r, param_2, fr);
  func_0012676C__002087C8(fr, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_002087C8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00208928);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00104D80__00208F9C(void *, s32) __asm__("func_00104D80");
extern "C" void func_001C0AB0__00208F9C(void *) __asm__("func_001C0AB0");
extern "C" void func_00203F10__00208F9C(void *, void *) __asm__("func_00203F10");
extern "C" void func_002097A0__00208F9C(void *, s32, s32) __asm__("func_002097A0");
extern "C" void func_0020C440__00208F9C(void *) __asm__("func_0020C440");
extern "C" s32 func_0030E51C__00208F9C(void *, s32, s32, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__00208F9C(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_00208F9C(void *arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_4;
    void **temp_4_2;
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
    void *temp_5;

    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    func_001C0AB0__00208F9C(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x18) & 0x200)) {
        M2C_FIELD(arg0, s8 *, 0x1D4) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1D4) = 1;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3_2, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x1D4) != 0) {
        var_2 = M2C_FIELD(arg0, s8 *, 0x1CE) != 0;
    } else {
        var_2 = 0;
    }
    temp_2 = M2C_FIELD(temp_4, s32 *, 0x18);
    if (var_2 != 0) {
        var_2_2 = temp_2 | 0x200;
    } else {
        var_2_2 = temp_2 & ~0x200;
    }
    M2C_FIELD(temp_4, s32 *, 0x18) = var_2_2;
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), s32 *, 0x18) & 0x02000000)) {
        M2C_FIELD(arg0, s8 *, 0x1D5) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1D5) = 1;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_4_2 = M2C_FIELD(temp_3_4, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    if (M2C_FIELD(arg0, s8 *, 0x1D5) != 0) {
        var_2_3 = M2C_FIELD(arg0, s8 *, 0x1CF) != 0;
    } else {
        var_2_3 = 0;
    }
    if (var_2_3 != 0) {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) | 0x02000000);
    } else {
        M2C_FIELD(temp_4_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x18) & 0xFDFFFFFF);
    }
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    func_0020C440__00208F9C(arg0);
    M2C_FIELD(arg0, s8 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 7;
    M2C_FIELD(arg0, s8 *, 0x1D9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D3) = 0;
    func_002097A0__00208F9C(arg0, 1, 0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00208F9C(M2C_FIELD(temp_3_5, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), 1);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_6, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) | 0x40000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void **(**)(void *, void *), 0x64)((char *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    temp_3_7 = *temp_2_3;
    temp_6 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK), 0xF4);
    temp_6((char *)temp_2_3 + M2C_FIELD(temp_3_7, s16 *, 0xF0), 1);
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_8, void **(**)(...), 0x64)((char *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60));
    temp_3_9 = *temp_2_4;
    temp_6_2 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK), 0x18C);
    temp_6_2((char *)temp_2_4 + M2C_FIELD(temp_3_9, s16 *, 0x188), 1);
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x1B8) = func_0030E51C__00208F9C(func_0030F1FC__00208F9C(M2C_FIELD(temp_3_10, void *(**)(void *), 0x6C)((char *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68)), 1), (s32) func_00203F10__00208F9C, (s32) arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x1D1) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00204184", func_00208F9C);
#endif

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
