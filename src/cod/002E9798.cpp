#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002E9798);

INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EA13C);

INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EA97C);

INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB214);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__002EB5EC {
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

extern "C" void func_002EB5EC(int param_1) {
  int iVar1;
  
  if (*(int *)(param_1 + 0x240) != 0) {
    iVar1 = *(int *)(param_1 + 0x23c);
    if (*(int *)(param_1 + 0x240) == iVar1) {
      *(u32 *)(param_1 + 0x240) = 0;
    }
    else {
      if (iVar1 == 0) {
        *(u32 *)(param_1 + 0x238) = 0;
        iVar1 = *(int *)(param_1 + 0x240);
      }
      else {
        *(int *)(param_1 + 0x238) = iVar1;
        (**(code__002EB5EC **)(*(int *)(iVar1 + 8) + 0x24))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 0x20));
        iVar1 = *(int *)(param_1 + 0x240);
      }
      *(int *)(param_1 + 0x23c) = iVar1;
      (**(code__002EB5EC **)(*(int *)(iVar1 + 8) + 0x1c))(iVar1 + *(short *)(*(int *)(iVar1 + 8) + 0x18));
      *(u32 *)(param_1 + 0x240) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB5EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 179/179 seeds, cover 0.96 */
/* ghidra */
typedef void code_002EB66C(...);
extern "C" int D_005E2710__002EB66C __asm__("D_005E2710");
extern "C" void func_0030AD58__002EB66C(void *) __asm__("func_0030AD58");
extern "C" s32 * func_003E635C__002EB66C(s32, s32) __asm__("func_003E635C");

extern "C" s32 func_002EB66C(void *param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar1 = *(int *)(D_005E2710__002EB66C + 0x1c4);
  if ((s32)iVar1 != 0) {
    if ((*(u32 *)((int)param_2 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)param_2 + 0x30);
    }
    else {
      func_0030AD58__002EB66C(param_2);
      iVar3 = *(int *)((int)param_2 + 0x30);
    }
    pvVar2 = func_003E635C__002EB66C((s32)iVar1,(s32)(iVar3 + 0x30));
    if ((pvVar2 != (void *)0x0) &&
       ((((iVar1 = *(int *)((int)pvVar2 + 0xd0), iVar1 == 0x2d53 || (iVar1 == 0x364d)) ||
         (iVar1 == 0x44c1)) || (iVar1 == 0x46b5)))) {
      *(u8 *)param_1 = 0;
      return (s32)(int)param_1;
    }
  }
  *(u8 *)param_1 = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB66C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB720);

INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EB8CC);

/* m2c --context */
extern "C" void func_003973B8__002EBD30(void *, s32) __asm__("func_003973B8");
extern "C" void *D_005E20C4__002EBD30 __asm__("D_005E20C4");

extern "C" void func_002EBD30(s32 arg0, s32 arg1, s32 arg2) {
    func_003973B8__002EBD30(arg0 + 0x9AC, (M2C_FIELD(D_005E20C4__002EBD30, s8 *, 0x5C) != 0) ? 0xC1 : 0xBE);
}

/* m2c --context */
extern "C" void *D_00608314__002EBD64 __asm__("D_00608314");

extern "C" void func_002EBD64(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(D_00608314__002EBD64, void **, 0x138), s32 *, 0x76C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x92C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x92C) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(D_00608314__002EBD64, void **, 0x138), s32 *, 0x768) != 0) {
        M2C_FIELD(arg0, s8 *, 0x92D) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x92D) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EBDB4);

extern "C" void func_002ED51C(void) {
}

