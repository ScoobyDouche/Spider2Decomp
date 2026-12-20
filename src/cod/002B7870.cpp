#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1100/1100 seeds, cover 0.94 */
/* ghidra */
struct code_002B7870 {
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
extern "C" u32 D_00683FF0__002B7870 __asm__("D_00683FF0");
extern "C" u32 D_00683FF4__002B7870 __asm__("D_00683FF4");
extern "C" u32 D_00683FF8__002B7870 __asm__("D_00683FF8");
extern "C" u32 D_00683FFC__002B7870 __asm__("D_00683FFC");
extern "C" u32 D_00684000__002B7870 __asm__("D_00684000");
extern "C" u32 D_00684004__002B7870 __asm__("D_00684004");
extern "C" u32 D_00684008__002B7870 __asm__("D_00684008");
extern "C" u32 D_0068400C__002B7870 __asm__("D_0068400C");
extern "C" u32 D_00684010__002B7870 __asm__("D_00684010");
extern "C" u32 D_00684014__002B7870 __asm__("D_00684014");
extern "C" u32 D_00684018__002B7870 __asm__("D_00684018");
extern "C" u32 D_0068401C__002B7870 __asm__("D_0068401C");
extern "C" u32 D_00684020__002B7870 __asm__("D_00684020");
extern "C" u32 D_00684024__002B7870 __asm__("D_00684024");
extern "C" u32 D_00684028__002B7870 __asm__("D_00684028");
extern "C" u32 D_0068402C__002B7870 __asm__("D_0068402C");
extern "C" int D_005E2710__002B7870 __asm__("D_005E2710");
extern "C" float D_00683EF0__002B7870 __asm__("D_00683EF0");
extern "C" float D_00683EF8__002B7870 __asm__("D_00683EF8");
extern "C" float D_00683EF4__002B7870 __asm__("D_00683EF4");
extern "C" float D_006445E8__002B7870 __asm__("D_006445E8");
extern "C" float D_00683F00__002B7870 __asm__("D_00683F00");
extern "C" float D_00683F08__002B7870 __asm__("D_00683F08");
extern "C" float D_00683F04__002B7870 __asm__("D_00683F04");
extern "C" float * D_005E0E68__002B7870 __asm__("D_005E0E68");
extern "C" float D_006445EC__002B7870 __asm__("D_006445EC");
extern "C" void func_0030AD58__002B7870(void *) __asm__("func_0030AD58");
extern "C" void func_0030B168__002B7870(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002B7870(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__002B7870(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_0030C9E8__002B7870(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_003108F0__002B7870(void *) __asm__("func_003108F0");
extern "C" s32 func_00324558__002B7870(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002B7870(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002B7870(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__002B7870(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0040FD8C__002B7870(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00421BDC__002B7870(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_00448F88__002B7870(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_00449180__002B7870(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 func_0044A548__002B7870(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_00457AB0__002B7870(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002B7870(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00644418__002B7870 __asm__("D_00644418");
extern "C" u8 D_00644580__002B7870 __asm__("D_00644580");
extern "C" s32 func_002B7870(void *param_1,void *param_2,s32 param_3,s32 param_4,void *param_5) {
  u32 *puVar1;
  int *piVar2;
  u32 uVar3;
  float *pfVar4;
  int iVar5;
  void *pvVar6;
  s32 lVar7;
  s32 lVar8;
  s32 lVar9;
  u8 _sm2f[0xD0] __attribute__((aligned(16)));
  float &fStack_d0 = *(float *)(_sm2f + 0x0);
  float &fStack_cc = *(float *)(_sm2f + 0x4);
  float &fStack_c8 = *(float *)(_sm2f + 0x8);
  float &fStack_c0 = *(float *)(_sm2f + 0x10);
  float &fStack_bc = *(float *)(_sm2f + 0x14);
  float &fStack_b8 = *(float *)(_sm2f + 0x18);
  float &fStack_b0 = *(float *)(_sm2f + 0x20);
  float &fStack_ac = *(float *)(_sm2f + 0x24);
  float &fStack_a8 = *(float *)(_sm2f + 0x28);
  u8 (&auStack_a0)[64] = *(u8 (*)[64])(_sm2f + 0x30);
  u32 (&auStack_60)[4] = *(u32 (*)[4])(_sm2f + 0x70);
  
  lVar9 = (s32)(int)&fStack_d0;
  auStack_60[0] = (u32)param_3;
  piVar2 = (int *)(**(code_002B7870 **)(*(int *)((int)param_1 + 0x10) + 100))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  (**(code_002B7870 **)(*piVar2 + 0x1ac))((int)piVar2 + (int)*(short *)(*piVar2 + 0x1a8));
  lVar7 = func_0040FCB8__002B7870(auStack_60);
  uVar3 = 0;
  pvVar6 = (void *)lVar7;
  if (lVar7 != 0) {
    uVar3 = *(u32 *)((int)pvVar6 + 0x38);
  }
  *(u32 *)((int)param_1 + 0x98) = uVar3;
  *(u32 *)((int)param_1 + 0xa8) = *(u32 *)param_2;
  *(u32 *)((int)param_1 + 0xac) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 0xb0) = *(u32 *)((int)param_2 + 8);
  if (lVar7 == 0) {
    *(u32 *)((int)param_1 + 0x9c) = *(u32 *)((int)param_1 + 0xa8);
    *(u32 *)((int)param_1 + 0xa0) = *(u32 *)((int)param_1 + 0xac);
    *(u32 *)((int)param_1 + 0xa4) = *(u32 *)((int)param_1 + 0xb0);
  }
  else {
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pfVar4 = *(float **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__002B7870(pvVar6);
      pfVar4 = *(float **)((int)pvVar6 + 0x30);
    }
    fStack_bc = *(float *)((int)param_1 + 0xac) - pfVar4[0xd];
    fStack_b8 = *(float *)((int)param_1 + 0xb0) - pfVar4[0xe];
    fStack_c0 = *(float *)((int)param_1 + 0xa8) - pfVar4[0xc];
    fStack_d0 = *pfVar4 * fStack_c0 + pfVar4[1] * fStack_bc + pfVar4[2] * fStack_b8;
    fStack_cc = pfVar4[4] * fStack_c0 + pfVar4[5] * fStack_bc + pfVar4[6] * fStack_b8;
    fStack_c8 = pfVar4[8] * fStack_c0 + pfVar4[9] * fStack_bc + pfVar4[10] * fStack_b8;
    *(float *)((int)param_1 + 0x9c) = fStack_d0;
    *(float *)((int)param_1 + 0xa0) = fStack_cc;
    *(float *)((int)param_1 + 0xa4) = fStack_c8;
  }
  lVar7 = func_0040FCB8__002B7870((u32 *)((int)param_1 + 0x98));
  if (lVar7 != 0) {
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pvVar6 = *(void **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__002B7870(pvVar6);
      pvVar6 = *(void **)((int)pvVar6 + 0x30);
    }
    func_00449180__002B7870(&fStack_b0,pvVar6,(void *)((int)param_1 + 0x9c));
    *(float *)((int)param_1 + 0xa8) = fStack_b0;
    *(float *)((int)param_1 + 0xac) = fStack_ac;
    *(float *)((int)param_1 + 0xb0) = fStack_a8;
  }
  fStack_d0 = *(float *)((int)param_1 + 0xa8);
  fStack_cc = *(float *)((int)param_1 + 0xac);
  fStack_c8 = *(float *)((int)param_1 + 0xb0);
  lVar7 = func_0040FCB8__002B7870(auStack_60);
  uVar3 = 0;
  pvVar6 = (void *)lVar7;
  if (lVar7 != 0) {
    uVar3 = *(u32 *)((int)pvVar6 + 0x38);
  }
  *(u32 *)((int)param_1 + 100) = uVar3;
  *(u32 *)((int)param_1 + 0x74) = *(u32 *)param_2;
  *(u32 *)((int)param_1 + 0x78) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 0x7c) = *(u32 *)((int)param_2 + 8);
  if (lVar7 == 0) {
    *(u32 *)((int)param_1 + 0x68) = *(u32 *)((int)param_1 + 0x74);
    *(u32 *)((int)param_1 + 0x6c) = *(u32 *)((int)param_1 + 0x78);
    *(u32 *)((int)param_1 + 0x70) = *(u32 *)((int)param_1 + 0x7c);
  }
  else {
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pfVar4 = *(float **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__002B7870(pvVar6);
      pfVar4 = *(float **)((int)pvVar6 + 0x30);
    }
    fStack_bc = *(float *)((int)param_1 + 0x78) - pfVar4[0xd];
    fStack_b8 = *(float *)((int)param_1 + 0x7c) - pfVar4[0xe];
    fStack_c0 = *(float *)((int)param_1 + 0x74) - pfVar4[0xc];
    fStack_d0 = *pfVar4 * fStack_c0 + pfVar4[1] * fStack_bc + pfVar4[2] * fStack_b8;
    fStack_cc = pfVar4[4] * fStack_c0 + pfVar4[5] * fStack_bc + pfVar4[6] * fStack_b8;
    fStack_c8 = pfVar4[8] * fStack_c0 + pfVar4[9] * fStack_bc + pfVar4[10] * fStack_b8;
    *(float *)((int)param_1 + 0x68) = fStack_d0;
    *(float *)((int)param_1 + 0x6c) = fStack_cc;
    *(float *)((int)param_1 + 0x70) = fStack_c8;
  }
  lVar7 = func_0040FCB8__002B7870((u32 *)((int)param_1 + 100));
  if (lVar7 != 0) {
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pvVar6 = *(void **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__002B7870(pvVar6);
      pvVar6 = *(void **)((int)pvVar6 + 0x30);
    }
    func_00449180__002B7870(&fStack_b0,pvVar6,(void *)((int)param_1 + 0x68));
    *(float *)((int)param_1 + 0x74) = fStack_b0;
    *(float *)((int)param_1 + 0x78) = fStack_ac;
    *(float *)((int)param_1 + 0x7c) = fStack_a8;
  }
  fStack_d0 = *(float *)((int)param_1 + 0x74);
  fStack_cc = *(float *)((int)param_1 + 0x78);
  fStack_c8 = *(float *)((int)param_1 + 0x7c);
  *(u8 *)((int)param_1 + 0xf0) = 1;
  lVar7 = func_0040FD8C__002B7870((void *)((int)param_1 + 0x5c));
  if (lVar7 != 0) {
    iVar5 = (**(code_002B7870 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    lVar8 = 0;
    if ((*(u32 *)(iVar5 + 4) & 4) != 0) {
      pvVar6 = (void *)(**(code_002B7870 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                 ((int)param_1 +
                                  (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      func_003B239C__002B7870(&fStack_d0);
      func_003B2608__002B7870(&fStack_d0,((s32)&D_00644418__002B7870),0x2c);
      lVar8 = func_00324558__002B7870(pvVar6,lVar9,1);
    }
    if (lVar8 == 0) {
      lVar8 = (**(code_002B7870 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    }
    piVar2 = (int *)lVar7;
    func_0030C0D0__002B7870(piVar2,(void *)lVar8);
    puVar1 = (u32 *)piVar2[3];
    *puVar1 = D_00683FF0__002B7870;
    puVar1[1] = D_00683FF4__002B7870;
    puVar1[2] = D_00683FF8__002B7870;
    puVar1[3] = D_00683FFC__002B7870;
    puVar1[4] = D_00684000__002B7870;
    puVar1[5] = D_00684004__002B7870;
    puVar1[6] = D_00684008__002B7870;
    puVar1[7] = D_0068400C__002B7870;
    puVar1[8] = D_00684010__002B7870;
    puVar1[9] = D_00684014__002B7870;
    puVar1[10] = D_00684018__002B7870;
    puVar1[0xb] = D_0068401C__002B7870;
    puVar1[0xc] = D_00684020__002B7870;
    puVar1[0xd] = D_00684024__002B7870;
    puVar1[0xe] = D_00684028__002B7870;
    puVar1[0xf] = D_0068402C__002B7870;
    func_0030B168__002B7870(piVar2,0);
    func_0030B1E4__002B7870(piVar2);
    (**(code_002B7870 **)(*piVar2 + 0x5c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x58));
    (**(code_002B7870 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),0,0);
    (**(code_002B7870 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),1,0);
    (**(code_002B7870 **)(*piVar2 + 0x2d4))
              ((int)piVar2 + (int)*(short *)(*piVar2 + 0x2d0),*(u32 *)(D_005E2710__002B7870 + 0x1c4),
               0,0);
  }
  if (param_4 == 0) {
    lVar7 = func_0040FD8C__002B7870((void *)((int)param_1 + 0x60));
    if (lVar7 != 0) {
      piVar2 = (int *)lVar7;
      (**(code_002B7870 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),0,0);
      func_0030C0D0__002B7870(piVar2,(void *)0x0);
      func_003108F0__002B7870(piVar2);
    }
  }
  else {
    lVar7 = func_0040FD8C__002B7870((void *)((int)param_1 + 0x60));
    if (lVar7 != 0) {
      fStack_c0 = *(float *)param_5;
      fStack_bc = *(float *)((int)param_5 + 4);
      fStack_d0 = -D_00683EF0__002B7870;
      fStack_c8 = -D_00683EF8__002B7870;
      fStack_cc = -D_00683EF4__002B7870;
      fStack_b8 = *(float *)((int)param_5 + 8);
      fStack_b0 = fStack_d0;
      fStack_ac = fStack_cc;
      fStack_a8 = fStack_c8;
      lVar8 = func_0044A548__002B7870(&fStack_c0,&fStack_b0,D_006445E8__002B7870);
      if (lVar8 != 0) {
        fStack_d0 = D_00683F00__002B7870;
        fStack_cc = D_00683F04__002B7870;
        fStack_c8 = D_00683F08__002B7870;
      }
      func_00448F88__002B7870(auStack_a0,&fStack_d0,param_5,param_2);
      piVar2 = (int *)lVar7;
      func_0030C0D0__002B7870(piVar2,(void *)0x0);
      func_0030C9E8__002B7870(piVar2,auStack_a0);
      (**(code_002B7870 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),0,0);
      (**(code_002B7870 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),1,0);
      (**(code_002B7870 **)(*piVar2 + 0x2d4))
                ((int)piVar2 + (int)*(short *)(*piVar2 + 0x2d0),
                 *(u32 *)(D_005E2710__002B7870 + 0x1c4),0,0);
    }
    piVar2 = (int *)(**(code_002B7870 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    lVar7 = (**(code_002B7870 **)(*piVar2 + 0x84))((int)piVar2 + (int)*(short *)(*piVar2 + 0x80));
    if (lVar7 == 0) {
      if (D_005E0E68__002B7870 == (float *)0x0) {
        func_00457AB0__002B7870(lVar9,((s32)&D_00644580__002B7870),-1);
        lVar7 = func_00421BDC__002B7870(&fStack_d0,(void *)0x0,0);
        D_005E0E68__002B7870 = (float *)lVar7;
        func_00457DD0__002B7870(lVar9,2);
        if (D_005E0E68__002B7870 == (float *)0x0) {
          return 1;
        }
      }
      *D_005E0E68__002B7870 = *D_005E0E68__002B7870 + D_006445EC__002B7870;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B7870", func_002B7870);
#endif

struct Unk002B801C_0;
struct Unk002B801C_0 {
    char pad0[0xCC];
    int fCC;
    char padD0[0x20];
    char fF0;
    char fF1;
};

extern "C" void func_002B801C(Unk002B801C_0* a4) {
    a4->fCC = 0;
    a4->fF1 = 0;
    a4->fF0 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058E6C8__002B802C() __asm__("func_0058E6C8");

extern "C" void func_002B802C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) (M2C_FIELD(arg0, f32 *, 0xD0) + (M2C_FIELD((arg0 + 0xD0), f32 *, 4) * (((f32) func_0058E6C8__002B802C() * 9.313226e-10f) - 1.0f)));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B7870", func_002B802C);
#endif

extern "C" M2C_UNK func_001C8BA0(void *);
extern "C" s32 func_0040FD8C(void *);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_002B8090(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = func_0040FD8C(arg0 + 0x5C);
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    temp_2_2 = func_0040FD8C(arg0 + 0x60);
    if (temp_2_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_001C8BA0(arg0);
}
