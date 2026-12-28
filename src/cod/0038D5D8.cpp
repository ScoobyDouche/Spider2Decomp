#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 1.00 */
/* ghidra */
struct code_0038D5D8 {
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
extern "C" int D_005E244C__0038D5D8 __asm__("D_005E244C");
extern "C" int D_00608314__0038D5D8 __asm__("D_00608314");
extern "C" u8 * D_005E22D8__0038D5D8 __asm__("D_005E22D8");
extern "C" void func_0038D3F0__0038D5D8(int *) __asm__("func_0038D3F0");
extern "C" void func_0038D48C__0038D5D8() __asm__("func_0038D48C");
extern "C" void func_003B2514__0038D5D8(void *, s32) __asm__("func_003B2514");
extern "C" void func_003B2608__0038D5D8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003B366C__0038D5D8(s32) __asm__("func_003B366C");
extern "C" void func_003B3FEC__0038D5D8(void *, void *, s32, s32, s32, s32) __asm__("func_003B3FEC");
extern "C" void func_003B4F18__0038D5D8(s32, s32, s32, s32, s32, s32) __asm__("func_003B4F18");
extern "C" s32 func_003B5B00__0038D5D8(void *, s32, void *, s32) __asm__("func_003B5B00");
extern "C" s32 func_00457AB0__0038D5D8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0038D5D8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0045801C__0038D5D8(s32, s32) __asm__("func_0045801C");

extern "C" void func_00352EE0__p0038D5D8() __asm__("func_00352EE0");
extern "C" u8 D_00656460__0038D5D8 __asm__("D_00656460");
extern "C" void func_0038D5D8(void *param_1) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  s32 lVar4;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x0);
  int (&aiStack_60)[4] = *(int (*)[4])(_frame + 0x20);
  u8 (&auStack_50)[31] = *(u8 (*)[31])(_frame + 0x30);
  u8 &uStack_31 = *(u8 *)(_frame + 0x4F);
  
  func_0038D48C__0038D5D8();
  func_003B2608__0038D5D8(auStack_80,(s32)(int)(&D_005E22D8__0038D5D8)[D_005E244C__0038D5D8],0x13);
  lVar2 = func_003B366C__0038D5D8(2);
  iVar1 = **(int **)((int)lVar2 + 4);
  pvVar3 = (void *)((int)lVar2 + 0x18);
  func_003B3FEC__0038D5D8(pvVar3, auStack_80, 0, 0, (s32)0, (s32)0);
  func_003B4F18__0038D5D8((s32)(int)pvVar3,((s32)func_00352EE0__p0038D5D8), (s32)0, (s32)0, (s32)0, (s32)0);
  lVar4 = (s32)(int)aiStack_60;
  func_00457AB0__0038D5D8(lVar4,(s32)(int)(&D_005E22D8__0038D5D8)[D_005E244C__0038D5D8],-1);
  func_0045801C__0038D5D8(lVar4,((s32)&D_00656460__0038D5D8));
  func_003B2514__0038D5D8(auStack_50,(s32)aiStack_60[0]);
  uStack_31 = 0x27;
  lVar2 = func_003B5B00__0038D5D8(*(void **)(iVar1 + 0x30),(s32)(int)auStack_50,(void *)0x0,0);
  func_0038D3F0__0038D5D8(lVar2);
  *(int *)(D_00608314__0038D5D8 + 0x100) = (int)lVar2;
  func_00457DD0__0038D5D8(lVar4,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038D5D8);
#endif

struct Unk0038D6F0_0;
struct Unk0038D6F0_0 {
    char pad0[0x64];
    int f64;
    char f68;
    char f69;
    char f6A;
};

