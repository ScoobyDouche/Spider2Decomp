#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 559/559 seeds, cover 1.00; arm 24/24 states, cover 0.96 */
/* ghidra */
struct code__004009D4 {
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
extern "C" int D_00608318__004009D4 __asm__("D_00608318");
extern "C" float D_006621B8__004009D4 __asm__("D_006621B8");
extern "C" float D_006621BC__004009D4 __asm__("D_006621BC");
extern "C" s32 func_003C7F28__004009D4(s32) __asm__("func_003C7F28");
extern "C" void func_003C7F94__004009D4(s32) __asm__("func_003C7F94");
extern "C" void * func_00446C2C__004009D4(void *) __asm__("func_00446C2C");
extern "C" s32 func_00446C80__004009D4(s32, s32) __asm__("func_00446C80");
extern "C" void func_00446D10__004009D4(void *, void *, s32) __asm__("func_00446D10");
extern "C" void func_00446EFC__004009D4(s32, void *) __asm__("func_00446EFC");
extern "C" void func_00446FE0__004009D4(s32, void *) __asm__("func_00446FE0");
extern "C" s32 func_00447828__004009D4(void *) __asm__("func_00447828");
extern "C" s32 func_00457A7C__004009D4(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__004009D4(s32, s32) __asm__("func_00457DD0");

extern "C" void func_004009D4(s32 param_1,s32 param_2) {
  float fVar1;
  u32 uVar2;
  float *pfVar3;
  int iVar4;
  s32 lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  u8 _sm2f[0x120] __attribute__((aligned(16)));
  u8 (&auStack_120)[112] = *(u8 (*)[112])(_sm2f + 0x0);
  u8 (&auStack_b0)[16] = *(u8 (*)[16])(_sm2f + 0x70);
  float &fStack_a0 = *(float *)(_sm2f + 0x80);
  float &fStack_9c = *(float *)(_sm2f + 0x84);
  float &fStack_98 = *(float *)(_sm2f + 0x88);
  float &fStack_94 = *(float *)(_sm2f + 0x8C);
  float &fStack_90 = *(float *)(_sm2f + 0x90);
  float &fStack_8c = *(float *)(_sm2f + 0x94);
  float &fStack_88 = *(float *)(_sm2f + 0x98);
  float &fStack_84 = *(float *)(_sm2f + 0x9C);
  float &fStack_80 = *(float *)(_sm2f + 0xA0);
  float &fStack_7c = *(float *)(_sm2f + 0xA4);
  float &fStack_78 = *(float *)(_sm2f + 0xA8);
  float &fStack_74 = *(float *)(_sm2f + 0xAC);
  u32 &uStack_70 = *(u32 *)(_sm2f + 0xB0);
  float * &pfStack_6c = *(float * *)(_sm2f + 0xB4);
  int &iStack_68 = *(int *)(_sm2f + 0xB8);
  u32 * &puStack_64 = *(u32 * *)(_sm2f + 0xBC);
  
  func_00446C2C__004009D4(auStack_120);
  iVar8 = D_00608318__004009D4;
  D_00608318__004009D4 = 1;
  func_00446D10__004009D4(auStack_120,param_2,1);
  D_00608318__004009D4 = iVar8;
  lVar5 = func_00447828__004009D4(auStack_120);
  if (lVar5 == 0) {
    func_00446C80__004009D4(auStack_120,2);
  }
  else {
    func_00457A7C__004009D4(auStack_b0);
    func_00446FE0__004009D4(auStack_120,&fStack_80);
    func_00446FE0__004009D4(auStack_120,param_1);
    iVar8 = (int)param_1;
    func_00446FE0__004009D4(auStack_120,iVar8 + 4);
    func_00446EFC__004009D4(auStack_120,iVar8 + 8);
    func_00446EFC__004009D4(auStack_120,iVar8 + 0xc);
    if (D_00608318__004009D4 == 0) {
      iVar7 = *(int *)(iVar8 + 0xc);
    }
    else {
      func_003C7F94__004009D4(*(u32 *)(iVar8 + 0x18));
      uVar2 = func_003C7F28__004009D4(*(int *)(iVar8 + 0xc) << 3);
      *(u32 *)(iVar8 + 0x18) = uVar2;
      func_003C7F94__004009D4(*(u32 *)(iVar8 + 0x10));
      uVar2 = func_003C7F28__004009D4(*(int *)(iVar8 + 8) * 0xd0);
      *(u32 *)(iVar8 + 0x10) = uVar2;
      func_003C7F94__004009D4(*(u32 *)(iVar8 + 0x14));
      uVar2 = func_003C7F28__004009D4(*(int *)(iVar8 + 8) << 4);
      *(u32 *)(iVar8 + 0x14) = uVar2;
      iVar7 = *(int *)(iVar8 + 0xc);
    }
    iVar9 = 0;
    if (0 < iVar7 << 1) {
      iVar7 = *(int *)(iVar8 + 0x18);
      while( true ) {
        iVar6 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        func_00446EFC__004009D4(auStack_120,iVar7 + iVar6);
        if (*(int *)(iVar8 + 0xc) << 1 <= iVar9) break;
        iVar7 = *(int *)(iVar8 + 0x18);
      }
    }
    fVar1 = D_006621B8__004009D4;
    if (0 < *(int *)(iVar8 + 8)) {
      puStack_64 = &uStack_70;
      pfStack_6c = &fStack_a0;
      fVar11 = D_006621BC__004009D4;
      iVar7 = 0;
      do {
        iStack_68 = iVar7 + 1;
        iVar9 = iVar7 * 0xd0;
        iVar6 = iVar7 << 4;
        iVar10 = 1;
        do {
          func_00446FE0__004009D4(auStack_120,&fStack_7c);
          iVar10 = iVar10 + -1;
          func_00446FE0__004009D4(auStack_120,&fStack_78);
          func_00446FE0__004009D4(auStack_120,&fStack_74);
          fStack_90 = fStack_7c * fVar1;
          fStack_8c = fStack_78 * fVar1;
          fStack_88 = fStack_74 * fVar1;
          pfVar3 = (float *)(iVar9 + *(int *)(iVar8 + 0x10));
          fStack_a0 = fStack_90 * fStack_80;
          fStack_9c = fStack_8c * fStack_80;
          fStack_98 = fStack_88 * fStack_80;
          fStack_94 = fVar11 * fStack_80;
          *pfVar3 = fStack_a0;
          pfVar3[1] = fStack_9c;
          pfVar3[2] = fStack_98;
          pfVar3[3] = fStack_94;
          fStack_84 = fVar11;
          func_00446FE0__004009D4(auStack_120,puStack_64);
          *(u32 *)(iVar6 + *(int *)(iVar8 + 0x14)) = uStack_70;
          func_00446FE0__004009D4(auStack_120,&fStack_7c);
          func_00446FE0__004009D4(auStack_120,&fStack_78);
          func_00446FE0__004009D4(auStack_120,&fStack_74);
          fStack_90 = fStack_7c * fVar1;
          fStack_8c = fStack_78 * fVar1;
          fStack_88 = fStack_74 * fVar1;
          iVar4 = iVar9 + *(int *)(iVar8 + 0x10);
          fStack_a0 = fStack_90 * fStack_80;
          fStack_9c = fStack_8c * fStack_80;
          fStack_98 = fStack_88 * fStack_80;
          fStack_94 = fVar11 * fStack_80;
          *(float *)(iVar4 + 0x10) = fStack_a0;
          *(float *)(iVar4 + 0x14) = fStack_9c;
          *(float *)(iVar4 + 0x18) = fStack_98;
          *(float *)(iVar4 + 0x1c) = fStack_94;
          fStack_84 = fVar11;
          func_00446FE0__004009D4(auStack_120,puStack_64);
          *(u32 *)(iVar6 + *(int *)(iVar8 + 0x14) + 4) = uStack_70;
          iVar6 = iVar6 + 8;
          func_00446FE0__004009D4(auStack_120,&fStack_7c);
          func_00446FE0__004009D4(auStack_120,&fStack_78);
          func_00446FE0__004009D4(auStack_120,&fStack_74);
          fStack_90 = fStack_7c * fVar1;
          fStack_8c = fStack_78 * fVar1;
          fStack_88 = fStack_74 * fVar1;
          iVar4 = iVar9 + *(int *)(iVar8 + 0x10);
          iVar9 = iVar9 + 0x30;
          fStack_a0 = fStack_90 * fStack_80;
          fStack_94 = fVar11 * fStack_80;
          fStack_9c = fStack_8c * fStack_80;
          fStack_98 = fStack_88 * fStack_80;
          *(float *)(iVar4 + 0x20) = fStack_a0;
          *(float *)(iVar4 + 0x24) = fStack_9c;
          *(float *)(iVar4 + 0x28) = fStack_98;
          *(float *)(iVar4 + 0x2c) = fStack_94;
          fStack_84 = fVar11;
        } while (-1 < iVar10);
        func_00446FE0__004009D4(auStack_120,&fStack_7c);
        func_00446FE0__004009D4(auStack_120,&fStack_78);
        func_00446FE0__004009D4(auStack_120,&fStack_74);
        iVar9 = iStack_68;
        iVar7 = iVar7 * 0xd0;
        fStack_90 = fStack_7c * fVar1;
        fStack_8c = fStack_78 * fVar1;
        fStack_88 = fStack_74 * fVar1;
        iVar6 = iVar7 + *(int *)(iVar8 + 0x10);
        fStack_a0 = fStack_90 * fStack_80;
        fStack_9c = fStack_8c * fStack_80;
        fStack_98 = fStack_88 * fStack_80;
        fStack_94 = fVar11 * fStack_80;
        *(float *)(iVar6 + 0x60) = fStack_a0;
        *(float *)(iVar6 + 100) = fStack_9c;
        *(float *)(iVar6 + 0x68) = fStack_98;
        *(float *)(iVar6 + 0x6c) = fStack_94;
        fStack_84 = fVar11;
        func_00446FE0__004009D4(auStack_120,&fStack_7c);
        func_00446FE0__004009D4(auStack_120,&fStack_78);
        func_00446FE0__004009D4(auStack_120,&fStack_74);
        fStack_90 = fStack_7c * fVar1;
        fStack_8c = fStack_78 * fVar1;
        fStack_88 = fStack_74 * fVar1;
        iVar6 = iVar7 + *(int *)(iVar8 + 0x10);
        fStack_a0 = fStack_90 * fStack_80;
        fStack_9c = fStack_8c * fStack_80;
        fStack_98 = fStack_88 * fStack_80;
        fStack_94 = fVar11 * fStack_80;
        *(float *)(iVar6 + 0x70) = fStack_a0;
        *(float *)(iVar6 + 0x74) = fStack_9c;
        *(float *)(iVar6 + 0x78) = fStack_98;
        *(float *)(iVar6 + 0x7c) = fStack_94;
        fStack_84 = fVar11;
        func_00446FE0__004009D4(auStack_120,&fStack_7c);
        func_00446FE0__004009D4(auStack_120,&fStack_78);
        func_00446FE0__004009D4(auStack_120,&fStack_74);
        fStack_90 = fStack_7c * fVar1;
        fStack_8c = fStack_78 * fVar1;
        fStack_88 = fStack_74 * fVar1;
        iVar6 = iVar7 + *(int *)(iVar8 + 0x10);
        fStack_a0 = fStack_90 * fStack_80;
        fStack_9c = fStack_8c * fStack_80;
        fStack_98 = fStack_88 * fStack_80;
        fStack_94 = fVar11 * fStack_80;
        *(float *)(iVar6 + 0x80) = fStack_a0;
        *(float *)(iVar6 + 0x84) = fStack_9c;
        *(float *)(iVar6 + 0x88) = fStack_98;
        *(float *)(iVar6 + 0x8c) = fStack_94;
        fStack_84 = fVar11;
        func_00446FE0__004009D4(auStack_120,&fStack_7c);
        func_00446FE0__004009D4(auStack_120,&fStack_78);
        func_00446FE0__004009D4(auStack_120,&fStack_74);
        fStack_90 = fStack_7c * fVar1;
        fStack_8c = fStack_78 * fVar1;
        fStack_88 = fStack_74 * fVar1;
        iVar6 = iVar7 + *(int *)(iVar8 + 0x10);
        fStack_a0 = fStack_90 * fStack_80;
        fStack_98 = fStack_88 * fStack_80;
        fStack_9c = fStack_8c * fStack_80;
        fStack_94 = fVar11 * fStack_80;
        *(float *)(iVar6 + 0x90) = fStack_a0;
        *(float *)(iVar6 + 0x94) = fStack_9c;
        *(float *)(iVar6 + 0x98) = fStack_98;
        *(float *)(iVar6 + 0x9c) = fStack_94;
        fStack_84 = fVar11;
        func_00446FE0__004009D4(auStack_120,&fStack_7c);
        func_00446FE0__004009D4(auStack_120,&fStack_78);
        func_00446FE0__004009D4(auStack_120,&fStack_74);
        fStack_9c = fStack_78 * fVar1;
        fStack_a0 = fStack_7c * fVar1;
        fStack_98 = fStack_74 * fVar1;
        iVar6 = iVar7 + *(int *)(iVar8 + 0x10);
        pfStack_6c[3] = fVar11;
        *(float *)(iVar6 + 0xa0) = fStack_a0;
        *(float *)(iVar6 + 0xa4) = fStack_9c;
        *(float *)(iVar6 + 0xa8) = fStack_98;
        *(float *)(iVar6 + 0xac) = fStack_94;
        func_00446FE0__004009D4(auStack_120,&fStack_7c);
        func_00446FE0__004009D4(auStack_120,&fStack_78);
        func_00446FE0__004009D4(auStack_120,&fStack_74);
        fStack_9c = fStack_78 * fVar1;
        fStack_a0 = fStack_7c * fVar1;
        fStack_98 = fStack_74 * fVar1;
        iVar6 = iVar7 + *(int *)(iVar8 + 0x10);
        pfStack_6c[3] = fVar11;
        *(float *)(iVar6 + 0xb0) = fStack_a0;
        *(float *)(iVar6 + 0xb4) = fStack_9c;
        *(float *)(iVar6 + 0xb8) = fStack_98;
        *(float *)(iVar6 + 0xbc) = fStack_94;
        func_00446FE0__004009D4(auStack_120,&fStack_7c);
        func_00446FE0__004009D4(auStack_120,&fStack_78);
        func_00446FE0__004009D4(auStack_120,&fStack_74);
        fStack_a0 = fStack_7c * fVar1;
        fStack_9c = fStack_78 * fVar1;
        fStack_98 = fStack_74 * fVar1;
        iVar7 = iVar7 + *(int *)(iVar8 + 0x10);
        pfStack_6c[3] = fVar11;
        *(float *)(iVar7 + 0xc0) = fStack_a0;
        *(float *)(iVar7 + 0xc4) = fStack_9c;
        *(float *)(iVar7 + 200) = fStack_98;
        *(float *)(iVar7 + 0xcc) = fStack_94;
        iVar7 = iVar9;
      } while (iVar9 < *(int *)(iVar8 + 8));
    }
    func_00457DD0__004009D4(auStack_b0,2);
    func_00446C80__004009D4(auStack_120,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_004009D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 71/71 seeds, cover 1.00 */
/* ghidra */
typedef void code_00401250(...);
extern "C" float D_006091FC__00401250 __asm__("D_006091FC");
extern "C" float D_006091C0__00401250 __asm__("D_006091C0");
extern "C" float D_006621C0__00401250 __asm__("D_006621C0");
extern "C" float D_006091D0__00401250 __asm__("D_006091D0");
extern "C" float D_006091DC__00401250 __asm__("D_006091DC");
extern "C" float D_006091D4__00401250 __asm__("D_006091D4");
extern "C" float D_006091C4__00401250 __asm__("D_006091C4");
extern "C" float D_006091CC__00401250 __asm__("D_006091CC");
extern "C" float D_006091C8__00401250 __asm__("D_006091C8");
extern "C" float D_006091D8__00401250 __asm__("D_006091D8");
extern "C" float D_0060920C__00401250 __asm__("D_0060920C");
extern "C" float D_006091E0__00401250 __asm__("D_006091E0");
extern "C" float D_006091EC__00401250 __asm__("D_006091EC");
extern "C" float D_006091E4__00401250 __asm__("D_006091E4");
extern "C" float D_006091E8__00401250 __asm__("D_006091E8");

extern "C" void func_00401250(float param_1,s32 param_2,float *param_3) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_1 < 0.0f) {
    param_1 = 0.0f;
  }
  if (param_1 < D_006091FC__00401250) {
    param_1 = EE_DIV(param_1, D_006091FC__00401250);
    fVar1 = D_006621C0__00401250 - param_1;
    fVar3 = D_006091DC__00401250 * param_1;
    fVar8 = D_006091C8__00401250 * fVar1;
    fVar2 = D_006091D0__00401250 * param_1;
    fVar5 = D_006091CC__00401250 * fVar1;
    fVar4 = D_006091D8__00401250 * param_1;
    fVar6 = D_006091C0__00401250 * fVar1;
    param_3[1] = D_006091D4__00401250 * param_1 + D_006091C4__00401250 * fVar1;
    param_3[3] = fVar3 + fVar5;
    param_3[2] = fVar4 + fVar8;
    *param_3 = fVar2 + fVar6;
  }
  else {
    fVar8 = EE_DIV((param_1 - D_006091FC__00401250), D_0060920C__00401250);
    if (D_006621C0__00401250 < fVar8) {
      fVar8 = D_006621C0__00401250;
    }
    fVar7 = D_006621C0__00401250 - fVar8;
    fVar1 = D_006091D4__00401250 * fVar7;
    fVar2 = D_006091D8__00401250 * fVar7;
    fVar3 = D_006091E0__00401250 * fVar8;
    fVar5 = D_006091E4__00401250 * fVar8;
    fVar4 = D_006091E8__00401250 * fVar8;
    fVar6 = D_006091D0__00401250 * fVar7;
    param_3[3] = D_006091EC__00401250 * fVar8 + D_006091DC__00401250 * fVar7;
    param_3[1] = fVar5 + fVar1;
    param_3[2] = fVar4 + fVar2;
    *param_3 = fVar3 + fVar6;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00401250);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00401408);

extern "C" M2C_UNK func_00402494();

extern "C" void func_00402478(void) {
    func_00402494();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_00402494__def(void *arg0, s32 arg1, s32 arg2, void *arg3) __asm__("func_00402494");
extern "C" void func_00402494__def(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;

    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_5 & 0xF);
    if (temp_2 < 0x10U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_4 & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + 0xC00;
    temp_2_3 = 4 - (temp_4_2 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_2_3 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_4_3 = M2C_FIELD(arg3, s32 *, 4) + 0xC00;
    temp_2_4 = 4 - (temp_4_3 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_3;
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_4);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x300);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402494);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004009D4", D_006621E8);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void *func_003C7F28__00402548(s32) __asm__("func_003C7F28");
extern "C" void func_003C7F94__00402548(void *) __asm__("func_003C7F94");
extern "C" void func_00446C2C__00402548(void *) __asm__("func_00446C2C");
extern "C" void func_00446C80__00402548(void *, s32) __asm__("func_00446C80");
extern "C" void func_00446D10__00402548(void *, void *, s32) __asm__("func_00446D10");
extern "C" void func_00446EFC__00402548(void *, s32 *) __asm__("func_00446EFC");
extern "C" void func_00446FE0__00402548(void *, f32 *) __asm__("func_00446FE0");
extern "C" void func_00447310__00402548(void *, void *) __asm__("func_00447310");
extern "C" void func_00447548__00402548(void *, void *) __asm__("func_00447548");
extern "C" s32 func_00447828__00402548(void *) __asm__("func_00447828");
extern "C" void func_00457A7C__00402548(void *) __asm__("func_00457A7C");
extern "C" void func_00457DD0__00402548(void *, s32) __asm__("func_00457DD0");
extern "C" s32 D_005E2984__k __asm__("D_005E2984");
extern "C" s32 D_00608318__k __asm__("D_00608318");
extern "C" f32 D_006621F8__k __asm__("D_006621F8");
extern "C" f32 D_006621FC__k __asm__("D_006621FC");
extern "C" f32 D_00662200__k __asm__("D_00662200");

struct Probe_00402548 {
    f32 *normals, *lights, *shades;
    f32 scale, z, y, x, power, range;
};
static inline void words_00402548(void *file, void *word, s32 n) {
    while (n-- > 0) func_00447310__00402548(file, word);
}
static inline void put_00402548(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2], w = from[3];
    to[0] = x;
    to[1] = y;
    to[2] = z;
    to[3] = w;
}
static inline f32 *renew_00402548(f32 *old, s32 size) {
    func_003C7F94__00402548(old);
    return (f32 *)func_003C7F28__00402548(size);
}
/* reads a set of light probes from a text file */
extern "C" void func_00402548(Probe_00402548 *self, void *name) {
    struct {
        s32 file[28];
        s32 word[4], junk[4];
        f32 vec[4], n[4];
        s32 last;
        f32 light[3], power, dir[3], shade[3], tail[5];
        s32 off;
    } f __attribute__((aligned(16)));
    f32 k, x, y, z;
    s32 i, j, at, old;

    func_00446C2C__00402548(f.file);
    old = D_00608318__k;
    D_00608318__k = 1;
    func_00446D10__00402548(f.file, name, 1);
    D_00608318__k = old;
    if (func_00447828__00402548(f.file) == 0) {
        func_00446C80__00402548(f.file, 2);
        return;
    }
    if (D_00608318__k != 0) {
        self->normals = renew_00402548(self->normals, 0xC00);
        self->lights = renew_00402548(self->lights, 0xC00);
        self->shades = renew_00402548(self->shades, 0x300);
    }
    for (i = 0; i < 4; i++) {
        func_00457A7C__00402548(f.word);
        words_00402548(f.file, f.word, 6);
        for (j = 0; j < 48; j++) {
            at = (i * 48 + j) * 4;
            words_00402548(f.file, f.word, 5);
            func_00446FE0__00402548(f.file, &f.light[0]);
            func_00446FE0__00402548(f.file, &f.light[1]);
            func_00446FE0__00402548(f.file, &f.light[2]);
            func_00447548__00402548(f.file, f.junk);
            func_00447310__00402548(f.file, f.word);
            func_00446FE0__00402548(f.file, &f.power);
            func_00447310__00402548(f.file, f.word);
            func_00447548__00402548(f.file, f.junk);
            func_00446FE0__00402548(f.file, &f.dir[0]);
            func_00447548__00402548(f.file, f.junk);
            func_00446FE0__00402548(f.file, &f.dir[1]);
            func_00447548__00402548(f.file, f.junk);
            func_00446FE0__00402548(f.file, &f.dir[2]);
            func_00447548__00402548(f.file, f.junk);
            words_00402548(f.file, f.word, 2);
            x = -f.dir[0] * D_006621F8__k;
            z = -f.dir[1] * D_006621F8__k;
            y = f.dir[2] * D_006621F8__k;
            f.n[0] = x;
            f.n[1] = y;
            f.n[2] = z;
            f.n[3] = D_006621FC__k;
            k = EE_RSQRT(D_006621FC__k, x * x + y * y + z * z);
            f.vec[0] = x * k;
            f.vec[1] = y * k;
            f.vec[2] = z * k;
            f.vec[3] = f.n[3] * k;
            put_00402548(self->normals + at, f.vec);
            f.vec[0] = f.light[0] * f.power * D_00662200__k;
            f.vec[1] = f.light[1] * f.power * D_00662200__k;
            f.vec[2] = f.light[2] * f.power * D_00662200__k;
            f.vec[3] = D_006621FC__k;
            put_00402548(self->lights + at, f.vec);
        }
        func_00457DD0__00402548(f.word, 2);
    }
    func_00457A7C__00402548(f.word);
    words_00402548(f.file, f.word, 6);
    for (j = 0; j < 48; j++) {
        func_00457A7C__00402548(f.vec);
        words_00402548(f.file, f.vec, 3);
        func_00446FE0__00402548(f.file, &f.shade[0]);
        func_00446FE0__00402548(f.file, &f.shade[1]);
        func_00446FE0__00402548(f.file, &f.shade[2]);
        func_00447548__00402548(f.file, &f.last);
        f.n[0] = f.shade[0] * D_00662200__k;
        f.n[1] = f.shade[1] * D_00662200__k;
        f.n[2] = f.shade[2] * D_00662200__k;
        f.n[3] = D_006621FC__k;
        put_00402548(self->shades + j * 4, f.n);
        func_00457DD0__00402548(f.vec, 2);
    }
    words_00402548(f.file, f.word, 2);
    func_00446FE0__00402548(f.file, &self->scale);
    for (j = 0; j < 3; j++) {
        for (i = 0; i < 5; i++) {
            words_00402548(f.file, f.word, 2);
            func_00446FE0__00402548(f.file, &f.tail[i]);
        }
        if (j == 0) {
            self->x = f.tail[0];
            self->y = f.tail[1];
            self->z = f.tail[2];
            self->power = f.tail[3];
            self->range = f.tail[4];
        }
    }
    words_00402548(f.file, f.word, 2);
    func_00446EFC__00402548(f.file, &f.off);
    D_005E2984__k = f.off == 0;
    func_00457DD0__00402548(f.word, 2);
    func_00446C80__00402548(f.file, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402548);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584F88__00402C4C(f32, f32) __asm__("func_00584F88");

extern "C" f32 func_00402C4C(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    f32 var_f0;

    if (fparg0 < 0.0f) {
        var_f0 = -func_00584F88__00402C4C(-fparg0 * M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x18));
    } else {
        var_f0 = func_00584F88__00402C4C(fparg0 * M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x18));
    }
    return (var_f0 * M2C_FIELD(arg0, f32 *, 0x14)) + M2C_FIELD(arg0, f32 *, 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402C4C);
#endif

extern "C" f32 func_00584F88__00402CC0(f32, f32) __asm__("func_00584F88");
extern "C" f32 func_00402CC0(f32 x, void *p) {
    return func_00584F88__00402CC0(x, *(f32 *)((char *)p + 0x1C));
}

#ifdef NON_MATCHING
/* equivalent: eq 483/483 seeds, cover 0.98; arm 24/24 states, cover 0.98 (drafted by LLM) */
extern "C" s32 D_00608940__00402CDC __asm__("D_00608940");
extern "C" s32 D_005E5BD4__00402CDC __asm__("D_005E5BD4");
extern "C" u8 D_00662208__00402CDC[] __asm__("D_00662208");
extern "C" f32 D_00662218__00402CDC __asm__("D_00662218");
extern "C" f32 D_0066221C__00402CDC __asm__("D_0066221C");
extern "C" f32 D_00662220__00402CDC __asm__("D_00662220");
extern "C" f32 D_00662224__00402CDC __asm__("D_00662224");
extern "C" f32 D_00662228__00402CDC __asm__("D_00662228");
extern "C" f32 D_005E24D0__00402CDC[] __asm__("D_005E24D0");
extern "C" void *D_005E5BA4__00402CDC __asm__("D_005E5BA4");
extern "C" s32 func_004326D8__00402CDC(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_00457AB0__00402CDC(void *, u8 *, s32) __asm__("func_00457AB0");
extern "C" void func_00402548__00402CDC(void *, void *) __asm__("func_00402548");
extern "C" void func_00457DD0__00402CDC(void *, s32) __asm__("func_00457DD0");
extern "C" f32 func_00402C4C__00402CDC(void *, f32) __asm__("func_00402C4C");

extern "C" void func_00402CDC(u8 *obj, u8 *out, u8 *colors, f32 time)
{
    struct Frame {
        f32 a[4];
        f32 b[4];
        f32 c[4];
        f32 d[4];
        f32 e[4];
    } frame;
    s32 i;
    s32 j;
    s32 index;
    s32 next;
    f32 day;
    f32 scale;
    f32 one;
    f32 t;
    f32 inv;
    f32 weight;
    f32 limit;
    u8 *p;
    u8 *q;
    u8 *r;
    u8 *s;

    if (func_004326D8__00402CDC(D_00608940__00402CDC, 0x73)) {
        if (D_005E5BD4__00402CDC == 0) {
            func_00457AB0__00402CDC(&frame, D_00662208__00402CDC, -1);
            func_00402548__00402CDC(obj, &frame);
            func_00457DD0__00402CDC(&frame, 2);
        }
        D_005E5BD4__00402CDC = (s32)((u32)D_005E5BD4__00402CDC + 1);
        if (D_005E5BD4__00402CDC >= 300)
            D_005E5BD4__00402CDC = 0;
    }

    day = D_00662218__00402CDC;
    while (day <= time)
        time -= day;

    scale = D_0066221C__00402CDC;
    one = D_00662224__00402CDC;
    index = (s32)(time * scale);
    next = (index + 1) % 48;
    t = (time - (f32)index * D_00662220__00402CDC) * scale;
    inv = one - t;

    frame.b[0] = 0.0f;
    frame.b[1] = 0.0f;
    frame.b[2] = 0.0f;
    frame.b[3] = 0.0f;

    D_005E24D0__00402CDC[3] = 0.0f;
    D_005E24D0__00402CDC[0] = 0.0f;
    D_005E24D0__00402CDC[1] = 0.0f;
    D_005E24D0__00402CDC[2] = 0.0f;

    for (i = 0; i < 4; i++) {
        u8 *base0 = *(u8 **)(obj + 0x0);
        u8 *base1 = *(u8 **)(obj + 0x4);
        s32 offset0 = (i * 48 + index) * 16;
        s32 offset1 = (i * 48 + next) * 16;

        p = base0 + offset0;
        q = base0 + offset1;
        r = base1 + offset0;
        s = base1 + offset1;

        for (j = 0; j < 4; j++)
            frame.c[j] = *(f32 *)(p + j * 4) * inv;

        for (j = 0; j < 4; j++) {
            frame.d[j] = *(f32 *)(q + j * 4) * t;
            frame.a[j] = frame.d[j] + frame.c[j];
        }

        for (j = 0; j < 4; j++)
            frame.d[j] = *(f32 *)(r + j * 4) * inv;

        for (j = 0; j < 4; j++) {
            frame.e[j] = *(f32 *)(s + j * 4) * t;
            frame.c[j] = frame.e[j] + frame.d[j];
        }

        for (j = 0; j < 3; j++)
            frame.c[j] = func_00402C4C__00402CDC(D_005E5BA4__00402CDC, frame.c[j]);

        weight = frame.a[1];
        frame.c[3] = one;

        if (0.0f < weight) {
            frame.d[0] = frame.c[0] * weight;
            frame.d[1] = frame.c[1] * weight;
            frame.d[2] = frame.c[2] * weight;
            frame.d[3] = weight;

            for (j = 0; j < 4; j++)
                frame.e[j] = frame.d[j] + D_005E24D0__00402CDC[j];

            for (j = 0; j < 4; j++)
                D_005E24D0__00402CDC[j] = frame.e[j];
        }

        *(f32 *)(out + i * 4) = frame.a[0];
        *(f32 *)(out + 0x10 + i * 4) = frame.a[1];
        *(f32 *)(out + 0x20 + i * 4) = frame.a[2];

        *(f32 *)(colors + i * 16) = frame.c[0];
        *(f32 *)(colors + i * 16 + 0x4) = frame.c[1];
        *(f32 *)(colors + i * 16 + 0x8) = frame.c[2];
        *(f32 *)(colors + i * 16 + 0xC) = frame.c[3];
    }

    p = *(u8 **)(obj + 0x8);
    q = p + next * 16;
    p += index * 16;
    inv = D_00662224__00402CDC - t;

    for (j = 0; j < 4; j++)
        frame.b[j] = *(f32 *)(p + j * 4) * inv;

    for (j = 0; j < 4; j++) {
        frame.c[j] = *(f32 *)(q + j * 4) * t;
        frame.a[j] = frame.c[j] + frame.b[j];
    }

    for (j = 0; j < 3; j++)
        frame.a[j] = func_00402C4C__00402CDC(D_005E5BA4__00402CDC, frame.a[j]);

    for (j = 0; j < 4; j++)
        frame.b[j] = frame.a[j] + D_005E24D0__00402CDC[j];

    D_005E24D0__00402CDC[1] = frame.b[1];
    D_005E24D0__00402CDC[2] = frame.b[2];
    limit = D_00662228__00402CDC;
    D_005E24D0__00402CDC[3] = D_00662224__00402CDC;
    D_005E24D0__00402CDC[0] = frame.b[0];

    if (limit < D_005E24D0__00402CDC[0])
        D_005E24D0__00402CDC[0] = limit;
    if (limit < D_005E24D0__00402CDC[1])
        D_005E24D0__00402CDC[1] = limit;
    if (limit < D_005E24D0__00402CDC[2])
        D_005E24D0__00402CDC[2] = limit;

    *(f32 *)(out + 0x30) = frame.a[0];
    *(f32 *)(out + 0x34) = frame.a[1];
    *(f32 *)(out + 0x3C) = frame.a[3];
    *(f32 *)(out + 0x38) = frame.a[2];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402CDC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004009D4", D_00662228);
