#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B6214__ext(void *) __asm__("func_003B6214");

#ifdef NON_MATCHING
/* equivalent: eq 180/180 seeds, cover 0.82 */
/* ghidra */
struct code_003B5BEC {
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
extern "C" int func_003C9EC8__003B5BEC(s32, int, int, int, s32, code_003B5BEC *) __asm__("func_003C9EC8");

extern "C" void func_003CBADC__p003B5BEC() __asm__("func_003CBADC");
extern "C" s32 func_003B5BEC(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5) {
  s32 lVar1;
  u16 uVar2;
  int *piVar3;
  int iVar4;
  u32 uVar5;
  s32 lVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_50)[4] = *(int (*)[4])(_frame + 0x0);
  
  if (param_4 != 0) {
    *(u32 *)param_4 = 0;
  }
  if (param_5 != 0) {
    *(int *)param_5 = 0;
  }
  lVar6 = 0;
  iVar4 = 0;
  uVar2 = 0;
  switch((int)param_3) {
  case 1:
    iVar4 = param_1[4];
    uVar2 = *(u16 *)(param_1 + 5);
    break;
  case 2:
    iVar4 = param_1[6];
    uVar2 = *(u16 *)(param_1 + 7);
    break;
  case 3:
    iVar4 = param_1[8];
    uVar2 = *(u16 *)(param_1 + 9);
    break;
  case 4:
    iVar4 = param_1[10];
    uVar2 = *(u16 *)(param_1 + 0xb);
    break;
  case 5:
    iVar4 = param_1[0xc];
    uVar2 = *(u16 *)(param_1 + 0xd);
    break;
  case 6:
    iVar4 = param_1[0xe];
    uVar2 = *(u16 *)(param_1 + 0xf);
    break;
  case 7:
    iVar4 = param_1[0x10];
    uVar2 = *(u16 *)(param_1 + 0x11);
    break;
  case 8:
    iVar4 = param_1[0x12];
    uVar2 = *(u16 *)(param_1 + 0x13);
  }
  aiStack_50[0] = 0;
  lVar1 = func_003C9EC8__003B5BEC(param_2,iVar4,0,uVar2,aiStack_50,((s32)func_003CBADC__p003B5BEC));
  if (lVar1 != 0) {
    if (param_5 != 0) {
      *(int *)param_5 = iVar4 + aiStack_50[0] * 0x28;
    }
    lVar6 = 1;
  }
  if (lVar6 == 0) {
    uVar5 = 0;
    if ((*(short *)(param_1 + 1) != 0) && (piVar3 = (int *)*param_1, *piVar3 != 0)) {
      while( true ) {
        lVar6 = func_003B5BEC(piVar3[uVar5 & 0xffff],param_2,param_3,param_4,param_5);
        uVar5 = uVar5 + 1;
        if (lVar6 != 0) break;
        if ((int)(u32)*(u16 *)(param_1 + 1) <= (int)uVar5) {
          return 0;
        }
        piVar3 = (int *)*param_1;
        if (piVar3[uVar5 & 0xffff] == 0) {
          return 0;
        }
      }
    }
  }
  else {
    if (param_4 == 0) {
      return lVar6;
    }
    *(u32 *)param_4 = param_1;
  }
  return lVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B5BEC);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_003B5F48__003B5DC0(s32, s32) __asm__("func_003B5F48");

