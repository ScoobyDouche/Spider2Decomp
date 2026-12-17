#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 98/98 seeds, cover 0.96 */
/* ghidra */
struct code__001928FC {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u8 D_0062B998__001928FC __asm__("D_0062B998");
extern "C" u8 D_0062B9A0__001928FC __asm__("D_0062B9A0");
extern "C" void func_00121270__001928FC(s32, s32) __asm__("func_00121270");
extern "C" u32 * func_00121CD0__001928FC(int, s32) __asm__("func_00121CD0");
extern "C" void func_001EC830__001928FC(void *, s32) __asm__("func_001EC830");
extern "C" void func_003B239C__001928FC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001928FC(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001928FC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001928FC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__001928FC(s32, void *, void *) __asm__("func_00458338");

extern "C" u8 D_0062B988__001928FC __asm__("D_0062B988");
extern "C" void func_001928FC(int param_1, s32 parg1) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  s64 lVar4;
  s64 uVar5;
  u8 *puVar6;
  int iVar7;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x20);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x40);
  
  func_001EC830__001928FC((void *)param_1, (s32)parg1);
  piVar1 = (int *)(**(code__001928FC **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  lVar4 = (**(code__001928FC **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
  if (lVar4 != 0) {
    piVar1 = (int *)(**(code__001928FC **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    uVar5 = (**(code__001928FC **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
    func_00121270__001928FC(uVar5,1);
  }
  iVar7 = 0;
  piVar1 = (int *)(param_1 + 0x16c);
  do {
    if (*piVar1 == 0) {
      piVar2 = (int *)(**(code__001928FC **)(*(int *)(param_1 + 0x10) + 100))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      uVar5 = (**(code__001928FC **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
      lVar4 = (s64)(int)auStack_70;
      func_00457AB0__001928FC(lVar4,((s32)&D_0062B988__001928FC),-1);
      if (iVar7 == 0) {
        puVar6 = &D_0062B9A0__001928FC;
      }
      else {
        puVar6 = &D_0062B998__001928FC;
      }
      func_00457AB0__001928FC((s64)(int)auStack_60,(s64)(int)puVar6,-1);
      func_00458338__001928FC((s64)(int)auStack_80,lVar4,(s64)(int)auStack_60);
      func_003B239C__001928FC(auStack_a0);
      func_003B2608__001928FC(auStack_a0,auStack_80[0],0x2f);
      iVar3 = func_00121CD0__001928FC(uVar5,auStack_a0);
      *piVar1 = iVar3;
      func_00457DD0__001928FC((s64)(int)auStack_80,2);
      func_00457DD0__001928FC((s64)(int)auStack_60,2);
      func_00457DD0__001928FC(lVar4,2);
    }
    iVar7 = iVar7 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar7 < 2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_001928FC);
#endif

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_00192AC4(void) {
    func_001ECDF4();
}

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_00192AE0);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001EF30C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 70/70 seeds, cover 1.00 */
extern "C" M2C_UNK func_001EF30C__001932A4(void *, s32) __asm__("func_001EF30C");
extern "C" void *func_0020083C__001932A4(s32, void *) __asm__("func_0020083C");
extern "C" M2C_UNK func_0020096C__001932A4(void *, void *, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32) __asm__("func_0020096C");
extern "C" s32 func_003C7EA0__001932A4(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0040FFA8__001932A4(s32) __asm__("func_0040FFA8");
extern "C" M2C_UNK func_00457AB0__001932A4(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__001932A4(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_0062B9D0__001932A4 __asm__("D_0062B9D0");

extern "C" void func_001932A4(void *arg0, s32 arg1) {
    s64 sp[2];
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (arg1 == 6) {
        temp_2 = func_0020083C__001932A4(func_003C7EA0__001932A4(0x50), arg0);
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), arg0);
        temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_3, void (**)(void *), 0xB4)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0));
        func_00457AB0__001932A4(sp, &D_0062B9D0__001932A4, -1);
        temp_16 = func_0040FFA8__001932A4(M2C_FIELD(arg0, s32 *, 0x16C) + 0xC);
        func_0020096C__001932A4(temp_2, sp, temp_16, func_0040FFA8__001932A4(M2C_FIELD(arg0, s32 *, 0x170) + 0xC), 7, 1, 1, 1, 0.7f);
        func_00457DD0__001932A4(sp, 2);
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_3, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x38), temp_2);
        return;
    }
    func_001EF30C__001932A4(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_001932A4);
#endif

extern "C" f32 func_001F071C__001933B4(void *, s32) __asm__("func_001F071C");
extern "C" s32 func_0040FD8C__001933B4(s32) __asm__("func_0040FD8C");

extern "C" f32 func_001933B4(void *arg0, s32 arg1) {
    if (func_0040FD8C__001933B4(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) == 0) {
        return 0.0f;
    }
    if (arg1 != 6) {
        return func_001F071C__001933B4(arg0, arg1);
    }
    return 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.35 */
extern "C" s32 func_001EB6A4__00193420(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__00193420(void *, s32) __asm__("func_001F1890");
extern "C" f32 func_0032205C__00193420(s32, M2C_UNK) __asm__("func_0032205C");
extern "C" f32 func_003225EC__00193420(s32, M2C_UNK) __asm__("func_003225EC");
extern "C" s32 func_003226F0__00193420(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");
extern "C" s32 D_005E0580__00193420 __asm__("D_005E0580");

extern "C" s32 func_00193420(void *arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f20_2;
    s32 var_18;
    void *temp_2;
    void *temp_2_2;

    s32 r_0;
    var_18 = 0;
    if (D_005E0580__00193420 < 0) {
        goto block_2;
    }
    r_0 = func_001EB6A4__00193420(M2C_FIELD(arg0, s32 *, 0x100));
    if (r_0 >= D_005E0580__00193420) {
        goto block_3;
    }
block_2:
    var_18 = 1;
block_3:
    if (var_18 == 0) {
        goto block_14;
    }
    if (arg1 == 6) {
        goto block_6;
    }
    goto block_12;
block_6:
    temp_f20 = func_0032205C__00193420(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    if (!(temp_f20 <= M2C_FIELD(temp_2, f32 (**)(void *, M2C_UNK), 0x21C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x218), 6))) {
        goto block_13;
    }
    temp_f20_2 = func_0032205C__00193420(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(temp_2_2, f32 (**)(void *, M2C_UNK), 0x214)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x210), 6) <= temp_f20_2)) {
        goto block_13;
    }
    if (!(fabsf(func_003225EC__00193420(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0)) < 0.34906587f)) {
        goto block_13;
    }
    if (func_003226F0__00193420(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0x21, 0, 0) == 0) {
        goto block_13;
    }
    return 1;
block_12:
    return func_001F1890__00193420(arg0, arg1);
block_13:
block_14:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_00193420);
#endif

extern "C" void func_00193580(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_00193594(void) {
}

extern "C" M2C_UNK func_001F24E0();

extern "C" void func_0019359C(void) {
    func_001F24E0();
}

extern "C" M2C_UNK func_001F2504();

extern "C" void func_001935B8(void) {
    func_001F2504();
}

extern "C" M2C_UNK func_001F2528();

extern "C" void func_001935D4(void) {
    func_001F2528();
}

extern "C" M2C_UNK func_001F2544__001935F0(void *, s32, s32, s32, s32) __asm__("func_001F2544");
extern "C" void func_001935F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  func_001F2544__001935F0(arg0, arg1, arg2, arg3, arg4);
  *((s32 *) (((s8 *) arg0) + 0x16C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x170)) = 0;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2, arg3 on to func_001EB8D0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00159B50__0019361C(void *) __asm__("func_00159B50");
extern "C" void func_001EB8D0__0019361C(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" s32 func_0030E51C__0019361C(s32, M2C_UNK *, void *, M2C_UNK) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__0019361C(s32, M2C_UNK) __asm__("func_0030F1FC");
extern "C" s32 D_005E1CB8__0019361C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062CEE8__0019361C __asm__("D_0062CEE8");
extern "C" M2C_UNK func_0019448C__0019361C __asm__("func_0019448C");

extern "C" void *func_0019361C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_001EB8D0__0019361C(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s8 *, 0x168) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062CEE8__0019361C;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    if (D_005E1CB8__0019361C == 0) {
        M2C_FIELD(arg0, s32 *, 0x178) = func_0030E51C__0019361C(func_0030F1FC__0019361C(func_00159B50__0019361C(arg0), 1), &func_0019448C__0019361C, arg0, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x18) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 10.0f;
        M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
        M2C_FIELD(arg0, s8 *, 0x168) = 0;
        temp_3 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) & ~4);
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) & ~1);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~2);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) & ~0x20);
        M2C_FIELD(arg0, f32 *, 0x11C) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x120) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x16C) = 0;
        M2C_FIELD(arg0, s32 *, 0x170) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_0019361C);
#endif

/* m2c --context */
extern "C" s32 func_00159B50__00193758(void *) __asm__("func_00159B50");
extern "C" void func_001EBC44__00193758(void *, s32) __asm__("func_001EBC44");
extern "C" s32 func_0030E600__00193758(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__00193758(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 D_005E1CB8__00193758 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062CEE8__00193758 __asm__("D_0062CEE8");

extern "C" void func_00193758(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062CEE8__00193758;
    if (D_005E1CB8__00193758 == 0) {
        func_0030E600__00193758(func_0030F1FC__00193758(func_00159B50__00193758(arg0), 1), M2C_FIELD(arg0, s32 *, 0x178));
    }
    func_001EBC44__00193758(arg0, arg1);
}
