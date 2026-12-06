#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_003EDB7C__003F0EF8(void *, s32, s32) __asm__("func_003EDB7C");
extern "C" f32 D_005E5400__003F0EF8 __asm__("D_005E5400");
extern "C" f32 D_00661CA0__003F0EF8 __asm__("D_00661CA0");
extern "C" M2C_UNK D_00663840__003F0EF8 __asm__("D_00663840");

extern "C" s32 *func_003F0EF8(void *arg0, s32 arg1, s32 arg2) {
    func_003EDB7C__003F0EF8(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00663840__003F0EF8;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    D_005E5400__003F0EF8 = D_00661CA0__003F0EF8;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F0EF8);
#endif

extern "C" void func_003F0F54(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/003F0EF8", D_00661CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003F0EF8", D_00661CA8);

INCLUDE_RODATA("asm/nonmatchings/cod/003F0EF8", D_00661CB8);

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
/* ghidra */
struct code_003F0F5C {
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
extern "C" int D_005DECE0__003F0F5C __asm__("D_005DECE0");
extern "C" int D_005DECF0__003F0F5C __asm__("D_005DECF0");
extern "C" int D_00608314__003F0F5C __asm__("D_00608314");
extern "C" float D_00661CBC__003F0F5C __asm__("D_00661CBC");
extern "C" u8 * D_00661CC0__003F0F5C __asm__("D_00661CC0");
extern "C" u8 * D_005E5400__003F0F5C __asm__("D_005E5400");
extern "C" void * func_00112BB0__003F0F5C(s32) __asm__("func_00112BB0");
extern "C" void func_003F7C5C__003F0F5C(s32, s32, s32, f32) __asm__("func_003F7C5C");
extern "C" s32 func_00457AB0__003F0F5C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003F0F5C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__003F0F5C(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_00661CA8__003F0F5C __asm__("D_00661CA8");
extern "C" u8 D_00661CB8__003F0F5C __asm__("D_00661CB8");
extern "C" void func_003F0F5C(void *param_1,s32 param_2) {
  int iVar1;
  void *pvVar2;
  int iVar3;
  s32 lVar4;
  u8 *puVar5;
  s32 lVar6;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x40);
  u32 &uStack_40 = *(u32 *)(_frame + 0x50);
  
  iVar3 = D_005DECE0__003F0F5C + D_005DECF0__003F0F5C;
  if (0 < iVar3) {
    iVar1 = *(int *)((int)param_1 + 0x20c) + 1;
    *(int *)((int)param_1 + 0x20c) = iVar1;
    if (iVar3 <= iVar1) {
      *(u32 *)((int)param_1 + 0x20c) = 0;
    }
    pvVar2 = func_00112BB0__003F0F5C((s32)*(int *)((int)param_1 + 0x20c));
    *(void **)((int)param_1 + 0x208) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      puVar5 = auStack_80;
      lVar6 = (s32)(int)auStack_70;
      func_00457AB0__003F0F5C(lVar6,((s32)&D_00661CA8__003F0F5C),-1);
      func_00457AB0__003F0F5C((s32)(int)auStack_60,
                    (s32)(*(int *)(*(int *)((int)param_1 + 0x208) + 4) + 0x10),-1);
      func_00458338__003F0F5C(puVar5,lVar6,(s32)(int)auStack_60);
      lVar4 = (s32)(int)auStack_50;
      func_00457AB0__003F0F5C(lVar4,((s32)&D_00661CB8__003F0F5C),-1);
      func_00458338__003F0F5C(auStack_90,(s32)(int)puVar5,lVar4);
      uStack_40 = 0xffffffff;
      func_003F7C5C__003F0F5C((s32)*(int *)(D_00608314__003F0F5C + 0x78),(s32)(int)auStack_90,-1,D_00661CBC__003F0F5C);
      func_00457DD0__003F0F5C(lVar4,2);
      func_00457DD0__003F0F5C((s32)(int)puVar5,2);
      func_00457DD0__003F0F5C((s32)(int)auStack_60,2);
      func_00457DD0__003F0F5C(lVar6,2);
    }
  }
  *(u32 *)((int)param_1 + 0x204) = 0;
  *(u32 *)((int)param_1 + 0x200) = 0;
  D_005E5400__003F0F5C = D_00661CC0__003F0F5C;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F0F5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
struct code_003F10D4 {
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
extern "C" int D_005DECE0__003F10D4 __asm__("D_005DECE0");
extern "C" int D_005DECF0__003F10D4 __asm__("D_005DECF0");
extern "C" int D_00608314__003F10D4 __asm__("D_00608314");
extern "C" float D_00661CC4__003F10D4 __asm__("D_00661CC4");
extern "C" u8 * D_00661CC8__003F10D4 __asm__("D_00661CC8");
extern "C" u8 * D_005E5400__003F10D4 __asm__("D_005E5400");
extern "C" void * func_00112BB0__003F10D4(s32) __asm__("func_00112BB0");
extern "C" void func_003F7C5C__003F10D4(s32, s32, s32, f32) __asm__("func_003F7C5C");
extern "C" s32 func_00457AB0__003F10D4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003F10D4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__003F10D4(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_00661CA8__003F10D4 __asm__("D_00661CA8");
extern "C" u8 D_00661CB8__003F10D4 __asm__("D_00661CB8");
extern "C" void func_003F10D4(void *param_1) {
  int iVar1;
  void *pvVar2;
  int iVar3;
  s32 lVar4;
  u8 *puVar5;
  s32 lVar6;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x40);
  u32 &uStack_40 = *(u32 *)(_frame + 0x50);
  
  iVar3 = D_005DECE0__003F10D4 + D_005DECF0__003F10D4;
  if (0 < iVar3) {
    iVar1 = *(int *)((int)param_1 + 0x20c) + -1;
    *(int *)((int)param_1 + 0x20c) = iVar1;
    if (iVar1 < 0) {
      *(int *)((int)param_1 + 0x20c) = iVar3 + -1;
    }
    pvVar2 = func_00112BB0__003F10D4((s32)*(int *)((int)param_1 + 0x20c));
    *(void **)((int)param_1 + 0x208) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      puVar5 = auStack_80;
      lVar6 = (s32)(int)auStack_70;
      func_00457AB0__003F10D4(lVar6,((s32)&D_00661CA8__003F10D4),-1);
      func_00457AB0__003F10D4((s32)(int)auStack_60,
                    (s32)(*(int *)(*(int *)((int)param_1 + 0x208) + 4) + 0x10),-1);
      func_00458338__003F10D4(puVar5,lVar6,(s32)(int)auStack_60);
      lVar4 = (s32)(int)auStack_50;
      func_00457AB0__003F10D4(lVar4,((s32)&D_00661CB8__003F10D4),-1);
      func_00458338__003F10D4(auStack_90,(s32)(int)puVar5,lVar4);
      uStack_40 = 0xffffffff;
      func_003F7C5C__003F10D4((s32)*(int *)(D_00608314__003F10D4 + 0x78),(s32)(int)auStack_90,-1,D_00661CC4__003F10D4);
      func_00457DD0__003F10D4(lVar4,2);
      func_00457DD0__003F10D4((s32)(int)puVar5,2);
      func_00457DD0__003F10D4((s32)(int)auStack_60,2);
      func_00457DD0__003F10D4(lVar6,2);
    }
  }
  *(u32 *)((int)param_1 + 0x204) = 0;
  *(u32 *)((int)param_1 + 0x200) = 0;
  D_005E5400__003F10D4 = D_00661CC8__003F10D4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F10D4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F124C);

/* m2c --context */
extern "C" s32 D_005E5404__003F29D8 __asm__("D_005E5404");
extern "C" s32 D_005E5408__003F29D8 __asm__("D_005E5408");
extern "C" s32 D_005E540C__003F29D8 __asm__("D_005E540C");

extern "C" s32 func_003F29D8() {
    D_005E5404__003F29D8 = 0;
    D_005E5408__003F29D8 = 0;
    D_005E540C__003F29D8 = 0;
    return 1;
}

extern "C" int func_003F29F8(void) {
    return 1;
}

extern "C" M2C_UNK func_003C7EF0__003F2A00(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00663700__003F2A00 __asm__("D_00663700");

extern "C" void func_003F2A00(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00663700__003F2A00;
    if (temp_5 != 0) {
        func_003C7EF0__003F2A00(arg0, temp_5);
    }
}

extern "C" void func_003F2A30(void) {
}

extern "C" void func_003F2A38(void) {
}

extern "C" void func_003F2A40(void) {
}