extern "C" void func_002ED524(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 0.98 */
/* ghidra */
struct code__002ED52C {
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
extern "C" int D_005E5440__002ED52C __asm__("D_005E5440");
extern "C" s32 func_0030AD58__002ED52C(...) __asm__("func_0030AD58");
extern "C" void func_0030B168__002ED52C(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002ED52C(void *) __asm__("func_0030B1E4");
extern "C" s32 func_00328DC0__002ED52C(s32, s32, int) __asm__("func_00328DC0");
extern "C" void func_003B239C__002ED52C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002ED52C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003F5C70__002ED52C(void *, void *, void *, void *) __asm__("func_003F5C70");
extern "C" void func_003F5DD8__002ED52C(s32, s32, s32, s32) __asm__("func_003F5DD8");

extern "C" u8 D_006455A0__002ED52C __asm__("D_006455A0");
extern "C" void func_002ED52C(s32 param_1,s32 param_2) {
  int iVar1;
  u32 *puVar2;
  s32 uVar3;
  u32 *puVar4;
  int iVar5;
  s32 lVar6;
  int *piVar7;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_70 = *(float *)(_frame + 0x0);
  float &fStack_6c = *(float *)(_frame + 0x4);
  float &fStack_68 = *(float *)(_frame + 0x8);
  float &fStack_60 = *(float *)(_frame + 0x10);
  float &fStack_5c = *(float *)(_frame + 0x14);
  float &fStack_58 = *(float *)(_frame + 0x18);
  float &fStack_50 = *(float *)(_frame + 0x20);
  float &fStack_4c = *(float *)(_frame + 0x24);
  float &fStack_48 = *(float *)(_frame + 0x28);
  
  piVar7 = (int *)param_1;
  if ((piVar7[2] & 0x10000000U) != 0) {
    func_0030AD58__002ED52C();
  }
  iVar5 = piVar7[0xc];
  if ((piVar7[2] & 0x10000000U) != 0) {
    func_0030AD58__002ED52C(param_1);
  }
  iVar1 = piVar7[0xc];
  fStack_70 = *(float *)(iVar5 + 0x20) + *(float *)(iVar1 + 0x30);
  fStack_68 = *(float *)(iVar5 + 0x28) + *(float *)(iVar1 + 0x38);
  fStack_6c = *(float *)(iVar5 + 0x24) + *(float *)(iVar1 + 0x34);
  if ((piVar7[2] & 0x10000000U) != 0) {
    func_0030AD58__002ED52C(param_1);
  }
  iVar1 = D_005E5440__002ED52C;
  iVar5 = piVar7[0xc];
  fStack_60 = *(float *)(iVar5 + 0x10);
  fStack_5c = *(float *)(iVar5 + 0x14);
  fStack_58 = *(float *)(iVar5 + 0x18);
  if (param_2 == 0) {
    if (*(char *)((int)piVar7 + 0x92f) != '\0') {
      fStack_60 = -fStack_60;
      fStack_5c = -fStack_5c;
      fStack_58 = -fStack_58;
      fStack_50 = fStack_60;
      fStack_4c = fStack_5c;
      fStack_48 = fStack_58;
    }
    if ((piVar7[2] & 0x10000000U) != 0) {
      func_0030AD58__002ED52C(param_1);
    }
    func_003F5C70__002ED52C(iVar1,piVar7[0xc] + 0x30,(s32)(int)&fStack_70,&fStack_60);
  }
  else {
    func_003B239C__002ED52C(&fStack_50);
    func_003B2608__002ED52C(&fStack_50,((s32)&D_006455A0__002ED52C),0x2c);
    uVar3 = func_00328DC0__002ED52C(&fStack_50,2,0);
    iVar5 = (int)uVar3;
    if ((*(u32 *)(iVar5 + 8) & 0x10000000) == 0) {
      puVar4 = *(u32 **)(iVar5 + 0x30);
    }
    else {
      func_0030AD58__002ED52C(uVar3);
      puVar4 = *(u32 **)(iVar5 + 0x30);
    }
    puVar2 = (u32 *)piVar7[3];
    *puVar2 = *puVar4;
    puVar2[1] = puVar4[1];
    puVar2[2] = puVar4[2];
    puVar2[3] = puVar4[3];
    puVar2[4] = puVar4[4];
    puVar2[5] = puVar4[5];
    puVar2[6] = puVar4[6];
    puVar2[7] = puVar4[7];
    puVar2[8] = puVar4[8];
    puVar2[9] = puVar4[9];
    puVar2[10] = puVar4[10];
    puVar2[0xb] = puVar4[0xb];
    puVar2[0xc] = puVar4[0xc];
    puVar2[0xd] = puVar4[0xd];
    puVar2[0xe] = puVar4[0xe];
    puVar2[0xf] = puVar4[0xf];
    func_0030B168__002ED52C(piVar7,0);
    func_0030B1E4__002ED52C(piVar7);
    (**(code__002ED52C **)(*piVar7 + 0x5c))((int)piVar7 + (int)*(short *)(*piVar7 + 0x58));
    lVar6 = (s32)D_005E5440__002ED52C;
    if ((piVar7[2] & 0x10000000U) != 0) {
      func_0030AD58__002ED52C(param_1);
    }
    func_003F5DD8__002ED52C(lVar6,(s32)(piVar7[0xc] + 0x30),(s32)(int)&fStack_70,(s32)(int)&fStack_60);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002ED52C);
#endif

/* m2c --context */
struct func_002ED7C4_V1B { char pad[8]; };
struct func_002ED7C4_V1 : func_002ED7C4_V1B { virtual void v0(); virtual s32 f(); };
extern "C" s32 func_002ED7C4(void *arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x238);
    if (temp_5 == NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_5, void **, 8);
    goto block_4;
block_2:
    return -1;
block_4:
    return ((func_002ED7C4_V1 *)temp_5)->f();
}

/* m2c --context */
extern "C" void func_002ED7FC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x240) = (s32) M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x200);
}

