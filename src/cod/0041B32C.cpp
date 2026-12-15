#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041B32C);

extern "C" M2C_UNK func_0041C0B0__ext(void *) __asm__("func_0041C0B0");
extern "C" M2C_UNK func_0041C3B8(void *);
extern "C" M2C_UNK D_00668158;

extern "C" M2C_UNK func_0041C0B0__0041BF48(void *, s32) __asm__("func_0041C0B0");
extern "C" void *func_0041BF48(void *arg0, s32 arg1, s32 arg2, s8 *arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_00668158;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if ((arg3 != NULL) && (*arg3 != 0)) {
        M2C_FIELD(arg0, s8 **, 8) = arg3;
    } else {
        M2C_FIELD(arg0, s8 **, 8) = NULL;
    }
    func_0041C0B0__0041BF48(arg0, arg1);
    if (arg4 == 0) {
        func_0041C3B8(arg0);
    }
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 0.98 */
/* ghidra */
struct code_0041BFD0 {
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
extern "C" u8 D_00668158__0041BFD0 __asm__("D_00668158");
extern "C" void func_003C7EF0__0041BFD0(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0041BFD0(s32) __asm__("func_003C7F0C");

extern "C" void func_0041BFD0(void *param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  int iVar4;
  
  *(u8 **)((int)param_1 + 0x1c) = &D_00668158__0041BFD0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar4 = 0;
    if (0 < *(int *)((int)param_1 + 0x10)) {
      iVar2 = *(int *)((int)param_1 + 0xc);
      while( true ) {
        piVar1 = *(int **)(iVar4 * 4 + iVar2);
        if (piVar1 != (int *)0x0) {
          (**(code_0041BFD0 **)(*piVar1 + 0xc))((int)piVar1 + (int)*(short *)(*piVar1 + 8),3);
        }
        iVar4 = iVar4 + 1;
        if (*(int *)((int)param_1 + 0x10) <= iVar4) break;
        iVar2 = *(int *)((int)param_1 + 0xc);
      }
    }
    if ((*(u32 *)((int)param_1 + 0x18) & 1) != 0) {
      lVar3 = (s32)*(int *)param_1;
      goto LAB_0041c074;
    }
    if ((s32)*(int *)((int)param_1 + 0xc) == 0) {
      lVar3 = (s32)*(int *)param_1;
      goto LAB_0041c074;
    }
    func_003C7F0C__0041BFD0((s32)*(int *)((int)param_1 + 0xc));
  }
  lVar3 = (s32)*(int *)param_1;
LAB_0041c074:
  if (lVar3 != 0) {
    func_003C7F0C__0041BFD0(lVar3);
  }
  if ((param_2 & 1U) != 0) {
    func_003C7EF0__0041BFD0((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041BFD0);
#endif

extern "C" s32 func_003C7EC8__0041C0B0(s32) __asm__("func_003C7EC8");
extern "C" M2C_UNK func_003C7F0C__0041C0B0(s32) __asm__("func_003C7F0C");
extern "C" M2C_UNK func_00424174__0041C0B0(s32, s32, s32) __asm__("func_00424174");
extern "C" s32 func_0058C1C0__0041C0B0(s32) __asm__("func_0058C1C0");

extern "C" void func_0041C0B0(s32 *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_003C7F0C__0041C0B0(temp_4);
    }
    temp_16 = func_0058C1C0__0041C0B0(arg1) + 1;
    temp_2 = func_003C7EC8__0041C0B0(temp_16);
    *arg0 = temp_2;
    func_00424174__0041C0B0(temp_2, arg1, temp_16);
}

#ifdef NON_MATCHING
/* equivalent: eq 51/51 seeds, cover 1.00 */
/* ghidra */
struct code__0041C11C {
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

extern "C" void func_0041C11C(int param_1,u32 param_2) {
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((iVar2 < *(int *)(param_1 + 0x10)) && (*(int *)(iVar2 * 4 + *(int *)(param_1 + 0xc)) == 0)) {
    iVar1 = *(int *)(param_1 + 0x10);
    while( true ) {
      iVar2 = iVar2 + 1;
      if (iVar1 <= iVar2) break;
      if (*(int *)(iVar2 * 4 + *(int *)(param_1 + 0xc)) != 0) {
        *(int *)(param_1 + 0x14) = iVar2;
        break;
      }
      iVar1 = *(int *)(param_1 + 0x10);
    }
  }
  *(u32 *)(*(int *)(param_1 + 0x14) * 4 + *(int *)(param_1 + 0xc)) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C11C);
#endif

extern "C" void func_0041C194(void) {
}

extern "C" s32 func_0041C19C(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 **, 0xC)[arg1];
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0041C11C__0041C1B0(s32, M2C_UNK **) __asm__("func_0041C11C");
extern "C" M2C_UNK D_00668178__0041C1B0 __asm__("D_00668178");

extern "C" M2C_UNK **func_0041C1B0(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_00668178__0041C1B0;
    func_0041C11C__0041C1B0(arg1, arg0);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C1B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_00605D1C;
extern "C" u8 D_00668178;
extern "C" void func_0041C11C__0041C1EC(void *, s32) __asm__("func_0041C11C");

extern "C" s32 func_0041C1EC(s32 param_1) {
  u32 uVar1;
  
  uVar1 = D_00605D1C;
  *(u32 *)param_1 = &D_00668178;
  func_0041C11C__0041C1EC(uVar1,param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C1EC);
#endif

extern "C" M2C_UNK func_003C7EF0__0041C22C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00668178__0041C22C __asm__("D_00668178");

extern "C" void func_0041C22C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00668178__0041C22C;
    if (temp_5 != 0) {
        func_003C7EF0__0041C22C(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_00423F04__0041C25C(void) __asm__("func_00423F04");
extern "C" void func_00423FAC__0041C25C(void) __asm__("func_00423FAC");
extern "C" void func_0046E3B4__0041C25C(void) __asm__("func_0046E3B4");
extern "C" void *func_003C7EA0__0041C25C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *D_00605D20__0041C25C __asm__("D_00605D20");

extern "C" void func_0041C25C() {
    int sm2pad[2];
    void *temp_2;

    if (D_00605D20__0041C25C == NULL) {
        temp_2 = func_003C7EA0__0041C25C(0x10);
        D_00605D20__0041C25C = temp_2;
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
    }
    func_00423F04__0041C25C();
    func_0046E3B4__0041C25C();
    func_00423FAC__0041C25C();
}

#ifdef NON_MATCHING
/* equivalent: eq 244/244 seeds, cover 0.98 */
/* ghidra */
struct code_0041C2B8 {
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
extern "C" int * D_00605D20__0041C2B8 __asm__("D_00605D20");
extern "C" void func_001395AC__0041C2B8(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0041C2B8(s32) __asm__("func_003C7EF0");
extern "C" void func_00424090__0041C2B8() __asm__("func_00424090");

extern "C" void func_0041C2B8(void *param_1) {
  void *pvVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  s32 lVar5;
  
  func_00424090__0041C2B8();
  if (D_00605D20__0041C2B8 != (int *)0x0) {
    uVar4 = 0;
    if (D_00605D20__0041C2B8[1] - *D_00605D20__0041C2B8 >> 2 != 0) {
      iVar2 = 0;
      do {
        iVar2 = *(int *)(*D_00605D20__0041C2B8 + iVar2);
        if (iVar2 != 0) {
          (**(code_0041C2B8 **)(*(int *)(iVar2 + 0x1c) + 0xc))
                    (iVar2 + *(short *)(*(int *)(iVar2 + 0x1c) + 8),3);
        }
        uVar4 = uVar4 + 1;
        iVar2 = uVar4 * 4;
      } while (uVar4 < (u32)(D_00605D20__0041C2B8[1] - *D_00605D20__0041C2B8 >> 2));
    }
    lVar5 = (s32)(int)D_00605D20__0041C2B8;
    if (lVar5 == 0) {
      D_00605D20__0041C2B8 = (int *)0x0;
    }
    else {
      pvVar1 = (void *)*D_00605D20__0041C2B8;
      if ((s32)(int)pvVar1 != 0) {
        uVar3 = (u32)((D_00605D20__0041C2B8[3] - (int)pvVar1 >> 2) << 2);
        if (uVar3 < 0x81) {
          func_001395AC__0041C2B8(pvVar1,uVar3);
        }
        else {
          func_003C7EF0__0041C2B8((s32)(int)pvVar1);
        }
      }
      func_003C7EF0__0041C2B8(lVar5);
      D_00605D20__0041C2B8 = (int *)0x0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C2B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* ghidra */
typedef void code_0041C3B8(...);
extern "C" int * D_00605D20__0041C3B8 __asm__("D_00605D20");
extern "C" void func_001395AC__0041C3B8(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0041C3B8(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0041C3B8(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0041C3B8(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__0041C3B8(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_0041C3B8__def(s32 param_1) __asm__("func_0041C3B8");
extern "C" void func_0041C3B8__def(s32 param_1) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  u32 *puVar6;
  int iVar7;
  u32 uVar8;
  u32 *puVar9;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar3 = D_00605D20__0041C3B8;
  puVar9 = (u32 *)D_00605D20__0041C3B8[1];
  if (puVar9 == (u32 *)D_00605D20__0041C3B8[3]) {
    aiStack_38[0] = 1;
    iStack_3c = (int)puVar9 - *D_00605D20__0041C3B8 >> 2;
    piVar4 = aiStack_38;
    if (iStack_3c != 0) {
      piVar4 = &iStack_3c;
    }
    iVar5 = (iStack_3c + *piVar4) * 4;
    uVar8 = (u32)iVar5;
    if (iStack_3c + *piVar4 == 0) {
      puVar6 = (u32 *)0x0;
      iVar5 = 0;
    }
    else if (uVar8 < 0x81) {
      puVar6 = func_00139810__0041C3B8(uVar8);
    }
    else {
      puVar6 = (u32 *)func_003C7EA0__0041C3B8(uVar8);
    }
    puVar1 = (u32 *)*piVar3;
    if (puVar9 == puVar1) {
      puVar9 = puVar6;
    }
    else {
      iVar7 = func_0058BAD8__0041C3B8(puVar6,puVar1,(int)puVar9 - (int)puVar1);
      puVar9 = (u32 *)(iVar7 + ((int)puVar9 - (int)puVar1));
    }
    iVar7 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar7 = piVar3[3];
    }
    else {
      do {
        iVar7 = iVar7 + -1;
        *puVar9 = (int)param_1;
        puVar9 = puVar9 + 1;
      } while (iVar7 != 0);
      iVar7 = piVar3[3];
    }
    pvVar2 = (void *)*piVar3;
    if ((s32)(int)pvVar2 != 0) {
      uVar8 = (u32)((iVar7 - (int)pvVar2 >> 2) << 2);
      if (uVar8 < 0x81) {
        func_001395AC__0041C3B8(pvVar2,uVar8);
      }
      else {
        func_003C7EF0__0041C3B8((s32)(int)pvVar2);
      }
    }
    *piVar3 = (int)puVar6;
    piVar3[3] = iVar5 + (int)puVar6;
    piVar3[1] = (int)puVar9;
  }
  else {
    if (puVar9 != (u32 *)0x0) {
      *puVar9 = (int)param_1;
    }
    piVar3[1] = piVar3[1] + 4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041B32C", func_0041C3B8);
#endif

extern "C" s32 **D_00605D20;
extern "C" s32 func_0041C534(s32 arg0) { return *(s32 *)((char *) *D_00605D20 + (arg0 << 2)); }