extern "C" Unk0038D6F0_0* func_0038D6F0(Unk0038D6F0_0* a4) {
    a4->f64 = 0;
    a4->f68 = 0;
    a4->f69 = 0;
    a4->f6A = 0;
    return a4;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0038D708(...);
extern "C" u32 D_005E3B5C;
extern "C" u32 D_005E23F8;
extern "C" u8 D_005E2370;
extern "C" s32 func_003B6254__0038D708(void *) __asm__("func_003B6254");
extern "C" s32 func_003B62AC__0038D708(void *, void *) __asm__("func_003B62AC");
extern "C" s32 func_00440194__0038D708(s32, s32, s32) __asm__("func_00440194");
extern "C" s32 func_00457AB0__0038D708(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0038D708(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0038D708(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00504DD8__0038D708() __asm__("func_00504DD8");
extern "C" s32 func_005252A0__0038D708(void *) __asm__("func_005252A0");

extern "C" u8 D_00656668;
extern "C" u8 D_00656670;
extern "C" void func_0038D708(s32 param_1) {
  s32 lVar1;
  s32 lVar2;
  s32 lVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  lVar3 = (s32)(int)auStack_50;
  func_005252A0__0038D708((void *)param_1);
  lVar2 = (s32)(int)auStack_40;
  func_00457AB0__0038D708(lVar2,((s32)&D_00656668),-1);
  func_00440194__0038D708(lVar3,lVar2,D_005E3B5C);
  func_00457DD0__0038D708(lVar2,2);
  lVar1 = func_00504DD8__0038D708();
  if (lVar1 == 2) {
    lVar1 = (s32)(int)auStack_30;
    func_00457AB0__0038D708(lVar1,((s32)&D_00656670),-1);
    func_00440194__0038D708(lVar2,lVar1,D_005E3B5C);
    func_00457E14__0038D708(lVar3,auStack_40);
    func_00457DD0__0038D708(lVar2,2);
    func_00457DD0__0038D708(lVar1,2);
  }
  lVar1 = func_003B62AC__0038D708(&D_005E2370,auStack_50);
  if (lVar1 != 0) {
    func_003B6254__0038D708(&D_005E2370);
  }
  D_005E23F8 = (u32)(lVar1 != 0);
  func_00457DD0__0038D708(lVar3,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038D708);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 278/278 seeds, cover 0.93 */
/* ghidra */
struct code_0038D814 {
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
extern "C" u32 D_00611F98__0038D814 __asm__("D_00611F98");
extern "C" float D_00656680__0038D814 __asm__("D_00656680");
extern "C" float D_00656684__0038D814 __asm__("D_00656684");
extern "C" float D_00656688__0038D814 __asm__("D_00656688");
extern "C" u32 D_005F2BB4__0038D814 __asm__("D_005F2BB4");
extern "C" u8 D_005E20A8__0038D814 __asm__("D_005E20A8");
extern "C" u8 D_005E2359__0038D814 __asm__("D_005E2359");
extern "C" u8 D_00656678__0038D814 __asm__("D_00656678");
extern "C" s32 func_00352E54__0038D814(void *, s32) __asm__("func_00352E54");
extern "C" s32 func_0038D9F4__0038D814(s32, s32) __asm__("func_0038D9F4");
extern "C" void func_0038DBDC__0038D814(s32) __asm__("func_0038DBDC");
extern "C" void func_0038DDE4__0038D814(s32) __asm__("func_0038DDE4");
extern "C" void func_0038DE88__0038D814(s32, s32) __asm__("func_0038DE88");
extern "C" s32 func_0038E048__0038D814(s32) __asm__("func_0038E048");
extern "C" s32 func_0038E068__0038D814() __asm__("func_0038E068");
extern "C" s32 func_0038E3CC__0038D814() __asm__("func_0038E3CC");
extern "C" void func_003D310C__0038D814() __asm__("func_003D310C");
extern "C" void func_0040F980__0038D814() __asm__("func_0040F980");
extern "C" void func_00503EA0__0038D814(int) __asm__("func_00503EA0");
extern "C" void func_00511858__0038D814(void *, void *, s32, f32, f32, f32, f32, f32) __asm__("func_00511858");
extern "C" void func_00518BF0__0038D814() __asm__("func_00518BF0");
extern "C" s32 func_00519208__0038D814(s32) __asm__("func_00519208");
extern "C" s32 func_0051A4D0__0038D814(s32) __asm__("func_0051A4D0");

extern "C" void func_0038D814(s32 param_1,s32 param_2,s32 param_3) {
  bool bVar1;
  float fVar2;
  s32 lVar3;
  s32 lVar4;
  int iVar5;
  u32 uVar6;
  
  iVar5 = 0x10;
  uVar6 = 0x60;
  lVar3 = func_0038E3CC__0038D814();
  if (lVar3 == 0) {
    D_00611F98__0038D814 = 0;
    lVar3 = func_0038D9F4__0038D814(param_1,param_2);
    if (-1 < lVar3) {
      if ((&D_005E2359__0038D814)[(int)lVar3 * 0x6c] == '\0') {
        do {
          func_0040F980__0038D814();
          func_0038DBDC__0038D814(lVar3);
        } while ((&D_005E2359__0038D814)[(int)lVar3 * 0x6c] == '\0');
      }
      fVar2 = D_00656680__0038D814;
      bVar1 = false;
      func_00503EA0__0038D814(1);
      do {
        func_00518BF0__0038D814();
        func_0051A4D0__0038D814(2);
        func_0038DDE4__0038D814(lVar3);
        if (param_3 != 0) {
          lVar4 = func_00352E54__0038D814(&D_005E20A8__0038D814,0);
          func_00511858__0038D814((void *)lVar4,&D_00656678__0038D814,(s32)(((int)(uVar6 + 1) >> 1) << 0x18) | 0x8080
                        ,D_00656684__0038D814,D_00656688__0038D814,fVar2,fVar2,fVar2);
          uVar6 = uVar6 + iVar5 & 0xff;
          if (uVar6 < 0x61) {
            iVar5 = 0x18;
          }
          if (0xdf < uVar6) {
            iVar5 = 0xe8;
          }
        }
        func_00519208__0038D814((s32)param_1);
        func_003D310C__0038D814();
        func_0038DBDC__0038D814(lVar3);
        lVar4 = func_0038E048__0038D814(lVar3);
        if (lVar4 == 0) {
          lVar4 = func_0038E068__0038D814();
          if (lVar4 != 0) {
            bVar1 = true;
          }
        }
        else {
          bVar1 = true;
        }
      } while (!bVar1);
      func_00503EA0__0038D814(D_005F2BB4__0038D814);
      func_0038DE88__0038D814(lVar3,1);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038D814);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656690);

#ifdef NON_MATCHING
/* equivalent: eq 220/220 seeds, cover 0.95; arm 24/24 states, cover 0.90 */
/* ghidra */
struct code__0038D9F4 {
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
extern "C" int D_005E235C__0038D9F4 __asm__("D_005E235C");
extern "C" u8 D_00656690__0038D9F4 __asm__("D_00656690");
extern "C" u32 D_005E2360__0038D9F4 __asm__("D_005E2360");
extern "C" u8 D_005E2354__0038D9F4 __asm__("D_005E2354");
extern "C" u8 D_005E2358__0038D9F4 __asm__("D_005E2358");
extern "C" u8 D_005E2359__0038D9F4 __asm__("D_005E2359");
extern "C" u8 D_005E235A__0038D9F4 __asm__("D_005E235A");
extern "C" s32 func_0038E298__0038D9F4(s32, s32) __asm__("func_0038E298");
extern "C" s32 func_0038E3CC__0038D9F4() __asm__("func_0038E3CC");
extern "C" s32 func_003BABC0__0038D9F4(void *) __asm__("func_003BABC0");
extern "C" void func_003BC064__0038D9F4(void *) __asm__("func_003BC064");
extern "C" void func_003BC34C__0038D9F4(void *) __asm__("func_003BC34C");
extern "C" s32 func_003BD4BC__0038D9F4(s32, s32, s32) __asm__("func_003BD4BC");
extern "C" void func_003BDBF0__0038D9F4() __asm__("func_003BDBF0");
extern "C" s32 func_003BE068__0038D9F4() __asm__("func_003BE068");
extern "C" void func_003BE074__0038D9F4() __asm__("func_003BE074");
extern "C" void func_003FCFB8__0038D9F4(s32, s32, s32, ...) __asm__("func_003FCFB8");
extern "C" s32 func_00504DD8__0038D9F4() __asm__("func_00504DD8");
extern "C" s32 func_00525510__0038D9F4(s32) __asm__("func_00525510");
extern "C" s32 func_00525704__0038D9F4(s32, s32) __asm__("func_00525704");
extern "C" s32 func_0058BBD4__0038D9F4(s32, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_0058BC8C__0038D9F4(s32, s32) __asm__("func_0058BC8C");

extern "C" int func_0038D9F4(s32 param_1,s32 param_2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  s32 lVar4;
  s32 uVar5;
  u32 *puVar6;
  u8 auStack_1c0 [256];
  u8 uStack_c0;
  u8 auStack_bf [127];
  u32 auStack_40 [4];
  
  lVar4 = func_0038E3CC__0038D9F4();
  iVar1 = D_005E235C__0038D9F4;
  iVar3 = 0;
  if (lVar4 == 0) {
    D_005E235C__0038D9F4 = 0;
    auStack_1c0[0] = D_00656690__0038D9F4;
    func_0058BBD4__0038D9F4((u32)auStack_1c0 | 1,0,0xff);
    uStack_c0 = D_00656690__0038D9F4;
    func_0058BBD4__0038D9F4(auStack_bf,0,0x7f);
    lVar4 = func_00504DD8__0038D9F4();
    if (lVar4 == 2) {
      func_0058BC8C__0038D9F4(&uStack_c0,0x656698);
    }
    func_003FCFB8__0038D9F4(auStack_1c0,0x100,0x6566a0,param_1,&uStack_c0);
    lVar4 = func_0038E298__0038D9F4(iVar1,auStack_1c0);
    if (lVar4 == 0) {
      iVar3 = -1;
    }
    else {
      func_00525704__0038D9F4(iVar1,1);
      func_00525510__0038D9F4(iVar1);
      auStack_40[0] = func_003BE068__0038D9F4();
      lVar4 = func_003BABC0__0038D9F4(auStack_40);
      if (lVar4 != 0) {
        uVar5 = func_003BABC0__0038D9F4(auStack_40);
        func_003BC34C__0038D9F4(uVar5);
      }
      func_003BDBF0__0038D9F4();
      if (param_2 == 0) {
        *(u32 *)(&D_005E2354__0038D9F4 + iVar1 * 0x6c) = 0;
      }
      else {
        func_003BE074__0038D9F4();
        puVar6 = (u32 *)(&D_005E2354__0038D9F4 + iVar1 * 0x6c);
        uVar2 = func_003BD4BC__0038D9F4(9,param_2,0);
        *puVar6 = uVar2;
        lVar4 = func_003BABC0__0038D9F4(puVar6);
        if (lVar4 != 0) {
          uVar5 = func_003BABC0__0038D9F4(puVar6);
          func_003BC064__0038D9F4(uVar5);
        }
      }
      iVar3 = iVar1 * 0x6c;
      (&D_005E2358__0038D9F4)[iVar3] = 0;
      (&D_005E2359__0038D9F4)[iVar3] = 0;
      (&D_005E235A__0038D9F4)[iVar3] = 1;
      D_005E2360__0038D9F4 = 0;
      iVar3 = iVar1;
    }
  }
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038D9F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 288/288 seeds, cover 0.99; arm 24/24 states, cover 0.23 (drafted by LLM) */
extern "C" s32 func_0038E3CC__0038DBDC(void) __asm__("func_0038E3CC");
extern "C" f32 func_0059DBD8__0038DBDC(s64) __asm__("func_0059DBD8");
extern "C" void func_00575B10__0038DBDC(void) __asm__("func_00575B10");
extern "C" void func_003BE138__0038DBDC(f32) __asm__("func_003BE138");
extern "C" s32 func_005257C8__0038DBDC(s32) __asm__("func_005257C8");
extern "C" void *func_003BABC0__0038DBDC(void *) __asm__("func_003BABC0");
extern "C" s32 func_003BC774__0038DBDC(void *) __asm__("func_003BC774");
extern "C" s32 func_00525798__0038DBDC(s32) __asm__("func_00525798");
extern "C" void func_0038DE88__0038DBDC(s32, s32) __asm__("func_0038DE88");
extern "C" void func_003BC164__0038DBDC(void *) __asm__("func_003BC164");
extern "C" u8 D_005E2354__0038DBDC[] __asm__("D_005E2354");
extern "C" u8 D_005E235A__0038DBDC[] __asm__("D_005E235A");
extern "C" f32 D_005E2360__0038DBDC __asm__("D_005E2360");
extern "C" u64 D_005E2368__0038DBDC __asm__("D_005E2368");
extern "C" u8 *D_005F2C68__0038DBDC __asm__("D_005F2C68");
extern "C" f32 D_006566B4__0038DBDC __asm__("D_006566B4");
extern "C" f32 D_006566B8__0038DBDC __asm__("D_006566B8");
extern "C" f32 D_006566BC__0038DBDC __asm__("D_006566BC");
extern "C" f32 D_006566C0__0038DBDC __asm__("D_006566C0");

extern "C" void func_0038DBDC(s32 arg0)
{
    s32 offset;
    u8 *timer;
    u32 count;
    u64 ticks;
    s64 elapsed;
    f32 dt;
    u8 *entry;

    if (func_0038E3CC__0038DBDC() != 0)
        return;

    offset = arg0 * 0x6C;
    if (*(s8 *)(D_005E235A__0038DBDC + offset) == 0)
        return;

    timer = D_005F2C68__0038DBDC;
    count = M2C_MFC0(9);

    if (count < (u32)*(s32 *)(timer + 0x08))
        *(s32 *)(timer + 0x0C) = (s32)((u32)*(s32 *)(timer + 0x0C) + 1);

    *(s32 *)(timer + 0x08) = (s32)count;
    ticks = *(u64 *)(timer + 0x08) >> 16;
    elapsed = (s64)(ticks - D_005E2368__0038DBDC);

    dt = func_0059DBD8__0038DBDC(elapsed);
    if (elapsed < 0)
        dt += D_006566B4__0038DBDC;

    dt *= D_006566B8__0038DBDC;
    D_005E2368__0038DBDC = ticks;

    if (dt == 0.0f)
        dt = D_006566BC__0038DBDC;

    if (D_006566C0__0038DBDC < dt)
        dt = D_006566C0__0038DBDC;

    D_005E2360__0038DBDC += dt;
    func_00575B10__0038DBDC();
    func_003BE138__0038DBDC(0.0f);

    if (*(s8 *)(D_005E235A__0038DBDC + offset - 1) != 0)
        return;

    if (func_005257C8__0038DBDC(arg0) != 0) {
        entry = D_005E235A__0038DBDC + offset - 6;
        if (func_003BABC0__0038DBDC(entry) == 0 ||
            func_003BC774__0038DBDC(func_003BABC0__0038DBDC(entry)) == 2) {
            entry = D_005E2354__0038DBDC + offset;
            if (func_003BABC0__0038DBDC(entry) != 0)
                func_003BC164__0038DBDC(func_003BABC0__0038DBDC(entry));

            *(s8 *)(entry + 0x05) = 1;
            return;
        }
    }

    if (func_00525798__0038DBDC(arg0) == -1)
        func_0038DE88__0038DBDC(arg0, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038DBDC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 138/138 seeds, cover 0.88 */
/* ghidra */
struct code__0038DDE4 {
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
extern "C" u8 D_005E2358__0038DDE4 __asm__("D_005E2358");
extern "C" u8 D_005E2359__0038DDE4 __asm__("D_005E2359");
extern "C" u8 D_005E235A__0038DDE4 __asm__("D_005E235A");
extern "C" s32 func_0038E3CC__0038DDE4() __asm__("func_0038E3CC");
extern "C" s32 func_00525808__0038DDE4(s32) __asm__("func_00525808");

extern "C" void func_0038DDE4(s32 param_1) {
  s32 lVar1;
  int iVar2;
  
  lVar1 = func_0038E3CC__0038DDE4();
  if (lVar1 == 0) {
    iVar2 = (int)param_1;
    if (((&D_005E235A__0038DDE4)[iVar2 * 0x6c] != '\0') && ((&D_005E2359__0038DDE4)[iVar2 * 0x6c] != '\0')) {
      if ((&D_005E2358__0038DDE4)[iVar2 * 0x6c] == '\0') {
        (&D_005E2358__0038DDE4)[iVar2 * 0x6c] = 1;
      }
      else {
        (&D_005E2358__0038DDE4)[iVar2 * 0x6c] = 0;
      }
      lVar1 = func_00525808__0038DDE4(param_1);
      if (lVar1 == 4) {
        func_00525808__0038DDE4(param_1);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038DDE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0038DE88(...);
extern "C" float D_006566C4__0038DE88 __asm__("D_006566C4");
extern "C" int D_00608940__0038DE88 __asm__("D_00608940");
extern "C" int D_005E23F8__0038DE88 __asm__("D_005E23F8");
extern "C" u8 D_005E2354__0038DE88 __asm__("D_005E2354");
extern "C" u8 D_005E235A__0038DE88 __asm__("D_005E235A");
extern "C" s32 func_0038E3CC__0038DE88() __asm__("func_0038E3CC");
extern "C" s32 func_003B6984__0038DE88(s32) __asm__("func_003B6984");
extern "C" s32 func_003BABC0__0038DE88(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__0038DE88(void *) __asm__("func_003BC34C");
extern "C" void func_003BDC50__0038DE88() __asm__("func_003BDC50");
extern "C" void func_003BE138__0038DE88(f32) __asm__("func_003BE138");
extern "C" void func_003D310C__0038DE88() __asm__("func_003D310C");
extern "C" s32 func_004326F8__0038DE88(s32, s32) __asm__("func_004326F8");
extern "C" s32 func_005173C8__0038DE88(s32, s32, void *) __asm__("func_005173C8");
extern "C" void func_00518BF0__0038DE88() __asm__("func_00518BF0");
extern "C" void func_00519208__0038DE88() __asm__("func_00519208");
extern "C" s32 func_0051A4D0__0038DE88(s32) __asm__("func_0051A4D0");
extern "C" void func_0051A4E0__0038DE88(f32, f32, f32, f32) __asm__("func_0051A4E0");
extern "C" s32 func_005254CC__0038DE88(s32) __asm__("func_005254CC");
extern "C" s32 func_00525510__0038DE88(s32) __asm__("func_00525510");
extern "C" s32 func_005257E4__0038DE88(s32) __asm__("func_005257E4");
extern "C" s32 func_00575B10__0038DE88() __asm__("func_00575B10");
extern "C" void func_00575B7C__0038DE88(s32) __asm__("func_00575B7C");

extern "C" u8 D_005E23D0__0038DE88 __asm__("D_005E23D0");
extern "C" void func_0038DE88(s32 param_1,s32 param_2) {
  s32 lVar1;
  int iVar2;
  
  lVar1 = func_0038E3CC__0038DE88();
  if (lVar1 == 0) {
    iVar2 = (int)param_1;
    lVar1 = func_003BABC0__0038DE88(&D_005E2354__0038DE88 + iVar2 * 0x6c);
    if (lVar1 != 0) {
      lVar1 = func_003BABC0__0038DE88(&D_005E2354__0038DE88 + iVar2 * 0x6c);
      func_003BC34C__0038DE88((void *)lVar1);
    }
    (&D_005E235A__0038DE88)[iVar2 * 0x6c] = 0;
    func_003BDC50__0038DE88();
    while (lVar1 = func_005257E4__0038DE88(param_1), lVar1 != 0) {
      func_00575B10__0038DE88();
      func_003BE138__0038DE88(D_006566C4__0038DE88);
    }
    func_00525510__0038DE88(param_1);
    lVar1 = func_004326F8__0038DE88((s32)D_00608940__0038DE88,0x18);
    func_005173C8__0038DE88(3,(s32)((int)lVar1 << 10),(void *)0x0);
    lVar1 = func_004326F8__0038DE88((s32)D_00608940__0038DE88,0x15);
    func_005173C8__0038DE88(0,(s32)((int)lVar1 << 10),(void *)0x0);
    lVar1 = func_004326F8__0038DE88((s32)D_00608940__0038DE88,0x16);
    func_005173C8__0038DE88(1,(s32)((int)lVar1 << 10),(void *)0x0);
    lVar1 = func_004326F8__0038DE88((s32)D_00608940__0038DE88,0x17);
    func_005173C8__0038DE88(2,(s32)((int)lVar1 << 10),(void *)0x0);
    if (D_005E23F8__0038DE88 == 0) {
      lVar1 = func_005254CC__0038DE88(param_1);
      func_00575B7C__0038DE88(lVar1);
    }
    else {
      func_005254CC__0038DE88(param_1);
      func_003B6984__0038DE88(((s32)&D_005E23D0__0038DE88));
    }
    if (param_2 != 0) {
      iVar2 = 1;
      do {
        iVar2 = iVar2 + -1;
        func_00518BF0__0038DE88();
        func_0051A4D0__0038DE88(3);
        func_0051A4E0__0038DE88(0.0,0.0,0.0,0.0);
        func_00519208__0038DE88();
        func_003D310C__0038DE88();
      } while (-1 < iVar2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038DE88);
#endif

extern "C" s32 func_00525798();

extern "C" s32 func_0038E048(void) {
    return func_00525798() == 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 302/302 seeds, cover 0.97 */
/* ghidra */
typedef void code_0038E068(...);
extern "C" float D_005E2360__0038E068 __asm__("D_005E2360");
extern "C" float D_006566C8__0038E068 __asm__("D_006566C8");
extern "C" void * D_00608D28__0038E068 __asm__("D_00608D28");
extern "C" float D_006566CC__0038E068 __asm__("D_006566CC");
extern "C" void func_00448494__0038E068(s32) __asm__("func_00448494");
extern "C" f32 func_004487C4__0038E068(void *, s32, s32) __asm__("func_004487C4");

extern "C" s32 func_0038E068() {
  float fVar1;
  s32 lVar2;
  float fVar3;
  
  fVar1 = D_006566CC__0038E068;
  lVar2 = 0;
  if (D_006566C8__0038E068 <= D_005E2360__0038E068) {
    lVar2 = 0;
    func_00448494__0038E068((s32)(int)D_00608D28__0038E068);
    fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xaa,-1);
    if ((((((fVar3 == fVar1) || (fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xb7,-1), fVar3 == fVar1)) ||
          (fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xab,-1), fVar3 == fVar1)) ||
         ((fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xac,-1), fVar3 == fVar1 ||
          (fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xad,-1), fVar3 == fVar1)))) ||
        ((fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xae,-1), fVar3 == fVar1 ||
         ((fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xb1,-1), fVar3 == fVar1 ||
          (fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xaf,-1), fVar3 == fVar1)))))) ||
       ((fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xb2,-1), fVar3 == fVar1 ||
        ((fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xb0,-1), fVar3 == fVar1 ||
         (fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xb3,-1), fVar3 == fVar1)))))) {
      lVar2 = 1;
    }
    fVar1 = D_006566CC__0038E068;
    fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xaa,-1);
    if ((fVar3 == fVar1) || (fVar3 = func_004487C4__0038E068(D_00608D28__0038E068,0xcc,-1), fVar1 <= fVar3)) {
      lVar2 = 1;
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E068);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 150/150 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_003B2514__0038E298(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_003B6254__0038E298(void *) __asm__("func_003B6254");
extern "C" s32 func_003B643C__0038E298(void *, s32, void *) __asm__("func_003B643C");
extern "C" s32 func_005173C8__0038E298(s32, s32, void *) __asm__("func_005173C8");
extern "C" s32 func_005252F4__0038E298(s32, s32, s32, s32, s32) __asm__("func_005252F4");
extern "C" s32 func_00525528__0038E298(s32) __asm__("func_00525528");
extern "C" void *func_00525510__0038E298(s32) __asm__("func_00525510");
extern "C" M2C_UNK D_005E2370__0038E298 __asm__("D_005E2370");
extern "C" M2C_UNK D_005E23D0__0038E298 __asm__("D_005E23D0");
extern "C" s32 D_005E23F8__0038E298 __asm__("D_005E23F8");

extern "C" s32 func_0038E298(s32 arg0, s32 arg1) {
    s64 sp[4];
    M2C_UNK sp20[4];
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_16;

    if (D_005E23F8__0038E298 != 0) {
        temp_17 = func_003B6254__0038E298(&D_005E2370__0038E298);
        func_003B2514__0038E298(sp, arg1);
        if (((func_003B643C__0038E298(&D_005E2370__0038E298, (s32) sp, &D_005E23D0__0038E298) ^ 1) == 0) && (temp_17 != -1)) {
            if (func_005252F4__0038E298(arg0, temp_17, 1, M2C_FIELD(&D_005E23D0__0038E298, s32 *, 0x20), M2C_FIELD(&D_005E23D0__0038E298, s32 *, 0x24)) != -1) {
                temp_16 = func_00525510__0038E298(arg0);
                temp_2 = func_005173C8__0038E298(0, 0x8000, sp20);
                M2C_FIELD(temp_16, s32 *, 0x14) = temp_2;
                M2C_FIELD(temp_16, s32 *, 0x18) = (s32) (temp_2 + M2C_FIELD(temp_16, s32 *, 8));
                func_005173C8__0038E298(3, 0x10000, sp20);
                temp_2_2 = func_005173C8__0038E298(1, 0x8000, sp20);
                M2C_FIELD(temp_16, s32 *, 0x1C) = temp_2_2;
                M2C_FIELD(temp_16, s32 *, 0x20) = (s32) (temp_2_2 + M2C_FIELD(temp_16, s32 *, 8));
                M2C_FIELD(temp_16, s32 *, 0x10) = func_005173C8__0038E298(2, 0x800, sp20);
                func_00525528__0038E298(arg0);
                return 1;
            }
            goto block_5;
        }
        
        return 0;
    }
block_5:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E298);
#endif

/* m2c --context */
extern "C" s32 func_004326D8__0038E3CC(s32, s32) __asm__("func_004326D8");
extern "C" s32 D_00608318__0038E3CC __asm__("D_00608318");
extern "C" s32 D_00608940__0038E3CC __asm__("D_00608940");

extern "C" s32 func_0038E3CC() {
    if (!(func_004326D8__0038E3CC(D_00608940__0038E3CC, 0x41) != 0)) {
        return D_00608318__0038E3CC != 0;
    }
    return 1;
    return D_00608318__0038E3CC != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0038E404 {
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
extern "C" s32 func_00328940__0038E404(void *, s32, void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_00328940");
extern "C" void func_0034B008__0038E404(s32, s32, s32, s32, s32) __asm__("func_0034B008");

extern "C" u32 func_0038E404(u32 *param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5,s32 param_6, s32 parg6, s32 parg7) {
  s32 uVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 (&auStack_2c)[3] = *(u32 (*)[3])(_frame + 0x14);
  
  uStack_30 = (u32)param_2;
  auStack_2c[0] = 0;
  uVar1 = func_00328940__0038E404(&uStack_30,param_2,auStack_2c,auStack_40,0x18,param_4,param_5,param_6, (s32)parg6, (s32)parg7);
  *param_1 = (int)uVar1;
  func_0034B008__0038E404(uVar1,uStack_30,uVar1,auStack_40,param_3);
  return auStack_2c[0];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E404);
#endif

extern "C" M2C_UNK func_001395AC(void *, M2C_UNK);

extern "C" void func_0038E480(s32 arg0, void *arg1) {
    void *temp_17;
    void *var_16;

    var_16 = arg1;
    if (var_16 != NULL) {
        do {
            func_0038E480(arg0, M2C_FIELD(var_16, void **, 0xC));
            temp_17 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != NULL) {
                func_001395AC(var_16, 0x18);
            }
            var_16 = temp_17;
        } while (var_16 != NULL);
    }
}

struct Unk0038E4E4_0;
struct Unk0038E4E4_0 {
    int f0;
};

extern "C" void func_0038E4E4(Unk0038E4E4_0* a4, int a5) {
    a4->f0 = a5;
}

extern "C" s32 func_0038E4EC(s32 *arg0, s32 arg1) {
    return (*arg0 & arg1) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0038E4EC__0038E4FC(void *, s32) __asm__("func_0038E4EC");
extern "C" void func_0038E4FC(void *arg0) {
    s32 var_17;

    var_17 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x14) > 0) && (M2C_FIELD(arg0, s32 *, 0x38) < 8)) {
loop_2:
        if (func_0038E4EC__0038E4FC(M2C_FIELD(arg0, s32 *, 0xC) + (var_17 * 8), M2C_FIELD(arg0, s32 *, 8)) == 0) {
            *(s32 *)(arg0 + 0x18 + (M2C_FIELD(arg0, s32 *, 0x38) * 4)) = var_17;
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + 1);
        }
        var_17 += 1;
        if ((var_17 < M2C_FIELD(arg0, s32 *, 0x14)) && (M2C_FIELD(arg0, s32 *, 0x38) < 8)) {
            goto loop_2;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E4FC);
#endif

extern "C" void func_0038E4E4__0038E5A4(void *, s32) __asm__("func_0038E4E4");
extern "C" void func_0038E4FC__0038E5A4(void *) __asm__("func_0038E4FC");
struct E_38E5A4 { s32 a, b; };
struct S_38E5A4 { char pad[0xC]; E_38E5A4 *arr; s32 f10; s32 n; char p2[0x38-0x18]; s32 f38; };
extern "C" void func_0038E5A4(S_38E5A4 *s) {
    s32 i;
    s->f10 = 0;
    s->f38 = 0;
    for (i = 0; i < s->n; i++) func_0038E4E4__0038E5A4(&s->arr[i], i);
    func_0038E4FC__0038E5A4(s);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0038E610(...);
extern "C" void func_0038E5A4__0038E610(void *) __asm__("func_0038E5A4");
extern "C" s32 func_003C7EC8__0038E610(s32) __asm__("func_003C7EC8");

extern "C" s32 func_0038E610(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1;
  piVar4[5] = param_2;
  iVar1 = func_003C7EC8__0038E610(param_2 << 3);
  uVar2 = piVar4[5];
  piVar4[3] = iVar1;
  uVar3 = 0;
  if (((uVar2 & uVar2 - 1) == 0) && (uVar2 != 1)) {
    piVar4[2] = uVar2;
  }
  else {
    for (; uVar2 != 0; uVar2 = (int)uVar2 >> 1) {
      uVar3 = uVar3 + 1;
    }
    piVar4[2] = 1 << (uVar3 & 0x1f);
  }
  *piVar4 = piVar4[2] + -1;
  piVar4[1] = piVar4[2] << 1;
  func_0038E5A4__0038E610(param_1);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E610);
#endif

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0038E6B0(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" s32 func_0038E700(void *arg0, s32 *arg1, s32, s32 *arg3) {
    if (*arg1 != M2C_FIELD(arg0, s32 *, 0)) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    *arg3 = M2C_FIELD(arg0, s32 *, 4);
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_0038E700__0038E724(void *, void *, s32, void *) __asm__("func_0038E700");

extern "C" void func_0038E724(u32 *param_1,s32 param_2,s32 param_3) {
  func_0038E700__0038E724(param_1[3] + (*(u32 *)param_2 & *param_1) * 8,param_2,*param_1,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E724);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_0038E4FC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_0038E4FC__0038E760(int) __asm__("func_0038E4FC");

extern "C" u32 func_0038E760(int param_1) {
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    func_0038E4FC__0038E760(param_1);
    iVar1 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38);
  }
  *(int *)(param_1 + 0x38) = iVar1 + -1;
  return *(u32 *)(param_1 + (iVar1 + -1) * 4 + 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E760);
#endif

extern "C" s32 func_0038E7AC(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    u32 handle = (M2C_FIELD(arg0, u32 *, 0) | (u32)arg2) + (u32)arg3;
    M2C_FIELD(arg0, u32 *, 0) = handle;
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg1;
    return handle;
}

#ifdef NON_MATCHING
/* 2026-12-15: the call first, then the field it may change (C++ leaves the order open; ARM's compiler reads first) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0038E760__0038E7C8(void *) __asm__("func_0038E760");
extern "C" s32 func_0038E7AC__0038E7C8(s32, s32, s32, s32) __asm__("func_0038E7AC");

extern "C" s32 func_0038E7C8(void *arg0, s32 arg1) {
    s32 n = func_0038E760__0038E7C8(arg0);

    s32 handle = func_0038E7AC__0038E7C8(M2C_FIELD(arg0, s32 *, 0xC) + (n * 8), arg1, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    return handle;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E7C8);
#endif

extern "C" void *func_00139810__0038E820(M2C_UNK) __asm__("func_00139810");
extern "C" M2C_UNK func_0013A4D8__0038E820(void *, void *) __asm__("func_0013A4D8");
extern "C" void **func_0038E820(void **arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5)
{
  void *temp_2;
  void *temp_2_2;
  void *temp_3;
  void *temp_3_2;
  void *temp_5;
  void *temp_5_2;
  void *var_16;
  if (arg3 == (*((void **) (((s8 *) arg1) + 4))))
  {
    goto block_4;
  }
  if (arg5 != 0)
  {
    goto block_14;
  }
  if (arg2 != 0)
  {
    goto block_4;
  }
  if (((u32) (*((u32 *) (((s8 *) arg4) + 0)))) >= ((u32) (*((u32 *) (((s8 *) arg3) + 0x10)))))
  {
    goto block_14;
  }
  block_4:
  temp_2 = func_00139810__0038E820(0x18);

  temp_5 = temp_2 + 0x10;
  if (temp_5 == NULL)
  {
    goto block_6;
  }
  *((u32 *) (((s8 *) temp_2) + 0x10)) = (u32) (*((u32 *) (((s8 *) arg4) + 0)));
  *((s32 *) (((s8 *) temp_5) + 4)) = (s32) (*((s32 *) (((s8 *) arg4) + 4)));
  block_6:
  var_16 = temp_2;

  *((void **) (((s8 *) arg3) + 8)) = var_16;
  temp_3 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 == temp_3)
  {
    goto block_8;
  }
  goto block_10;
  block_8:
  *((void **) (((s8 *) arg3) + 4)) = var_16;

  *((void **) (((s8 *) (*((void **) (((s8 *) arg1) + 4)))) + 0xC)) = var_16;
  goto block_18;
  block_10:
  if (arg3 != (*((void **) (((s8 *) temp_3) + 8))))
  {
    goto block_12;
  }

  *((void **) (((s8 *) temp_3) + 8)) = var_16;
  goto block_18;
  block_12:
  goto block_18;

  block_14:
  temp_2_2 = func_00139810__0038E820(0x18);

  temp_5_2 = temp_2_2 + 0x10;
  if (temp_5_2 == NULL)
  {
    goto block_16;
  }
  *((u32 *) (((s8 *) temp_2_2) + 0x10)) = (u32) (*((u32 *) (((s8 *) arg4) + 0)));
  *((s32 *) (((s8 *) temp_5_2) + 4)) = (s32) (*((s32 *) (((s8 *) arg4) + 4)));
  block_16:
  var_16 = temp_2_2;

  *((void **) (((s8 *) arg3) + 0xC)) = var_16;
  temp_3_2 = *((void **) (((s8 *) arg1) + 4));
  if (arg3 != (*((void **) (((s8 *) temp_3_2) + 0xC))))
  {
    goto block_18;
  }
  *((void **) (((s8 *) temp_3_2) + 0xC)) = var_16;
  block_18:
  *((void **) (((s8 *) var_16) + 4)) = arg3;

  *((s32 *) (((s8 *) var_16) + 8)) = 0;
  *((s32 *) (((s8 *) var_16) + 0xC)) = 0;
  func_0013A4D8__0038E820(var_16, (*((void **) (((s8 *) arg1) + 4))) + 4);
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
  *arg0 = var_16;
  return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0038E95C(...);
extern "C" s32 * func_0013A640__0038E95C(void *) __asm__("func_0013A640");
extern "C" s32 func_0038E820__0038E95C(s32, s32, s32, s32, s32, s32) __asm__("func_0038E820");

extern "C" s32 func_0038E95C(void *param_1,void *param_2,void *param_3) {
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  void* (&apvStack_50)[4] = *(void* (*)[4])(_frame + 0x10);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x20);
  
  bVar2 = true;
  pvVar3 = *(void **)((int)param_2 + 4);
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    pvVar1 = *(void **)((int)pvVar3 + 4);
    do {
      pvVar3 = pvVar1;
      bVar2 = *(u32 *)param_3 < *(u32 *)((int)pvVar3 + 0x10);
      if (bVar2) {
        pvVar1 = *(void **)((int)pvVar3 + 8);
      }
      else {
        pvVar1 = *(void **)((int)pvVar3 + 0xc);
      }
    } while (pvVar1 != (void *)0x0);
  }
  pvStack_60 = pvVar3;
  if (bVar2) {
    apvStack_50[0] = *(void **)(*(int *)((int)param_2 + 4) + 8);
    if (pvVar3 == apvStack_50[0]) {
      func_0038E820__0038E95C(apvStack_40,param_2,0,pvVar3,param_3,0);
      goto LAB_0038ea34;
    }
    pvStack_60 = func_0013A640__0038E95C(pvVar3);
  }
  if (*(u32 *)param_3 <= *(u32 *)((int)pvStack_60 + 0x10)) {
    *(void **)param_1 = pvStack_60;
    *(u32 *)((int)param_1 + 4) = 0;
    return (s32)(int)param_1;
  }
  func_0038E820__0038E95C(apvStack_50,param_2,0,pvVar3,param_3,0);
  apvStack_40[0] = apvStack_50[0];
LAB_0038ea34:
  *(void **)param_1 = apvStack_40[0];
  *(u32 *)((int)param_1 + 4) = 1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038E95C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 219/219 seeds, cover 0.87 */
/* ghidra */
struct code_0038EA70 {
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
extern "C" void * func_0013A640__0038EA70(void *) __asm__("func_0013A640");
extern "C" s32 func_0033D2E8__0038EA70(void *) __asm__("func_0033D2E8");
extern "C" s32 func_0038E820__0038EA70(s32, s32, s32, s32, s32, s32) __asm__("func_0038E820");
extern "C" s32 func_0038E95C__0038EA70(void *, void *, void *) __asm__("func_0038E95C");

extern "C" s32 * func_0038EA70(void *param_1,void *param_2,void *param_3,void *param_4) {
  void *pvVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  s32 lVar5;
  s32 lVar6;
  s32 lVar7;
  s32 lVar8;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  void* (&apvStack_70)[4] = *(void* (*)[4])(_frame + 0x0);
  void* (&apvStack_60)[4] = *(void* (*)[4])(_frame + 0x10);
  void* &pvStack_50 = *(void* *)(_frame + 0x20);
  void* (&apvStack_40)[4] = *(void* (*)[4])(_frame + 0x30);
  
  lVar8 = (s32)(int)param_4;
  lVar7 = (s32)(int)param_2;
  lVar5 = (s32)(int)param_1;
  pvVar1 = *(void **)param_3;
  lVar6 = (s32)(int)pvVar1;
  if (lVar6 == *(int *)(*(int *)((int)param_2 + 4) + 8)) {
    if (*(int *)((int)param_2 + 8) == 0) {
      func_0038E95C__0038EA70(apvStack_70,param_2,param_4);
      apvStack_60[0] = apvStack_70[0];
      goto LAB_0038ecc0;
    }
    if (*(u32 *)param_4 < *(u32 *)((int)pvVar1 + 0x10)) goto LAB_0038ec8c;
    if (*(u32 *)param_4 <= *(u32 *)((int)pvVar1 + 0x10)) {
      *(void **)param_1 = pvVar1;
      return param_1;
    }
    apvStack_70[0] = pvVar1;
    lVar6 = func_0033D2E8__0038EA70(pvVar1);
    apvStack_70[0] = (void *)lVar6;
    if (lVar6 == *(int *)((int)param_2 + 4)) {
      pvVar1 = *(void **)param_3;
      goto LAB_0038ec64;
    }
    if (*(u32 *)((int)apvStack_70[0] + 0x10) <= *(u32 *)param_4) {
      func_0038E95C__0038EA70(apvStack_60,param_2,param_4);
      goto LAB_0038ecc0;
    }
    pvVar1 = *(void **)param_3;
    iVar2 = *(int *)((int)pvVar1 + 0xc);
    goto joined_r0x0038ebf0;
  }
  if (lVar6 == *(int *)((int)param_2 + 4)) {
    if (*(u32 *)(*(int *)((int)pvVar1 + 0xc) + 0x10) < *(u32 *)param_4) {
      func_0038E820__0038EA70(lVar5,lVar7,0,(s32)*(int *)((int)pvVar1 + 0xc),lVar8,lVar6);
      return param_1;
    }
    func_0038E95C__0038EA70(apvStack_70,param_2,param_4);
    apvStack_60[0] = apvStack_70[0];
    goto LAB_0038ecc0;
  }
  apvStack_70[0] = pvVar1;
  apvStack_70[0] = func_0013A640__0038EA70(pvVar1);
  lVar6 = (s32)*(int *)param_3;
  bVar3 = *(u32 *)param_4 < *(u32 *)(*(int *)param_3 + 0x10);
  if (bVar3) {
    if (*(u32 *)((int)apvStack_70[0] + 0x10) < *(u32 *)param_4) {
      iVar2 = *(int *)((int)apvStack_70[0] + 0xc);
      pvVar1 = apvStack_70[0];
      goto joined_r0x0038ebf0;
    }
    pvStack_50 = *(void **)param_3;
  }
  else {
    pvStack_50 = *(void **)param_3;
  }
  lVar6 = func_0033D2E8__0038EA70(pvStack_50);
  bVar4 = !bVar3;
  pvStack_50 = (void *)lVar6;
  if (!bVar3) {
    pvVar1 = *(void **)param_3;
    bVar4 = *(u32 *)((int)pvVar1 + 0x10) < *(u32 *)param_4;
    if (bVar4) {
      if (lVar6 == *(int *)((int)param_2 + 4)) {
        iVar2 = *(int *)((int)pvVar1 + 0xc);
      }
      else {
        if (*(u32 *)((int)pvStack_50 + 0x10) <= *(u32 *)param_4) goto LAB_0038eca0;
        iVar2 = *(int *)((int)pvVar1 + 0xc);
      }
joined_r0x0038ebf0:
      if (iVar2 == 0) {
LAB_0038ec64:
        func_0038E820__0038EA70(lVar5,lVar7,0,(s32)(int)pvVar1,lVar8,(s32)(int)pvVar1);
        return param_1;
      }
LAB_0038ec8c:
      func_0038E820__0038EA70(lVar5,lVar7,lVar6,lVar6,lVar8,0);
      return param_1;
    }
  }
LAB_0038eca0:
  if (bVar3 == bVar4) {
    apvStack_60[0] = *(void **)param_3;
  }
  else {
    func_0038E95C__0038EA70(apvStack_40,param_2,param_4);
    apvStack_60[0] = apvStack_40[0];
  }
LAB_0038ecc0:
  *(void **)param_1 = apvStack_60[0];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038EA70);
#endif

extern "C" void func_0038ECE8(s32 *arg0, s32, s32 arg2) {
    *arg0 &= ~arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_0038ECE8__0038ECFC(void *, s32, s32) __asm__("func_0038ECE8");

extern "C" void func_0038ECFC(u32 *param_1,s32 param_2) {
  u32 uVar1;
  
  uVar1 = *(u32 *)param_2 & *param_1;
  func_0038ECE8__0038ECFC(param_1[3] + uVar1 * 8,param_2,param_1[2]);
  if ((int)param_1[0xe] < 8) {
    param_1[param_1[0xe] + 6] = uVar1;
    param_1[0xe] = param_1[0xe] + 1;
  }
  param_1[4] = param_1[4] - 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D5D8", func_0038ECFC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006566D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006567F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656808);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656980);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656998);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656A30);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656BB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C08);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C20);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C50);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C64);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656C90);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656CD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656D18);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656D60);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656DA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656E20);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656E60);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656F28);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656F68);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00656FE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657028);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657070);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006570B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657100);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657140);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657168);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657198);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006571B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657270);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657278);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006573F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657568);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006576E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657870);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657A18);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657B90);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657D18);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00657E98);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658010);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658188);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658300);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658480);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006585F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658770);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006588E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658980);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658B18);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658C90);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658DE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00658FA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00659150);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00659420);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_006596F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038D5D8", D_00659908);
