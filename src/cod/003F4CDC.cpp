#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_003C7EF0__003F4CDC(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F78__003F4CDC(s32) __asm__("func_003C7F78");
extern "C" M2C_UNK D_00651C90__003F4CDC __asm__("D_00651C90");
extern "C" M2C_UNK D_00663628__003F4CDC __asm__("D_00663628");

extern "C" void func_003F4CDC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00663628__003F4CDC;
    func_003C7F78__003F4CDC(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00651C90__003F4CDC;
    if (arg1 & 1) {
        func_003C7EF0__003F4CDC((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 308/308 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* ghidra */
struct code__003F4D3C {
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
extern "C" int D_005E5440__003F4D3C __asm__("D_005E5440");
extern "C" float D_005E5450__003F4D3C __asm__("D_005E5450");
extern "C" void func_00448B18__003F4D3C(void *, void *) __asm__("func_00448B18");
extern "C" s32 * func_00448BE4__003F4D3C(void *, void *, void *) __asm__("func_00448BE4");
extern "C" s32 * func_00449214__003F4D3C(void *, void *, void *) __asm__("func_00449214");

extern "C" void func_003F4D3C(int param_1) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  int *piVar4;
  u8 _sm2f[0xE0] __attribute__((aligned(16)));
  u32 &uStack_e0 = *(u32 *)(_sm2f + 0x0);
  u32 &uStack_dc = *(u32 *)(_sm2f + 0x4);
  u32 &uStack_d8 = *(u32 *)(_sm2f + 0x8);
  u32 &uStack_d4 = *(u32 *)(_sm2f + 0xC);
  u32 &uStack_d0 = *(u32 *)(_sm2f + 0x10);
  u32 &uStack_cc = *(u32 *)(_sm2f + 0x14);
  u32 &uStack_c8 = *(u32 *)(_sm2f + 0x18);
  u32 &uStack_c4 = *(u32 *)(_sm2f + 0x1C);
  float &fStack_c0 = *(float *)(_sm2f + 0x20);
  float &fStack_bc = *(float *)(_sm2f + 0x24);
  float &fStack_b8 = *(float *)(_sm2f + 0x28);
  u32 &uStack_b4 = *(u32 *)(_sm2f + 0x2C);
  float &fStack_b0 = *(float *)(_sm2f + 0x30);
  float &fStack_ac = *(float *)(_sm2f + 0x34);
  float &fStack_a8 = *(float *)(_sm2f + 0x38);
  u32 &uStack_a4 = *(u32 *)(_sm2f + 0x3C);
  u32 &uStack_a0 = *(u32 *)(_sm2f + 0x40);
  u32 &uStack_9c = *(u32 *)(_sm2f + 0x44);
  u32 &uStack_98 = *(u32 *)(_sm2f + 0x48);
  u32 &uStack_94 = *(u32 *)(_sm2f + 0x4C);
  float &fStack_90 = *(float *)(_sm2f + 0x50);
  float &fStack_8c = *(float *)(_sm2f + 0x54);
  float &fStack_88 = *(float *)(_sm2f + 0x58);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_sm2f + 0x60);
  float &fStack_70 = *(float *)(_sm2f + 0x70);
  float &fStack_6c = *(float *)(_sm2f + 0x74);
  float &fStack_68 = *(float *)(_sm2f + 0x78);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_sm2f + 0x80);
  
  iVar3 = 0;
  *(u32 *)(param_1 + 0x104) = 0;
  iVar1 = *(int *)(D_005E5440__003F4D3C + 4);
  uStack_e0 = *(u32 *)(iVar1 + 0x80);
  uStack_dc = *(u32 *)(iVar1 + 0x84);
  uStack_d8 = *(u32 *)(iVar1 + 0x88);
  uStack_d4 = *(u32 *)(iVar1 + 0x8c);
  uStack_d0 = *(u32 *)(iVar1 + 0x90);
  uStack_cc = *(u32 *)(iVar1 + 0x94);
  uStack_c8 = *(u32 *)(iVar1 + 0x98);
  uStack_c4 = *(u32 *)(iVar1 + 0x9c);
  fStack_c0 = *(float *)(iVar1 + 0xa0);
  fStack_bc = *(float *)(iVar1 + 0xa4);
  fStack_b8 = *(float *)(iVar1 + 0xa8);
  uStack_b4 = *(u32 *)(iVar1 + 0xac);
  fStack_b0 = *(float *)(iVar1 + 0xb0);
  fStack_ac = *(float *)(iVar1 + 0xb4);
  fStack_a8 = *(float *)(iVar1 + 0xb8);
  uStack_a4 = *(u32 *)(iVar1 + 0xbc);
  piVar4 = (int *)(D_005E5440__003F4D3C + 0x90);
  if (0 < *(int *)(D_005E5440__003F4D3C + 0x90)) {
    puVar2 = (u32 *)(D_005E5440__003F4D3C + 0x94);
    uStack_a0 = *puVar2;
    while( true ) {
      uStack_9c = puVar2[1];
      uStack_98 = puVar2[2];
      uStack_94 = puVar2[3];
      fStack_90 = fStack_b0;
      fStack_8c = fStack_ac;
      fStack_88 = fStack_a8;
      func_00449214__003F4D3C(auStack_80,&uStack_e0,&uStack_a0);
      if (iVar3 == 2) {
        fStack_6c = D_005E5450__003F4D3C * fStack_bc;
        fStack_70 = D_005E5450__003F4D3C * fStack_c0;
        fStack_68 = D_005E5450__003F4D3C * fStack_b8;
        fStack_90 = fStack_90 + fStack_70;
        fStack_8c = fStack_8c + fStack_6c;
        fStack_88 = fStack_88 + fStack_68;
      }
      iVar3 = iVar3 + 1;
      func_00448BE4__003F4D3C(auStack_60,&fStack_90,auStack_80);
      puVar2 = puVar2 + 4;
      func_00448B18__003F4D3C(param_1 + 0x104,auStack_60);
      if (*piVar4 <= iVar3) break;
      uStack_a0 = *puVar2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F4CDC", func_003F4D3C);
#endif
