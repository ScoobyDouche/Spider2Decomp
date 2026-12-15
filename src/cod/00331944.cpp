#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00331F28__ext() __asm__("func_00331F28");

extern "C" M2C_UNK func_00331CBC__ext() __asm__("func_00331CBC");

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00331944 {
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
extern "C" int D_00649CB8__00331944 __asm__("D_00649CB8");
extern "C" int D_006852B8__00331944 __asm__("D_006852B8");
extern "C" int D_006852BC__00331944 __asm__("D_006852BC");
extern "C" int D_006852C0__00331944 __asm__("D_006852C0");
extern "C" s32 * func_00139810__00331944(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00331944(s32) __asm__("func_003C7EA0");

extern "C" s32 func_00331944(s32 param_1) {
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = D_00649CB8__00331944;
  piVar3 = (int *)param_1;
  *(u8 *)(piVar3 + 0xf) = 0;
  piVar3[6] = iVar1;
  *(u8 *)((int)piVar3 + 0x3d) = 0;
  piVar3[0xc] = 0;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[7] = D_006852B8__00331944;
  piVar3[8] = D_006852BC__00331944;
  piVar3[9] = D_006852C0__00331944;
  piVar3[10] = 0;
  piVar3[0xb] = 0;
  piVar3[0xd] = 0;
  piVar3[0xe] = 0;
  iVar1 = func_003C7EA0__00331944(8);
  *(u32 *)(iVar1 + 4) = 0;
  iVar2 = func_00139810__00331944(0x10);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar1 + 4) = iVar2;
  *piVar3 = iVar1;
  *(u8 *)(piVar3 + 0xf) = 1;
  *(u8 *)((int)piVar3 + 0x3d) = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331944);
#endif

extern "C" M2C_UNK func_00331CBC__ext() __asm__("func_00331CBC");
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" M2C_UNK func_00331CBC__00331A00(s32) __asm__("func_00331CBC");
extern "C" void func_00331A00(s32 arg0, s32 arg1) {
    func_00331CBC__00331A00(arg0);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* ghidra */
typedef void code__00331A44(...);
extern "C" s32 * func_00139810__00331A44(s32) __asm__("func_00139810");
extern "C" s32 func_0040FD50__00331A44(void *) __asm__("func_0040FD50");

extern "C" void func_00331A44(int *param_1,s32 param_2) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  u32 *puVar4;
  bool bVar5;
  int *piVar6;
  s32 lVar7;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_80 = *(int* *)(_frame + 0x0);
  
  if (param_2 != 0) {
    bVar5 = false;
    piStack_80 = (int *)**(int **)(*param_1 + 4);
    if (piStack_80 != *(int **)(*param_1 + 4)) {
      do {
        lVar7 = func_0040FD50__00331A44(piStack_80 + 2);
        if (lVar7 == param_2) {
          bVar5 = true;
        }
        piStack_80 = (int *)*piStack_80;
        if (bVar5) {
          return;
        }
      } while (piStack_80 != (int *)*(int *)(*param_1 + 4));
    }
    uVar1 = *(u32 *)((int)param_2 + 4);
    iVar2 = *(int *)((int)param_2 + 0x38);
    iVar3 = *(int *)(*param_1 + 4);
    piVar6 = (int *)func_00139810__00331A44(0x10);
    if (piVar6 != (int *)0xfffffff8) {
      piVar6[2] = 0;
      *(u8 *)(piVar6 + 3) = 0;
      piVar6[2] = iVar2;
      if ((uVar1 & 0x4000) != 0) {
        *(u8 *)(piVar6 + 3) = 1;
      }
    }
    puVar4 = *(u32 **)(iVar3 + 4);
    *piVar6 = iVar3;
    piVar6[1] = (int)puVar4;
    *puVar4 = piVar6;
    *(int **)(iVar3 + 4) = piVar6;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331A44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00331B60(...);
extern "C" s32 func_0040FD8C__00331B60(void *) __asm__("func_0040FD8C");

extern "C" void func_00331B60(int *param_1) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_40 = *(int* *)(_frame + 0x0);
  
  piStack_40 = (int *)**(int **)(*param_1 + 4);
  if (piStack_40 != *(int **)(*param_1 + 4)) {
    do {
      lVar3 = func_0040FD8C__00331B60(piStack_40 + 2);
      if (lVar3 != 0) {
        iVar1 = func_0040FD8C__00331B60(piStack_40 + 2);
        if ((*(u32 *)(iVar1 + 4) & 0x4000) == 0) {
          *(u8 *)(piStack_40 + 3) = 0;
        }
        else {
          *(u8 *)(piStack_40 + 3) = 1;
        }
        piVar2 = (int *)func_0040FD8C__00331B60(piStack_40 + 2);
        (**(code__00331B60 **)(*piVar2 + 0x3e4))((int)piVar2 + (int)*(short *)(*piVar2 + 0x3e0),0,0);
      }
      piStack_40 = (int *)*piStack_40;
    } while (piStack_40 != (int *)*(int *)(*param_1 + 4));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331B60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00331C24(...);
extern "C" s32 func_0040FD8C__00331C24(void *) __asm__("func_0040FD8C");

extern "C" void func_00331C24(int *param_1) {
  int *piVar1;
  s32 lVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int* &piStack_30 = *(int* *)(_frame + 0x0);
  
  piStack_30 = (int *)**(int **)(*param_1 + 4);
  if (piStack_30 != *(int **)(*param_1 + 4)) {
    do {
      lVar2 = func_0040FD8C__00331C24(piStack_30 + 2);
      if (lVar2 != 0) {
        piVar1 = (int *)func_0040FD8C__00331C24(piStack_30 + 2);
        (**(code__00331C24 **)(*piVar1 + 0x3e4))
                  ((int)piVar1 + (int)*(short *)(*piVar1 + 0x3e0),(char)piStack_30[3] != '\0',0);
      }
      piStack_30 = (int *)*piStack_30;
    } while (piStack_30 != (int *)*(int *)(*param_1 + 4));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331C24);
#endif

extern "C" M2C_UNK func_001395AC__00331CBC(s32, M2C_UNK) __asm__("func_001395AC");
extern "C" M2C_UNK func_0013A8D4__00331CBC(void *) __asm__("func_0013A8D4");
extern "C" M2C_UNK func_0037F964__00331CBC(s32, void *) __asm__("func_0037F964");
extern "C" M2C_UNK func_003C7EF0__00331CBC(void *) __asm__("func_003C7EF0");
extern "C" s32 func_0040FE04__00331CBC(void *) __asm__("func_0040FE04");
extern "C" M2C_UNK func_00430ACC__00331CBC(s32, s32) __asm__("func_00430ACC");
extern "C" void *D_005E20C0__00331CBC __asm__("D_005E20C0");
extern "C" s32 D_005E2710__00331CBC __asm__("D_005E2710");

extern "C" void func_00331CBC(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_16;

    if (D_005E20C0__00331CBC != NULL) {
        temp_4 = M2C_FIELD(D_005E20C0__00331CBC, s32 *, 0x14);
        if (temp_4 != 0) {
            func_0037F964__00331CBC(temp_4, arg0);
        }
    }
    temp_2 = func_0040FE04__00331CBC(arg0 + 4);
    if (temp_2 != 0) {
        func_00430ACC__00331CBC(D_005E2710__00331CBC + 0xA8, temp_2);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_2_2 = func_0040FE04__00331CBC(arg0 + 8);
    if (temp_2_2 != 0) {
        func_00430ACC__00331CBC(D_005E2710__00331CBC + 0xA8, temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (temp_16 != NULL) {
        func_0013A8D4__00331CBC(temp_16);
        temp_4_2 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4_2 != 0) {
            func_001395AC__00331CBC(temp_4_2, 0x10);
        }
        func_003C7EF0__00331CBC(temp_16);
    }
    M2C_FIELD(arg0, void **, 0) = NULL;
}

extern "C" M2C_UNK func_00331CBC__ext() __asm__("func_00331CBC");

extern "C" M2C_UNK func_00331CBC__00331D84(s32) __asm__("func_00331CBC");
extern "C" void func_00331D84(s32 arg0) {
    func_00331CBC__00331D84(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00331DA0(...);
extern "C" int D_005E2710__00331DA0 __asm__("D_005E2710");
extern "C" s32 * func_00139810__00331DA0(s32) __asm__("func_00139810");
extern "C" s32 * func_0030A308__00331DA0() __asm__("func_0030A308");
extern "C" s32 func_003C7EA0__00331DA0(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00430518__00331DA0(s32, s32, s32, s32) __asm__("func_00430518");

extern "C" void func_00331DA0(int *param_1,s32 param_2,int param_3) {
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  s32 uVar5;
  
  *(u8 *)(param_1 + 0xf) = 0;
  *(u8 *)((int)param_1 + 0x3d) = 0;
  iVar2 = func_003C7EA0__00331DA0(8);
  *(u32 *)(iVar2 + 4) = 0;
  iVar3 = func_00139810__00331DA0(0x10);
  iVar1 = D_005E2710__00331DA0;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)(iVar2 + 4) = iVar3;
  *param_1 = iVar2;
  param_1[0xc] = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = func_0030A308__00331DA0();
  piVar4 = (int *)func_00430518__00331DA0(iVar1 + 0xa8,0,uVar5,0x2000);
  piVar4[0x2f] = piVar4[0x2f] | 200;
  (**(code__00331DA0 **)(*piVar4 + 0x7c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x78),0,0);
  iVar1 = D_005E2710__00331DA0;
  param_1[1] = piVar4[0xe];
  uVar5 = func_0030A308__00331DA0();
  piVar4 = (int *)func_00430518__00331DA0(iVar1 + 0xa8,0,uVar5,0x2000);
  piVar4[0x2f] = piVar4[0x2f] | 200;
  (**(code__00331DA0 **)(*piVar4 + 0x7c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x78),0,0);
  param_1[2] = piVar4[0xe];
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331DA0);
#endif

struct Unk00331ECC_0;
struct Unk00331ECC_0 {
    int f0;
    int f4;
    char f8;
};

extern "C" Unk00331ECC_0* func_00331ECC(Unk00331ECC_0* a4) {
    a4->f0 = 0;
    a4->f8 = 1;
    a4->f4 = 0;
    return a4;
}

extern "C" M2C_UNK func_00331F28__ext() __asm__("func_00331F28");
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" M2C_UNK func_00331F28__00331EE4(s32) __asm__("func_00331F28");
extern "C" void func_00331EE4(s32 arg0, s32 arg1) {
    func_00331F28__00331EE4(arg0);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" s32 func_0040FE04__00331F28(void *) __asm__("func_0040FE04");
extern "C" M2C_UNK func_00430ACC__00331F28(s32, s32) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__00331F28 __asm__("D_005E2710");

extern "C" void func_00331F28(s32 *arg0) {
    s32 temp_2;

    temp_2 = func_0040FE04__00331F28(arg0);
    if (temp_2 != 0) {
        func_00430ACC__00331F28(D_005E2710__00331F28 + 0xA8, temp_2);
    }
    *arg0 = 0;
}

extern "C" M2C_UNK func_00331F28__ext() __asm__("func_00331F28");

extern "C" M2C_UNK func_00331F28__00331F68(s32) __asm__("func_00331F28");
extern "C" void func_00331F68(s32 arg0) {
    func_00331F28__00331F68(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00331F84(...);
extern "C" int D_005E2710;
extern "C" s32 * func_0030A308__00331F84(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0030A308");
extern "C" s32 func_00430518__00331F84(s32, s32, s32, s32) __asm__("func_00430518");

extern "C" void func_00331F84(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6, s32 param_7,s32 param_8) {
  s32 *plVar1;
  s32 lVar2;
  int iVar3;
  int *piVar4;
  
  *(u8 *)((int)param_1 + 8) = 0;
  iVar3 = D_005E2710 + 0xa8;
  plVar1 = func_0030A308__00331F84((s32)(int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
  ;
  lVar2 = func_00430518__00331F84((s32)iVar3,0,(s32)(int)plVar1,0x2000);
  piVar4 = (int *)lVar2;
  piVar4[0x2f] = piVar4[0x2f] | 200;
  (**(code_00331F84 **)(*piVar4 + 0x7c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x78),0,0);
  iVar3 = piVar4[0xe];
  *(u32 *)((int)param_1 + 4) = 0;
  *(int *)param_1 = iVar3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331F84);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00331944", D_00649CB8);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_0033200C);

extern "C" s32 func_0040FE04();
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_0033256C(s32 *arg0) {
    s32 temp_2;

    temp_2 = func_0040FE04();
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
    *arg0 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003325AC(...);
extern "C" int D_005E2710;
extern "C" void func_00391A80__003325AC(void *, void *, void *) __asm__("func_00391A80");
extern "C" s32 func_0040FE04__003325AC(void *) __asm__("func_0040FE04");

extern "C" void func_003325AC(void *param_1,s32 param_2,s32 param_3) {
  s32 lVar1;
  int *piVar2;
  
  lVar1 = func_0040FE04__003325AC(param_1);
  if (lVar1 != 0) {
    piVar2 = (int *)lVar1;
    func_00391A80__003325AC(piVar2,(void *)param_2,(void *)param_3);
    (**(code_003325AC **)(*piVar2 + 0x2d4))
              ((int)piVar2 + (int)*(short *)(*piVar2 + 0x2d0),*(u32 *)(D_005E2710 + 0x1c4),
               0,0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003325AC);
#endif

extern "C" M2C_UNK func_0033264C(s32);

extern "C" void func_00332624(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4 != 0) {
        func_0033264C(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_0033264C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001395AC__003327DC(M2C_UNK *, M2C_UNK) __asm__("func_001395AC");
extern "C" M2C_UNK *func_00139810__003327DC(M2C_UNK, M2C_UNK *) __asm__("func_00139810");
extern "C" s32 func_0030A308__003327DC() __asm__("func_0030A308");
extern "C" void *func_00331ECC__003327DC(s32) __asm__("func_00331ECC");
extern "C" s32 func_003C7EA0__003327DC(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_00430518__003327DC(s32, M2C_UNK, s32, M2C_UNK) __asm__("func_00430518");
extern "C" s32 D_005E2710__003327DC __asm__("D_005E2710");

extern "C" M2C_UNK *func_003327DC(void *arg0, f32 fparg0) {
    M2C_UNK *sp0;
    M2C_UNK *sp10;
    M2C_UNK *sp20;
    M2C_UNK *sp30;
    M2C_UNK **temp_2_5;
    M2C_UNK **temp_3;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_2;
    M2C_UNK *temp_2_3;
    M2C_UNK *temp_2_4;
    M2C_UNK *temp_3_2;
    M2C_UNK *temp_3_3;
    M2C_UNK *temp_5;
    M2C_UNK *temp_5_2;
    M2C_UNK *var_19;
    s32 temp_16;
    void *temp_17;
    void *temp_2_2;

    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), M2C_UNK ***, 4);
    temp_2 = *temp_3;
    if (temp_2 == temp_3) {
        temp_17 = func_00331ECC__003327DC(func_003C7EA0__003327DC(0xC));
        temp_16 = D_005E2710__003327DC + 0xA8;
        temp_2_2 = func_00430518__003327DC(temp_16, 0, func_0030A308__003327DC(), 0x2000);
        M2C_FIELD(temp_17, M2C_UNK **, 0) = (M2C_UNK *) M2C_FIELD(temp_2_2, M2C_UNK **, 0x38);
        M2C_FIELD(temp_2_2, s32 *, 0xBC) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0xBC) | 0xC8);
        M2C_FIELD(temp_17, f32 *, 4) = fparg0;
        var_19 = M2C_FIELD(temp_17, M2C_UNK **, 0);
        temp_5 = *M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), M2C_UNK ***, 4);
        sp10 = temp_5;
        temp_2_3 = func_00139810__003327DC(0xC, temp_5);
        if ((temp_2_3 + 8) != 0) {
            M2C_FIELD(temp_2_3, void **, 8) = temp_17;
        }
        temp_3_2 = M2C_FIELD(sp10, M2C_UNK **, 4);
        M2C_FIELD(temp_2_3, M2C_UNK **, 0) = &*sp10;
        M2C_FIELD(temp_2_3, M2C_UNK **, 4) = temp_3_2;
        *temp_3_2 = temp_2_3;
        M2C_FIELD(sp10, M2C_UNK **, 4) = temp_2_3;
        sp0 = temp_2_3;
    } else {
        sp0 = temp_2;
        M2C_FIELD(M2C_FIELD(temp_2, void **, 8), f32 *, 4) = fparg0;
        temp_5_2 = M2C_FIELD(sp0, M2C_UNK **, 8);
        var_19 = *temp_5_2;
        sp30 = *M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), M2C_UNK ***, 4);
        temp_2_4 = func_00139810__003327DC(0xC, temp_5_2);
        if ((temp_2_4 + 8) != 0) {
            M2C_FIELD(temp_2_4, M2C_UNK **, 8) = (M2C_UNK *) M2C_FIELD(sp0, M2C_UNK **, 8);
        }
        temp_3_3 = M2C_FIELD(sp30, M2C_UNK **, 4);
        M2C_FIELD(temp_2_4, M2C_UNK **, 0) = sp30;
        M2C_FIELD(temp_2_4, M2C_UNK **, 4) = temp_3_3;
        *temp_3_3 = temp_2_4;
        M2C_FIELD(sp30, M2C_UNK **, 4) = temp_2_4;
        sp20 = sp0;
        temp_16_2 = M2C_FIELD(sp0, M2C_UNK **, 0);
        temp_2_5 = M2C_FIELD(sp0, M2C_UNK ***, 4);
        *temp_2_5 = temp_16_2;
        M2C_FIELD(temp_16_2, M2C_UNK ***, 4) = temp_2_5;
        if (sp0 != NULL) {
            func_001395AC__003327DC(sp0, 0xC);
        }
        sp10 = temp_16_2;
    }
    return var_19;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003327DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00332958 {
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
extern "C" int D_005E2710__00332958 __asm__("D_005E2710");
extern "C" void func_001395AC__00332958(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__00332958(int) __asm__("func_00139810");
extern "C" s32 func_0030A308__00332958() __asm__("func_0030A308");
extern "C" s32 func_00331944__00332958(s32) __asm__("func_00331944");
extern "C" s32 func_003C7EA0__00332958(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00430518__00332958(s32, s32, s32, s32) __asm__("func_00430518");

extern "C" int func_00332958(int param_1) {
  int *piVar1;
  u32 uVar2;
  u32 *puVar3;
  int iVar4;
  int *piVar5;
  s32 uVar6;
  int iVar7;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 4);
  piVar1 = (int *)*piVar5;
  if (piVar1 == piVar5) {
    uVar6 = func_003C7EA0__00332958(0x40);
    iVar4 = func_00331944__00332958(uVar6);
    iVar7 = D_005E2710__00332958 + 0xa8;
    uVar6 = func_0030A308__00332958();
    iVar7 = func_00430518__00332958(iVar7,0,uVar6,0x2000);
    uVar2 = *(u32 *)(iVar7 + 0x38);
    *(u32 *)(iVar7 + 0xbc) = *(u32 *)(iVar7 + 0xbc) | 200;
    *(u8 *)(iVar4 + 0x3d) = 1;
    *(u32 *)(iVar4 + 4) = uVar2;
    iVar7 = D_005E2710__00332958 + 0xa8;
    uVar6 = func_0030A308__00332958();
    iVar7 = func_00430518__00332958(iVar7,0,uVar6,0x2000);
    *(u32 *)(iVar7 + 0xbc) = *(u32 *)(iVar7 + 0xbc) | 200;
    *(u32 *)(iVar4 + 8) = *(u32 *)(iVar7 + 0x38);
    iVar7 = **(int **)(*(int *)(param_1 + 0x14) + 4);
    piVar5 = (int *)func_00139810__00332958(0xc);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = iVar4;
    }
    puVar3 = *(u32 **)(iVar7 + 4);
    *piVar5 = iVar7;
    piVar5[1] = (int)puVar3;
    *puVar3 = piVar5;
    *(int **)(iVar7 + 4) = piVar5;
  }
  else {
    iVar4 = piVar1[2];
    *(u8 *)(iVar4 + 0x3d) = 1;
    iVar7 = **(int **)(*(int *)(param_1 + 0x14) + 4);
    piVar5 = (int *)func_00139810__00332958(0xc);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = piVar1[2];
    }
    puVar3 = *(u32 **)(iVar7 + 4);
    *piVar5 = iVar7;
    piVar5[1] = (int)puVar3;
    *puVar3 = piVar5;
    *(int **)(iVar7 + 4) = piVar5;
    iVar7 = *piVar1;
    piVar5 = (int *)piVar1[1];
    *piVar5 = iVar7;
    *(int **)(iVar7 + 4) = piVar5;
    if (piVar1 != (int *)0x0) {
      func_001395AC__00332958(piVar1,0xc);
    }
  }
  return iVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332958);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332B00);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332BD4);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332E7C);

extern "C" M2C_UNK func_00332BD4(s32);
extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_003331A0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_4 != 0) {
        func_005148CC(temp_4);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4_2 != 0) {
        func_00332BD4(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003331F0);

/* m2c --context */
extern "C" s32 * func_00139810__003333F0(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003333F0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003333F0(void *arg0) {
    s32 *temp_2_2;
    s32 *temp_2_4;
    void *temp_2;
    void *temp_2_3;
    char pad[48];

    temp_2 = func_003C7EA0__003333F0(8);
    M2C_FIELD(temp_2, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__003333F0(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(arg0, void **, 0x3AC) = temp_2;
    temp_2_3 = func_003C7EA0__003333F0(8);
    M2C_FIELD(temp_2_3, s32 **, 4) = NULL;
    temp_2_4 = func_00139810__003333F0(0x30);
    M2C_FIELD(temp_2_4, s32 **, 0) = temp_2_4;
    M2C_FIELD(temp_2_4, s32 **, 4) = temp_2_4;
    M2C_FIELD(arg0, void **, 0x128) = temp_2_3;
    M2C_FIELD(temp_2_3, s32 **, 4) = temp_2_4;
}

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_0033F764(void *);
extern "C" M2C_UNK func_0033F7CC(void *);
extern "C" M2C_UNK func_0037F7AC(s32, void *);
extern "C" void *D_005E20C0;

extern "C" void func_00333468(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    void *temp_16;
    void *temp_16_2;

    temp_16 = M2C_FIELD(arg0, void **, 0x3AC);
    if (temp_16 != NULL) {
        func_0033F764(temp_16);
        temp_4 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4 != 0) {
            func_001395AC(temp_4, 0xC);
        }
        func_003C7EF0(temp_16);
    }
    M2C_FIELD(arg0, void **, 0x3AC) = NULL;
    temp_16_2 = M2C_FIELD(arg0, void **, 0x128);
    if (temp_16_2 != NULL) {
        func_0033F7CC(temp_16_2);
        temp_4_2 = M2C_FIELD(temp_16_2, s32 *, 4);
        if (temp_4_2 != 0) {
            func_001395AC(temp_4_2, 0x30);
        }
        func_003C7EF0(temp_16_2);
    }
    M2C_FIELD(arg0, void **, 0x128) = NULL;
    if (D_005E20C0 != NULL) {
        temp_4_3 = M2C_FIELD(D_005E20C0, s32 *, 0x14);
        if (temp_4_3 != 0) {
            func_0037F7AC(temp_4_3, arg0);
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00331944", D_00649D04);

extern "C" M2C_UNK func_00328B3C__0033351C(M2C_UNK *) __asm__("func_00328B3C");

extern "C" void func_0033351C(void) {
    func_00328B3C__0033351C((void *)"void gun::init_defaults()");
}