extern "C" u32 func_003B5DC0(s32 param_1,int param_2,s32 param_3) {
  u32 uVar1;
  
  func_003B5F48__003B5DC0(param_1,*(u8 *)(param_2 + 0x20));
  uVar1 = *(u32 *)(param_2 + 0x24);
  if (param_3 != 0) {
    *(u32 *)param_3 = *(u32 *)((int)param_1 + 0x50);
  }
  return uVar1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* ghidra */
typedef void code_003B5E14(...);
extern "C" int func_003C9FA4__003B5E14(s32, int, int, int, s32, code_003B5E14 *) __asm__("func_003C9FA4");

extern "C" void func_003CBAA4__p003B5E14() __asm__("func_003CBAA4");
extern "C" s32 func_003B5E14(u32 *param_1,s32 param_2,s32 param_3,s32 param_4) {
  char cVar1;
  s32 lVar2;
  int *piVar3;
  u32 uVar4;
  s32 lVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_50)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  lVar5 = 0;
  *(u32 *)param_3 = 0;
  auStack_50[0] = 0;
  *(int *)param_4 = 0;
  cVar1 = *(char *)((int)param_2 + 0x1f);
  lVar2 = func_003C9FA4__003B5E14(param_2,param_1[2],param_1[cVar1 + 0x19],
                        param_1[cVar1 + 0x19] + param_1[cVar1 + 0x4e],auStack_50,((s32)func_003CBAA4__p003B5E14));
  if (lVar2 == 0) {
    uVar4 = 0;
    if ((*(short *)(param_1 + 1) != 0) && (piVar3 = (int *)*param_1, *piVar3 != 0)) {
      while( true ) {
        lVar5 = func_003B5E14(piVar3[uVar4 & 0xffff],param_2,param_3,param_4);
        uVar4 = uVar4 + 1;
        if (lVar5 != 0) break;
        if (((int)(u32)*(u16 *)(param_1 + 1) <= (int)uVar4) ||
           (piVar3 = (int *)*param_1, piVar3[uVar4 & 0xffff] == 0)) break;
      }
    }
  }
  else {
    lVar5 = 1;
    *(u32 *)param_3 = param_1;
    *(int *)param_4 = param_1[2] + (auStack_50[0] & 0xffff) * 0x28;
  }
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B5E14);
#endif