/* m2c --context */
struct func_002ED810_V1B { char pad[8]; };
struct func_002ED810_V1 : func_002ED810_V1B { virtual void v0(); virtual s32 f(); };
extern "C" s32 func_002ED810(void *arg0) {
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x23C);
    if (temp_5 == NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_5, void **, 8);
    goto block_4;
block_2:
    return -1;
block_4:
    return ((func_002ED810_V1 *)temp_5)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002ED848);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__002EDB24 {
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
extern "C" void func_002ED848__002EDB24(void *, void *, s32) __asm__("func_002ED848");

extern "C" void func_002EDB24(s32 param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  float &fStack_30 = *(float *)(_frame + 0x20);
  float &fStack_2c = *(float *)(_frame + 0x24);
  float &fStack_28 = *(float *)(_frame + 0x28);
  
  iVar1 = *(int *)((int)param_1 + 0x23c);
  iVar2 = *(int *)(iVar1 + 8);
  (**(code__002EDB24 **)(iVar2 + 0x8c))(&fStack_50,iVar1 + *(short *)(iVar2 + 0x88));
  iVar1 = *(int *)((int)param_1 + 0x23c);
  iVar2 = *(int *)(iVar1 + 8);
  (**(code__002EDB24 **)(iVar2 + 0x94))(&fStack_40,iVar1 + *(short *)(iVar2 + 0x90));
  fStack_30 = fStack_50 + fStack_40;
  fStack_2c = fStack_4c + fStack_3c;
  fStack_28 = fStack_48 + fStack_38;
  func_002ED848__002EDB24(param_1,&fStack_30,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EDB24);
#endif

extern "C" M2C_UNK func_002ED848();

extern "C" void func_002EDBC8(void) {
    func_002ED848();
}

extern "C" void func_002EDBE4(char *p) {
    char *q = *(char **)(p + 0x204);
    char *vt = *(char **)(q + 8);
    void (*f)(char *) = *(void (**)(char *))(vt + 0x134);
    f(q + *(s16 *)(vt + 0x130));
}

extern "C" void func_002EDC10(char *p) {
    char *q = *(char **)(p + 0x204);
    char *vt = *(char **)(q + 8);
    void (*f)(char *) = *(void (**)(char *))(vt + 0x13C);
    f(q + *(s16 *)(vt + 0x138));
}

/* m2c --context */
struct func_002EDC3C_V1B { char pad[8]; };
struct func_002EDC3C_V1 : func_002EDC3C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void f(); };
extern "C" void func_002EDC3C(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x200);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x104);
    ((func_002EDC3C_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDC68_V1B { char pad[8]; };
struct func_002EDC68_V1 : func_002EDC68_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void f(); };
extern "C" void func_002EDC68(void *arg0, s32 arg1) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x200);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x10C);
    ((func_002EDC68_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDC94_V1B { char pad[8]; };
struct func_002EDC94_V1 : func_002EDC94_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void f(); };
extern "C" void func_002EDC94(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x200);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x114);
    ((func_002EDC94_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDCC0_V1B { char pad[8]; };
struct func_002EDCC0_V1 : func_002EDCC0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void f(); };
extern "C" void func_002EDCC0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x200);
    if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_002EDCC0_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_002EDCF4_V1B { char pad[8]; };