/* m2c --context */
extern "C" s32 func_003B5F48(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 1:
    case 10:
    case 11:
    case 12:
        return arg0 + 0x10;
    case 2:
        return arg0 + 0x18;
    case 3:
        return arg0 + 0x20;
    case 4:
        return arg0 + 0x28;
    case 5:
        return arg0 + 0x30;
    case 6:
        return arg0 + 0x38;
    case 7:
        return arg0 + 0x40;
    case 8:
        return arg0 + 0x48;
    default:
        return 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__003B5FBC(...);
extern "C" void func_002F495C__003B5FBC(void *, s32, s32, void *, s32) __asm__("func_002F495C");
extern "C" void func_002F4BAC__003B5FBC(void *, s32, s32, void *, s32) __asm__("func_002F4BAC");
extern "C" void func_002F4CA4__003B5FBC(void *, s32, s32, void *, s32) __asm__("func_002F4CA4");

extern "C" void func_003B5FBC(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  
  uVar1 = *(u32 *)param_4;
  uVar2 = 8 - (uVar1 & 7);
  if (uVar2 < 8) {
    *(u32 *)param_4 = uVar1 + uVar2;
  }
  func_002F4BAC__003B5FBC(param_1,param_2,param_1,param_4,0);
  iVar3 = (int)param_1;
  func_002F495C__003B5FBC(iVar3 + 8,param_2,iVar3 + 8,param_4,0);
  func_002F4CA4__003B5FBC(iVar3 + 0x10,param_2,iVar3 + 0x10,param_4,0);
  func_002F4CA4__003B5FBC(iVar3 + 0x18,param_2,iVar3 + 0x18,param_4,0);
  func_002F4CA4__003B5FBC(iVar3 + 0x20,param_2,iVar3 + 0x20,param_4,0);
  func_002F4CA4__003B5FBC(iVar3 + 0x28,param_2,iVar3 + 0x28,param_4,0);
  func_002F4CA4__003B5FBC(iVar3 + 0x30,param_2,iVar3 + 0x30,param_4,0);
  func_002F4CA4__003B5FBC(iVar3 + 0x38,param_2,iVar3 + 0x38,param_4,0);
  func_002F4CA4__003B5FBC(iVar3 + 0x40,param_2,iVar3 + 0x40,param_4,0);
  func_002F4CA4__003B5FBC(iVar3 + 0x48,param_2,iVar3 + 0x48,param_4,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B5FBC);
#endif

extern "C" M2C_UNK func_002F4954(s32);
extern "C" M2C_UNK func_002F4C9C(s32);
extern "C" M2C_UNK func_00328A90(s32);

extern "C" void func_003B6104(s32 arg0) {
    func_002F4954(arg0 + 8);
    func_002F4C9C(arg0 + 0x10);
    func_002F4C9C(arg0 + 0x18);
    func_002F4C9C(arg0 + 0x20);
    func_002F4C9C(arg0 + 0x28);
    func_002F4C9C(arg0 + 0x30);
    func_002F4C9C(arg0 + 0x38);
    func_002F4C9C(arg0 + 0x40);
    func_002F4C9C(arg0 + 0x48);
    func_00328A90(arg0);
}

extern "C" M2C_UNK func_003B239C(void *);
extern "C" M2C_UNK func_003B66E8();
extern "C" M2C_UNK D_0065C548;

extern "C" void *func_003B6174(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &D_0065C548;
    func_003B66E8();
    func_003B239C(arg0 + 0x38);
    func_003B6214__ext(arg0);
    return arg0;
}

/* m2c --context */
extern "C" void func_003B625C__003B61B8(void *) __asm__("func_003B625C");
extern "C" void func_003B6718__003B61B8(void *, s32) __asm__("func_003B6718");
extern "C" void func_003C7EF0__003B61B8(s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0065C548__003B61B8 __asm__("D_0065C548");

extern "C" void func_003B61B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &D_0065C548__003B61B8;
    func_003B625C__003B61B8(arg0);
    func_003B6718__003B61B8(arg0, 2);
    if (arg1 & 1) {
        func_003C7EF0__003B61B8((s32) arg0);
    }
}

extern "C" void func_003B239C__003B6214(void *) __asm__("func_003B239C");
extern "C" void func_003B673C__003B6214(void *) __asm__("func_003B673C");

extern "C" void func_003B6214(void *arg0) {
    func_003B673C__003B6214(arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_003B239C__003B6214(arg0 + 0x38);
}

struct Unk003B6254_0;
struct Unk003B6254_0 {
    char pad0[0x24];
    int f24;
};

extern "C" int func_003B6254(Unk003B6254_0* a4) {
    return a4->f24;
}

extern "C" M2C_UNK func_003B6214__ext(void *) __asm__("func_003B6214");
extern "C" M2C_UNK func_003C7F78(s32);
extern "C" M2C_UNK func_00575B7C(s32);

extern "C" void func_003B625C(void *arg0) {
    s32 temp_4;

    func_00575B7C(M2C_FIELD(arg0, s32 *, 0x24));
    temp_4 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    if (temp_4 != 0) {
        func_003C7F78(temp_4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    func_003B6214__ext(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
struct code__003B62AC {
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
extern "C" void func_003B57E4__003B62AC(void *, s32, s32, s32, s32, s32) __asm__("func_003B57E4");
extern "C" s32 func_003B6774__003B62AC(void *, void *) __asm__("func_003B6774");
extern "C" s32 func_003C7F50__003B62AC(s32, s32) __asm__("func_003C7F50");
extern "C" s32 func_003C9E4C__003B62AC(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_003C9E4C");
extern "C" void * func_0041223C__003B62AC(void *, s32, s32) __asm__("func_0041223C");
extern "C" void func_004122A4__003B62AC(void *, s32) __asm__("func_004122A4");
extern "C" void func_00412704__003B62AC(void *) __asm__("func_00412704");
extern "C" s32 func_004127AC__003B62AC(void *, void *, s32, s32) __asm__("func_004127AC");
extern "C" s32 func_00412E0C__003B62AC(void *, s32, s32) __asm__("func_00412E0C");
extern "C" s32 func_00457AB0__003B62AC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003B62AC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00575B30__003B62AC(void *, s32) __asm__("func_00575B30");

extern "C" bool func_003B62AC(s32 param_1,u32 *param_2) {
  u32 uVar1;
  bool bVar2;
  s32 uVar3;
  s32 lVar4;
  int iVar5;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x0);
  int &iStack_80 = *(int *)(_frame + 0x10);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x50);
  
  func_00457AB0__003B62AC(auStack_40,*param_2,0xffffffffffffffff);
  func_0041223C__003B62AC(auStack_90,auStack_40,1);
  func_00457DD0__003B62AC(auStack_40,2);
  if (iStack_80 == 0) {
    func_004122A4__003B62AC(auStack_90,2);
    bVar2 = false;
  }
  else {
    func_004127AC__003B62AC(auStack_90,param_1,0x24,0);
    func_00457AB0__003B62AC(auStack_40,*param_2,0xffffffffffffffff);
    func_003B6774__003B62AC(param_1,auStack_40);
    func_00457DD0__003B62AC(auStack_40,2);
    iVar5 = (int)param_1;
    uVar1 = *(u32 *)(iVar5 + 0x18);
    *(u32 *)(iVar5 + 0x30) = uVar1;
    uVar3 = func_003C7F50__003B62AC(0x10,uVar1);
    func_00412E0C__003B62AC(auStack_90,*(u32 *)(iVar5 + 0x14),0);
    func_004127AC__003B62AC(auStack_90,uVar3,uVar1,0);
    func_003C9E4C__003B62AC(iVar5 + 0x28,uVar3,0,0,0,0,0,0);
    func_003B57E4__003B62AC(*(u32 *)(iVar5 + 0x28),0,0,0,0,0);
    func_00412704__003B62AC(auStack_90);
    do {
      lVar4 = func_00575B30__003B62AC(0,*param_2);
      *(int *)(iVar5 + 0x24) = (int)lVar4;
    } while (lVar4 == -1);
    bVar2 = lVar4 != -1;
    func_004122A4__003B62AC(auStack_90,2);
  }
  return bVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B62AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 137/137 seeds, cover 1.00; arm 24/24 states, cover 0.63 */
/* ghidra */
extern "C" void func_003B23C4__003B643C(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003B5E14__003B643C(void *, void *, void *, void *) __asm__("func_003B5E14");

extern "C" u32 func_003B643C(int param_1,s32 param_2,int param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  s32 lVar4;
  u8 _sm2f[0x30] __attribute__((aligned(16)));
  u32 &uStack_30 = *(u32 *)(_sm2f + 0x0);
  int &iStack_2c = *(int *)(_sm2f + 0x4);

  uStack_30 = 0;
  iStack_2c = 0;
  lVar4 = func_003B5E14__003B643C(*(u32 *)(param_1 + 0x28),param_2,&uStack_30,(u32)&uStack_30 | 4);
  iVar2 = iStack_2c;
  if (lVar4 == 0) {
    uVar3 = 0;
  }
  else {
    if (iStack_2c != param_3) {
      func_003B23C4__003B643C(param_3,iStack_2c);
    }
    iVar1 = *(int *)(iVar2 + 0x20);
    uVar3 = 1;
    *(int *)(param_3 + 0x20) = iVar1;
    *(u32 *)(param_3 + 0x24) = *(u32 *)(iVar2 + 0x24);
    *(int *)(param_3 + 0x20) = iVar1 + *(int *)(param_1 + 0x30);
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B5BEC", func_003B643C);
#endif

extern "C" M2C_UNK func_003B6508__ext() __asm__("func_003B6508");

extern "C" M2C_UNK func_003B6508__003B64C8(s32) __asm__("func_003B6508");
extern "C" s32 func_003B64C8(s32 arg0) {
    func_003B6508__003B64C8(arg0);
    return arg0;
}

struct Unk003B64F0_0;
struct Unk003B64F0_0 {
    int f0;
    int f4;
    int f8;
    int fC;
};

extern "C" Unk003B64F0_0* func_003B64F0(Unk003B64F0_0* a4, int a5, int a6, int a7, int a8) {
    a4->f0 = a5;
    a4->f4 = a6;
    a4->f8 = a7;
    a4->fC = a8;
    return a4;
}

/* m2c --context */
extern "C" s32 D_005F2BD4__003B6508 __asm__("D_005F2BD4");

extern "C" void func_003B6508(void *arg0) {
    M2C_SFIELD(arg0, s32 *, 0) = (s32) D_005F2BD4__003B6508;
    M2C_SFIELD(arg0, s32 *, 4) = (s32) D_005F2BD4__003B6508;
    M2C_SFIELD(arg0, s32 *, 8) = (s32) D_005F2BD4__003B6508;
    M2C_SFIELD(arg0, s32 *, 0xC) = (s32) D_005F2BD4__003B6508;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDE4);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BDF8);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE00);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE10);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE18);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE20);

INCLUDE_RODATA("asm/nonmatchings/cod/003B5BEC", D_0065BE30);