struct func_002EDCF4_V1 : func_002EDCF4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void f(); };
extern "C" void func_002EDCF4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x200);
    if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_002EDCF4_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_002EDD28_V1B { char pad[8]; };
struct func_002EDD28_V1 : func_002EDD28_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void f(); };
extern "C" void func_002EDD28(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x200);
    if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_002EDD28_V1 *)temp_5)->f();
    }
}

/* m2c --context */
struct func_002EDD5C_V1B { char pad[8]; };
struct func_002EDD5C_V1 : func_002EDD5C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void f(); };
extern "C" void func_002EDD5C(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x210);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x104);
    ((func_002EDD5C_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDD88_V1B { char pad[8]; };
struct func_002EDD88_V1 : func_002EDD88_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void f(); };
extern "C" void func_002EDD88(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x210);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x10C);
    ((func_002EDD88_V1 *)temp_3)->f();
}

/* m2c --context */
struct func_002EDDB4_V1B { char pad[8]; };
struct func_002EDDB4_V1 : func_002EDDB4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void f(); };
extern "C" void func_002EDDB4(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x210);
    temp_2 = M2C_FIELD(temp_3, void **, 8);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x114);
    ((func_002EDDB4_V1 *)temp_3)->f();
}

extern "C" void func_002EDDE0(void *arg0, s32 arg1, s32 arg2, f32 fparg0) { void *p = M2C_FIELD(arg0, void **, 0x210); if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) M2C_FIELD(p, f32 *, 0x90) = fparg0; }

extern "C" void func_002EDDF8(void *arg0, s32 arg1, s32 arg2, f32 fparg0) { void *p = M2C_FIELD(arg0, void **, 0x210); if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) M2C_FIELD(p, f32 *, 0x94) = fparg0; }

/* m2c --context */
struct func_002EDE10_V1B { char pad[8]; };
struct func_002EDE10_V1 : func_002EDE10_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void f(); };
extern "C" void func_002EDE10(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x210);
    if (M2C_FIELD(arg0, s8 *, 0xA8D) == 0) {
        temp_2 = M2C_FIELD(temp_5, void **, 8);
        ((func_002EDE10_V1 *)temp_5)->f();
    }
}

/* m2c --context */
extern "C" void func_002EDE44(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x208);
    temp_2 = M2C_FIELD(temp_6, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0x12C)(temp_6 + M2C_FIELD(temp_2, s16 *, 0x128), arg1);
}

/* m2c --context */
extern "C" void func_002EDE70(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x234);
    temp_2 = M2C_FIELD(temp_6, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0xBC)(temp_6 + M2C_FIELD(temp_2, s16 *, 0xB8), arg1);
}

extern "C" f32 D_005E1024;

extern "C" void func_002EDE9C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xAEC) = (f32) D_005E1024;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_003E6000__002EDEAC(void *, void *, void *) __asm__("func_003E6000");
extern "C" void *D_005E2710__002EDEAC __asm__("D_005E2710");

extern "C" void func_002EDEAC(void *arg0, void *arg1) {
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (func_003E6000__002EDEAC(M2C_FIELD(D_005E2710__002EDEAC, void **, 0x1C4), arg0, NULL) == NULL) {
        temp_f3 = M2C_FIELD(arg0, f32 *, 0);
        temp_f2 = M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
        temp_f1 = M2C_FIELD(arg0, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg1, f32 *, 8) = temp_f1;
        M2C_FIELD(arg1, f32 *, 0) = temp_f3;
        M2C_FIELD(arg1, f32 *, 4) = temp_f2;
        func_003E6000__002EDEAC(M2C_FIELD(D_005E2710__002EDEAC, void **, 0x1C4), arg0, NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EDEAC);
#endif

extern "C" void func_002EDF50(void) {
}

extern "C" void func_002EDF58(void) {
}

extern "C" void func_002EDF60(void) {
}

extern "C" void func_002EDF68(void) {
}

extern "C" void func_002EDF70(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 240/240 seeds, cover 0.78 */
/* ghidra */
struct code_002EDF78 {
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
extern "C" s32 func_0040FD50__002EDF78(void *) __asm__("func_0040FD50");

extern "C" s32 func_002EDF78(s32 param_1,s32 param_2,void *param_3) {
  int iVar1;
  s32 lVar2;
  s32 lVar3;
  void *pvVar4;
  int iVar5;
  
  iVar1 = (int)param_2 - (int)param_1;
  iVar5 = iVar1 >> 4;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)param_3;
      pvVar4 = (void *)param_1;
      lVar2 = func_0040FD50__002EDF78(pvVar4);
      if (lVar2 == iVar1) {
        return param_1;
      }
      iVar1 = *(int *)param_3;
      lVar2 = func_0040FD50__002EDF78((void *)((int)pvVar4 + 4));
      if (lVar2 == iVar1) {
        return (s32)((int)pvVar4 + 4);
      }
      iVar1 = *(int *)param_3;
      lVar2 = func_0040FD50__002EDF78((void *)((int)pvVar4 + 8));
      if (lVar2 == iVar1) {
        return (s32)((int)pvVar4 + 8);
      }
      iVar1 = *(int *)param_3;
      lVar3 = func_0040FD50__002EDF78((void *)((int)pvVar4 + 0xc));
      iVar5 = iVar5 + -1;
      lVar2 = (s32)((int)pvVar4 + 0xc);
      if (lVar3 == iVar1) goto LAB_002ee084;
      param_1 = (s32)((int)pvVar4 + 0x10);
    } while (0 < iVar5);
    iVar1 = (int)param_2 - ((int)pvVar4 + 0x10);
  }
  iVar1 = iVar1 >> 2;
  if (iVar1 != 1) {
    if (iVar1 < 2) {
      return param_2;
    }
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return param_2;
      }
      iVar1 = *(int *)param_3;
      lVar2 = func_0040FD50__002EDF78((void *)param_1);
      if (lVar2 == iVar1) {
        return param_1;
      }
      param_1 = (s32)((int)(void *)param_1 + 4);
    }
    iVar1 = *(int *)param_3;
    lVar2 = func_0040FD50__002EDF78((void *)param_1);
    if (lVar2 == iVar1) {
      return param_1;
    }
    param_1 = (s32)((int)(void *)param_1 + 4);
  }
  iVar1 = *(int *)param_3;
  lVar3 = func_0040FD50__002EDF78((void *)param_1);
  lVar2 = param_1;
  if (lVar3 == iVar1) {
LAB_002ee084:
    param_2 = lVar2;
  }
  return param_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E9798", func_002EDF78);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006455E0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006456A8);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006457D0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645890);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645950);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645A20);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645AE0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645BA0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645DF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645F20);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00645FE0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646128);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646290);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006463B8);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646478);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646564);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_0064656C);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646570);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646A00);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646AC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646B90);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646C58);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646D20);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00646F20);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006470C0);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_00647100);

INCLUDE_RODATA("asm/nonmatchings/cod/002E9798", D_006472C8);
